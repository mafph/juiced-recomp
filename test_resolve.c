#include <stdio.h>
#include "tools/pcrecomp-main/runtime/win32hle/host_lite.c"

int main() {
    win32hle_register(win32hle_module);
    uint32_t va = hle_resolve("GetModuleHandleA");
    printf("GetModuleHandleA -> 0x%08X\n", va);
    return 0;
}