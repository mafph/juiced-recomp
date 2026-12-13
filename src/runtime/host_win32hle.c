#include <stdio.h>
#include <string.h>
#include "win32hle.h"
#include "host.h"

static void securom_01057370(void) {
    if (g_ecx && MEM32(g_ecx) == 0) {
        MEM32(g_ecx) = hle_va(hle_alloc(24));
    }
    g_eax = 1;
    g_esp += 4;
}

static void securom_01066160(void) {
    uint32_t req = MEM32(g_esp + 4);
    uint32_t sz = (req < 4096u) ? 4096u : req;
    if (g_ebx) {
        uint32_t old_buf = MEM32(g_ebx + 0);
        uint32_t old_cur = MEM32(g_ebx + 4);
        uint32_t used = (old_buf && old_cur >= old_buf) ? (old_cur - old_buf) : 0;
        uint8_t *nb = (uint8_t *)hle_alloc(sz);
        if (nb && old_buf && used > 0 && used <= sz) {
            memcpy(nb, hle_ptr(old_buf), used);
        }
        uint32_t nva = hle_va(nb);
        MEM32(g_ebx + 0) = nva;
        MEM32(g_ebx + 4) = nva + used;
        MEM32(g_ebx + 8) = nva + sz;
    }
    g_eax = 1;
    g_esp += 8;
}

static void securom_0105FCC0(void) {
    g_eax = 1;
    g_esp += 8;
}

static void securom_0105EA90(void) {
    g_eax = 0;
    g_esp += 8;
}

static void securom_stub(void) {
    g_eax = 0;
    g_esp += 4;
}

/* Manual override for sub_005A3680 (0x005A3680) - lifter bug: returns 0 instead of ecx.
 * This function: GetCurrentDirectoryA -> alloc -> vtable ICALL -> string copy -> return buffer.
 * The lifted code loads correct return value into ecx at L_005A3BDD but then does xor eax,eax.
 * We replicate the correct behavior: return the allocated buffer (edi after ICALL). */
static void manual_005A3680(void) {
    /* Stack on entry: [ret][arg0][arg1]... (stdcall)
     * The lifted function expects: edi=0, esi=arg on entry
     * We need to replicate: GetCurrentDirectoryA -> alloc -> vtable[1](alloc, size) -> return buffer in eax
     */
    
    /* Call GetCurrentDirectoryA(0x100, buffer_at_0x75CAB8) */
    uint32_t buf_va = 0x0075CAB8;
    uint32_t len = 0x100;
    uint32_t getcwd = hle_resolve("GetCurrentDirectoryA");
    if (getcwd) {
        g_eax = getcwd;
        g_ecx = len;
        g_edx = buf_va;
        ((void(*)(void))g_eax)();  /* call GetCurrentDirectoryA */
    }
    
    /* Call allocator sub_0059AF90 */
    recomp_func_t alloc_fn = recomp_resolve(0x0059AF90);
    if (alloc_fn) {
        g_eax = (uint32_t)alloc_fn;
        ((void(*)(void))g_eax)();
    }
    uint32_t allocated = g_eax;
    g_edi = allocated;
    
    /* vtable ICALL: [allocated]->vtable[1](allocated, size) */
    if (allocated) {
        uint32_t vtable = MEM32(allocated);
        uint32_t vfn = MEM32(vtable + 4);
        if (vfn) {
            g_ecx = allocated;
            g_edx = 0x100;  /* size from esi+1 */
            g_eax = vfn;
            ((void(*)(void))g_eax)();
        }
    }
    
    /* Return the buffer in eax (this is what the buggy lifter missed) */
    g_eax = g_edi;
    
    /* Clean up stack: ret 0x10 (4 args + saved regs) - but we're a shim, so just RET */
    RET(g_edi, 4);  /* 4 args pushed by caller */
}

recomp_func_t recomp_lookup_manual(uint32_t va) {
    if (va == 0x005A3680u) {
        fprintf(stderr, "[juiced-hle] MANUAL OVERRIDE: 0x005A3680\n");
        return manual_005A3680;
    }
    if (va == 0x01057370u) {
        return securom_01057370;
    }
    if (va == 0x01066160u) {
        return securom_01066160;
    }
    if (va == 0x0105FCC0u) {
        return securom_0105FCC0;
    }
    if (va == 0x0105EA90u) {
        return securom_0105EA90;
    }
    if (va >= 0x007A8000u && va < 0x01080000u) {
        fprintf(stderr, "[juiced-hle] securom stub 0x%08X\n", va);
        return securom_stub;
    }
    return NULL;
}

/* ---- Minimal Direct3D9 COM stub ---- */
static uint32_t g_d3d9_vtbl = 0;

