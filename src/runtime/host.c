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
#include <tlhelp32.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define RECOMP_GENERATED_CODE
#include "native32.h"
#include "recomp_trace.h"
#ifdef RECOMP_LOCAL_REGS
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esp
#undef esi
#undef edi
#undef ebp
#endif

void native32_dump_threads(void);
extern const uint32_t juiced_entry_va;     /* recomp_dispatch.c */

#define JUICED_IMAGE_BASE 0x00400000u
/* New NoCD EXE: second executable section starts SecuROM at 0x7A8000.
 * Only two game functions call into it (0x579CD0, 0x5A24A0). Everything from
 * here is marked executable and registered as native32 "generated" so it can
 * run natively; calls back into lifted code take the callback trampoline. */
#define SECUROM_LO        0x007A8000u

#define ARG(n) MEM32(g_esp + 4 + 4 * (n))

static DWORD g_watchdog_s;
static int   g_force_windowed;
static char  g_guest_exe[MAX_PATH], g_guest_cmdline[MAX_PATH + 3];

/* Query live D3D9 Adapter 0 DeviceIdentifier GUID (16 bytes) so Juiced never
 * loops into JuicedConfig.exe after a GPU driver update changes the GUID. */
static int get_live_d3d9_adapter_guid(uint8_t out_guid[16]) {
    static int cached = 0;
    static uint8_t guid[16];
    if (cached) {
        if (cached > 0) memcpy(out_guid, guid, 16);
        return cached > 0;
    }
    cached = -1;
    HMODULE d3d9 = LoadLibraryA("d3d9.dll");
    if (!d3d9) return 0;
    typedef void* (WINAPI *PFN_D3DCreate9)(UINT);
    PFN_D3DCreate9 create9 = (PFN_D3DCreate9)GetProcAddress(d3d9, "Direct3DCreate9");
    if (!create9) return 0;
    void** obj = (void**)create9(32);
    if (!obj || !*obj) return 0;
    void** vtbl = (void**)(*obj);
    typedef HRESULT (WINAPI *PFN_GetAdapterIdentifier)(void*, UINT, DWORD, void*);
    typedef ULONG   (WINAPI *PFN_Release)(void*);
    uint8_t ident[1120];
    memset(ident, 0, sizeof ident);
    HRESULT hr = ((PFN_GetAdapterIdentifier)vtbl[5])(obj, 0, 0, ident);
    ((PFN_Release)vtbl[2])(obj);
    if (SUCCEEDED(hr)) {
        /* D3DADAPTER_IDENTIFIER9: 512+512+32 + 8(DriverVersion) + 16(Vendor/Device/SubSys/Rev) = offset 1080 */
        memcpy(guid, ident + 1080, 16);
        memcpy(out_guid, guid, 16);
        cached = 1;
        return 1;
    }
    return 0;
}

static void shim_RegQueryValueExA(void) {
    HKEY hKey = (HKEY)(uintptr_t)ARG(0);
    LPCSTR name = (LPCSTR)(uintptr_t)ARG(1);
    LPDWORD lpRes = (LPDWORD)(uintptr_t)ARG(2);
    LPDWORD lpType = (LPDWORD)(uintptr_t)ARG(3);
    LPBYTE lpData = (LPBYTE)(uintptr_t)ARG(4);
    LPDWORD lpcbData = (LPDWORD)(uintptr_t)ARG(5);
    LONG rc = RegQueryValueExA(hKey, name, lpRes, lpType, lpData, lpcbData);
    if (name && _stricmp(name, "Adapter") == 0) {
        uint8_t live[16];
        if (get_live_d3d9_adapter_guid(live)) {
            if (lpType) *lpType = REG_BINARY;
            if (lpData && lpcbData && *lpcbData >= 16) {
                memcpy(lpData, live, 16);
                *lpcbData = 16;
                rc = ERROR_SUCCESS;
            } else if (!lpData && lpcbData) {
                *lpcbData = 16;
                rc = ERROR_SUCCESS;
            }
        }
    } else if (g_force_windowed && name && _stricmp(name, "Windowed") == 0) {
        if (lpType) *lpType = REG_DWORD;
        if (lpData && lpcbData && *lpcbData >= 4) {
            *(DWORD*)lpData = 1;
            *lpcbData = 4;
            rc = ERROR_SUCCESS;
        } else if (!lpData && lpcbData) {
            *lpcbData = 4;
            rc = ERROR_SUCCESS;
        }
    }
    g_eax = (uint32_t)rc;
    g_esp += 4 + 6 * 4;
}

/* Bink imports (_BinkOpen@8, etc.) are bound natively by native32_bind once
 * binkw32.dll from the game directory is preloaded into the process. */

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

