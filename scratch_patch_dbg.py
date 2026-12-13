p = 'tools/pcrecomp-main/runtime/native32/native32.c'
s = open(p, encoding='utf-8', newline='').read()
nl = '\r\n' if '\r\n' in s else '\n'
def fix(x): return x.replace('\n', nl)
a = fix('    g_cur_import = native32_name(fn);\n    if (!g_cur_import) g_cur_import = "(native)";\n    mach_leave();')
assert a in s
s = s.replace(a, fix('    g_cur_import = native32_name(fn);\n    if (!g_cur_import) g_cur_import = "(native)";\n    { int k = t_slot - 1; if (k >= 0 && k < MAX_GTHREADS) { g_dbg_imp[k] = g_cur_import; g_dbg_from[k] = g_cur_func; g_dbg_arg[k] = src[0]; } }\n    mach_leave();'))
a2 = fix('    mach_enter();\n    if (st_ret) fp_push_impl(g_st, &g_fp_top, r_st);')
assert a2 in s
s = s.replace(a2, fix('    mach_enter();\n    { int k = t_slot - 1; if (k >= 0 && k < MAX_GTHREADS) g_dbg_imp[k] = NULL; }\n    if (st_ret) fp_push_impl(g_st, &g_fp_top, r_st);'))
a3 = 'static void native_bridge(void) {'
s = s.replace(a3, fix('const char* g_dbg_imp[64]; uint32_t g_dbg_from[64], g_dbg_arg[64];\nvoid native32_dump_threads(void) {\n    for (int i = 0; i < MAX_GTHREADS; i++)\n        if (g_tid[i]) fprintf(stderr, "  [thr %lu slot %d] in native: %s (from sub_%08X arg0=%08X)\\n", (unsigned long)g_tid[i], i, g_dbg_imp[i] ? g_dbg_imp[i] : "-", g_dbg_from[i], g_dbg_arg[i]);\n}\n') + a3, 1)
open(p, 'w', encoding='utf-8', newline='').write(s)

h = 'src/runtime/host.c'
t = open(h, encoding='utf-8', newline='').read()
nl = '\r\n' if '\r\n' in t else '\n'
t = t.replace('    native32_dump_icalls(8);' + nl + '    fflush(stderr);' + nl + '    TerminateProcess(GetCurrentProcess(), 4);',
              '    native32_dump_threads();' + nl + '    native32_dump_icalls(8);' + nl + '    fflush(stderr);' + nl + '    TerminateProcess(GetCurrentProcess(), 4);')
t = t.replace('extern const uint32_t juiced_entry_va;', 'void native32_dump_threads(void);' + nl + 'extern const uint32_t juiced_entry_va;', 1)
open(h, 'w', encoding='utf-8', newline='').write(t)
print('dump call in host:', 'native32_dump_threads();' in t)