static void d3d9_RegisterSoftwareDevice(void) { RET(0, 2); }
static void d3d9_GetAdapterCount(void) { RET(1, 1); }
static const uint8_t g_adapter_guid[16] = {
    0xB8, 0x6E, 0xAA, 0xCE, 0xE6, 0xEC, 0xF7, 0xAC,
    0x56, 0x36, 0x4D, 0x39, 0x14, 0xFA, 0xC7, 0xA1
};
static void d3d9_GetAdapterIdentifier(void) {
    uint8_t *p = (uint8_t *)APTR(3);
    if (p) {
        memset(p, 0, 1100);
        strcpy((char *)p, "d3d9hle.dll");
        strcpy((char *)(p + 512), "Win32HLE D3D9");
        memcpy(p + 1080, g_adapter_guid, 16); /* DeviceIdentifier */
    }
    RET(0, 4);
}
static void d3d9_GetAdapterModeCount(void) { RET(1, 3); }
static void d3d9_EnumAdapterModes(void) {
    uint32_t *m = (uint32_t *)APTR(4);
    if (m) { m[0] = 1024; m[1] = 768; m[2] = 60; m[3] = 22; } /* X8R8G8B8 */
    RET(0, 5);
}
static void d3d9_GetAdapterDisplayMode(void) {
    uint32_t *m = (uint32_t *)APTR(2);
    if (m) { m[0] = 1024; m[1] = 768; m[2] = 60; m[3] = 22; }
    RET(0, 3);
}
static void d3d9_CheckDeviceType(void) { RET(0, 6); }
static void d3d9_CheckDeviceFormat(void) { RET(0, 7); }
static void d3d9_CheckDeviceMultiSampleType(void) { RET(0, 7); }
static void d3d9_CheckDepthStencilMatch(void) { RET(0, 6); }
static void d3d9_CheckDeviceFormatConversion(void) { RET(0, 5); }
static void d3d9_GetDeviceCaps(void) {
    uint32_t *c = (uint32_t *)APTR(3);
    if (c) {
        memset(c, 0, 304);
        c[0] = 1;           /* DeviceType = D3DDEVTYPE_HAL */
        c[18] = 2048;       /* MaxTextureWidth */
        c[19] = 2048;       /* MaxTextureHeight */
        c[28] = 4;          /* MaxSimultaneousTextures */
        c[40] = 8;          /* MaxStreams */
        c[49] = 0xFFFE0200u;/* VertexShaderVersion 2.0 (offset 0xC4) */
        c[51] = 0xFFFF0200u;/* PixelShaderVersion 2.0 (offset 0xCC) */
        c[52] = 0xFFFE0200u;/* VertexShaderVersion 2.0 */
        c[54] = 0xFFFF0200u;/* PixelShaderVersion 2.0 */
    }
    RET(0, 4);
}
static void d3d9_GetAdapterMonitor(void) { RET(1, 2); }
static uint32_t g_d3d9_obj = 0;
static uint32_t g_d3d9dev_vtbl = 0;
static uint32_t g_surf_vtbl = 0;
static uint32_t g_tex_vtbl = 0;
static uint32_t g_cubetex_vtbl = 0;
static uint32_t g_buf_vtbl = 0;
static uint32_t g_query_vtbl = 0;
static uint32_t g_dummy_bits = 0;
static uint32_t get_dummy_bits(void) {
    if (!g_dummy_bits) g_dummy_bits = hle_va(hle_alloc(4 * 1024 * 1024));
    return g_dummy_bits;
}

static void surf_s3(void) { RET(g_d3d9dev_vtbl ? 0 : 0, 2); } /* GetDevice */
static void surf_s4(void) { RET(0, 4); } /* SetPrivateData */
static void surf_s5(void) { RET(0, 4); } /* GetPrivateData */
static void surf_s6(void) { RET(0, 2); } /* FreePrivateData */
static void surf_s7(void) { RET(0, 2); } /* SetPriority */
static void surf_s8(void) { RET(0, 1); } /* GetPriority */
static void surf_s9(void) { RET(0, 1); } /* PreLoad */
static void surf_s10(void) { RET(1, 1); } /* GetType = D3DRTYPE_SURFACE */
static void surf_s11(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = 0; RET(0, 3); } /* GetContainer */
static void surf_s12(void) {
    uint32_t *d = (uint32_t *)APTR(1);
    if (d) {
        d[0] = 22;   /* Format = X8R8G8B8 */
        d[1] = 1;    /* Type = SURFACE */
        d[2] = 0;    /* Usage */
        d[3] = 0;    /* Pool = DEFAULT */
        d[4] = 0;    /* MultiSampleType */
        d[5] = 0;    /* MultiSampleQuality */
        d[6] = 1024; /* Width */
        d[7] = 768;  /* Height */
    }
    RET(0, 2);
} /* GetDesc */
static void surf_s13(void) {
    uint32_t *lr = (uint32_t *)APTR(1);
    if (lr) {
        static uint32_t dummy_bits = 0;
        if (!dummy_bits) dummy_bits = hle_va(hle_alloc(1024 * 768 * 4));
        lr[0] = 1024 * 4;
        lr[1] = dummy_bits;
    }
    RET(0, 4);
} /* LockRect */
static void surf_s14(void) { RET(0, 1); } /* UnlockRect */
static void surf_s15(void) { RET(0, 2); } /* GetDC */
static void surf_s16(void) { RET(0, 2); } /* ReleaseDC */

static const win32hle_shim surf_methods[] = {
    { "QueryInterface", hle_com_QueryInterface }, { "AddRef", hle_com_AddRef }, { "Release", hle_com_Release },
    { "IDirect3DSurface9::s3", surf_s3 },   { "IDirect3DSurface9::s4", surf_s4 },   { "IDirect3DSurface9::s5", surf_s5 },
    { "IDirect3DSurface9::s6", surf_s6 },   { "IDirect3DSurface9::s7", surf_s7 },   { "IDirect3DSurface9::s8", surf_s8 },
    { "IDirect3DSurface9::s9", surf_s9 },   { "IDirect3DSurface9::s10", surf_s10 }, { "IDirect3DSurface9::s11", surf_s11 },
    { "IDirect3DSurface9::s12", surf_s12 }, { "IDirect3DSurface9::s13", surf_s13 }, { "IDirect3DSurface9::s14", surf_s14 },
    { "IDirect3DSurface9::s15", surf_s15 }, { "IDirect3DSurface9::s16", surf_s16 },
    { 0, 0 }
};

