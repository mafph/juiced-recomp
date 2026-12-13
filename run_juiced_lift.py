#!/usr/bin/env python3
"""Juiced lift driver (new NoCD EXE) -> src/recomp/gen/.

Targets the new NoCD Juiced.exe (src/Juiced.exe, ~12.5 MB, IAT at 0x6C9000,
SecuROM from 0x7A8000). Same shape as The Movies' run_lift.py (closure-limited
lift from the OEP; every other catalogued function becomes a self-naming stub).

* The PE is trimmed before anything reads it: sections at or above SECTION_LIMIT
  (second executable section = SecuROM) are dropped from the disassembler's view.
  Code range is the first .text. Layout is autodected from the PE.
* `--discover` builds work/functions.json itself (disasm32 on the trimmed image).

    py -3 run_juiced_lift.py --discover            # catalog only (~5 min)
    py -3 run_juiced_lift.py                       # OEP closure, 3000 functions
    py -3 run_juiced_lift.py --max 20000
    py -3 run_juiced_lift.py --roots 0x004A1C30
    py -3 run_juiced_lift.py --all
"""
import argparse
import json
import os
import sys
import time

_HERE = os.path.dirname(os.path.abspath(__file__))
# PCRECOMP picks another toolkit checkout, the same knob CMakeLists.txt has:
# the lifter and the runtime header must come from the same tree.
_TOOLS = os.path.join(os.environ.get('PCRECOMP', os.path.join(_HERE, 'tools', 'pcrecomp-main')), 'tools')
sys.path.insert(0, os.path.join(_TOOLS, 'lift'))
sys.path.insert(0, os.path.join(_TOOLS, 'pe'))

from capstone import Cs, CS_ARCH_X86, CS_MODE_32          # noqa: E402
from generate import (EXTENT_REACH, closure, find_splits, true_extent,  # noqa: E402
                      linear_disassemble_function, lift_function_linear, write_chunk)
from lift32 import Lifter                                  # noqa: E402
from pe_analyze import analyze_pe, build_iat_map           # noqa: E402
sys.path.insert(0, os.path.join(_TOOLS, 'disasm'))
from disasm32 import Disassembler, _func_to_dict            # noqa: E402


def autodetect(exe):
    """Layout from the PE itself:
    code = the first section (.text) up to its virtual or raw end, whichever is
    smaller; SecuROM = everything from the second executable section up.
    New NoCD EXE: code ~0x401000-0x6C9000, SecuROM from 0x7A8000."""
    global CODE_START, CODE_END, SECTION_LIMIT
    import struct
    d = open(exe, 'rb').read(0x1000)
    pe = struct.unpack_from('<I', d, 0x3c)[0]
    nsec = struct.unpack_from('<H', d, pe + 6)[0]
    base = struct.unpack_from('<I', d, pe + 24 + 28)[0]
    so = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
    secs = [struct.unpack_from('<IIII', d, so + i * 40 + 8) + (struct.unpack_from('<I', d, so + i * 40 + 36)[0],)
            for i in range(nsec)]                     # vsize, va, rawsize, rawptr, flags
    execs = [x for x in secs if x[4] & 0x20000000]
    first, second = execs[0], execs[1]
    CODE_START = base + first[1]
    CODE_END = CODE_START + min(first[0], first[2])
    SECTION_LIMIT = base + second[1]
    print('[*] layout: code 0x%08X-0x%08X, SecuROM from 0x%08X' % (CODE_START, CODE_END, SECTION_LIMIT))


