# ICALL Crash Bug Analysis — juiced Project

## Summary

The bug is a **register preservation issue** in the lifted 32-bit code when making indirect calls through function pointers. The crash occurs at `sub_005CAF56` where `call edi` is executed with EDI = 0 (unresolved ICALL), despite earlier calls correctly resolving their targets.

---

## Reproduction Steps

1. Build the lifted binary with WSL:
   ```bash
   cd /mnt/c/Users/Marco/Projects/juiced && bash build_wsl.sh
   ```
2. Run `juiced_hle` — it will crash at address `0x005CB0D2`

---

## Crash Details

| Field | Value |
|-------|-------|
| **Crash instruction** | `call edi` |
| **EDI value** | 0 (unresolved ICALL) |
| **Function** | `sub_005CAF56` |
| **Location in lifted code** | ~line 123 of `native32.c` |

---

## Root Cause Hypothesis

The issue occurs when multiple `RECOMP_CALL` invocations chain through `sub_005CAF32`, `sub_005CD0BB`, etc. Between calls:

1. **With `-DRECOMP_LOCAL_REGS`**: Local register copies are used, but the save/restore mechanism (`RECOMP_REGS_IN` / `RECOMP_REGS_OUT`) may not correctly handle EDI across all call paths
2. **Without `-DRECOMP_LOCAL_REGS`**: Full register clobbering via `RECOMP_CALL_P` should preserve all 8 registers via `RECOMP_REGS_IN/OUT`, but there appears to be a subtle bug in how these macros interact with the generated code

**Key observation:** The original x86 binary preserves EDI across calls because it's part of the callee-saved register set (RBP, RSI, RDI, RBX — on 32-bit: EBP, ESP, ESI, EDI). The lifted code should preserve these the same way.

---

## Evidence from IAT Map

```c
// juiced_iat_map.h
{ 0x006C916C, "kernel32.dll", "GetModuleHandleA", 0 },  // #92
{ 0x006C91F0, "kernel32.dll", "GetVersionExA", 0 },    // #125
```

The shim VA for GetModuleHandleA is `0x7F000ED0`, but after several function calls, EDI becomes corrupted and points to nothing.

---

## Options

| Option | Description | Effort |
|--------|-------------|--------|
| **A** | Generate a LIFT32 ABI plan (callee-saved register optimization) | Medium — requires running `lift.py` twice with `LIFT32_ABI=<file>` |
| **B** | Test without `-DRECOMP_LOCAL_REGS` in `build_wsl.sh` | Low — just remove one flag, reversible |
| **C** | Create manual override stubs in `host_win32hle.c` for crashing calls | Medium — add entries to shim table |

---

## Recommended Next Step

**Test Option B first:** Remove `-DRECOMP_LOCAL_REGS` from line 14 of `build_wsl.sh`, rebuild, and compare results. If the crash is gone, the bug is confirmed to be in the register preservation mechanism under that optimization.
