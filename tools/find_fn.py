#!/usr/bin/env python3
"""Show size, callers and callees of a guest function from work/functions.json."""
import json, sys
from pathlib import Path

if len(sys.argv) != 2:
    sys.exit("usage: find_fn.py 0xADDRESS")
va = int(sys.argv[1], 16)
path = Path(__file__).resolve().parent.parent / "work" / "functions.json"
funcs = {f["address"]: f for f in json.loads(path.read_text(encoding="utf-8", errors="replace"))["functions"]}
if va not in funcs:
    sys.exit(f"0x{va:08X} is not a catalogued function")
f = funcs[va]
print(f"{f['name']}  size={f['size']}  blocks={f['num_blocks']}  kind={f['entry_kind']}")
print("calls:  ", " ".join(f"0x{c:08X}" for c in f.get("calls_to", [])) or "-")
callers = [a for a, g in funcs.items() if va in g.get("calls_to", [])]
print("callers:", " ".join(f"0x{a:08X}" for a in callers) or "- (maybe indirect only)")