static void shim_GetVersionExA(void) {
    OSVERSIONINFOA* vi = (OSVERSIONINFOA*)(uintptr_t)ARG(0);
    if (vi) {
        vi->dwOSVersionInfoSize = sizeof(OSVERSIONINFOA);
        vi->dwMajorVersion = 5;
        vi->dwMinorVersion = 1;
        vi->dwBuildNumber = 2600;
        vi->dwPlatformId = VER_PLATFORM_WIN32_NT;
        vi->szCSDVersion[0] = 0;
    }
    g_eax = 1;  /* success */
    g_esp += 4 + 1 * 4;
}

/* 2005 >2GB/>4GB RAM bug fix: Windows clamps dwTotalPhys and dwTotalPageFile
 * to 0xFFFFFFFF on modern PCs, making Juiced's `dwTotalPageFile > dwTotalPhys`
 * check fail with "Juiced requires virtual memory to be enabled". */
static void shim_GlobalMemoryStatus(void) {
    LPMEMORYSTATUS ms = (LPMEMORYSTATUS)(uintptr_t)ARG(0);
    if (ms) {
        GlobalMemoryStatus(ms);
        ms->dwLength        = sizeof(MEMORYSTATUS);
        ms->dwMemoryLoad    = 25;
        ms->dwTotalPhys     = 512u  * 1024u * 1024u;
        ms->dwAvailPhys     = 384u  * 1024u * 1024u;
        ms->dwTotalPageFile = 1536u * 1024u * 1024u;
        ms->dwAvailPageFile = 1280u * 1024u * 1024u;
        ms->dwTotalVirtual  = 2047u * 1024u * 1024u;
        ms->dwAvailVirtual  = 1800u * 1024u * 1024u;
    }
    g_esp += 4 + 1 * 4;
}

static void shim_MessageBoxA(void) {
    HWND hw = (HWND)(uintptr_t)ARG(0);
    LPCSTR txt = (LPCSTR)(uintptr_t)ARG(1);
    LPCSTR cap = (LPCSTR)(uintptr_t)ARG(2);
    UINT tp = (UINT)ARG(3);
    fprintf(stderr, "[MessageBoxA] (%s) %s [type=0x%X]\n", cap ? cap : "", txt ? txt : "", tp);
    fflush(stderr);
    g_eax = (uint32_t)MessageBoxA(hw, txt, cap, tp);
    g_esp += 4 + 4 * 4;
}

static void shim_MessageBoxW(void) {
    HWND hw = (HWND)(uintptr_t)ARG(0);
    LPCWSTR txt = (LPCWSTR)(uintptr_t)ARG(1);
    LPCWSTR cap = (LPCWSTR)(uintptr_t)ARG(2);
    UINT tp = (UINT)ARG(3);
    fprintf(stderr, "[MessageBoxW] (%ls) %ls [type=0x%X]\n", cap ? cap : L"", txt ? txt : L"", tp);
    fflush(stderr);
    g_eax = (uint32_t)MessageBoxW(hw, txt, cap, tp);
    g_esp += 4 + 4 * 4;
}

static void shim_OutputDebugStringA(void) {
    const char* s = (const char*)(uintptr_t)ARG(0);
    if (s) fprintf(stderr, "[guest] %s%s", s, (s[0] && s[strlen(s)-1] == '\n') ? "" : "\n");
    g_esp += 4 + 1 * 4;
}

static native32_shim_t g_shims[] = {
    { "GlobalMemoryStatus", shim_GlobalMemoryStatus },
    { "MessageBoxA", shim_MessageBoxA },
    { "MessageBoxW", shim_MessageBoxW },
    { "OutputDebugStringA", shim_OutputDebugStringA },
    { "RegQueryValueExA", shim_RegQueryValueExA },
    { "GetModuleHandleA", shim_GetModuleHandleA },
    { "GetModuleFileNameA", shim_GetModuleFileNameA },
    { "GetCommandLineA", shim_GetCommandLineA },
    { "GetVersionExA", shim_GetVersionExA },
};

static void register_securom_pushret_fixes(void);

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

static BOOL CALLBACK enum_win_cb(HWND hwnd, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == GetCurrentProcessId()) {
        char title[128] = "", cls[128] = "";
        RECT rc = {0};
        GetWindowTextA(hwnd, title, sizeof title);
        GetClassNameA(hwnd, cls, sizeof cls);
        GetWindowRect(hwnd, &rc);
        fprintf(stderr, "  [hwnd %p] visible=%d class='%s' title='%s' rect=(%ld,%ld)-(%ld,%ld)\n",
                (void*)hwnd, IsWindowVisible(hwnd), cls, title, rc.left, rc.top, rc.right, rc.bottom);
        (*(int*)lp)++;
    }
    return TRUE;
}