#define DEV_STUB(n, nargs) \
    static void d3d9dev_s##n(void) { \
        static int logged = 0; \
        if (!logged) { fprintf(stderr, "[d3d9dev] slot %d (nargs=%d)\n", n, nargs); logged = 1; } \
        RET(0, nargs); \
    }

DEV_STUB(3, 1)  /* TestCooperativeLevel */
static void d3d9dev_s4(void) { RET(256u * 1024u * 1024u, 1); } /* GetAvailableTextureMem */
DEV_STUB(5, 1)  /* EvictManagedResources */
static void d3d9dev_s6(void) { uint32_t *o = (uint32_t *)APTR(1); if (o) *o = g_d3d9_obj; RET(0, 2); } /* GetDirect3D */
static void d3d9dev_s7(void) {
    uint32_t *c = (uint32_t *)APTR(1);
    if (c) {
        memset(c, 0, 304);
        c[0] = 1; c[18] = 2048; c[19] = 2048; c[28] = 4; c[40] = 8;
        c[49] = 0xFFFE0200u; c[51] = 0xFFFF0200u;
    }
    RET(0, 2);
}
static void d3d9dev_s8(void) { uint32_t *m = (uint32_t *)APTR(2); if (m) { m[0]=1024; m[1]=768; m[2]=60; m[3]=22; } RET(0, 3); }
DEV_STUB(9, 2)  DEV_STUB(10, 2) DEV_STUB(11, 3) DEV_STUB(12, 3) DEV_STUB(13, 3) DEV_STUB(14, 1) DEV_STUB(15, 2)
DEV_STUB(16, 2) /* Reset */
DEV_STUB(17, 5) /* Present */
static uint32_t new_dummy_com(void) {
    if (!g_surf_vtbl) g_surf_vtbl = hle_com_vtable(surf_methods);
    return hle_com_new(g_surf_vtbl, 16);
}
static void tex_s11(void) { RET(0, 2); } /* SetLOD */
static void tex_s12(void) { RET(0, 1); } /* GetLOD */
static void tex_s13(void) { RET(1, 1); } /* GetLevelCount */
static void tex_s14(void) { RET(0, 2); } /* SetAutoGenFilterType */
static void tex_s15(void) { RET(0, 1); } /* GetAutoGenFilterType */
static void tex_s16(void) { RET(0, 1); } /* GenerateMipSubLevels */
static void tex_s17(void) {
    uint32_t *d = (uint32_t *)APTR(2);
    if (d) { d[0]=22; d[1]=3; d[2]=0; d[3]=0; d[4]=0; d[5]=0; d[6]=256; d[7]=256; }
    RET(0, 3);
} /* GetLevelDesc */
static void tex_s18(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = new_dummy_com(); RET(0, 3); } /* GetSurfaceLevel */
static void tex_s19(void) {
    uint32_t *lr = (uint32_t *)APTR(2);
    if (lr) { lr[0] = 256 * 4; lr[1] = get_dummy_bits(); }
    RET(0, 5);
} /* LockRect / GetCubeMapSurface(4)->use 4? */
static void tex_s20(void) { RET(0, 2); } /* UnlockRect */
static void tex_s21(void) { RET(0, 2); } /* AddDirtyRect */
static const win32hle_shim tex_methods[] = {
    { "QueryInterface", hle_com_QueryInterface }, { "AddRef", hle_com_AddRef }, { "Release", hle_com_Release },
    { "IDirect3DTexture9::s3", surf_s3 },   { "IDirect3DTexture9::s4", surf_s4 },   { "IDirect3DTexture9::s5", surf_s5 },
    { "IDirect3DTexture9::s6", surf_s6 },   { "IDirect3DTexture9::s7", surf_s7 },   { "IDirect3DTexture9::s8", surf_s8 },
    { "IDirect3DTexture9::s9", surf_s9 },   { "IDirect3DTexture9::s10", surf_s10 }, { "IDirect3DTexture9::s11", tex_s11 },
    { "IDirect3DTexture9::s12", tex_s12 }, { "IDirect3DTexture9::s13", tex_s13 }, { "IDirect3DTexture9::s14", tex_s14 },
    { "IDirect3DTexture9::s15", tex_s15 }, { "IDirect3DTexture9::s16", tex_s16 }, { "IDirect3DTexture9::s17", tex_s17 },
    { "IDirect3DTexture9::s18", tex_s18 }, { "IDirect3DTexture9::s19", tex_s19 }, { "IDirect3DTexture9::s20", tex_s20 },
    { "IDirect3DTexture9::s21", tex_s21 }, { 0, 0 }
};
static uint32_t new_tex_com(void) {
    if (!g_tex_vtbl) g_tex_vtbl = hle_com_vtable(tex_methods);
    return hle_com_new(g_tex_vtbl, 16);
}
static void cubetex_s18(void) { uint32_t *o = (uint32_t *)APTR(3); if (o) *o = new_dummy_com(); RET(0, 4); } /* GetCubeMapSurface */
static void cubetex_s19(void) {
    uint32_t *lr = (uint32_t *)APTR(3);
    if (lr) { lr[0] = 256 * 4; lr[1] = get_dummy_bits(); }
    RET(0, 6);
} /* LockRect */
static void cubetex_s20(void) { RET(0, 3); } /* UnlockRect */
static void cubetex_s21(void) { RET(0, 3); } /* AddDirtyRect */
static const win32hle_shim cubetex_methods[] = {
    { "QueryInterface", hle_com_QueryInterface }, { "AddRef", hle_com_AddRef }, { "Release", hle_com_Release },
    { "IDirect3DCubeTexture9::s3", surf_s3 },   { "IDirect3DCubeTexture9::s4", surf_s4 },   { "IDirect3DCubeTexture9::s5", surf_s5 },
    { "IDirect3DCubeTexture9::s6", surf_s6 },   { "IDirect3DCubeTexture9::s7", surf_s7 },   { "IDirect3DCubeTexture9::s8", surf_s8 },
    { "IDirect3DCubeTexture9::s9", surf_s9 },   { "IDirect3DCubeTexture9::s10", surf_s10 }, { "IDirect3DCubeTexture9::s11", tex_s11 },
    { "IDirect3DCubeTexture9::s12", tex_s12 }, { "IDirect3DCubeTexture9::s13", tex_s13 }, { "IDirect3DCubeTexture9::s14", tex_s14 },
    { "IDirect3DCubeTexture9::s15", tex_s15 }, { "IDirect3DCubeTexture9::s16", tex_s16 }, { "IDirect3DCubeTexture9::s17", tex_s17 },
    { "IDirect3DCubeTexture9::s18", cubetex_s18 }, { "IDirect3DCubeTexture9::s19", cubetex_s19 }, { "IDirect3DCubeTexture9::s20", cubetex_s20 },
    { "IDirect3DCubeTexture9::s21", cubetex_s21 }, { 0, 0 }
};
static uint32_t new_cubetex_com(void) {
    if (!g_cubetex_vtbl) g_cubetex_vtbl = hle_com_vtable(cubetex_methods);
    return hle_com_new(g_cubetex_vtbl, 16);
}
static void buf_s11(void) { uint32_t *p = (uint32_t *)APTR(3); if (p) *p = get_dummy_bits(); RET(0, 5); } /* Lock */
static void buf_s12(void) { RET(0, 1); } /* Unlock */
static void buf_s13(void) { uint32_t *d = (uint32_t *)APTR(1); if (d) memset(d, 0, 32); RET(0, 2); } /* GetDesc */
static const win32hle_shim buf_methods[] = {
    { "QueryInterface", hle_com_QueryInterface }, { "AddRef", hle_com_AddRef }, { "Release", hle_com_Release },
    { "IDirect3DBuffer9::s3", surf_s3 },   { "IDirect3DBuffer9::s4", surf_s4 },   { "IDirect3DBuffer9::s5", surf_s5 },
    { "IDirect3DBuffer9::s6", surf_s6 },   { "IDirect3DBuffer9::s7", surf_s7 },   { "IDirect3DBuffer9::s8", surf_s8 },
    { "IDirect3DBuffer9::s9", surf_s9 },   { "IDirect3DBuffer9::s10", surf_s10 }, { "IDirect3DBuffer9::s11", buf_s11 },
    { "IDirect3DBuffer9::s12", buf_s12 }, { "IDirect3DBuffer9::s13", buf_s13 }, { 0, 0 }
};
static uint32_t new_buf_com(void) {
    if (!g_buf_vtbl) g_buf_vtbl = hle_com_vtable(buf_methods);
    return hle_com_new(g_buf_vtbl, 16);
}
static void d3d9dev_s18(void) { uint32_t *o = (uint32_t *)APTR(4); if (o) *o = new_dummy_com(); RET(0, 5); } /* GetBackBuffer */
DEV_STUB(19, 3) DEV_STUB(20, 1) DEV_STUB(21, 4) DEV_STUB(22, 4)
static void d3d9dev_s23(void) { uint32_t *o = (uint32_t *)APTR(7); if (o) *o = new_tex_com(); RET(0, 9); } /* CreateTexture */
static void d3d9dev_s24(void) { uint32_t *o = (uint32_t *)APTR(8); if (o) *o = new_tex_com(); RET(0, 10); } /* CreateVolumeTexture */
static void d3d9dev_s25(void) { uint32_t *o = (uint32_t *)APTR(6); if (o) *o = new_cubetex_com(); RET(0, 8); } /* CreateCubeTexture */
static void d3d9dev_s26(void) { uint32_t *o = (uint32_t *)APTR(5); if (o) *o = new_buf_com(); RET(0, 7); } /* CreateVertexBuffer */
static void d3d9dev_s27(void) { uint32_t *o = (uint32_t *)APTR(5); if (o) *o = new_buf_com(); RET(0, 7); } /* CreateIndexBuffer */
static void d3d9dev_s28(void) { uint32_t *o = (uint32_t *)APTR(7); if (o) *o = new_dummy_com(); RET(0, 9); } /* CreateRenderTarget */
static void d3d9dev_s29(void) { uint32_t *o = (uint32_t *)APTR(7); if (o) *o = new_dummy_com(); RET(0, 9); } /* CreateDepthStencilSurface */
DEV_STUB(30, 5) DEV_STUB(31, 4) DEV_STUB(32, 3) DEV_STUB(33, 5) DEV_STUB(34, 4) DEV_STUB(35, 3)
static void d3d9dev_s36(void) { uint32_t *o = (uint32_t *)APTR(6); if (o) *o = new_dummy_com(); RET(0, 7); } /* CreateOffscreenPlainSurface */
DEV_STUB(37, 3)
static void d3d9dev_s38(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = new_dummy_com(); RET(0, 3); } /* GetRenderTarget */
DEV_STUB(39, 2)
static void d3d9dev_s40(void) { uint32_t *o = (uint32_t *)APTR(1); if (o) *o = new_dummy_com(); RET(0, 2); } /* GetDepthStencilSurface */
DEV_STUB(41, 1) DEV_STUB(42, 1) DEV_STUB(43, 7) DEV_STUB(44, 3) DEV_STUB(45, 3) DEV_STUB(46, 3)
DEV_STUB(47, 2) DEV_STUB(48, 2) DEV_STUB(49, 2) DEV_STUB(50, 2) DEV_STUB(51, 3) DEV_STUB(52, 2)
DEV_STUB(53, 3) DEV_STUB(54, 3) DEV_STUB(55, 2) DEV_STUB(56, 3) DEV_STUB(57, 3) DEV_STUB(58, 3)
DEV_STUB(59, 2) DEV_STUB(60, 3) DEV_STUB(61, 2) DEV_STUB(62, 2) DEV_STUB(63, 2) DEV_STUB(64, 3)
DEV_STUB(65, 3) DEV_STUB(66, 4) DEV_STUB(67, 4) DEV_STUB(68, 4) DEV_STUB(69, 4) DEV_STUB(70, 3)
DEV_STUB(71, 3) DEV_STUB(72, 2) DEV_STUB(73, 3) DEV_STUB(74, 2) DEV_STUB(75, 1) DEV_STUB(76, 3)
DEV_STUB(77, 2) DEV_STUB(78, 3) DEV_STUB(79, 4) DEV_STUB(80, 3) DEV_STUB(81, 4) DEV_STUB(82, 7)
DEV_STUB(83, 5) DEV_STUB(84, 7) DEV_STUB(85, 4)
static void d3d9dev_s86(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = new_dummy_com(); RET(0, 3); } /* CreateVertexDeclaration */
DEV_STUB(87, 2) DEV_STUB(88, 3) DEV_STUB(89, 2) DEV_STUB(90, 2)
static void d3d9dev_s91(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = new_dummy_com(); RET(0, 3); } /* CreateVertexShader */
DEV_STUB(92, 2) DEV_STUB(93, 2) DEV_STUB(94, 4) DEV_STUB(95, 4) DEV_STUB(96, 4) DEV_STUB(97, 4)
DEV_STUB(98, 4) DEV_STUB(99, 4) DEV_STUB(100, 5) DEV_STUB(101, 5) DEV_STUB(102, 3) DEV_STUB(103, 3)
DEV_STUB(104, 2) DEV_STUB(105, 2)
static void d3d9dev_s106(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = new_dummy_com(); RET(0, 3); } /* CreatePixelShader */
DEV_STUB(107, 2) DEV_STUB(108, 2) DEV_STUB(109, 4) DEV_STUB(110, 4) DEV_STUB(111, 4) DEV_STUB(112, 4)
DEV_STUB(113, 4) DEV_STUB(114, 4) DEV_STUB(115, 5) DEV_STUB(116, 4) DEV_STUB(117, 1) static void query_s3(void) { uint32_t *o = (uint32_t *)APTR(1); if (o) *o = 0; RET(0, 2); } /* GetDevice */
static void query_s4(void) { RET(8, 1); } /* GetType = D3DQUERYTYPE_EVENT */
static void query_s5(void) { RET(4, 1); } /* GetDataSize */
static void query_s6(void) { RET(0, 2); } /* Issue */
static void query_s7(void) { uint32_t *d = (uint32_t *)APTR(1); if (d && A32(2) >= 4) *d = 1; RET(0, 4); } /* GetData */
static const win32hle_shim query_methods[] = {
    { "QueryInterface", hle_com_QueryInterface }, { "AddRef", hle_com_AddRef }, { "Release", hle_com_Release },
    { "IDirect3DQuery9::s3", query_s3 }, { "IDirect3DQuery9::s4", query_s4 }, { "IDirect3DQuery9::s5", query_s5 },
    { "IDirect3DQuery9::s6", query_s6 }, { "IDirect3DQuery9::s7", query_s7 }, { 0, 0 }
};
static uint32_t new_query_com(void) {
    if (!g_query_vtbl) g_query_vtbl = hle_com_vtable(query_methods);
    return hle_com_new(g_query_vtbl, 16);
}
static void d3d9dev_s118(void) { uint32_t *o = (uint32_t *)APTR(2); if (o) *o = new_query_com(); RET(0, 3); } /* CreateQuery */

