#!/usr/bin/env python3
"""Generate src/runtime/securom_pushret_fix.h for:
1. All 17 SecuROM push+ret obfuscated jump thunks and their 13 missing .text continuations
2. All .text functions & E9 thunks called by relocated code in .securom (0x0104C000..0x01073000)
   that were missed when run_juiced_lift.py trimmed off SecuROM sections before discovery.
"""
import os
import re
import struct
import sys

_HERE = os.path.dirname(os.path.abspath(__file__))
_TOOLS = os.path.join(_HERE, 'tools', 'pcrecomp-main', 'tools')
sys.path.insert(0, os.path.join(_TOOLS, 'lift'))
sys.path.insert(0, os.path.join(_TOOLS, 'pe'))

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from generate import EXTENT_REACH, true_extent, linear_disassemble_function, lift_function_linear
from lift32 import Lifter
from pe_analyze import analyze_pe, build_iat_map


def find_securom_text_targets(pe, secs, in_disp):
    _, tva, tvs, trs, trp = secs[0]
    tbytes = pe[trp:trp + min(tvs, trs)]
    _, sva, svs, srs, srp = secs[8]  # .securom (0x0104C000..0x01073000)
    sbase = 0x400000 + sva
    sbytes = pe[srp:srp + srs]

    sec_entries = set()
    text_e9_thunks = set()
    for i in range(len(tbytes) - 5):
        if tbytes[i] == 0xE9:
            rel = struct.unpack_from('<i', tbytes, i + 1)[0]
            src = 0x400000 + tva + i
            tgt = (src + 5 + rel) & 0xFFFFFFFF
            if sbase <= tgt < sbase + srs and (tgt & 0xF) == 0:
                sec_entries.add(tgt)
                text_e9_thunks.add(src)

    for _, rva, rvs, rrs, rrp in secs[1:3]:
        rb = pe[rrp:rrp + min(rvs, rrs)]
        for off in range(0, len(rb) - 3, 4):
            v = struct.unpack_from('<I', rb, off)[0]
            if sbase <= v < sbase + srs and (v & 0xF) == 0:
                sec_entries.add(v)

    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True

    q = sorted(sec_entries)
    visited = set()
    missing_text = {a for a in text_e9_thunks if a not in in_disp}
    while q:
        a = q.pop()
        if a in visited or not (sbase <= a < sbase + srs):
            continue
        cur = a
        while cur not in visited and sbase <= cur < sbase + srs:
            off = cur - sbase
            ins_list = list(md.disasm(sbytes[off:min(srs, off + 32)], cur, count=1))
            if not ins_list:
                break
            ins = ins_list[0]
            visited.add(ins.address)
            m = ins.mnemonic
            if (m == 'call' or m.startswith('j')) and ins.operands and ins.operands[0].type == 2:
                tgt = ins.operands[0].imm & 0xFFFFFFFF
                if 0x00401000 <= tgt < 0x006C8400:
                    if tgt not in in_disp:
                        missing_text.add(tgt)
                elif sbase <= tgt < sbase + srs:
                    q.append(tgt)
                if m == 'jmp':
                    break
            elif m in ('ret', 'retf', 'iretd', 'int3'):
                break
            cur += ins.size
    return missing_text