static void dump_thread_eips(void) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    THREADENTRY32 te; te.dwSize = sizeof te;
    if (snap == INVALID_HANDLE_VALUE) return;
    for (BOOL ok = Thread32First(snap, &te); ok; ok = Thread32Next(snap, &te)) {
        if (te.th32OwnerProcessID != GetCurrentProcessId() || te.th32ThreadID == GetCurrentThreadId()) continue;
        HANDLE h = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, te.th32ThreadID);
        if (!h) continue;
        if (SuspendThread(h) != (DWORD)-1) {
            CONTEXT c; c.ContextFlags = CONTEXT_CONTROL | CONTEXT_INTEGER;
            if (GetThreadContext(h, &c))
                fprintf(stderr, "  [tid %lu] eip=%08lX esp=%08lX eax=%08lX ecx=%08lX edx=%08lX ebx=%08lX esi=%08lX edi=%08lX ebp=%08lX\n", te.th32ThreadID, c.Eip, c.Esp, c.Eax, c.Ecx, c.Edx, c.Ebx, c.Esi, c.Edi, c.Ebp);
            ResumeThread(h);
        }
        CloseHandle(h);
    }
    CloseHandle(snap);
}

/* Second-phase watchdog: by the time this fires, the guest has been stuck in
 * the same sub_ for N seconds. Instead of killing the process, dump again and
 * let it live another 20 s so a transient deadlock can unwind. */
static void watchdog_dump(const char *phase) {
    fprintf(stderr, "\n[watchdog:%s] in sub_%08X, last native call %s, %u indirect calls\n",
            phase, g_cur_func, g_cur_import, g_icall_count);
    dump_thread_eips(); native32_dump_threads();
    {
        uint32_t p75 = *(uint32_t*)0x75E0EC;
        uint32_t q = p75 ? *(uint32_t*)(p75 + 0x204) : 0;
        if (q) {
            uint32_t head = *(uint32_t*)(q + 0xC);
            uint32_t first = head ? *(uint32_t*)head : 0;
            uint32_t job = (first && first != head) ? *(uint32_t*)(first + 8) : 0;
            uint32_t vtbl = job ? *(uint32_t*)job : 0;
            fprintf(stderr, "  [queue 0x%08X] owner_tid=%u head=0x%08X first=0x%08X empty=%d job=0x%08X vtbl=0x%08X fn=0x%08X\n",
                    q, *(uint32_t*)(q + 0x14), head, first, head == first, job, vtbl, vtbl ? *(uint32_t*)(vtbl + 4) : 0);
            uint32_t ic0 = g_icall_count;
            Sleep(1000);
            first = head ? *(uint32_t*)head : 0;
            fprintf(stderr, "  [queue +1s] first=0x%08X empty=%d dicalls=%u\n", first, head == first, g_icall_count - ic0);
        }
    }
    fflush(stderr);
    int nw = 0;
    EnumWindows(enum_win_cb, (LPARAM)&nw);
    fprintf(stderr, "  process top-level windows: %d\n", nw);
    native32_dump_icalls(8);
    fflush(stderr);
}

static DWORD WINAPI watchdog(LPVOID unused) {
    (void)unused;
    Sleep(g_watchdog_s * 1000);
    watchdog_dump("t1");
    Sleep(20 * 1000);
    watchdog_dump("t2");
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
        else if (!strcmp(argv[i], "--windowed")) g_force_windowed = 1;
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
    char gd[MAX_PATH];
    GetFullPathNameA(game, MAX_PATH, gd, NULL);
    _snprintf(g_guest_exe, sizeof g_guest_exe - 1, "%s\\Juiced.exe", gd);
    _snprintf(g_guest_cmdline, sizeof g_guest_cmdline - 1, "\"%s\"", g_guest_exe);

    native32_hold_image(exe_full, JUICED_IMAGE_BASE);
    native32_init();
    register_securom_pushret_fixes();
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
    {
        char bink_path[MAX_PATH];
        _snprintf(bink_path, sizeof bink_path - 1, "%s\\binkw32.dll", gd);
        bink_path[sizeof bink_path - 1] = 0;
        if (!LoadLibraryA(bink_path)) LoadLibraryA("binkw32.dll");
    }
    if (native32_bind(JUICED_IMAGE_BASE, g_shims, (int)(sizeof g_shims / sizeof g_shims[0]))) return 1;
    
    // DEBUG: Check IAT entry for GetVersionExA at 0x6C91F0
    uint32_t *iat_getversion = (uint32_t *)(uintptr_t)(JUICED_IMAGE_BASE + 0x002C91F0);
    printf("  IAT GetVersionExA at 0x%08X = 0x%08X\n", JUICED_IMAGE_BASE + 0x002C91F0, *iat_getversion);
    
    // DEBUG: Check IAT entry for GetModuleHandleA at 0x6C916C
    uint32_t *iat_getmodule = (uint32_t *)(uintptr_t)(JUICED_IMAGE_BASE + 0x002C916C);
    printf("  IAT GetModuleHandleA at 0x%08X = 0x%08X\n", JUICED_IMAGE_BASE + 0x002C916C, *iat_getmodule);
    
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

#include "securom_pushret_fix.h"