static const win32hle_shim d3d9dev_methods[] = {
    { "QueryInterface", hle_com_QueryInterface }, { "AddRef", hle_com_AddRef }, { "Release", hle_com_Release },
    { "IDirect3DDevice9::s3", d3d9dev_s3 }, { "IDirect3DDevice9::s4", d3d9dev_s4 }, { "IDirect3DDevice9::s5", d3d9dev_s5 },
    { "IDirect3DDevice9::s6", d3d9dev_s6 }, { "IDirect3DDevice9::s7", d3d9dev_s7 }, { "IDirect3DDevice9::s8", d3d9dev_s8 },
    { "IDirect3DDevice9::s9", d3d9dev_s9 }, { "IDirect3DDevice9::s10", d3d9dev_s10 }, { "IDirect3DDevice9::s11", d3d9dev_s11 },
    { "IDirect3DDevice9::s12", d3d9dev_s12 }, { "IDirect3DDevice9::s13", d3d9dev_s13 }, { "IDirect3DDevice9::s14", d3d9dev_s14 },
    { "IDirect3DDevice9::s15", d3d9dev_s15 }, { "IDirect3DDevice9::s16", d3d9dev_s16 }, { "IDirect3DDevice9::s17", d3d9dev_s17 },
    { "IDirect3DDevice9::s18", d3d9dev_s18 }, { "IDirect3DDevice9::s19", d3d9dev_s19 }, { "IDirect3DDevice9::s20", d3d9dev_s20 },
    { "IDirect3DDevice9::s21", d3d9dev_s21 }, { "IDirect3DDevice9::s22", d3d9dev_s22 }, { "IDirect3DDevice9::s23", d3d9dev_s23 },
    { "IDirect3DDevice9::s24", d3d9dev_s24 }, { "IDirect3DDevice9::s25", d3d9dev_s25 }, { "IDirect3DDevice9::s26", d3d9dev_s26 },
    { "IDirect3DDevice9::s27", d3d9dev_s27 }, { "IDirect3DDevice9::s28", d3d9dev_s28 }, { "IDirect3DDevice9::s29", d3d9dev_s29 },
    { "IDirect3DDevice9::s30", d3d9dev_s30 }, { "IDirect3DDevice9::s31", d3d9dev_s31 }, { "IDirect3DDevice9::s32", d3d9dev_s32 },
    { "IDirect3DDevice9::s33", d3d9dev_s33 }, { "IDirect3DDevice9::s34", d3d9dev_s34 }, { "IDirect3DDevice9::s35", d3d9dev_s35 },
    { "IDirect3DDevice9::s36", d3d9dev_s36 }, { "IDirect3DDevice9::s37", d3d9dev_s37 }, { "IDirect3DDevice9::s38", d3d9dev_s38 },
    { "IDirect3DDevice9::s39", d3d9dev_s39 }, { "IDirect3DDevice9::s40", d3d9dev_s40 }, { "IDirect3DDevice9::s41", d3d9dev_s41 },
    { "IDirect3DDevice9::s42", d3d9dev_s42 }, { "IDirect3DDevice9::s43", d3d9dev_s43 }, { "IDirect3DDevice9::s44", d3d9dev_s44 },
    { "IDirect3DDevice9::s45", d3d9dev_s45 }, { "IDirect3DDevice9::s46", d3d9dev_s46 }, { "IDirect3DDevice9::s47", d3d9dev_s47 },
    { "IDirect3DDevice9::s48", d3d9dev_s48 }, { "IDirect3DDevice9::s49", d3d9dev_s49 }, { "IDirect3DDevice9::s50", d3d9dev_s50 },
    { "IDirect3DDevice9::s51", d3d9dev_s51 }, { "IDirect3DDevice9::s52", d3d9dev_s52 }, { "IDirect3DDevice9::s53", d3d9dev_s53 },
    { "IDirect3DDevice9::s54", d3d9dev_s54 }, { "IDirect3DDevice9::s55", d3d9dev_s55 }, { "IDirect3DDevice9::s56", d3d9dev_s56 },
    { "IDirect3DDevice9::s57", d3d9dev_s57 }, { "IDirect3DDevice9::s58", d3d9dev_s58 }, { "IDirect3DDevice9::s59", d3d9dev_s59 },
    { "IDirect3DDevice9::s60", d3d9dev_s60 }, { "IDirect3DDevice9::s61", d3d9dev_s61 }, { "IDirect3DDevice9::s62", d3d9dev_s62 },
    { "IDirect3DDevice9::s63", d3d9dev_s63 }, { "IDirect3DDevice9::s64", d3d9dev_s64 }, { "IDirect3DDevice9::s65", d3d9dev_s65 },
    { "IDirect3DDevice9::s66", d3d9dev_s66 }, { "IDirect3DDevice9::s67", d3d9dev_s67 }, { "IDirect3DDevice9::s68", d3d9dev_s68 },
    { "IDirect3DDevice9::s69", d3d9dev_s69 }, { "IDirect3DDevice9::s70", d3d9dev_s70 }, { "IDirect3DDevice9::s71", d3d9dev_s71 },
    { "IDirect3DDevice9::s72", d3d9dev_s72 }, { "IDirect3DDevice9::s73", d3d9dev_s73 }, { "IDirect3DDevice9::s74", d3d9dev_s74 },
    { "IDirect3DDevice9::s75", d3d9dev_s75 }, { "IDirect3DDevice9::s76", d3d9dev_s76 }, { "IDirect3DDevice9::s77", d3d9dev_s77 },
    { "IDirect3DDevice9::s78", d3d9dev_s78 }, { "IDirect3DDevice9::s79", d3d9dev_s79 }, { "IDirect3DDevice9::s80", d3d9dev_s80 },
    { "IDirect3DDevice9::s81", d3d9dev_s81 }, { "IDirect3DDevice9::s82", d3d9dev_s82 }, { "IDirect3DDevice9::s83", d3d9dev_s83 },
    { "IDirect3DDevice9::s84", d3d9dev_s84 }, { "IDirect3DDevice9::s85", d3d9dev_s85 }, { "IDirect3DDevice9::s86", d3d9dev_s86 },
    { "IDirect3DDevice9::s87", d3d9dev_s87 }, { "IDirect3DDevice9::s88", d3d9dev_s88 }, { "IDirect3DDevice9::s89", d3d9dev_s89 },
    { "IDirect3DDevice9::s90", d3d9dev_s90 }, { "IDirect3DDevice9::s91", d3d9dev_s91 }, { "IDirect3DDevice9::s92", d3d9dev_s92 },
    { "IDirect3DDevice9::s93", d3d9dev_s93 }, { "IDirect3DDevice9::s94", d3d9dev_s94 }, { "IDirect3DDevice9::s95", d3d9dev_s95 },
    { "IDirect3DDevice9::s96", d3d9dev_s96 }, { "IDirect3DDevice9::s97", d3d9dev_s97 }, { "IDirect3DDevice9::s98", d3d9dev_s98 },
    { "IDirect3DDevice9::s99", d3d9dev_s99 }, { "IDirect3DDevice9::s100", d3d9dev_s100 }, { "IDirect3DDevice9::s101", d3d9dev_s101 },
    { "IDirect3DDevice9::s102", d3d9dev_s102 }, { "IDirect3DDevice9::s103", d3d9dev_s103 }, { "IDirect3DDevice9::s104", d3d9dev_s104 },
    { "IDirect3DDevice9::s105", d3d9dev_s105 }, { "IDirect3DDevice9::s106", d3d9dev_s106 }, { "IDirect3DDevice9::s107", d3d9dev_s107 },
    { "IDirect3DDevice9::s108", d3d9dev_s108 }, { "IDirect3DDevice9::s109", d3d9dev_s109 }, { "IDirect3DDevice9::s110", d3d9dev_s110 },
    { "IDirect3DDevice9::s111", d3d9dev_s111 }, { "IDirect3DDevice9::s112", d3d9dev_s112 }, { "IDirect3DDevice9::s113", d3d9dev_s113 },
    { "IDirect3DDevice9::s114", d3d9dev_s114 }, { "IDirect3DDevice9::s115", d3d9dev_s115 }, { "IDirect3DDevice9::s116", d3d9dev_s116 },
    { "IDirect3DDevice9::s117", d3d9dev_s117 }, { "IDirect3DDevice9::s118", d3d9dev_s118 },
    { 0, 0 }
};