def securom_stubs(exe):
    """Scan for `jmp [slot]` stubs in the game's .text whose slot lies in SecuROM.

    The old 30 MB EXE had ~1807 of these; the new NoCD EXE has essentially none
    (any raw hits are usually data bytes). Kept for compatibility and diagnostics.
    Returns (text_targets, securom_targets, stub_sites)."""
    import struct
    d = open(exe, 'rb').read()
    pe = struct.unpack_from('<I', d, 0x3c)[0]
    nsec = struct.unpack_from('<H', d, pe + 6)[0]
    so = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
    secs = []
    for i in range(nsec):
        vs, va, rs, rp = struct.unpack_from('<IIII', d, so + i * 40 + 8)
        secs.append((va, min(vs, rs) if vs else rs, rp))
    def rd32(va):
        rva = va - 0x400000
        for sva, n, rp in secs:
            if sva <= rva < sva + n - 3:
                return struct.unpack_from('<I', d, rp + rva - sva)[0]
    t0 = CODE_START - 0x400000
    text = next(x for x in secs if x[0] == t0)
    t = d[text[2]:text[2] + (CODE_END - CODE_START)]
    to_text, to_sec, sites = set(), set(), []
    for i in range(len(t) - 6):
        if t[i] == 0xFF and t[i + 1] == 0x25:
            slot = struct.unpack_from('<I', t, i + 2)[0]
            if SECTION_LIMIT <= slot < 0x7FFFFFFF:
                tgt = rd32(slot)
                if tgt is None:
                    continue
                sites.append((CODE_START + i, slot, tgt))
                if CODE_START <= tgt < CODE_END:
                    to_text.add(tgt)
                elif SECTION_LIMIT <= tgt:
                    to_sec.add(tgt)
    return to_text, to_sec, sites


def load_trimmed(exe):
    """analyze_pe, then forget everything the SecuROM sections add."""
    info = analyze_pe(exe)
    info.sections = [s for s in info.sections if info.image_base + s.virtual_address < SECTION_LIMIT]
    info.code_start, info.code_end = CODE_START, CODE_END
    return info


def discover(exe, out):
    info = load_trimmed(exe)
    iat = build_iat_map(info)
    pe_data = open(exe, 'rb').read()
    dis = Disassembler(pe_data, info.image_base, info.sections)
    seeds = {info.image_base + info.entry_point_rva}
    to_text, to_sec, sites = securom_stubs(exe)
    seeds |= to_text
    
    # Add SecuROM thunk table at 0x004EE000 as individual slot seeds
    # It's a mixed thunk table (E9 slots interleaved with garbage) that doesn't
    # meet the 16-consecutive-in-code requirement for auto-discovery via thunk_tables()
    # Each slot is a 5-byte "jmp target" thunk - add them individually
    securom_thunk_slots = [
        0x004EE000,  # E9 -> 0x0105CB40 (SecuROM)
        0x004EE005,  # E9 -> 0x00406FA5
        0x004EE032,  # E9 -> 0x00405836
        0x004EE037,  # E9 -> 0x004031B4
        0x004EE096,  # E9 -> 0x00401EDA
        0x004EE0C8,  # E9 -> 0x00403EB2
        0x004EE0CD,  # E9 -> 0x00407AEF
        0x004EE14F,  # E9 -> 0x004029C8
        0x004EE154,  # E9 -> 0x004015E3
        0x004EE2D0,  # E9 -> 0x0105DFB0 (SecuROM)
        0x004EE2F3,  # E9 -> 0x00404256
        0x004EE2F8,  # E9 -> 0x00403C07
        0x004EE2FD,  # E9 -> 0x00400C75 (outside code range)
        0x004EE302,  # E9 -> 0x00404917
        0x004EE36B,  # E9 -> 0x00406E0E
        0x004EE3E8,  # E9 -> 0x00404043
        0x004EE401,  # E9 -> 0x00404D93
        0x004EE4B0,  # E9 -> 0x010598E0 (SecuROM)
        0x004EE4B5,  # E9 -> 0x004009CD (outside code range)
        0x004EE4BA,  # E9 -> 0x00406A04
    ]
    seeds.update(securom_thunk_slots)

    # Add jump table targets at 0x00701D2C as seeds
    # These are called via ICALL from 0x005CCA75 but aren't discovered as function starts
    jump_table_targets = [
        0x006BD770, 0x006BE2C0, 0x006BE410, 0x006BE540,
        0x006BEBC0, 0x006BEBE0, 0x006C04F0,
        # Additional jump table targets (ICALL from 0x005CCADF)
        0x006C73C0, 0x006C75B0,
    ]
    seeds.update(jump_table_targets)
    
    print('[*] SecuROM jmp stubs: %d sites, %d targets in .text (seeded), %d in SecuROM (native)'
          % (len(sites), len(to_text), len(to_sec)))
    print('[*] SecuROM thunk table seeds added: %d' % len(securom_thunk_slots))
    json.dump({'text_targets': sorted(to_text), 'securom_targets': sorted(to_sec),
               'sites': [list(x) for x in sites]},
              open(os.path.join(os.path.dirname(out), 'securom_stubs.json'), 'w'))
    funcs = dis.find_functions(CODE_START, CODE_END, iat, seeds=seeds, release_operands=True)
    lst = sorted(funcs.values(), key=lambda f: f.address)
    os.makedirs(os.path.dirname(out), exist_ok=True)
    json.dump({'exe': os.path.basename(exe), 'image_base': info.image_base,
               'code_start': CODE_START, 'code_end': CODE_END,
               'functions': [_func_to_dict(f) for f in lst]}, open(out, 'w'), indent=1)
    print('[*] %d functions -> %s' % (len(lst), out))

