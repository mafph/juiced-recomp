/*
 * Juiced - static recompilation host (new NoCD EXE).
 *
 * A 32-bit host on pcrecomp's runtime/native32 (MSVC x86), after The Movies'
 * host.c. Only what is specific to this game is here: where the image goes,
 * the command line, the module-handle shims, and the fault report.
 *
 * Linked at /BASE:0x60000000 (CMakeLists.txt), so 0x00400000.. is free when
 * main() maps the image. The whole ~12.5 MB file is mapped (SecuROM sections
 * included). Only the first .text (0x401000..0x6C9000) is lifted; SecuROM
 * from 0x7A8000 stays as raw data / native execution via securom_native().
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "native32.h"
#include "recomp_trace.h"

extern const uint32_t juiced_entry_va;     /* recomp_dispatch.c */

#define JUICED_IMAGE_BASE 0x00400000u
/* New NoCD EXE: second executable section starts SecuROM at 0x7A8000.
 * Only two game functions call into it (0x579CD0, 0x5A24A0). Everything from
 * here is marked executable and registered as native32 "generated" so it can
 * run natively; calls back into lifted code take the callback trampoline. */
#define SECUROM_LO        0x007A8000u

#define ARG(n) MEM32(g_esp + 4 + 4 * (n))

static DWORD g_watchdog_s;
static char  g_guest_exe[MAX_PATH], g_guest_cmdline[MAX_PATH + 3];

/* Bink DLL handle and function pointers */
static HMODULE g_bink_dll = NULL;

static void bink_ensure_loaded(void) {
    if (!g_bink_dll) {
        g_bink_dll = LoadLibraryA("binkw32.dll");
        if (!g_bink_dll) {
            fprintf(stderr, "[bink] Failed to load binkw32.dll\n");
        }
    }
}

/* Bink shim functions - forward to real binkw32.dll */
static void shim_BinkOpen(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkOpen@8");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkOpen@8 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 2 * 4;
}

static void shim_BinkOpenDirectSound(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkOpenDirectSound@4");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkOpenDirectSound@4 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 1 * 4;
}

static void shim_BinkSetSoundSystem(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkSetSoundSystem@8");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkSetSoundSystem@8 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 2 * 4;
}

static void shim_BinkSetVolume(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkSetVolume@12");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkSetVolume@12 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 3 * 4;
}

static void shim_BinkPause(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkPause@8");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkPause@8 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 2 * 4;
}

static void shim_BinkNextFrame(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkNextFrame@4");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkNextFrame@4 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 1 * 4;
}

static void shim_BinkWait(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkWait@4");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkWait@4 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 1 * 4;
}

static void shim_BinkDoFrame(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkDoFrame@4");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkDoFrame@4 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 1 * 4;
}

static void shim_BinkSetSoundTrack(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkSetSoundTrack@8");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkSetSoundTrack@8 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 2 * 4;
}

static void shim_BinkCopyToBufferRect(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkCopyToBufferRect@44");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkCopyToBufferRect@44 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 11 * 4;
}

static void shim_BinkClose(void) {
    bink_ensure_loaded();
    if (g_bink_dll) {
        void* fn = GetProcAddress(g_bink_dll, "_BinkClose@4");
        if (fn) {
            __asm {
                mov eax, g_esp
                add eax, 4
                push eax
                call fn
                add esp, 4
            }
        } else {
            fprintf(stderr, "[bink] _BinkClose@4 not found in binkw32.dll\n");
        }
    }
    g_esp += 4 + 1 * 4;
}

/* The CRT startup reads its hInstance from GetModuleHandleA(NULL), its data
 * folder from GetModuleFileNameA and its command line from GetCommandLineA:
 * all three must describe the guest image, not this host. */
static void shim_GetModuleHandleA(void) {
    g_eax = ARG(0) ? (uint32_t)(uintptr_t)GetModuleHandleA((LPCSTR)(uintptr_t)ARG(0))
                   : JUICED_IMAGE_BASE;
    g_esp += 4 + 1 * 4;
}