static void d3d9_CreateDevice(void) {
    if (!g_d3d9dev_vtbl) g_d3d9dev_vtbl = hle_com_vtable(d3d9dev_methods);
    uint32_t dev = hle_com_new(g_d3d9dev_vtbl, 16);
    fprintf(stderr, "[d3d9] CreateDevice -> 0x%08X\n", dev);
    uint32_t *out = (uint32_t *)APTR(6);
    if (out) *out = dev;
    RET(0, 7);
}

static const win32hle_shim d3d9_methods[] = {
    { "QueryInterface",              hle_com_QueryInterface },
    { "AddRef",                      hle_com_AddRef },
    { "Release",                     hle_com_Release },
    { "IDirect3D9::RegisterSoftwareDevice",      d3d9_RegisterSoftwareDevice },
    { "IDirect3D9::GetAdapterCount",             d3d9_GetAdapterCount },
    { "IDirect3D9::GetAdapterIdentifier",        d3d9_GetAdapterIdentifier },
    { "IDirect3D9::GetAdapterModeCount",         d3d9_GetAdapterModeCount },
    { "IDirect3D9::EnumAdapterModes",            d3d9_EnumAdapterModes },
    { "IDirect3D9::GetAdapterDisplayMode",       d3d9_GetAdapterDisplayMode },
    { "IDirect3D9::CheckDeviceType",             d3d9_CheckDeviceType },
    { "IDirect3D9::CheckDeviceFormat",           d3d9_CheckDeviceFormat },
    { "IDirect3D9::CheckDeviceMultiSampleType",  d3d9_CheckDeviceMultiSampleType },
    { "IDirect3D9::CheckDepthStencilMatch",      d3d9_CheckDepthStencilMatch },
    { "IDirect3D9::CheckDeviceFormatConversion", d3d9_CheckDeviceFormatConversion },
    { "IDirect3D9::GetDeviceCaps",               d3d9_GetDeviceCaps },
    { "IDirect3D9::GetAdapterMonitor",           d3d9_GetAdapterMonitor },
    { "IDirect3D9::CreateDevice",                d3d9_CreateDevice },
    { 0, 0 }
};

