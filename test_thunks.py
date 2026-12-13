#!/usr/bin/env python3
"""Targeted test: only disassemble the SecuROM thunk area to check block population."""

import os
import sys

_TOOLS = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'tools', 'pcrecomp-main', 'tools')
for _sub in ('pe', 'disasm', 'lift'):
    _p = os.path.join(_TOOLS, _sub)
    if _p not in sys.path:
        sys.path.insert(0, _p)

from pe_analyze import analyze_pe, build_iat_map
from disasm32 import Disassembler

# Load PE
pe_path = os.path.join(os.path.dirname(__file__), 'src', 'Juiced.exe')
print(f"[*] Analyzing PE: {pe_path}")
info = analyze_pe(pe_path)

with open(pe_path, 'rb') as f:
    pe_data = f.read()

iat_map = build_iat_map(info)
print(f"[*] Image base: 0x{info.image_base:08X}")
print(f"[*] Code: 0x{info.code_start:08X} - 0x{info.code_end:08X}")

# SecuROM thunk slots
securom_thunk_slots = [
    0x004EE000, 0x004EE005, 0x004EE032, 0x004EE037,
    0x004EE096, 0x004EE0C8, 0x004EE0CD, 0x004EE14F,
    0x004EE154, 0x004EE2D0, 0x004EE2F3, 0x004EE2F8,
    0x004EE2FD, 0x004EE302, 0x004EE36B, 0x004EE3E8,
    0x004EE401, 0x004EE4B0, 0x004EE4B5, 0x004EE4BA,
]

# Only disassemble the thunk area (small range around 0x004EE000)
# This is much faster than full disassembly
disasm = Disassembler(pe_data, info.image_base, info.sections)

# Use a small range around the thunk table
thunk_start = 0x004EE000
thunk_end = 0x004EE500

print(f"\n[*] Disassembling thunk area: 0x{thunk_start:08X} - 0x{thunk_end:08X}")
functions = disasm.find_functions(thunk_start, thunk_end, iat_map, seeds=securom_thunk_slots)

print(f"\n[*] Found {len(functions)} functions in thunk area")
for va in securom_thunk_slots:
    f = functions.get(va)
    if f is None:
        print(f"[thunk] {va:08X} FEHLT")
    else:
        print(f"[thunk] {va:08X} blocks={len(f.blocks)} is_thunk={f.is_thunk} size={f.size} num_inst={f.num_instructions}")
        for block_va, block in f.blocks.items():
            print(f"    Block 0x{block_va:08X}: {len(block.instructions)} instructions")
            for inst in block.instructions:
                print(f"      0x{inst.address:08X}: {inst.mnemonic} {inst.operands}")

# Also check if any functions were found at nearby addresses
print("\n[*] All functions in range:")
for addr, func in sorted(functions.items()):
    print(f"  0x{addr:08X}: {func.name} blocks={len(func.blocks)} is_thunk={func.is_thunk}")