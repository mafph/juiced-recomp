#!/usr/bin/env python3
"""Compare src/game/lifted_small.c with the lifted originals. Linux/WSL, gcc.
usage: run.py [path/to/recomp32]   (run from anywhere)"""
import glob, re, subprocess, sys, tempfile
from pathlib import Path

root = Path(__file__).resolve().parents[2]
rt = sys.argv[1] if len(sys.argv) > 1 else root / "tools/pcrecomp-main/runtime/recomp32"
names = ["00434C70", "0048EED0", "004895D0"]
out = Path(tempfile.mkdtemp())
body = '#define RECOMP_GENERATED_CODE\n#include "recomp_types.h"\n'
for n in names:
    for p in glob.glob(str(root / "src/recomp/gen/recomp_00*.c")):
        m = re.search(r"^void sub_%s\(void\) \{.*?^\}" % n, open(p, errors="replace").read(), re.M | re.S)
        if m:
            body += m[0].replace(f"void sub_{n}(void)", f"void sub_{n}__orig(void)") + "\n"
            break
    else:
        sys.exit("not found: " + n)
(out / "orig.c").write_text(body)
exe = out / "t"
subprocess.run(["gcc", "-O1", "-w", "-fPIE", "-pie", "-ffunction-sections", "-Wl,--gc-sections",
                "-DRECOMP_MEM_BASE=0", "-DRECOMP_RETADDR=0u", "-DRECOMP_LOCAL_REGS",
                f"-I{rt}", f"-I{root/'src/recomp/gen'}", f"-I{root/'src/game'}",
                str(out / "orig.c"), str(root / "src/game/lifted_small.c"),
                str(Path(__file__).with_name("test.c")), "-o", str(exe), "-lm"], check=True)
sys.exit(subprocess.run([str(exe)]).returncode)