static void k_Direct3DCreate9(void) {
    if (!g_d3d9_vtbl) g_d3d9_vtbl = hle_com_vtable(d3d9_methods);
    uint32_t obj = hle_com_new(g_d3d9_vtbl, 8);
    g_d3d9_obj = obj;
    fprintf(stderr, "[d3d9] Direct3DCreate9(sdk=0x%x) -> 0x%08X\n", A32(0), obj);
    RET(obj, 1);
}

static void u_MessageBoxW(void) {
    const uint16_t *txt = (const uint16_t *)APTR(1);
    const uint16_t *cap = (const uint16_t *)APTR(2);
    char tbuf[512] = "", cbuf[256] = "";
    if (txt) { int i = 0; while (i < 511 && txt[i]) { tbuf[i] = (char)(txt[i] & 0xFF); i++; } tbuf[i] = 0; }
    if (cap) { int i = 0; while (i < 255 && cap[i]) { cbuf[i] = (char)(cap[i] & 0xFF); i++; } cbuf[i] = 0; }
    fprintf(stderr, "[user32] MessageBoxW(%s): %s\n", cbuf, tbuf);
    RET(1, 4); /* IDOK */
}

static void u_GetMonitorInfoA(void) {
    uint32_t *mi = (uint32_t *)APTR(1);
    if (mi && mi[0] >= 40) {
        mi[1] = 0; mi[2] = 0; mi[3] = 1024; mi[4] = 768; /* rcMonitor */
        mi[5] = 0; mi[6] = 0; mi[7] = 1024; mi[8] = 768; /* rcWork */
        mi[9] = 1; /* MONITORINFOF_PRIMARY */
    }
    RET(1, 2);
}