def main():
    exe = os.path.join(_HERE, 'src', 'Juiced.exe')
    pe = open(exe, 'rb').read()
    e_lfanew = struct.unpack_from('<I', pe, 0x3c)[0]
    nsec = struct.unpack_from('<H', pe, e_lfanew + 6)[0]
    so = e_lfanew + 24 + struct.unpack_from('<H', pe, e_lfanew + 20)[0]
    secs = []
    for i in range(nsec):
        name = pe[so + i * 40:so + i * 40 + 8].rstrip(b'\0').decode('latin1')
        vs, va, rs, rp = struct.unpack_from('<IIII', pe, so + i * 40 + 8)
        secs.append((name, va, vs, rs, rp))

    info = analyze_pe(exe)
    info.sections = [s for s in info.sections if info.image_base + s.virtual_address < 0x007A8000]
    cs, ce = 0x00401000, 0x006C8A00
    iat = build_iat_map(info)

    disp = open(os.path.join(_HERE, 'src', 'recomp', 'gen', 'recomp_dispatch.c'), encoding='utf-8').read()
    in_disp = set(int(m, 16) for m in re.findall(r'0x([0-9A-Fa-f]{8})u', disp))

    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    text = [s for s in info.sections if s.name == '.text'][0]
    code = pe[text.raw_offset:text.raw_offset + text.raw_size]

    pushret_targets = {
        0x00419156, 0x00535270, 0x00643DB7, 0x006B1114, 0x0050FBC3,
        0x005CA817, 0x004DC570, 0x0066B78C, 0x0069DEC6, 0x0055A175,
        0x0067E2E9, 0x006C7359, 0x00610985,
        0x0049AFD0,  # float < comparator called via ICALL from sub_0049F510
        0x006AF370,  # missing .rdata function pointer
    }
    sec_missing = find_securom_text_targets(pe, secs, in_disp)
    print(f'SecuROM->.text missing seeds: {len(sec_missing)}, push-ret seeds: {len(pushret_targets)}')

    # Discover transitive closure of new .text functions
    new_addrs = set(pushret_targets) | set(sec_missing)
    starts = set(in_disp) | set(new_addrs)
    todo = sorted(new_addrs)
    seen = set()
    while todo:
        outside = set()
        for addr in todo:
            seen.add(addr)
            reached, behind, called = set(), set(), set()
            true_extent(md, code, cs, addr, min(addr + EXTENT_REACH, ce), starts,
                        reached=reached, behind=behind, called=called)
            ext = ({t for t in behind if t not in reached} | called)
            new_ext = {t for t in ext if cs <= t < ce and t not in starts and t not in seen}
            outside |= new_ext
        todo = sorted(outside)
        new_addrs |= set(todo)
        starts |= set(todo)

    print(f'Transitive closure of new .text functions: {len(new_addrs)}')
    lifter = Lifter(iat_map=iat, lifted=starts, precise_carry=True, precise_sbb=True)

    cont_bodies = []
    for addr in sorted(new_addrs):
        reached, behind, called = set(), set(), set()
        end, _ = true_extent(md, code, cs, addr, min(addr + EXTENT_REACH, ce), starts,
                             reached=reached, behind=behind, called=called)
        lo = min(reached) if reached else addr
        insns, leaders = (linear_disassemble_function(md, code, cs, lo, end, reached=reached)
                          if end > addr else ([], None))
        if leaders is not None:
            leaders.add(addr)
        body = (lift_function_linear(lifter, f'sub_{addr:08X}', insns, leaders, addr)
                if insns else f'void sub_{addr:08X}(void) {{ }}\n')
        cont_bodies.append((addr, f'sub_{addr:08X}', body))

    thunk_vas = [
        0x004010EF, 0x004010F9, 0x00401105,
        0x004012CE, 0x00408E65, 0x00409F95, 0x00409FE8, 0x0040A3C5,
        0x0040AD85, 0x0040AE67, 0x004189DB, 0x0041BF36, 0x0041D1DA,
        0x0041D375, 0x0041D658, 0x004201C3, 0x00420295,
    ]
    thunk_set = set(thunk_vas)
    fix_bodies = []
    for fn in ['recomp_0000.c', 'recomp_0006.c', 'recomp_0007.c', 'recomp_0008.c']:
        p = os.path.join(_HERE, 'src', 'recomp', 'gen', fn)
        txt = open(p, encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'void sub_([0-9A-Fa-f]+)\(void\)\s*\{(.*?)\n\}', txt, re.S):
            va = int(m.group(1), 16)
            if va not in thunk_set:
                continue
            b = m.group(0)
            b = b.replace(f'void sub_{va:08X}(void)', f'static void fix_{va:08X}(void)', 1)
            b_new, nrep = re.subn(
                r'RECOMP_FLAGS_OUT\(\);\s*esp\s*\+=\s*4;\s*\{\s*RECOMP_REGS_OUT\(\);\s*return;\s*\}',
                '{ uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; }',
                b
            )
            assert nrep == 1, f'Expected 1 replacement in {va:08X}, got {nrep}'
            fix_bodies.append((va, f'fix_{va:08X}', b_new))

    out_lines = [
        '/* Auto-generated SecuROM push-ret thunk overrides & missing .text entries */',
        '#pragma warning(push, 0)',
        '#include "recomp_funcs.h"',
        '#ifdef RECOMP_LOCAL_REGS',
        '#define eax l_eax',
        '#define ecx l_ecx',
        '#define edx l_edx',
        '#define ebx l_ebx',
        '#define esp l_esp',
        '#define esi l_esi',
        '#define edi l_edi',
        '#define ebp l_ebp',
        '#endif',
        '',
    ]
    for addr, name, _ in cont_bodies:
        out_lines.append(f'void {name}(void);')
    out_lines.append('')
    for addr, name, body in cont_bodies:
        out_lines.append(body)
        out_lines.append('')
    for va, name, body in fix_bodies:
        out_lines.append(body)
        out_lines.append('')

    out_lines.append('#ifdef RECOMP_LOCAL_REGS')
    for r in ['eax', 'ecx', 'edx', 'ebx', 'esp', 'esi', 'edi', 'ebp']:
        out_lines.append(f'#undef {r}')
    out_lines.append('#endif')
    out_lines.append('static void register_securom_pushret_fixes(void) {')
    for addr, name, _ in cont_bodies:
        out_lines.append(f'    native32_replace(0x{addr:08X}u, {name});')
    for va, name, _ in fix_bodies:
        out_lines.append(f'    native32_replace(0x{va:08X}u, {name});')
    out_lines.append('}')
    out_lines.append('#pragma warning(pop)')
    out_lines.append('')

    out_path = os.path.join(_HERE, 'src', 'runtime', 'securom_pushret_fix.h')
    open(out_path, 'w', encoding='utf-8', newline='\n').write('\n'.join(out_lines))
    print(f'Wrote {out_path} ({len(cont_bodies)} lifted functions, {len(fix_bodies)} thunk fixes, {len(out_lines)} lines)')


if __name__ == '__main__':
    main()