static void shim_GetModuleFileNameA(void) {
    uint32_t h = ARG(0), size = ARG(2);
    char* out = (char*)(uintptr_t)ARG(1);
    if (h == 0 || h == JUICED_IMAGE_BASE) {
        uint32_t n = (uint32_t)strlen(g_guest_exe);
        if (size) {
            uint32_t k = n < size ? n : size - 1;
            memcpy(out, g_guest_exe, k);
            out[k] = 0;
            n = k;
        }
        g_eax = n;
    } else {
        g_eax = GetModuleFileNameA((HMODULE)(uintptr_t)h, out, size);
    }
    g_esp += 4 + 3 * 4;
}

static void shim_GetCommandLineA(void) {
    g_eax = (uint32_t)(uintptr_t)g_guest_cmdline;
    g_esp += 4;
}

static native32_shim_t g_shims[] = {
    { "GetModuleHandleA", shim_GetModuleHandleA },
    { "GetModuleFileNameA", shim_GetModuleFileNameA },
    { "GetCommandLineA", shim_GetCommandLineA },
    { "_BinkOpen@8", shim_BinkOpen },
    { "_BinkOpenDirectSound@4", shim_BinkOpenDirectSound },
    { "_BinkSetSoundSystem@8", shim_BinkSetSoundSystem },
    { "_BinkSetVolume@12", shim_BinkSetVolume },
    { "_BinkPause@8", shim_BinkPause },
    { "_BinkNextFrame@4", shim_BinkNextFrame },
    { "_BinkWait@4", shim_BinkWait },
    { "_BinkDoFrame@4", shim_BinkDoFrame },
    { "_BinkSetSoundTrack@8", shim_BinkSetSoundTrack },
    { "_BinkCopyToBufferRect@44", shim_BinkCopyToBufferRect },
    { "_BinkClose@4", shim_BinkClose },
};

/* --probe VA (repeatable): report indirect calls to VA. */
#define MAX_PROBES 8
static uint32_t g_probe[MAX_PROBES];
static int g_nprobe;
static volatile LONG g_probe_hits[MAX_PROBES];

recomp_func_t recomp_lookup_manual(uint32_t va) {
    for (int i = 0; i < g_nprobe; i++)
        if (g_probe[i] == va && InterlockedIncrement(&g_probe_hits[i]) <= 5)
            fprintf(stderr, "[probe] sub_%08X from sub_%08X  ecx=%08X  args %08X %08X %08X\n",
                    va, g_cur_func, g_ecx, MEM32(g_esp), MEM32(g_esp + 4), MEM32(g_esp + 8));
    return NULL;
}

/* IAT (Import Address Table) range: 0x6C9000-0x6CA000 in the guest image.
 * Indirect calls through these addresses go to native Windows APIs.
 * Return 1 to route them through recomp_lookup_import -> native_bridge. */
static int host_is_import(uint32_t va) {
    /* Guest image is mapped at 0x10000000, so guest VA 0x006C9000 = host VA 0x106C9000 */
    uint32_t guest_va = va - JUICED_IMAGE_BASE;
    return (guest_va >= 0x006C9000u && guest_va < 0x006CA000u);
}

void recomp_not_lifted(uint32_t va) {
    fprintf(stderr,
        "\n[not-lifted] sub_%08X  (called from 0x%08X)\n"
        "  Widen the closure:  py -3 run_juiced_lift.py --roots 0x%08X  (or --max N, or --all)\n",
        va, g_cur_func, va);
    recomp_dump_trace("not-lifted");
    native32_dump_icalls(8);
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), 2);
}

/* Fault report through WriteFile from a static buffer, not stdio: a fault on a
 * worker thread while another holds the CRT's stderr lock, or a stack
 * overflow, would otherwise end the process with no report at all. */
static char g_crash_buf[4096];
static int g_crash_len;
static void crash_emit(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf(g_crash_buf + g_crash_len, sizeof g_crash_buf - 1 - g_crash_len, fmt, ap);
    va_end(ap);
    if (n > 0) g_crash_len += n;
}

