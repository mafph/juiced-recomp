#!/usr/bin/env python3
"""Test full lift pipeline but only for the thunk area to see dispatch table generation."""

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

# Now test the full generate_recomp_files logic
output_dir = os.path.join(os.path.dirname(__file__), 'test_gen')
os.makedirs(output_dir, exist_ok=True)

lifter = Lifter(iat_map=iat_map, func_names={})

sorted_funcs = sorted(functions.values(), key=lambda f: f.address)
total = len(sorted_funcs)
print(f"[*] Generating C code for {total} functions...")

all_func_names = []

for func in sorted_funcs:
    try:
        code = lifter.lift_function(func)
        all_func_names.append((func.address, func.name))
        print(f"  OK: 0x{func.address:08X} {func.name}")
    except Exception as e:
        all_func_names.append((func.address, f"sub_{func.address:08X}"))
        print(f"  ERR: 0x{func.address:08X} {func.name}: {e}")

# Generate dispatch table
dispatch_path = os.path.join(output_dir, "recomp_dispatch.c")
with open(dispatch_path, 'w') as f:
    f.write("/* Auto-generated dispatch table - DO NOT EDIT */\n\n")
    f.write('#include "recomp_types.h"\n')
    f.write('#include "recomp_funcs.h"\n\n')
    f.write(f"const recomp_dispatch_entry_t recomp_dispatch_table[] = {{\n")
    for addr, name in sorted(all_func_names, key=lambda x: x[0]):
        f.write(f"    {{ 0x{addr:08X}u, {name} }},\n")
    f.write(f"}};\n\n")
    f.write(f"const uint32_t recomp_dispatch_count = {len(all_func_names)};\n")

print(f"\n[*] Generated dispatch table with {len(all_func_names)} entries")
print("[check] 004EE000 in Tabelle:", any(a == 0x004EE000 for a, _ in all_func_names))
print("[check] geschrieben nach:", os.path.abspath(dispatch_path))

# Print the dispatch table entries for thunks
print("\n[*] Dispatch table entries for SecuROM thunks:")
for addr, name in sorted(all_func_names, key=lambda x: x[0]):
    if 0x004EE000 <= addr <= 0x004EE500:
        print(f"  0x{addr:08X}: {name}")