static const win32hle_shim win32hle_d3d9[] = {
    { "Direct3DCreate9", k_Direct3DCreate9 },
    { "MessageBoxW",     u_MessageBoxW },
    { "GetMonitorInfoA", u_GetMonitorInfoA },
    { 0, 0 }
};

int main(int argc, char **argv) {
    const char *exe = (argc >= 2) ? argv[1] : "src/Juiced.exe";
    win32hle_trace = 0;
    recomp_host_init();
    win32hle_register(win32hle_d3d9);
    /* Seed HKCU\Software\THQ\Juiced so Juiced doesn't try to launch JuicedConfig.exe */
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "RezWidth", 800);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "RezHeight", 600);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "RezDepth", 32);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "Windowed", 1);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "Antialiasing", 0);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "Shaders", 3);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "audioflags", 0x22);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "widescreen", 0);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "MultiTurn", 0);
    hle_reg_set_binary(0x80000001u, "Software\\THQ\\Juiced", "Adapter", g_adapter_guid, 16);
    hle_reg_set_dword(0x80000001u, "Software\\THQ\\Juiced", "threading", 0);
    if (recomp_host_boot_permissive(exe) != 0) {
        fprintf(stderr, "[juiced-hle] failed to boot %s\n", exe);
        return 1;
    }
    
    // Debug: Check IAT entry for GetModuleHandleA
    // objdump shows RVA 0x002C916C, image base is 0x00400000, so VA = 0x006C916C
    uint32_t iat_va = 0x006C916C;
    uint32_t *iat_entry = (uint32_t *)hle_ptr(iat_va);
    fprintf(stderr, "[juiced-hle] IAT entry at 0x%08X = 0x%08X\n", iat_va, *iat_entry);
    
    // Check if it's a shim VA (SHIM_BASE = 0x7F000000, SHIM_STEP = 16)
    if (*iat_entry >= 0x7F000000 && *iat_entry < 0x7F000000 + 1024*16) {
        fprintf(stderr, "[juiced-hle] IAT entry is a shim VA!\n");
        const char *name = hle_name(*iat_entry);
        fprintf(stderr, "[juiced-hle] Shim name: %s\n", name ? name : "NULL");
    } else {
        fprintf(stderr, "[juiced-hle] IAT entry is NOT a shim VA (expected range 0x7F000000-0x7F004000)\n");
    }
    
    // Debug: Check IAT entry for GetVersionExA at 0x6C91F0
    uint32_t iat_va2 = 0x006C91F0;
    uint32_t *iat_entry2 = (uint32_t *)hle_ptr(iat_va2);
    fprintf(stderr, "[juiced-hle] IAT entry at 0x%08X = 0x%08X\n", iat_va2, *iat_entry2);
    
    if (*iat_entry2 >= 0x7F000000 && *iat_entry2 < 0x7F000000 + 1024*16) {
        fprintf(stderr, "[juiced-hle] IAT entry is a shim VA!\n");
        const char *name = hle_name(*iat_entry2);
        fprintf(stderr, "[juiced-hle] Shim name: %s\n", name ? name : "NULL");
    } else {
        fprintf(stderr, "[juiced-hle] IAT entry is NOT a shim VA (expected range 0x7F000000-0x7F004000)\n");
    }
    
    // Also check what hle_resolve returns for GetVersionExA
    uint32_t resolved = hle_resolve("GetVersionExA");
    fprintf(stderr, "[juiced-hle] hle_resolve(\"GetVersionExA\") = 0x%08X\n", resolved);
    
    // Check guest memory at IAT entries right before run
    uint32_t *guest_iat1 = (uint32_t *)hle_ptr(0x006C916C);
    uint32_t *guest_iat2 = (uint32_t *)hle_ptr(0x006C91F0);
    fprintf(stderr, "[juiced-hle] Guest mem IAT 0x6C916C = 0x%08X\n", *guest_iat1);
    fprintf(stderr, "[juiced-hle] Guest mem IAT 0x6C91F0 = 0x%08X\n", *guest_iat2);
    
    uint32_t rc = recomp_host_run();
    fprintf(stderr, "[juiced-hle] entry returned 0x%08X (%u)\n", rc, rc);
    return (int)rc;
}