static LONG CALLBACK crash(EXCEPTION_POINTERS* ep) {
    static volatile LONG once;
    EXCEPTION_RECORD* r = ep->ExceptionRecord;
    if ((r->ExceptionCode & 0xF0000000u) != 0xC0000000u) return EXCEPTION_CONTINUE_SEARCH;
    if (InterlockedExchange(&once, 1)) TerminateProcess(GetCurrentProcess(), 3);
    crash_emit("\n=== fault 0x%08lX at 0x%p, thread %lu ===\n", r->ExceptionCode,
               r->ExceptionAddress, GetCurrentThreadId());
    if (r->ExceptionCode == EXCEPTION_ACCESS_VIOLATION && r->NumberParameters >= 2) {
        ULONG_PTR op = r->ExceptionInformation[0];
        uint32_t at = (uint32_t)r->ExceptionInformation[1];
        crash_emit("  %s of 0x%08X%s\n", op == 0 ? "read" : op == 1 ? "write" : "execute", at,
                   native32_in_guest(at) ? " (inside the guest image)" : at < 0x10000 ? " (null/low)" : "");
    }
    crash_emit("  in lifted sub_%08X, last native call %s\n", g_cur_func, g_cur_import);
    crash_emit("  eax=%08X ecx=%08X edx=%08X ebx=%08X esp=%08X ebp=%08X esi=%08X edi=%08X\n",
               g_eax, g_ecx, g_edx, g_ebx, g_esp, g_ebp, g_esi, g_edi);
    crash_emit("last indirect calls (newest first):\n");
    for (int i = 1; i <= 12 && i <= (int)g_icall_trace_idx; i++) {
        uint32_t k = (g_icall_trace_idx - i) & (ICALL_TRACE_SIZE - 1);
        const char* nm = native32_name(g_icall_trace[k]);
        crash_emit("  0x%08X  from 0x%08X  %s\n", g_icall_trace[k], g_icall_from[k], nm ? nm : "");
    }
    DWORD w;
    WriteFile(GetStdHandle(STD_ERROR_HANDLE), g_crash_buf, (DWORD)g_crash_len, &w, NULL);
    TerminateProcess(GetCurrentProcess(), 3);
    return EXCEPTION_CONTINUE_SEARCH;
}

static DWORD WINAPI watchdog(LPVOID unused) {
    (void)unused;
    Sleep(g_watchdog_s * 1000);
    fprintf(stderr, "\n[watchdog] %lu s: in sub_%08X, last native call %s, %u indirect calls\n",
            g_watchdog_s, g_cur_func, g_cur_import, g_icall_count);
    native32_dump_icalls(8);
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), 4);
    return 0;
}

/* Make SECUROM_LO (0x7A8000)..hi executable again (native32_map took it away
 * from every section flagged executable) and tell native32 that calls into it
 * are native. Needs native32.c with `&& !native32_is_generated(va)` in
 * recomp_lookup_import (native32_generated_in_guest.patch). */
static void securom_native(uint32_t hi) {
    uint32_t a = SECUROM_LO;
    int n = 0;
    while (a < hi) {
        MEMORY_BASIC_INFORMATION mbi;
        DWORD old;
        if (!VirtualQuery((void*)(uintptr_t)a, &mbi, sizeof mbi)) break;
        uint32_t end = (uint32_t)(uintptr_t)mbi.BaseAddress + (uint32_t)mbi.RegionSize;
        if (mbi.State == MEM_COMMIT && !(mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD))) {
            VirtualProtect((void*)(uintptr_t)a, end - a, PAGE_EXECUTE_READWRITE, &old);
            n++;
        }
        a = end;
    }
    native32_add_generated(SECUROM_LO, hi - SECUROM_LO);
    printf("  SecuROM 0x%08X-0x%08X: %d regions executable, calls into it run natively\n", SECUROM_LO, hi, n);
}

