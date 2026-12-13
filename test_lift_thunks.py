#!/usr/bin/env python3
"""Test lifting of SecuROM thunk functions."""

import os
import sys

_TOOLS = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'tools', 'pcrecomp-main', 'tools')
for _sub in ('pe', 'disasm', 'lift'):
    _p = os.path.join(_TOOLS, _sub)
    if _p not in sys.path:
        sys.path.insert(0, _p)

from pe_analyze import analyze_pe, build_iat_map
from disasm32 import Disassembler
from lift32 import Lifter

# Load PE
pe_path = os.path.join(os.path.dirname(__file__), 'src', 'Juiced.exe')
print(f"[*] Analyzing PE: {pe_path}")
info = analyze_pe(pe_path)

with open(pe_path, 'rb') as f:
    pe_data = f.read()

iat_map = build_iat_map(info)

# SecuROM thunk slots
securom_thunk_slots = [
    0x004EE000, 0x004EE005, 0x004EE032, 0x004EE037,
    0x004EE096, 0x004EE0C8, 0x004EE0CD, 0x004EE14F,
    0x004EE154, 0x004EE2D0, 0x004EE2F3, 0x004EE2F8,
    0x004EE2FD, 0x004EE302, 0x004EE36B, 0x004EE3E8,
    0x004EE401, 0x004EE4B0, 0x004EE4B5, 0x004EE4BA,
]

# Only disassemble the thunk area
disasm = Disassembler(pe_data, info.image_base, info.sections)
thunk_start = 0x004EE000
thunk_end = 0x004EE500

print(f"\n[*] Disassembling thunk area: 0x{thunk_start:08X} - 0x{thunk_end:08X}")
functions = disasm.find_functions(thunk_start, thunk_end, iat_map, seeds=securom_thunk_slots)

# Now test lifting each thunk
lifter = Lifter(iat_map=iat_map, func_names={})

print("\n[*] Testing lift_function for each SecuROM thunk:")
for va in securom_thunk_slots:
    f = functions.get(va)
    if f is None:
        print(f"  {va:08X}: FEHLT")
        continue
    
    print(f"  {va:08X}: blocks={len(f.blocks)} is_thunk={f.is_thunk}")
    try:
        code = lifter.lift_function(f)
        print(f"    -> SUCCESS ({len(code)} chars)")
        # Print first 200 chars of generated code
        print(f"    Code preview: {code[:200]}")
    except Exception as e:
        print(f"    -> ERROR: {e}")
        import traceback
        traceback.print_exc()