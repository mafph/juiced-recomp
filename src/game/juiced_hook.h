/* Helpers for hooks. Every address used here must also be in hooks.txt.
 *
 * Guest ABI: on entry MEM32(g_esp) is the dummy return address, stack args
 * start at g_esp+4, thiscall 'this' is g_ecx, the result goes to g_eax.
 * Read args BEFORE calling the original: it pops them. A full replacement
 * (not calling __orig) must pop exactly what the original's `ret N` pops and
 * keep ebx/esi/edi/ebp (and the x87 stack behaviour) like the original. */
#ifndef JUICED_HOOK_H
#define JUICED_HOOK_H
#include "recomp_types.h"
#include "recomp_funcs.h"

#define JUICED_ARG(n) MEM32(g_esp + 4u + 4u * (n))

#define JUICED_HOOK(addr)                 \
    void sub_##addr##__orig(void);        \
    void sub_##addr(void)

#define JUICED_ORIG(addr) sub_##addr##__orig()
#endif