int main(int argc, char** argv) {
    const char* exe = "src\\Juiced.exe";
    const char* game = ".";                 /* the folder with the game's data, cwd of the run */
    char exe_full[MAX_PATH];
    int run = 0;
    for (int i = 1; i < argc; i++) {
        int n = recomp_trace_arg(argc, argv, i);
        if (n) { i += n - 1; continue; }
        if (!strcmp(argv[i], "--run")) run = 1;
        else if (!strcmp(argv[i], "--exe") && i + 1 < argc) exe = argv[++i];
        else if (!strcmp(argv[i], "--game") && i + 1 < argc) game = argv[++i];
        else if (!strcmp(argv[i], "--watchdog") && i + 1 < argc) g_watchdog_s = strtoul(argv[++i], NULL, 0);
        else if (!strcmp(argv[i], "--probe") && i + 1 < argc && g_nprobe < MAX_PROBES)
            g_probe[g_nprobe++] = strtoul(argv[++i], NULL, 0);
        else if (!strcmp(argv[i], "--native-trace")) native32_trace_native = 1;
        else if (!strcmp(argv[i], "--callbacks")) native32_trace_callbacks = 1;
        else {
            printf("usage: juiced [--run] [--exe src\\Juiced.exe] [--game DIR]\n"
                   "              [--watchdog S] [--probe VA] [--native-trace] [--callbacks]\n");
            recomp_trace_help();
            return argv[i][1] == 'h' || argv[i][2] == 'h' ? 0 : 1;
        }
    }
    GetFullPathNameA(exe, MAX_PATH, exe_full, NULL);
    {
        char gd[MAX_PATH];
        GetFullPathNameA(game, MAX_PATH, gd, NULL);
        _snprintf(g_guest_exe, sizeof g_guest_exe - 1, "%s\\Juiced.exe", gd);
        _snprintf(g_guest_cmdline, sizeof g_guest_cmdline - 1, "\"%s\"", g_guest_exe);
    }

    native32_hold_image(exe_full, JUICED_IMAGE_BASE);
    native32_init();
    /* Hook the weak recomp_is_import to recognize IAT addresses */
    recomp_is_import = host_is_import;
    AddVectoredExceptionHandler(0, crash);
    printf("Juiced recomp host\n  lifted functions in dispatch: %u\n", recomp_dispatch_count);

    uint32_t span = native32_map(exe_full, JUICED_IMAGE_BASE);
    if (!span) { fprintf(stderr, "cannot map %s at 0x%08X\n", exe_full, JUICED_IMAGE_BASE); return 1; }
    printf("  mapped %s: 0x%08X-0x%08X\n", exe, JUICED_IMAGE_BASE, JUICED_IMAGE_BASE + span);

    /* DEBUG: print module info */
    extern struct { uint32_t base, span; int native; char name[MAX_PATH]; } g_mods[];
    extern int g_mod_n;
    for (int i = 0; i < g_mod_n; i++)
        printf("  Module %d: %s base=0x%08X span=0x%X native=%d\n", i, g_mods[i].name, g_mods[i].base, g_mods[i].span, g_mods[i].native);

    securom_native(JUICED_IMAGE_BASE + span);

    /* DEBUG: print generated ranges */
    extern struct { uint32_t lo, hi; int x87; } g_gen[];
    extern volatile LONG g_gen_n;
    for (int i = 0; i < g_gen_n; i++)
        printf("  Generated %d: 0x%08X-0x%08X x87=%d\n", i, g_gen[i].lo, g_gen[i].hi, g_gen[i].x87);
    if (native32_bind(JUICED_IMAGE_BASE, g_shims, (int)(sizeof g_shims / sizeof g_shims[0]))) return 1;
    printf("  guest exe %s\n", g_guest_exe);

    if (!run) {
        printf("\n(dry run: image mapped and bound; --run enters 0x%08X)\n", juiced_entry_va);
        return 0;
    }
    if (!SetCurrentDirectoryA(game)) { fprintf(stderr, "cannot enter %s\n", game); return 1; }
    if (g_watchdog_s) CloseHandle(CreateThread(NULL, 0, watchdog, NULL, 0, NULL));
    printf("  entering 0x%08X\n\n", juiced_entry_va);
    fflush(stdout);
    native32_call_guest(juiced_entry_va, 0, NULL);
    printf("\nentry returned eax=%08X\n", g_eax);
    return (int)g_eax;
}