EXE = os.path.join(_HERE, 'src', 'Juiced.exe')
# Defaults for the new NoCD EXE; autodetect() overwrites these from the PE.
CODE_START, CODE_END, SECTION_LIMIT = 0x00401000, 0x006C9000, 0x007A8000
CATALOG = os.path.join(_HERE, 'work', 'functions.json')
SEEDS = os.path.join(_HERE, 'work', 'rtti_seeds.json')
OUT = os.path.join(_HERE, 'src', 'recomp', 'gen')
STATS = os.path.join(_HERE, 'work', 'lift_stats.json')

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--exe', default=EXE)
    ap.add_argument('--catalog', default=CATALOG)
    ap.add_argument('--out', default=OUT)
    ap.add_argument('--roots', default='', help='comma-separated extra root VAs')
    ap.add_argument('--max', type=int, default=3000, help='closure size cap')
    ap.add_argument('--all', action='store_true', help='lift every function')
    ap.add_argument('--virtual', action='store_true',
                    help='root the closure at every RTTI vtable method too: most calls '
                         'in this binary are virtual, and the OEP alone reaches 8,053 functions')
    ap.add_argument('--discover', action='store_true', help='build the function catalog and stop')
    ap.add_argument('--split', type=int, default=400, help='functions per .c file')
    args = ap.parse_args()
    autodetect(args.exe)
    if args.discover:
        discover(args.exe, args.catalog)
        return
    if not os.path.exists(args.catalog):
        sys.exit('no catalog at %s -- run `py -3 run_juiced_lift.py --discover` first' % args.catalog)

    info = load_trimmed(args.exe)
    iat = build_iat_map(info)
    cs, ce = info.code_start, info.code_end
    print('[*] base=0x%08X code=0x%08X-0x%08X IAT=%d' % (info.image_base, cs, ce, len(iat)))

    cat = json.load(open(args.catalog))
    byaddr = {f['address']: f for f in cat['functions'] if cs <= f['address'] < ce}
    print('[*] catalog: %d functions inside .text' % len(byaddr))

    # Vtable slots. Bound each by the next known entry: a slot landing mid-code
    # handed `ce` makes the extent walk descend the whole of .text.
    want = set()
    if os.path.exists(SEEDS):
        want = {e['address'] for e in json.load(open(SEEDS))
                if cs <= e['address'] < ce and e['address'] not in byaddr}
    known = sorted(set(byaddr) | want)
    nxt = {a: (known[i + 1] if i + 1 < len(known) else ce) for i, a in enumerate(known)}
    for a in want:
        byaddr[a] = {'address': a, 'end': min(nxt[a], a + 0x100), 'calls_to': [],
                     'entry_kind': 'start'}
    print('[*] vtable slots not in the catalog: %d injected' % len(want))

    entry = info.image_base + info.entry_point_rva
    roots = [entry] + [int(x, 0) for x in args.roots.split(',') if x.strip()]
    st = os.path.join(_HERE, 'work', 'securom_stubs.json')
    if os.path.exists(st):                 # reachable at run time through `jmp [SecuROM slot]`
        roots += [a for a in json.load(open(st))['text_targets'] if a in byaddr]
    if args.virtual and os.path.exists(SEEDS):
        roots += sorted(e['address'] for e in json.load(open(SEEDS)))

    # SecuROM thunk table at 0x004EE000 - these are called at runtime via ICALL
    # but aren't reachable from OEP, so add them to roots to force lifting
    securom_thunk_roots = [
        0x004EE000, 0x004EE005, 0x004EE032, 0x004EE037,
        0x004EE096, 0x004EE0C8, 0x004EE0CD,
        0x004EE130, 0x004EE14F, 0x004EE154, 0x004EE2D0, 0x004EE2F3,
        0x004EE2F8, 0x004EE2FD, 0x004EE302, 0x004EE36B,
        0x004EE3E8, 0x004EE401, 0x004EE4B0, 0x004EE4B5,
        0x004EE4BA,
    ]
    roots += [a for a in securom_thunk_roots if a in byaddr]

    # Additional functions called at runtime but not reachable from OEP
    extra_roots = [
        0x0041C387,  # called from 0x005D0190
        0x005D0195,  # called from 0x0041C387
        0x0042089A,  # called from 0x005D287E
        0x005D2885,  # called from 0x0042089A
        0x0040A11D,  # called from 0x005CD6D0
        0x005CD6DA,  # called from 0x0040A11D
        # Functions called via jump table at 0x00701D2C (ICALL from 0x005CCA75)
        0x006BD770, 0x006BE2C0, 0x006BE410, 0x006BE540,
        0x006BEBC0, 0x006BEBE0, 0x006C04F0,
        # Additional jump table targets (ICALL from 0x005CCADF)
        0x006C73C0, 0x006C75B0,
    ]
    roots += [a for a in extra_roots if a in byaddr]

    if args.all:
        chosen = set(byaddr)
    else:
        chosen = set(closure(byaddr, roots, args.max))
    print('[*] lifting %d of %d functions (%s)'
          % (len(chosen), len(byaddr), 'all' if args.all else 'closure, cap %d' % args.max))

    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    text = [s for s in info.sections if s.name == '.text'][0]
    code = open(args.exe, 'rb').read()[text.raw_offset:text.raw_offset + text.raw_size]

    # Known targets become RECOMP_CALL; anything else a decoded `call` names
    # becomes RECOMP_ICALL, which reports at run time instead of failing the build.
    # precise carry: adc/sbb take their carry from the flag state that set it.
    # The default reads a `_cf` that add/sub/cmp never write, which breaks
    # every 64-bit add and subtract -- and DirectShow's REFERENCE_TIME is
    # nothing but. The menu video's renderer judged all but 4 frames in 100 s
    # late and dropped them: the black main-menu backdrop (docs/bringup.md).
    # Off by default in lift32 only because Fury3 leans on the imprecision.
    lifter = Lifter(iat_map=iat, lifted=set(byaddr), precise_carry=True, precise_sbb=True)
    os.makedirs(args.out, exist_ok=True)
    for fn in os.listdir(args.out):                 # a smaller lift must not leave stale chunks
        if fn.startswith('recomp_') and fn.endswith('.c'):
            os.remove(os.path.join(args.out, fn))
    entries, chunk, idx, errors, dirty = [], [], 0, 0, 0
    ordered = sorted(byaddr)
    starts = {a for a in ordered if byaddr[a].get('entry_kind') != 'alias'}
    t_split = time.time()
    splits = find_splits(md, code, cs, ce, starts)
    starts -= splits          # still dispatchable; just not a wall inside its parent
    print('[*] split entries (the middle of the function before them): %d, %.0fs'
          % (len(splits), time.time() - t_split))
    t0 = time.time()

    def flush(force=False):
        nonlocal chunk, idx
        if chunk and (force or len(chunk) >= args.split):
            write_chunk(args.out, idx, chunk)
            idx += 1
            chunk = []

    def lift_one(addr, name, end, reached):
        nonlocal errors

        try:
            lo = min(reached) if reached else addr   # a chunk can sit below the entry
            insns, leaders = (linear_disassemble_function(md, code, cs, lo, end, reached=reached)
                              if end > addr else ([], None))
            if leaders is not None:
                leaders.add(addr)
            body = (lift_function_linear(lifter, name, insns, leaders, addr) if insns
                    else 'void %s(void) { }\n' % name)
        except Exception as e:                      # noqa: BLE001 -- counted, not hidden
            body = '/* ERROR %s: %s */\nvoid %s(void) { }\n' % (name, e, name)
            errors += 1
        chunk.append((body, addr, name))
        entries.append((addr, name))
        if len(chunk) >= args.split:
            flush()
            print('[*]   %d/%d (%d err)' % (len(entries), len(chosen), errors), flush=True)

    # A direct branch that leaves a body backward to an address nothing
    # catalogued is a tail call the catalog missed (__mtterm: jmp 0x00AD6FB7)
    # or a jump into shared code in a neighbour (hand-written x87 math:
    # __ffexpm1 jne 0x00AE01F0). A direct call can name one too: the catalog
    # dropped 0x00C10170, called directly, because a false start inside the
    # jump table before it decoded over it. Either way the target has to be dispatchable,
    # or the RECOMP_ITAIL cannot resolve. So each round's outside targets
    # become entries and are lifted in the next round, until none are new.
    todo, added = sorted(chosen), 0
    while todo:
        outside = set()
        for addr in todo:
            name = 'sub_%08X' % addr
            reached, behind, called = set(), set(), set()
            end, clean = true_extent(md, code, cs, addr, min(addr + EXTENT_REACH, ce), starts,
                                     reached=reached, behind=behind, called=called)
            outside |= {t for t in behind if t not in reached} | called
            dirty += not clean
            lift_one(addr, name, end, reached)
        todo = sorted(t for t in outside if cs <= t < ce and t not in byaddr)
        for t in todo:
            byaddr[t] = {'address': t, 'end': ce, 'calls_to': [], 'entry_kind': 'start'}
            chosen.add(t)
        added += len(todo)
    print('[*] branch and call targets outside the catalog, added as entries: %d' % added)

    stubs = [a for a in ordered if a not in chosen]
    for a in stubs:
        name = 'sub_%08X' % a
        chunk.append(('void %s(void) { RECOMP_NOT_LIFTED(0x%08Xu); }\n' % (name, a), a, name))
        entries.append((a, name))
        flush()
    flush(force=True)

    with open(os.path.join(args.out, 'recomp_funcs.h'), 'w', newline='\n') as f:
        f.write('/* Juiced - AUTO-GENERATED by run_lift.py */\n#pragma once\n'
                '#include <stdint.h>\n\n'
                'void recomp_not_lifted(uint32_t va);\n'
                '#define RECOMP_NOT_LIFTED(va) recomp_not_lifted(va)\n\n')
        for a, n in entries:
            f.write('void %s(void);\n' % n)
    with open(os.path.join(args.out, 'recomp_dispatch.c'), 'w', newline='\n') as f:
        f.write('/* Juiced - AUTO-GENERATED by run_lift.py */\n'
                '#include "recomp_types.h"\n#include "recomp_funcs.h"\n\n'
                'const recomp_dispatch_entry_t recomp_dispatch_table[] = {\n')
        for a, n in sorted(entries):
            f.write('    { 0x%08Xu, %s },\n' % (a, n))
        f.write('};\nconst uint32_t recomp_dispatch_count = %d;\n'
                'const uint32_t juiced_entry_va = 0x%08Xu;\n' % (len(entries), entry))

    lines = sum(sum(1 for _ in open(os.path.join(args.out, fn), encoding='utf-8', errors='replace'))
                for fn in os.listdir(args.out))
    stats = {'lifted': len(chosen), 'stubs': len(stubs), 'errors': errors,
             'no_terminator': dirty, 'files': idx, 'lines': lines}
    json.dump(stats, open(STATS, 'w'), indent=1)
    print('=' * 60)
    print('  lifted %d   not-lifted stubs %d   errors %d   no terminator %d'
          % (len(chosen), len(stubs), errors, dirty))
    print('  %s lines of C in %d files, %.1fs' % (format(lines, ','), idx, time.time() - t0))
    print('=' * 60)


if __name__ == '__main__':
    main()
