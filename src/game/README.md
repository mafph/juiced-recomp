# src/game

1. In CMakeLists.txt, after the `set_source_files_properties(src/runtime/host.c ...)` line, add:

       include(src/game/game.cmake)

2. Add an address to `hooks.txt`, then write the hook in any `.c` file here:

       #include <stdio.h>
       #include "juiced_hook.h"

       JUICED_HOOK(00401000) {          /* 8 hex digits, upper case, no 0x */
           static unsigned n;
           if (n++ < 20)
               fprintf(stderr, "00401000 ecx=%08X arg0=%08X\n", g_ecx, JUICED_ARG(0));
           JUICED_ORIG(00401000);
       }

The first build after changing hooks.txt recompiles the affected gen file(s).
To undo, remove the line and the hook.

Finding functions: `py -3 tools/find_fn.py 0x00401000` (callers and callees).

Only functions defined in src/recomp/gen can be hooked this way. Those lifted
into securom_pushret_fix.h (e.g. 0x0049AFD0) are not; CMake stops with an error.
