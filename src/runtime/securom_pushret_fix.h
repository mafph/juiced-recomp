/* Auto-generated SecuROM push-ret thunk overrides & missing .text entries */
#pragma warning(push, 0)
#include "recomp_funcs.h"
#ifdef RECOMP_LOCAL_REGS
#define eax l_eax
#define ecx l_ecx
#define edx l_edx
#define ebx l_ebx
#define esp l_esp
#define esi l_esi
#define edi l_edi
#define ebp l_ebp
#endif

void sub_00409600(void);
void sub_00409FC0(void);
void sub_0040A140(void);
void sub_0040A8D0(void);
void sub_0040B0B0(void);
void sub_00418850(void);
void sub_004189C0(void);
void sub_00419156(void);
void sub_0041BE00(void);
void sub_0041CFC0(void);
void sub_0041D0A0(void);
void sub_0041D0E0(void);
void sub_0041D340(void);
void sub_0041D450(void);
void sub_0041D4A0(void);
void sub_00420220(void);
void sub_00420250(void);
void sub_00420290(void);
void sub_00420460(void);
void sub_00422F50(void);
void sub_00423340(void);
void sub_00423450(void);
void sub_00423640(void);
void sub_00426500(void);
void sub_0042B8C0(void);
void sub_00447720(void);
void sub_0045A5A0(void);
void sub_00462680(void);
void sub_00473160(void);
void sub_004735F0(void);
void sub_0047F380(void);
void sub_004813E0(void);
void sub_00489120(void);
void sub_00489990(void);
void sub_0048F550(void);
void sub_00498850(void);
void sub_00498A40(void);
void sub_00498F10(void);
void sub_0049A900(void);
void sub_0049AEC0(void);
void sub_0049AFD0(void);
void sub_0049AFF0(void);
void sub_0049B120(void);
void sub_0049B5B0(void);
void sub_0049BC20(void);
void sub_0049C450(void);
void sub_0049D8E0(void);
void sub_0049E3D0(void);
void sub_0049E8C0(void);
void sub_004A0AC0(void);
void sub_004A26F0(void);
void sub_004A64F0(void);
void sub_004A6590(void);
void sub_004A65E0(void);
void sub_004A6830(void);
void sub_004A6A70(void);
void sub_004A6C40(void);
void sub_004A93C0(void);
void sub_004AA2F0(void);
void sub_004AA400(void);
void sub_004AA630(void);
void sub_004ABFE0(void);
void sub_004B0DD0(void);
void sub_004B82C0(void);
void sub_004BB090(void);
void sub_004BDB00(void);
void sub_004BDDD0(void);
void sub_004BE930(void);
void sub_004BE9F0(void);
void sub_004C53A0(void);
void sub_004C7E50(void);
void sub_004DC230(void);
void sub_004DC393(void);
void sub_004DC570(void);
void sub_004E6960(void);
void sub_004E7A20(void);
void sub_004E85D0(void);
void sub_004EA1F0(void);
void sub_004EC020(void);
void sub_004EC0C0(void);
void sub_004EC1E0(void);
void sub_004EE180(void);
void sub_004EE520(void);
void sub_0050FBC3(void);
void sub_00535270(void);
void sub_0055A175(void);
void sub_0055C0E0(void);
void sub_0055DD60(void);
void sub_00563CB0(void);
void sub_00599D10(void);
void sub_005A1340(void);
void sub_005A99C0(void);
void sub_005CA817(void);
void sub_00610985(void);
void sub_00643DB7(void);
void sub_0066B78C(void);
void sub_0067E2C8(void);
void sub_0067E2E9(void);
void sub_0069DEC6(void);
void sub_006AF370(void);
void sub_006B1114(void);
void sub_006C7359(void);

void sub_00409600(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00409600u);
    RECOMP_REGS_IN();

L_00409600:
    goto L_01061200; /* 0x00409600: jmp 0x1061200 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01061200: RECOMP_ITAIL(0x01061200u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00409FC0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00409FC0u);
    RECOMP_REGS_IN();

L_00409FC0:
    goto L_0105BFF0; /* 0x00409FC0: jmp 0x105bff0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105BFF0: RECOMP_ITAIL(0x0105BFF0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0040A140(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0040A140u);
    RECOMP_REGS_IN();

L_0040A140:
    PUSH32(esp, ebx); /* 0x0040A140: push ebx */
    ebx = MEM32(esp + 0x8); /* 0x0040A141: mov ebx, dword ptr [esp + 8] */
    PUSH32(esp, ebp); /* 0x0040A145: push ebp */
    ebp = MEM32(esp + 0x14); /* 0x0040A146: mov ebp, dword ptr [esp + 0x14] */
    PUSH32(esp, esi); /* 0x0040A14A: push esi */
    esi = MEM32(esp + 0x14); /* 0x0040A14B: mov esi, dword ptr [esp + 0x14] */
    eax = MEM32(esi + 0x20); /* 0x0040A14F: mov eax, dword ptr [esi + 0x20] */
    PUSH32(esp, eax); /* 0x0040A152: push eax */
    eax = ebp; /* 0x0040A153: mov eax, ebp */
    ecx = ebx; /* 0x0040A155: mov ecx, ebx */
    RECOMP_CALL(sub_0040A070); /* 0x0040A157: call 0x40a070 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0040A15C: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0040A166; /* 0x0040A15E: jne 0x40a166 */
L_0040A160:
    esi = POP32_VAL(esp); /* 0x0040A160: pop esi */
    ebp = POP32_VAL(esp); /* 0x0040A161: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0040A162: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 20; { RECOMP_REGS_OUT(); return; } /* 0x0040A163: ret 0x10 */
L_0040A166:
    ecx = MEM32(esp + 0x1C); /* 0x0040A166: mov ecx, dword ptr [esp + 0x1c] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0040A16A: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp ebp, 0x6Du */ /* 0x0040A16C: cmp ebp, 0x6d */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(0x6Du);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esi + 0x24) = ecx; /* 0x0040A16F: mov dword ptr [esi + 0x24], ecx */
    if (CMP_L(_flag_a, _flag_b)) goto L_0040A178; /* 0x0040A172: jl 0x40a178 */
L_0040A174:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0040A174: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_0040A187; /* 0x0040A176: jmp 0x40a187 */
L_0040A178:
    eax = ebp + ebp * 8; /* 0x0040A178: lea eax, [ebp + ebp*8] */
    ecx = ebp + eax * 4; /* 0x0040A17C: lea ecx, [ebp + eax*4] */
    eax = MEM32(ecx * 4 + 0x710AC0); /* 0x0040A180: mov eax, dword ptr [ecx*4 + 0x710ac0] */
L_0040A187:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x0040A187: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp eax, 3 */ /* 0x0040A189: cmp eax, 3 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(3);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    SET_LO8(ecx, (CMP_EQ(_flag_a, _flag_b)) ? 1 : 0); /* 0x0040A18C: sete cl */
    eax = ebp + ebp * 4; /* 0x0040A18F: lea eax, [ebp + ebp*4] */
    PUSH32(esp, edi); /* 0x0040A193: push edi */
    edi = ebx + eax * 8; /* 0x0040A194: lea edi, [ebx + eax*8] */
    MEM32(esp + 0x1C) = ecx; /* 0x0040A197: mov dword ptr [esp + 0x1c], ecx */
    ecx = edi + 0x2C; /* 0x0040A19B: lea ecx, [edi + 0x2c] */
    edi = edi; /* 0x0040A19E: mov edi, edi */
L_0040A1A0:
    /* cmp MEM32(esp + 0x1C), 0 */ /* 0x0040A1A0: cmp dword ptr [esp + 0x1c], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x1C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(esi + 0x20)); /* 0x0040A1A5: fld dword ptr [esi + 0x20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx)); /* 0x0040A1A8: fcomp dword ptr [ecx] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0040A1AA: fnstsw ax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0040A1B5; /* 0x0040A1AC: je 0x40a1b5 */
L_0040A1AE:
    /* test HI8(eax), 5 */ /* 0x0040A1AE: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0040A1C4; /* 0x0040A1B1: jnp 0x40a1c4 */
L_0040A1B3:
    goto L_0040A1BA; /* 0x0040A1B3: jmp 0x40a1ba */
L_0040A1B5:
    /* test HI8(eax), 0x41u */ /* 0x0040A1B5: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_0040A1C4; /* 0x0040A1B8: je 0x40a1c4 */
L_0040A1BA:
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - 1; /* 0x0040A1BA: sub edx, 1 */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x28u; /* 0x0040A1BD: sub ecx, 0x28 */
    _flag_k = FK_CMP;
    /* test edx, edx */ /* 0x0040A1C0: test edx, edx */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_BACKEDGE();
    if (TEST_NS(_flag_a, _flag_b)) goto L_0040A1A0; /* 0x0040A1C2: jge 0x40a1a0 */
L_0040A1C4:
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 1; /* 0x0040A1C4: add edx, 1 */
    _flag_k = FK_ADD;
    /* cmp edx, 0xFFFFFFFFu */ /* 0x0040A1C7: cmp edx, -1 */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_G(_flag_a, _flag_b)) goto L_0040A1EE; /* 0x0040A1CA: jg 0x40a1ee */
L_0040A1CC:
    ebx = edx; /* 0x0040A1CC: mov ebx, edx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 0xCu; /* 0x0040A1CE: add edi, 0xc */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(ebx);
    _cf = (ebx) != 0;
    ebx = (uint32_t)(0u - (uint32_t)ebx); /* 0x0040A1D1: neg ebx */
    _flag_k = FK_CMP;
L_0040A1D3:
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebx = ebx - 1; /* 0x0040A1D3: sub ebx, 1 */
    _flag_k = FK_CMP;
    eax = edi + (-0x28); /* 0x0040A1D6: lea eax, [edi - 0x28] */
    ecx = 0xAu; /* 0x0040A1D9: mov ecx, 0xa */
    esi = eax; /* 0x0040A1DE: mov esi, eax */
    { uint32_t _b = ecx * 4u; /* 0x0040A1E0: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    edi = eax; /* 0x0040A1E2: mov edi, eax */
    RECOMP_BACKEDGE();
    if (/* sub result */ CMP_NE(_flag_a, _flag_b)) goto L_0040A1D3; /* 0x0040A1E4: jne 0x40a1d3 */
L_0040A1E6:
    ebx = MEM32(esp + 0x14); /* 0x0040A1E6: mov ebx, dword ptr [esp + 0x14] */
    esi = MEM32(esp + 0x18); /* 0x0040A1EA: mov esi, dword ptr [esp + 0x18] */
L_0040A1EE:
    eax = edx + ebp; /* 0x0040A1EE: lea eax, [edx + ebp] */
    edx = MEM32(esp + 0x14); /* 0x0040A1F1: mov edx, dword ptr [esp + 0x14] */
    ecx = eax + eax * 4; /* 0x0040A1F5: lea ecx, [eax + eax*4] */
    edi = ebx + ecx * 8 + 0xC; /* 0x0040A1F8: lea edi, [ebx + ecx*8 + 0xc] */
    ecx = 0xAu; /* 0x0040A1FC: mov ecx, 0xa */
    { uint32_t _b = ecx * 4u; /* 0x0040A201: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    edi = POP32_VAL(esp); /* 0x0040A203: pop edi */
    esi = POP32_VAL(esp); /* 0x0040A204: pop esi */
    ebp = POP32_VAL(esp); /* 0x0040A205: pop ebp */
    MEM32(edx + 0x8) = 0; /* 0x0040A206: mov dword ptr [edx + 8], 0 */
    eax = 1; /* 0x0040A20D: mov eax, 1 */
    ebx = POP32_VAL(esp); /* 0x0040A212: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 20; { RECOMP_REGS_OUT(); return; } /* 0x0040A213: ret 0x10 */
    RECOMP_REGS_OUT();
}

void sub_0040A8D0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0040A8D0u);
    RECOMP_REGS_IN();

L_0040A8D0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x38u; /* 0x0040A8D0: sub esp, 0x38 */
    _flag_k = FK_CMP;
    eax = MEM32(0x70374C); /* 0x0040A8D3: mov eax, dword ptr [0x70374c] */
    MEM32(esp + 0x34) = eax; /* 0x0040A8D8: mov dword ptr [esp + 0x34], eax */
    eax = MEM32(esp + 0x3C); /* 0x0040A8DC: mov eax, dword ptr [esp + 0x3c] */
    ecx = MEM32(eax); /* 0x0040A8E0: mov ecx, dword ptr [eax] */
    edx = esp + 0x20; /* 0x0040A8E2: lea edx, [esp + 0x20] */
L_0040A8E6:
    SET_LO16(eax, MEM16(ecx)); /* 0x0040A8E6: mov ax, word ptr [ecx] */
    /* test LO8(eax), LO8(eax) */ /* 0x0040A8E9: test al, al */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_0040A8F7; /* 0x0040A8EB: je 0x40a8f7 */
L_0040A8ED:
    MEM8(edx) = (uint8_t)(LO8(eax)); /* 0x0040A8ED: mov byte ptr [edx], al */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 1; /* 0x0040A8EF: add edx, 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 2; /* 0x0040A8F2: add ecx, 2 */
    _flag_k = FK_ADD;
    RECOMP_BACKEDGE();
    goto L_0040A8E6; /* 0x0040A8F5: jmp 0x40a8e6 */
L_0040A8F7:
    MEM8(edx) = (uint8_t)(0); /* 0x0040A8F7: mov byte ptr [edx], 0 */
    /* cmp MEM8(esp + 0x20), 0 */ /* 0x0040A8FA: cmp byte ptr [esp + 0x20], 0 */
    _flag_a = (uint32_t)(MEM8(esp + 0x20)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    eax = esp + 0x20; /* 0x0040A8FF: lea eax, [esp + 0x20] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0040A915; /* 0x0040A903: je 0x40a915 */
L_0040A905:
    /* cmp MEM8(eax), 0x20u */ /* 0x0040A905: cmp byte ptr [eax], 0x20 */
    _flag_a = (uint32_t)(MEM8(eax)) << 24; _flag_b = (uint32_t)(0x20u) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_NE(_flag_a, _flag_b)) goto L_0040A90D; /* 0x0040A908: jne 0x40a90d */
L_0040A90A:
    MEM8(eax) = (uint8_t)(0x5Fu); /* 0x0040A90A: mov byte ptr [eax], 0x5f */
L_0040A90D:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 1; /* 0x0040A90D: add eax, 1 */
    _flag_k = FK_ADD;
    /* cmp MEM8(eax), 0 */ /* 0x0040A910: cmp byte ptr [eax], 0 */
    _flag_a = (uint32_t)(MEM8(eax)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_0040A905; /* 0x0040A913: jne 0x40a905 */
L_0040A915:
    ecx = MEM32(0x75E02C); /* 0x0040A915: mov ecx, dword ptr [0x75e02c] */
    eax = ecx; /* 0x0040A91B: mov eax, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 1; /* 0x0040A91D: add ecx, 1 */
    _flag_k = FK_ADD;
    MEM32(0x75E02C) = ecx; /* 0x0040A920: mov dword ptr [0x75e02c], ecx */
    ecx = MEM32(0x7181D4); /* 0x0040A926: mov ecx, dword ptr [0x7181d4] */
    /* cmp eax, ecx */ /* 0x0040A92C: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0040A935; /* 0x0040A92E: jne 0x40a935 */
L_0040A930:
    RECOMP_CALL(sub_0059AD70); /* 0x0040A930: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_0040A935:
    PUSH32(esp, ebx); /* 0x0040A935: push ebx */
    PUSH32(esp, ebp); /* 0x0040A936: push ebp */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0040A937: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp eax, ecx */ /* 0x0040A939: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, esi); /* 0x0040A93B: push esi */
    PUSH32(esp, edi); /* 0x0040A93C: push edi */
    MEM32(esp + 0x10) = ebx; /* 0x0040A93D: mov dword ptr [esp + 0x10], ebx */
    MEM32(esp + 0x14) = ebx; /* 0x0040A941: mov dword ptr [esp + 0x14], ebx */
    MEM32(esp + 0x18) = eax; /* 0x0040A945: mov dword ptr [esp + 0x18], eax */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0040A950; /* 0x0040A949: jne 0x40a950 */
L_0040A94B:
    RECOMP_CALL(sub_0059AD70); /* 0x0040A94B: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_0040A950:
    eax = esp + 0x30; /* 0x0040A950: lea eax, [esp + 0x30] */
    MEM32(esp + 0x1C) = ebx; /* 0x0040A954: mov dword ptr [esp + 0x1c], ebx */
    edx = eax + 0x1; /* 0x0040A958: lea edx, [eax + 1] */
    goto L_0040A960; /* 0x0040A95B: jmp 0x40a960 */
L_0040A960:
    SET_LO8(ecx, MEM8(eax)); /* 0x0040A960: mov cl, byte ptr [eax] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 1; /* 0x0040A962: add eax, 1 */
    _flag_k = FK_ADD;
    /* test LO8(ecx), LO8(ecx) */ /* 0x0040A965: test cl, cl */
    _flag_a = (uint32_t)(LO8(ecx)) << 24; _flag_b = (uint32_t)(LO8(ecx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    RECOMP_BACKEDGE();
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0040A960; /* 0x0040A967: jne 0x40a960 */
L_0040A969:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - edx; /* 0x0040A969: sub eax, edx */
    _flag_k = FK_CMP;
    ebp = esp + eax + 0x30; /* 0x0040A96B: lea ebp, [esp + eax + 0x30] */
    esi = ebp; /* 0x0040A96F: mov esi, ebp */
    ecx = esp + 0x30; /* 0x0040A971: lea ecx, [esp + 0x30] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esi = esi - ecx; /* 0x0040A975: sub esi, ecx */
    _flag_k = FK_CMP;
    edi = esi + 0x1; /* 0x0040A977: lea edi, [esi + 1] */
    /* cmp edi, 0xFFFFFFFFu */ /* 0x0040A97A: cmp edi, -1 */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_A(_flag_a, _flag_b)) goto L_0040AA12; /* 0x0040A97D: ja 0x40aa12 */
L_0040A983:
    /* cmp edi, ebx */ /* 0x0040A983: cmp edi, ebx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0040AA12; /* 0x0040A985: jbe 0x40aa12 */
L_0040A98B:
    PUSH32(esp, edi); /* 0x0040A98B: push edi */
    RECOMP_CALL(sub_004EEA60); /* 0x0040A98C: call 0x4eea60 */
    RECOMP_FLAGS_IN();
    ebx = eax; /* 0x0040A991: mov ebx, eax */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + ebx; /* 0x0040A993: add edi, ebx */
    _flag_k = FK_ADD;
    edx = esp + 0x34; /* 0x0040A995: lea edx, [esp + 0x34] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x0040A999: add esp, 4 */
    _flag_k = FK_ADD;
    /* cmp ebp, edx */ /* 0x0040A99C: cmp ebp, edx */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x10) = ebx; /* 0x0040A99E: mov dword ptr [esp + 0x10], ebx */
    MEM32(esp + 0x1C) = edi; /* 0x0040A9A2: mov dword ptr [esp + 0x1c], edi */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0040A9AA; /* 0x0040A9A6: jne 0x40a9aa */
L_0040A9A8:
    goto L_0040A9BB; /* 0x0040A9A8: jmp 0x40a9bb */
L_0040A9AA:
    PUSH32(esp, esi); /* 0x0040A9AA: push esi */
    eax = esp + 0x34; /* 0x0040A9AB: lea eax, [esp + 0x34] */
    PUSH32(esp, eax); /* 0x0040A9AF: push eax */
    PUSH32(esp, ebx); /* 0x0040A9B0: push ebx */
    RECOMP_CALL(sub_005C9EF0); /* 0x0040A9B1: call 0x5c9ef0 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x0040A9B6: add esp, 0xc */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + esi; /* 0x0040A9B9: add eax, esi */
    _flag_k = FK_ADD;
L_0040A9BB:
    ecx = esp + 0x20; /* 0x0040A9BB: lea ecx, [esp + 0x20] */
    PUSH32(esp, 0x50u); /* 0x0040A9BF: push 0x50 */
    PUSH32(esp, ecx); /* 0x0040A9C1: push ecx */
    edi = esp + 0x18; /* 0x0040A9C2: lea edi, [esp + 0x18] */
    MEM32(esp + 0x1C) = eax; /* 0x0040A9C6: mov dword ptr [esp + 0x1c], eax */
    MEM8(eax) = (uint8_t)(0); /* 0x0040A9CA: mov byte ptr [eax], 0 */
    RECOMP_CALL(sub_0040AC70); /* 0x0040A9CD: call 0x40ac70 */
    RECOMP_FLAGS_IN();
    edx = MEM32(esp + 0x58); /* 0x0040A9D2: mov edx, dword ptr [esp + 0x58] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x0040A9D6: add esp, 8 */
    _flag_k = FK_ADD;
    /* cmp eax, edx */ /* 0x0040A9D9: cmp eax, edx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0040A9E7; /* 0x0040A9DB: je 0x40a9e7 */
L_0040A9DD:
    ecx = MEM32(eax + 0x4); /* 0x0040A9DD: mov ecx, dword ptr [eax + 4] */
    eax = MEM32(eax); /* 0x0040A9E0: mov eax, dword ptr [eax] */
    RECOMP_CALL(sub_0040AEC0); /* 0x0040A9E2: call 0x40aec0 */
    RECOMP_FLAGS_IN();
L_0040A9E7:
    ecx = MEM32(esp + 0x20); /* 0x0040A9E7: mov ecx, dword ptr [esp + 0x20] */
    /* test ecx, ecx */ /* 0x0040A9EB: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0040A9F4; /* 0x0040A9ED: je 0x40a9f4 */
L_0040A9EF:
    RECOMP_CALL(sub_0059ADE0); /* 0x0040A9EF: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_0040A9F4:
    /* test ebx, ebx */ /* 0x0040A9F4: test ebx, ebx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ebx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0040A9FF; /* 0x0040A9F6: je 0x40a9ff */
L_0040A9F8:
    ecx = ebx; /* 0x0040A9F8: mov ecx, ebx */
    RECOMP_CALL(sub_0059ADE0); /* 0x0040A9FA: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_0040A9FF:
    ecx = MEM32(esp + 0x44); /* 0x0040A9FF: mov ecx, dword ptr [esp + 0x44] */
    edi = POP32_VAL(esp); /* 0x0040AA03: pop edi */
    esi = POP32_VAL(esp); /* 0x0040AA04: pop esi */
    ebp = POP32_VAL(esp); /* 0x0040AA05: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0040AA06: pop ebx */
    RECOMP_CALL(sub_005D181B); /* 0x0040AA07: call 0x5d181b */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x38u; /* 0x0040AA0C: add esp, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x0040AA0F: ret 8 */
L_0040AA12:
    PUSH32(esp, 0x006ED8FCu); /* 0x0040AA12: push 0x6ed8fc */
    RECOMP_CALL(sub_005CA245); /* 0x0040AA17: call 0x5ca245 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x0040AA1C: add esp, 4 */
    _flag_k = FK_ADD;
    RECOMP_CALL(sub_005CA22D); /* 0x0040AA1F: call 0x5ca22d */
    RECOMP_FLAGS_IN();
    /* int3 breakpoint */ { RECOMP_REGS_OUT(); return; } /* 0x0040AA24: int3  */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_0040B0B0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0040B0B0u);
    RECOMP_REGS_IN();

L_0040B0B0:
    goto L_010651E0; /* 0x0040B0B0: jmp 0x10651e0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010651E0: RECOMP_ITAIL(0x010651E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00418850(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00418850u);
    RECOMP_REGS_IN();

L_00418850:
    PUSH32(esp, ecx); /* 0x00418850: push ecx */
    PUSH32(esp, ebx); /* 0x00418851: push ebx */
    PUSH32(esp, edi); /* 0x00418852: push edi */
    edi = MEM32(esp + 0x10); /* 0x00418853: mov edi, dword ptr [esp + 0x10] */
    PUSH32(esp, edi); /* 0x00418857: push edi */
    ebx = eax; /* 0x00418858: mov ebx, eax */
    eax = MEM32(ecx); /* 0x0041885A: mov eax, dword ptr [ecx] */
    PUSH32(esp, edx); /* 0x0041885C: push edx */
    RECOMP_ICALL(MEM32(eax + 0x8)); /* 0x0041885D: call dword ptr [eax + 8] */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x00418860: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004188D2; /* 0x00418862: je 0x4188d2 */
L_00418864:
    eax = MEM32(edi); /* 0x00418864: mov eax, dword ptr [edi] */
    _flag_a = (uint32_t)(MEM32(eax + 0xC)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(eax + 0xC) = MEM32(eax + 0xC) + 1; /* 0x00418866: add dword ptr [eax + 0xc], 1 */
    _flag_k = FK_ADD;
    PUSH32(esp, ebp); /* 0x0041886A: push ebp */
    PUSH32(esp, esi); /* 0x0041886B: push esi */
    esi = MEM32(eax + 0x4); /* 0x0041886C: mov esi, dword ptr [eax + 4] */
    eax = MEM32(edi); /* 0x0041886F: mov eax, dword ptr [edi] */
    edi = MEM32(eax + 0x8); /* 0x00418871: mov edi, dword ptr [eax + 8] */
L_00418874:
    ebp = esi; /* 0x00418874: mov ebp, esi */
    MEM32(esp + 0x10) = ebp; /* 0x00418876: mov dword ptr [esp + 0x10], ebp */
    ebx = ebx; /* 0x0041887A: lea ebx, [ebx] */
L_00418880:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 1; /* 0x00418880: add esi, 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 1; /* 0x00418883: sub edi, 1 */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_EQ(_flag_a, _flag_b)) goto L_0041888D; /* 0x00418886: je 0x41888d */
L_00418888:
    /* cmp MEM8(esi), 0xDu */ /* 0x00418888: cmp byte ptr [esi], 0xd */
    _flag_a = (uint32_t)(MEM8(esi)) << 24; _flag_b = (uint32_t)(0xDu) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_00418880; /* 0x0041888B: jne 0x418880 */
L_0041888D:
    MEM8(esi) = (uint8_t)(0); /* 0x0041888D: mov byte ptr [esi], 0 */
    PUSH32(esp, ebp); /* 0x00418890: push ebp */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 2; /* 0x00418891: add esi, 2 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 2; /* 0x00418894: sub edi, 2 */
    _flag_k = FK_CMP;
    RECOMP_CALL(sub_005CC076); /* 0x00418897: call 0x5cc076 */
    RECOMP_FLAGS_IN();
    eax = MEM32(ebx + 0x4); /* 0x0041889C: mov eax, dword ptr [ebx + 4] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x0041889F: add esp, 4 */
    _flag_k = FK_ADD;
    /* cmp eax, MEM32(ebx + 0xC) */ /* 0x004188A2: cmp eax, dword ptr [ebx + 0xc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebx + 0xC));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004188B3; /* 0x004188A5: je 0x4188b3 */
L_004188A7:
    /* test eax, eax */ /* 0x004188A7: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004188AD; /* 0x004188A9: je 0x4188ad */
L_004188AB:
    MEM32(eax) = ebp; /* 0x004188AB: mov dword ptr [eax], ebp */
L_004188AD:
    _flag_a = (uint32_t)(MEM32(ebx + 0x4)); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ebx + 0x4) = MEM32(ebx + 0x4) + 4; /* 0x004188AD: add dword ptr [ebx + 4], 4 */
    _flag_k = FK_ADD;
    goto L_004188C2; /* 0x004188B1: jmp 0x4188c2 */
L_004188B3:
    PUSH32(esp, 1); /* 0x004188B3: push 1 */
    PUSH32(esp, 1); /* 0x004188B5: push 1 */
    ecx = esp + 0x18; /* 0x004188B7: lea ecx, [esp + 0x18] */
    PUSH32(esp, ecx); /* 0x004188BB: push ecx */
    PUSH32(esp, eax); /* 0x004188BC: push eax */
    RECOMP_CALL(sub_00596120); /* 0x004188BD: call 0x596120 */
    RECOMP_FLAGS_IN();
L_004188C2:
    /* test edi, edi */ /* 0x004188C2: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_BACKEDGE();
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00418874; /* 0x004188C4: jne 0x418874 */
L_004188C6:
    edx = MEM32(esp + 0x18); /* 0x004188C6: mov edx, dword ptr [esp + 0x18] */
    eax = MEM32(edx); /* 0x004188CA: mov eax, dword ptr [edx] */
    _flag_a = (uint32_t)(MEM32(eax + 0xC)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(eax + 0xC) = MEM32(eax + 0xC) + 0xFFFFFFFFu; /* 0x004188CC: add dword ptr [eax + 0xc], -1 */
    _flag_k = FK_ADD;
    esi = POP32_VAL(esp); /* 0x004188D0: pop esi */
    ebp = POP32_VAL(esp); /* 0x004188D1: pop ebp */
L_004188D2:
    edi = POP32_VAL(esp); /* 0x004188D2: pop edi */
    ebx = POP32_VAL(esp); /* 0x004188D3: pop ebx */
    ecx = POP32_VAL(esp); /* 0x004188D4: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004188D5: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004189C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004189C0u);
    RECOMP_REGS_IN();

L_004189C0:
    goto L_01068B00; /* 0x004189C0: jmp 0x1068b00 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01068B00: RECOMP_ITAIL(0x01068B00u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00419156(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00419156u);
    RECOMP_REGS_IN();

L_00419156:
    eax = MEM32(0x70374C); /* 0x00419156: mov eax, dword ptr [0x70374c] */
    edx = MEM32(esp + 0x1A4); /* 0x0041915B: mov edx, dword ptr [esp + 0x1a4] */
    PUSH32(esp, ebx); /* 0x00419162: push ebx */
    PUSH32(esp, ebp); /* 0x00419163: push ebp */
    PUSH32(esp, esi); /* 0x00419164: push esi */
    esi = MEM32(esp + 0x1B4); /* 0x00419165: mov esi, dword ptr [esp + 0x1b4] */
    MEM32(esp + 0x1A8) = eax; /* 0x0041916C: mov dword ptr [esp + 0x1a8], eax */
    ecx = esi; /* 0x00419173: mov ecx, esi */
    eax = edi; /* 0x00419175: mov eax, edi */
    RECOMP_CALL(sub_0041A7C0); /* 0x00419177: call 0x41a7c0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esp + 0x20); /* 0x0041917C: mov eax, dword ptr [esp + 0x20] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x00419180: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xC8) = ebx; /* 0x00419182: mov dword ptr [edi + 0xc8], ebx */
    MEM32(edi + 0xC4) = eax; /* 0x00419188: mov dword ptr [edi + 0xc4], eax */
    MEM32(edi + 0xB8) = ebx; /* 0x0041918E: mov dword ptr [edi + 0xb8], ebx */
    MEM32(edi + 0xBC) = ebx; /* 0x00419194: mov dword ptr [edi + 0xbc], ebx */
    MEM32(edi + 0xC0) = ebx; /* 0x0041919A: mov dword ptr [edi + 0xc0], ebx */
    eax = MEM32(edi + 0x8); /* 0x004191A0: mov eax, dword ptr [edi + 8] */
    MEM32(edi + 0xB0) = ebx; /* 0x004191A3: mov dword ptr [edi + 0xb0], ebx */
    MEM32(edi + 0xB4) = ebx; /* 0x004191A9: mov dword ptr [edi + 0xb4], ebx */
    MEM32(edi) = 0x006EDD94u; /* 0x004191AF: mov dword ptr [edi], 0x6edd94 */
    MEM32(edi + 0xCC) = ebx; /* 0x004191B5: mov dword ptr [edi + 0xcc], ebx */
    ebp = 1; /* 0x004191BB: mov ebp, 1 */
    MEM32(edi + 0xD8) = ebp; /* 0x004191C0: mov dword ptr [edi + 0xd8], ebp */
    MEM32(edi + 0xE0) = 0x3F99999Au; /* 0x004191C6: mov dword ptr [edi + 0xe0], 0x3f99999a */
    MEM32(edi + 0xE8) = 0x40800000u; /* 0x004191D0: mov dword ptr [edi + 0xe8], 0x40800000 */
    MEM32(edi + 0xEC) = 0x399D4952u; /* 0x004191DA: mov dword ptr [edi + 0xec], 0x399d4952 */
    MEM32(edi + 0xE4) = ebx; /* 0x004191E4: mov dword ptr [edi + 0xe4], ebx */
    MEM32(edi + 0x58) = ebx; /* 0x004191EA: mov dword ptr [edi + 0x58], ebx */
    MEM32(edi + 0xD0) = ebx; /* 0x004191ED: mov dword ptr [edi + 0xd0], ebx */
    ecx = MEM32(eax + 0x80); /* 0x004191F3: mov ecx, dword ptr [eax + 0x80] */
    MEM32(edi + 0xD4) = ecx; /* 0x004191F9: mov dword ptr [edi + 0xd4], ecx */
    MEM32(edi + 0xF4) = ebx; /* 0x004191FF: mov dword ptr [edi + 0xf4], ebx */
    MEM32(edi + 0xF0) = ebx; /* 0x00419205: mov dword ptr [edi + 0xf0], ebx */
    MEM32(edi + 0xDC) = ebx; /* 0x0041920B: mov dword ptr [edi + 0xdc], ebx */
    MEM32(edi + 0x48) = 0xBF800000u; /* 0x00419211: mov dword ptr [edi + 0x48], 0xbf800000 */
    _flag_a = (uint32_t)(MEM32(eax + 0xC0)); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(eax + 0xC0) = MEM32(eax + 0xC0) & 0xFFFFFFEFu; /* 0x00419218: and dword ptr [eax + 0xc0], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(esi + 0x7C); /* 0x0041921F: mov ecx, dword ptr [esi + 0x7c] */
    /* cmp ecx, ebx */ /* 0x00419222: cmp ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = esi + 0x4; /* 0x00419224: lea eax, [esi + 4] */
    MEM32(esp + 0x24) = eax; /* 0x00419227: mov dword ptr [esp + 0x24], eax */
    if (CMP_NE(_flag_a, _flag_b)) goto L_00419232; /* 0x0041922B: jne 0x419232 */
L_0041922D:
    ecx = 0x006ED8E8u; /* 0x0041922D: mov ecx, 0x6ed8e8 */
L_00419232:
    edx = esp + 0x28; /* 0x00419232: lea edx, [esp + 0x28] */
L_00419236:
    SET_LO8(eax, MEM8(ecx)); /* 0x00419236: mov al, byte ptr [ecx] */
    MEM8(edx) = (uint8_t)(LO8(eax)); /* 0x00419238: mov byte ptr [edx], al */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + ebp; /* 0x0041923A: add ecx, ebp */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + ebp; /* 0x0041923C: add edx, ebp */
    _flag_k = FK_ADD;
    /* cmp LO8(eax), LO8(ebx) */ /* 0x0041923E: cmp al, bl */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(LO8(ebx)) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_00419236; /* 0x00419240: jne 0x419236 */
L_00419242:
    edx = esp + 0x28; /* 0x00419242: lea edx, [esp + 0x28] */
    PUSH32(esp, 0x006EDE14u); /* 0x00419246: push 0x6ede14 */
    PUSH32(esp, edx); /* 0x0041924B: push edx */
    RECOMP_CALL(sub_005CBE06); /* 0x0041924C: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x00419251: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x00419254: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00419267; /* 0x00419256: jne 0x419267 */
L_00419258:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | 7)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | 7));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | 7; /* 0x00419258: or dword ptr [edi + 0x5c], 7 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xF4) = ebp; /* 0x0041925C: mov dword ptr [edi + 0xf4], ebp */
    goto L_0041937D; /* 0x00419262: jmp 0x41937d */
L_00419267:
    eax = esp + 0x28; /* 0x00419267: lea eax, [esp + 0x28] */
    PUSH32(esp, 0x006EDE0Cu); /* 0x0041926B: push 0x6ede0c */
    PUSH32(esp, eax); /* 0x00419270: push eax */
    RECOMP_CALL(sub_005CBE06); /* 0x00419271: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x00419276: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x00419279: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0041929A; /* 0x0041927B: jne 0x41929a */
L_0041927D:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | 7)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | 7));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | 7; /* 0x0041927D: or dword ptr [edi + 0x5c], 7 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xEC) = 0x3951B717u; /* 0x00419281: mov dword ptr [edi + 0xec], 0x3951b717 */
    MEM32(edi + 0xF4) = 2; /* 0x0041928B: mov dword ptr [edi + 0xf4], 2 */
    goto L_0041937D; /* 0x00419295: jmp 0x41937d */
L_0041929A:
    ecx = esp + 0x28; /* 0x0041929A: lea ecx, [esp + 0x28] */
    PUSH32(esp, 0x006EDE04u); /* 0x0041929E: push 0x6ede04 */
    PUSH32(esp, ecx); /* 0x004192A3: push ecx */
    RECOMP_CALL(sub_005CBE06); /* 0x004192A4: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004192A9: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004192AC: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004192C2; /* 0x004192AE: jne 0x4192c2 */
L_004192B0:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | ebp)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | ebp));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | ebp; /* 0x004192B0: or dword ptr [edi + 0x5c], ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xF4) = 4; /* 0x004192B3: mov dword ptr [edi + 0xf4], 4 */
    goto L_0041937D; /* 0x004192BD: jmp 0x41937d */
L_004192C2:
    edx = esp + 0x28; /* 0x004192C2: lea edx, [esp + 0x28] */
    PUSH32(esp, 0x006EDDFCu); /* 0x004192C6: push 0x6eddfc */
    PUSH32(esp, edx); /* 0x004192CB: push edx */
    RECOMP_CALL(sub_005CBE06); /* 0x004192CC: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004192D1: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004192D4: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004192F4; /* 0x004192D6: jne 0x4192f4 */
L_004192D8:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | ebp)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | ebp));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | ebp; /* 0x004192D8: or dword ptr [edi + 0x5c], ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xE0) = 0x3F000000u; /* 0x004192DB: mov dword ptr [edi + 0xe0], 0x3f000000 */
    MEM32(edi + 0xF4) = 8; /* 0x004192E5: mov dword ptr [edi + 0xf4], 8 */
    goto L_0041937D; /* 0x004192EF: jmp 0x41937d */
L_004192F4:
    PUSH32(esp, 6); /* 0x004192F4: push 6 */
    eax = esp + 0x2C; /* 0x004192F6: lea eax, [esp + 0x2c] */
    PUSH32(esp, 0x006EDDF0u); /* 0x004192FA: push 0x6eddf0 */
    PUSH32(esp, eax); /* 0x004192FF: push eax */
    RECOMP_CALL(sub_005D81F2); /* 0x00419300: call 0x5d81f2 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x00419305: add esp, 0xc */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x00419308: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0041931C; /* 0x0041930A: jne 0x41931c */
L_0041930C:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | 5)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | 5));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | 5; /* 0x0041930C: or dword ptr [edi + 0x5c], 5 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xF4) = 0x10u; /* 0x00419310: mov dword ptr [edi + 0xf4], 0x10 */
    goto L_0041937D; /* 0x0041931A: jmp 0x41937d */
L_0041931C:
    PUSH32(esp, 6); /* 0x0041931C: push 6 */
    ecx = esp + 0x2C; /* 0x0041931E: lea ecx, [esp + 0x2c] */
    PUSH32(esp, 0x006EDDE4u); /* 0x00419322: push 0x6edde4 */
    PUSH32(esp, ecx); /* 0x00419327: push ecx */
    RECOMP_CALL(sub_005D81F2); /* 0x00419328: call 0x5d81f2 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x0041932D: add esp, 0xc */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x00419330: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00419344; /* 0x00419332: jne 0x419344 */
L_00419334:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | 5)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | 5));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | 5; /* 0x00419334: or dword ptr [edi + 0x5c], 5 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xF4) = 0x20u; /* 0x00419338: mov dword ptr [edi + 0xf4], 0x20 */
    goto L_0041937D; /* 0x00419342: jmp 0x41937d */
L_00419344:
    PUSH32(esp, 7); /* 0x00419344: push 7 */
    edx = esp + 0x2C; /* 0x00419346: lea edx, [esp + 0x2c] */
    PUSH32(esp, 0x006EDDDCu); /* 0x0041934A: push 0x6edddc */
    PUSH32(esp, edx); /* 0x0041934F: push edx */
    RECOMP_CALL(sub_005D81F2); /* 0x00419350: call 0x5d81f2 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x00419355: add esp, 0xc */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x00419358: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0041937D; /* 0x0041935A: jne 0x41937d */
L_0041935C:
    _flag_a = (uint32_t)((MEM32(edi + 0x5C) | 3)); _flag_b = (uint32_t)((MEM32(edi + 0x5C) | 3));
    MEM32(edi + 0x5C) = MEM32(edi + 0x5C) | 3; /* 0x0041935C: or dword ptr [edi + 0x5c], 3 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(edi + 0xE0) = 0x3F000000u; /* 0x00419360: mov dword ptr [edi + 0xe0], 0x3f000000 */
    eax = MEM32(0x6EDDDC); /* 0x0041936A: mov eax, dword ptr [0x6edddc] */
    ecx = MEM32(0x6EDDE0); /* 0x0041936F: mov ecx, dword ptr [0x6edde0] */
    MEM32(esp + 0x28) = eax; /* 0x00419375: mov dword ptr [esp + 0x28], eax */
    MEM32(esp + 0x2C) = ecx; /* 0x00419379: mov dword ptr [esp + 0x2c], ecx */
L_0041937D:
    /* cmp MEM32(edi + 0x5C), ebx */ /* 0x0041937D: cmp dword ptr [edi + 0x5c], ebx */
    _flag_a = (uint32_t)(MEM32(edi + 0x5C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0041963B; /* 0x00419380: je 0x41963b */
L_00419386:
    edx = MEM32(0x75DC74); /* 0x00419386: mov edx, dword ptr [0x75dc74] */
    eax = MEM32(edx + 0x1C); /* 0x0041938C: mov eax, dword ptr [edx + 0x1c] */
    ecx = MEM32(eax + 0x8); /* 0x0041938F: mov ecx, dword ptr [eax + 8] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x00419392: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp ecx, ebx */ /* 0x00419394: cmp ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x14) = ebx; /* 0x00419396: mov dword ptr [esp + 0x14], ebx */
    MEM32(esp + 0x10) = ecx; /* 0x0041939A: mov dword ptr [esp + 0x10], ecx */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004193B1; /* 0x0041939E: je 0x4193b1 */
L_004193A0:
    eax = ecx; /* 0x004193A0: mov eax, ecx */
    ecx = MEM32(eax + 0x4); /* 0x004193A2: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x004193A5: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + 1; /* 0x004193A8: add dword ptr [edx + eax + 8], 1 */
    _flag_k = FK_ADD;
    eax = edx + eax + 0x4; /* 0x004193AD: lea eax, [edx + eax + 4] */
L_004193B1:
    eax = esp + 0x28; /* 0x004193B1: lea eax, [esp + 0x28] */
    PUSH32(esp, eax); /* 0x004193B5: push eax */
    PUSH32(esp, 0x006EDDCCu); /* 0x004193B6: push 0x6eddcc */
    edx = esp + 0x130; /* 0x004193BB: lea edx, [esp + 0x130] */
    RECOMP_CALL(sub_0059C000); /* 0x004193C2: call 0x59c000 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esp + 0x18); /* 0x004193C7: mov ecx, dword ptr [esp + 0x18] */
    edx = MEM32(ecx); /* 0x004193CB: mov edx, dword ptr [ecx] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004193CD: add esp, 8 */
    _flag_k = FK_ADD;
    eax = esp + 0xC; /* 0x004193D0: lea eax, [esp + 0xc] */
    PUSH32(esp, eax); /* 0x004193D4: push eax */
    PUSH32(esp, ebx); /* 0x004193D5: push ebx */
    eax = esp + 0x130; /* 0x004193D6: lea eax, [esp + 0x130] */
    PUSH32(esp, eax); /* 0x004193DD: push eax */
    RECOMP_ICALL(MEM32(edx)); /* 0x004193DE: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004193E0: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00419484; /* 0x004193E2: je 0x419484 */
L_004193E8:
    RECOMP_CALL(sub_0059AF90); /* 0x004193E8: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), ebx */ /* 0x004193ED: cmp dword ptr [0x75e73c], ebx */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x004193F3: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0041940B; /* 0x004193F5: je 0x41940b */
L_004193F7:
    ecx = MEM32(0x79D2B8); /* 0x004193F7: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x004193FD: push ecx */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x004193FE: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    ebp = 1; /* 0x00419404: mov ebp, 1 */
    goto L_0041940D; /* 0x00419409: jmp 0x41940d */
L_0041940B:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0041940B: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_0041940D:
    ecx = MEM32(esi); /* 0x0041940D: mov ecx, dword ptr [esi] */
    edx = MEM32(ecx); /* 0x0041940F: mov edx, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x00419411: push 8 */
    PUSH32(esp, 0x2Cu); /* 0x00419413: push 0x2c */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x00419415: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x00419418: mov esi, eax */
    /* cmp esi, ebx */ /* 0x0041941A: cmp esi, ebx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00419423; /* 0x0041941C: jne 0x419423 */
L_0041941E:
    RECOMP_CALL(sub_0059AD70); /* 0x0041941E: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_00419423:
    /* cmp ebp, ebx */ /* 0x00419423: cmp ebp, ebx */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00419433; /* 0x00419425: je 0x419433 */
L_00419427:
    eax = MEM32(0x79D2B8); /* 0x00419427: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x0041942C: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x0041942D: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_00419433:
    /* cmp esi, ebx */ /* 0x00419433: cmp esi, ebx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00419446; /* 0x00419435: je 0x419446 */
L_00419437:
    ebx = MEM32(esp + 0xC); /* 0x00419437: mov ebx, dword ptr [esp + 0xc] */
    RECOMP_CALL(sub_00535260); /* 0x0041943B: call 0x535260 */
    RECOMP_FLAGS_IN();
    ebp = eax; /* 0x00419440: mov ebp, eax */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x00419442: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_00419448; /* 0x00419444: jmp 0x419448 */
L_00419446:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x00419446: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_00419448:
    eax = MEM32(esp + 0xC); /* 0x00419448: mov eax, dword ptr [esp + 0xc] */
    ecx = MEM32(eax + 0x4); /* 0x0041944C: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x0041944F: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + 0xFFFFFFFFu; /* 0x00419452: add dword ptr [edx + eax + 8], -1 */
    _flag_k = FK_ADD;
    ecx = edx + eax + 0x4; /* 0x00419457: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x0041945B: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x0041945E: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0041946C; /* 0x00419463: je 0x41946c */
L_00419465:
    /* test eax, 0x40000000u */ /* 0x00419465: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0041947D; /* 0x0041946A: je 0x41947d */
L_0041946C:
    /* test eax, eax */ /* 0x0041946C: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00419477; /* 0x0041946E: jns 0x419477 */
L_00419470:
    eax = MEM32(ecx); /* 0x00419470: mov eax, dword ptr [ecx] */
    PUSH32(esp, ebx); /* 0x00419472: push ebx */
    RECOMP_ICALL(MEM32(eax)); /* 0x00419473: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_0041947D; /* 0x00419475: jmp 0x41947d */
L_00419477:
    edx = MEM32(ecx); /* 0x00419477: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00419479: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x0041947B: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_0041947D:
    esi = MEM32(esp + 0x1B4); /* 0x0041947D: mov esi, dword ptr [esp + 0x1b4] */
L_00419484:
    eax = esp + 0x28; /* 0x00419484: lea eax, [esp + 0x28] */
    PUSH32(esp, eax); /* 0x00419488: push eax */
    PUSH32(esp, 0x006EDDBCu); /* 0x00419489: push 0x6eddbc */
    edx = esp + 0x130; /* 0x0041948E: lea edx, [esp + 0x130] */
    RECOMP_CALL(sub_0059C000); /* 0x00419495: call 0x59c000 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esp + 0x18); /* 0x0041949A: mov ecx, dword ptr [esp + 0x18] */
    edx = MEM32(ecx); /* 0x0041949E: mov edx, dword ptr [ecx] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004194A0: add esp, 8 */
    _flag_k = FK_ADD;
    eax = esp + 0xC; /* 0x004194A3: lea eax, [esp + 0xc] */
    PUSH32(esp, eax); /* 0x004194A7: push eax */
    PUSH32(esp, ebx); /* 0x004194A8: push ebx */
    eax = esp + 0x130; /* 0x004194A9: lea eax, [esp + 0x130] */
    PUSH32(esp, eax); /* 0x004194B0: push eax */
    RECOMP_ICALL(MEM32(edx)); /* 0x004194B1: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004194B3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00419562; /* 0x004194B5: je 0x419562 */
L_004194BB:
    RECOMP_CALL(sub_0059AF90); /* 0x004194BB: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), ebx */ /* 0x004194C0: cmp dword ptr [0x75e73c], ebx */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x004194C6: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004194E1; /* 0x004194C8: je 0x4194e1 */
L_004194CA:
    ecx = MEM32(0x79D2B8); /* 0x004194CA: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x004194D0: push ecx */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x004194D1: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x18) = 1; /* 0x004194D7: mov dword ptr [esp + 0x18], 1 */
    goto L_004194E5; /* 0x004194DF: jmp 0x4194e5 */
L_004194E1:
    MEM32(esp + 0x18) = ebx; /* 0x004194E1: mov dword ptr [esp + 0x18], ebx */
L_004194E5:
    ecx = MEM32(esi); /* 0x004194E5: mov ecx, dword ptr [esi] */
    edx = MEM32(ecx); /* 0x004194E7: mov edx, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x004194E9: push 8 */
    PUSH32(esp, 0x2Cu); /* 0x004194EB: push 0x2c */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x004194ED: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x004194F0: mov esi, eax */
    /* cmp esi, ebx */ /* 0x004194F2: cmp esi, ebx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004194FB; /* 0x004194F4: jne 0x4194fb */
L_004194F6:
    RECOMP_CALL(sub_0059AD70); /* 0x004194F6: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_004194FB:
    /* cmp MEM32(esp + 0x18), ebx */ /* 0x004194FB: cmp dword ptr [esp + 0x18], ebx */
    _flag_a = (uint32_t)(MEM32(esp + 0x18)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0041950D; /* 0x004194FF: je 0x41950d */
L_00419501:
    eax = MEM32(0x79D2B8); /* 0x00419501: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x00419506: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x00419507: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_0041950D:
    /* cmp esi, ebx */ /* 0x0041950D: cmp esi, ebx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00419522; /* 0x0041950F: je 0x419522 */
L_00419511:
    ebx = MEM32(esp + 0xC); /* 0x00419511: mov ebx, dword ptr [esp + 0xc] */
    RECOMP_CALL(sub_00535260); /* 0x00419515: call 0x535260 */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x14) = eax; /* 0x0041951A: mov dword ptr [esp + 0x14], eax */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0041951E: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_00419526; /* 0x00419520: jmp 0x419526 */
L_00419522:
    MEM32(esp + 0x14) = ebx; /* 0x00419522: mov dword ptr [esp + 0x14], ebx */
L_00419526:
    eax = MEM32(esp + 0xC); /* 0x00419526: mov eax, dword ptr [esp + 0xc] */
    ecx = MEM32(eax + 0x4); /* 0x0041952A: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x0041952D: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + 0xFFFFFFFFu; /* 0x00419530: add dword ptr [edx + eax + 8], -1 */
    _flag_k = FK_ADD;
    ecx = edx + eax + 0x4; /* 0x00419535: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x00419539: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x0041953C: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0041954A; /* 0x00419541: je 0x41954a */
L_00419543:
    /* test eax, 0x40000000u */ /* 0x00419543: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0041955B; /* 0x00419548: je 0x41955b */
L_0041954A:
    /* test eax, eax */ /* 0x0041954A: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00419555; /* 0x0041954C: jns 0x419555 */
L_0041954E:
    eax = MEM32(ecx); /* 0x0041954E: mov eax, dword ptr [ecx] */
    PUSH32(esp, ebx); /* 0x00419550: push ebx */
    RECOMP_ICALL(MEM32(eax)); /* 0x00419551: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_0041955B; /* 0x00419553: jmp 0x41955b */
L_00419555:
    edx = MEM32(ecx); /* 0x00419555: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00419557: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00419559: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_0041955B:
    esi = MEM32(esp + 0x1B4); /* 0x0041955B: mov esi, dword ptr [esp + 0x1b4] */
L_00419562:
    eax = MEM32(esp + 0x10); /* 0x00419562: mov eax, dword ptr [esp + 0x10] */
    ecx = MEM32(eax + 0x4); /* 0x00419566: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x00419569: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + 0xFFFFFFFFu; /* 0x0041956C: add dword ptr [edx + eax + 8], -1 */
    _flag_k = FK_ADD;
    ecx = edx + eax + 0x4; /* 0x00419571: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x00419575: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00419578: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00419586; /* 0x0041957D: je 0x419586 */
L_0041957F:
    /* test eax, 0x40000000u */ /* 0x0041957F: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00419597; /* 0x00419584: je 0x419597 */
L_00419586:
    /* test eax, eax */ /* 0x00419586: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00419591; /* 0x00419588: jns 0x419591 */
L_0041958A:
    eax = MEM32(ecx); /* 0x0041958A: mov eax, dword ptr [ecx] */
    PUSH32(esp, ebx); /* 0x0041958C: push ebx */
    RECOMP_ICALL(MEM32(eax)); /* 0x0041958D: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00419597; /* 0x0041958F: jmp 0x419597 */
L_00419591:
    edx = MEM32(ecx); /* 0x00419591: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00419593: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00419595: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    RECOMP_ITAIL(0x00419597u); { RECOMP_REGS_OUT(); return; } /* falls through */
    L_00419597: RECOMP_ITAIL(0x00419597u); { RECOMP_REGS_OUT(); return; }
    L_0041963B: RECOMP_ITAIL(0x0041963Bu); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0041BE00(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041BE00u);
    RECOMP_REGS_IN();

L_0041BE00:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x28u; /* 0x0041BE00: sub esp, 0x28 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x0041BE03: push ebx */
    PUSH32(esp, 0); /* 0x0041BE04: push 0 */
    ecx = esi; /* 0x0041BE06: mov ecx, esi */
    edx = esp + 0x20; /* 0x0041BE08: lea edx, [esp + 0x20] */
    eax = edi; /* 0x0041BE0C: mov eax, edi */
    MEM32(esp + 0x8) = 0; /* 0x0041BE0E: mov dword ptr [esp + 8], 0 */
    MEM32(esp + 0xC) = 0; /* 0x0041BE16: mov dword ptr [esp + 0xc], 0 */
    RECOMP_CALL(sub_0041BFB0); /* 0x0041BE1E: call 0x41bfb0 */
    RECOMP_FLAGS_IN();
    ebx = 0xAu; /* 0x0041BE23: mov ebx, 0xa */
    goto L_0041BE30; /* 0x0041BE28: jmp 0x41be30 */
L_0041BE30:
    fp_push(*(float*)&MEM32(esp + 0x4)); /* 0x0041BE30: fld dword ptr [esp + 4] */
    ecx = esi; /* 0x0041BE34: mov ecx, esi */
    _ST(0) += (double)*(float*)ADDR(0x6FE870); /* 0x0041BE36: fadd dword ptr [0x6fe870] */
    edx = esp + 0xC; /* 0x0041BE3C: lea edx, [esp + 0xc] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x4) = _v; } /* 0x0041BE40: fstp dword ptr [esp + 4] */
    eax = MEM32(esp + 0x4); /* 0x0041BE44: mov eax, dword ptr [esp + 4] */
    PUSH32(esp, eax); /* 0x0041BE48: push eax */
    eax = edi; /* 0x0041BE49: mov eax, edi */
    RECOMP_CALL(sub_0041BFB0); /* 0x0041BE4B: call 0x41bfb0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0041BE50: fld dword ptr [esp + 0xc] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x1C); /* 0x0041BE54: fsub dword ptr [esp + 0x1c] */
    PUSH32(esp, ecx); /* 0x0041BE58: push ecx */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0041BE59: fld dword ptr [esp + 0x14] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x24); /* 0x0041BE5D: fsub dword ptr [esp + 0x24] */
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0041BE61: fld dword ptr [esp + 0x18] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x28); /* 0x0041BE65: fsub dword ptr [esp + 0x28] */
    { double _v = _ST(0); int64_t _s = _STI(0); fp_push(_v); _STI(0) = _s; } /* 0x0041BE69: fld st(0) */
    _ST(0) *= _ST(1); /* 0x0041BE6B: fmul st(1) */
    { double _v = _ST(2); int64_t _s = _STI(2); fp_push(_v); _STI(0) = _s; } /* 0x0041BE6D: fld st(2) */
    _ST(0) *= _ST(3); /* 0x0041BE6F: fmul st(3) */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0041BE71: faddp st(1) */
    { double _v = _ST(3); int64_t _s = _STI(3); fp_push(_v); _STI(0) = _s; } /* 0x0041BE73: fld st(3) */
    _ST(0) *= _ST(4); /* 0x0041BE75: fmul st(4) */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0041BE77: faddp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp) = _v; } /* 0x0041BE79: fstp dword ptr [esp] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0041BE7C: fstp st(0) */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0041BE7E: fstp st(0) */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0041BE80: fstp st(0) */
    RECOMP_CALL(sub_00407C80); /* 0x0041BE82: call 0x407c80 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebx = ebx - 1; /* 0x0041BE87: sub ebx, 1 */
    _flag_k = FK_CMP;
    _ST(0) += (double)*(float*)ADDR(esp + 0x8); /* 0x0041BE8A: fadd dword ptr [esp + 8] */
    ecx = MEM32(esp + 0xC); /* 0x0041BE8E: mov ecx, dword ptr [esp + 0xc] */
    edx = MEM32(esp + 0x10); /* 0x0041BE92: mov edx, dword ptr [esp + 0x10] */
    eax = MEM32(esp + 0x14); /* 0x0041BE96: mov eax, dword ptr [esp + 0x14] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x8) = _v; } /* 0x0041BE9A: fstp dword ptr [esp + 8] */
    MEM32(esp + 0x1C) = ecx; /* 0x0041BE9E: mov dword ptr [esp + 0x1c], ecx */
    MEM32(esp + 0x20) = edx; /* 0x0041BEA2: mov dword ptr [esp + 0x20], edx */
    MEM32(esp + 0x24) = eax; /* 0x0041BEA6: mov dword ptr [esp + 0x24], eax */
    RECOMP_BACKEDGE();
    if (/* sub result */ CMP_NE(_flag_a, _flag_b)) goto L_0041BE30; /* 0x0041BEAA: jne 0x41be30 */
L_0041BEAC:
    PUSH32(esp, 0x3F800000u); /* 0x0041BEAC: push 0x3f800000 */
    ecx = esi; /* 0x0041BEB1: mov ecx, esi */
    edx = esp + 0x10; /* 0x0041BEB3: lea edx, [esp + 0x10] */
    eax = edi; /* 0x0041BEB7: mov eax, edi */
    RECOMP_CALL(sub_0041BFB0); /* 0x0041BEB9: call 0x41bfb0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0041BEBE: fld dword ptr [esp + 0xc] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x1C); /* 0x0041BEC2: fsub dword ptr [esp + 0x1c] */
    PUSH32(esp, ecx); /* 0x0041BEC6: push ecx */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0041BEC7: fld dword ptr [esp + 0x14] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x24); /* 0x0041BECB: fsub dword ptr [esp + 0x24] */
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0041BECF: fld dword ptr [esp + 0x18] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x28); /* 0x0041BED3: fsub dword ptr [esp + 0x28] */
    { double _v = _ST(0); int64_t _s = _STI(0); fp_push(_v); _STI(0) = _s; } /* 0x0041BED7: fld st(0) */
    _ST(0) *= _ST(1); /* 0x0041BED9: fmul st(1) */
    { double _v = _ST(2); int64_t _s = _STI(2); fp_push(_v); _STI(0) = _s; } /* 0x0041BEDB: fld st(2) */
    _ST(0) *= _ST(3); /* 0x0041BEDD: fmul st(3) */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0041BEDF: faddp st(1) */
    { double _v = _ST(3); int64_t _s = _STI(3); fp_push(_v); _STI(0) = _s; } /* 0x0041BEE1: fld st(3) */
    _ST(0) *= _ST(4); /* 0x0041BEE3: fmul st(4) */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0041BEE5: faddp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp) = _v; } /* 0x0041BEE7: fstp dword ptr [esp] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0041BEEA: fstp st(0) */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0041BEEC: fstp st(0) */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0041BEEE: fstp st(0) */
    RECOMP_CALL(sub_00407C80); /* 0x0041BEF0: call 0x407c80 */
    RECOMP_FLAGS_IN();
    _ST(0) += (double)*(float*)ADDR(esp + 0x8); /* 0x0041BEF5: fadd dword ptr [esp + 8] */
    edx = MEM32(edi); /* 0x0041BEF9: mov edx, dword ptr [edi] */
    ecx = esi + esi * 4; /* 0x0041BEFB: lea ecx, [esi + esi*4] */
    ebx = POP32_VAL(esp); /* 0x0041BEFE: pop ebx */
    { float _v = (float)fp_pop(); *(float*)ADDR(edx + ecx * 4 + 0x38) = _v; } /* 0x0041BEFF: fstp dword ptr [edx + ecx*4 + 0x38] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x28u; /* 0x0041BF03: add esp, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0041BF06: ret  */
    RECOMP_REGS_OUT();
}

void sub_0041CFC0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041CFC0u);
    RECOMP_REGS_IN();

L_0041CFC0:
    goto L_01057650; /* 0x0041CFC0: jmp 0x1057650 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01057650: RECOMP_ITAIL(0x01057650u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0041D0A0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D0A0u);
    RECOMP_REGS_IN();

L_0041D0A0:
    goto L_0106AE10; /* 0x0041D0A0: jmp 0x106ae10 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0106AE10: RECOMP_ITAIL(0x0106AE10u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0041D0E0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D0E0u);
    RECOMP_REGS_IN();

L_0041D0E0:
    goto L_01059D50; /* 0x0041D0E0: jmp 0x1059d50 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01059D50: RECOMP_ITAIL(0x01059D50u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0041D340(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D340u);
    RECOMP_REGS_IN();

L_0041D340:
    goto L_0106B8E0; /* 0x0041D340: jmp 0x106b8e0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0106B8E0: RECOMP_ITAIL(0x0106B8E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0041D450(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D450u);
    RECOMP_REGS_IN();

L_0041D450:
    goto L_0105B110; /* 0x0041D450: jmp 0x105b110 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105B110: RECOMP_ITAIL(0x0105B110u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0041D4A0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D4A0u);
    RECOMP_REGS_IN();

L_0041D4A0:
    goto L_010606E0; /* 0x0041D4A0: jmp 0x10606e0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010606E0: RECOMP_ITAIL(0x010606E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00420220(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00420220u);
    RECOMP_REGS_IN();

L_00420220:
    goto L_0105FAF0; /* 0x00420220: jmp 0x105faf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105FAF0: RECOMP_ITAIL(0x0105FAF0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00420250(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00420250u);
    RECOMP_REGS_IN();

L_00420250:
    goto L_010663B0; /* 0x00420250: jmp 0x10663b0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010663B0: RECOMP_ITAIL(0x010663B0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00420290(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00420290u);
    RECOMP_REGS_IN();

L_00420290:
    goto L_0106B4F0; /* 0x00420290: jmp 0x106b4f0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0106B4F0: RECOMP_ITAIL(0x0106B4F0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00420460(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00420460u);
    RECOMP_REGS_IN();

L_00420460:
    goto L_01057200; /* 0x00420460: jmp 0x1057200 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01057200: RECOMP_ITAIL(0x01057200u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00422F50(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00422F50u);
    RECOMP_REGS_IN();

L_00422F50:
    goto L_01057730; /* 0x00422F50: jmp 0x1057730 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01057730: RECOMP_ITAIL(0x01057730u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00423340(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00423340u);
    RECOMP_REGS_IN();

L_00423340:
    goto L_01060320; /* 0x00423340: jmp 0x1060320 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01060320: RECOMP_ITAIL(0x01060320u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00423450(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00423450u);
    RECOMP_REGS_IN();

L_00423450:
    goto L_010571B0; /* 0x00423450: jmp 0x10571b0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010571B0: RECOMP_ITAIL(0x010571B0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00423640(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00423640u);
    RECOMP_REGS_IN();

L_00423640:
    goto L_01061490; /* 0x00423640: jmp 0x1061490 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01061490: RECOMP_ITAIL(0x01061490u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00426500(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00426500u);
    RECOMP_REGS_IN();

L_00426500:
    goto L_01060EF0; /* 0x00426500: jmp 0x1060ef0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01060EF0: RECOMP_ITAIL(0x01060EF0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0042B8C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0042B8C0u);
    RECOMP_REGS_IN();

L_0042B8C0:
    goto L_010581E0; /* 0x0042B8C0: jmp 0x10581e0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010581E0: RECOMP_ITAIL(0x010581E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00447720(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00447720u);
    RECOMP_REGS_IN();

L_00447720:
    goto L_01057D70; /* 0x00447720: jmp 0x1057d70 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01057D70: RECOMP_ITAIL(0x01057D70u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0045A5A0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0045A5A0u);
    RECOMP_REGS_IN();

L_0045A5A0:
    PUSH32(esp, ecx); /* 0x0045A5A0: push ecx */
    PUSH32(esp, esi); /* 0x0045A5A1: push esi */
    esi = MEM32(edi); /* 0x0045A5A2: mov esi, dword ptr [edi] */
    /* test esi, esi */ /* 0x0045A5A4: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0045A5F3; /* 0x0045A5A6: je 0x45a5f3 */
L_0045A5A8:
    RECOMP_CALL(sub_0048BBF0); /* 0x0045A5A8: call 0x48bbf0 */
    RECOMP_FLAGS_IN();
    esi = MEM32(edi); /* 0x0045A5AD: mov esi, dword ptr [edi] */
    /* cmp MEM32(esi + 0xF0), 0 */ /* 0x0045A5AF: cmp dword ptr [esi + 0xf0], 0 */
    _flag_a = (uint32_t)(MEM32(esi + 0xF0)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0045A5E7; /* 0x0045A5B6: je 0x45a5e7 */
L_0045A5B8:
    edx = MEM32(esi + 0x8C); /* 0x0045A5B8: mov edx, dword ptr [esi + 0x8c] */
    ecx = MEM32(esi + 0xF0); /* 0x0045A5BE: mov ecx, dword ptr [esi + 0xf0] */
    eax = MEM32(ecx); /* 0x0045A5C4: mov eax, dword ptr [ecx] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 0x2Cu; /* 0x0045A5C6: add edx, 0x2c */
    _flag_k = FK_ADD;
    PUSH32(esp, edx); /* 0x0045A5C9: push edx */
    PUSH32(esp, 0); /* 0x0045A5CA: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x0045A5CC: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esi + 0xF0); /* 0x0045A5CE: mov ecx, dword ptr [esi + 0xf0] */
    edx = esp + 0x4; /* 0x0045A5D4: lea edx, [esp + 4] */
    PUSH32(esp, edx); /* 0x0045A5D8: push edx */
    MEM32(esp + 0x8) = 1; /* 0x0045A5D9: mov dword ptr [esp + 8], 1 */
    eax = MEM32(ecx); /* 0x0045A5E1: mov eax, dword ptr [ecx] */
    PUSH32(esp, 4); /* 0x0045A5E3: push 4 */
    RECOMP_ICALL(MEM32(eax)); /* 0x0045A5E5: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_0045A5E7:
    esi = MEM32(edi + 0x2C); /* 0x0045A5E7: mov esi, dword ptr [edi + 0x2c] */
    /* test esi, esi */ /* 0x0045A5EA: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0045A5F3; /* 0x0045A5EC: je 0x45a5f3 */
L_0045A5EE:
    RECOMP_CALL(sub_0048BBF0); /* 0x0045A5EE: call 0x48bbf0 */
    RECOMP_FLAGS_IN();
L_0045A5F3:
    esi = POP32_VAL(esp); /* 0x0045A5F3: pop esi */
    ecx = POP32_VAL(esp); /* 0x0045A5F4: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0045A5F5: ret  */
    RECOMP_REGS_OUT();
}

void sub_00462680(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00462680u);
    RECOMP_REGS_IN();

L_00462680:
    goto L_01057CE0; /* 0x00462680: jmp 0x1057ce0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01057CE0: RECOMP_ITAIL(0x01057CE0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00473160(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00473160u);
    RECOMP_REGS_IN();

L_00473160:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x60u; /* 0x00473160: sub esp, 0x60 */
    _flag_k = FK_CMP;
    eax = MEM32(0x70374C); /* 0x00473163: mov eax, dword ptr [0x70374c] */
    PUSH32(esp, ebx); /* 0x00473168: push ebx */
    PUSH32(esp, ebp); /* 0x00473169: push ebp */
    PUSH32(esp, esi); /* 0x0047316A: push esi */
    PUSH32(esp, edi); /* 0x0047316B: push edi */
    esi = esp + 0x10; /* 0x0047316C: lea esi, [esp + 0x10] */
    MEM32(esp + 0x6C) = eax; /* 0x00473170: mov dword ptr [esp + 0x6c], eax */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x00473174: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004094B0); /* 0x00473176: call 0x4094b0 */
    RECOMP_FLAGS_IN();
    edi = MEM32(esp + 0x74); /* 0x0047317B: mov edi, dword ptr [esp + 0x74] */
    eax = esp + 0x24; /* 0x0047317F: lea eax, [esp + 0x24] */
    ecx = edi; /* 0x00473183: mov ecx, edi */
    RECOMP_CALL(sub_004E64C0); /* 0x00473185: call 0x4e64c0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75E020); /* 0x0047318A: mov ecx, dword ptr [0x75e020] */
    eax = MEM32(ecx + 0x18); /* 0x00473190: mov eax, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx + 0x14); /* 0x00473193: sub eax, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    esi = MEM32(esp + 0x10); /* 0x00473196: mov esi, dword ptr [esp + 0x10] */
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x0047319A: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    ebx = MEM32(esp + 0x14); /* 0x0047319D: mov ebx, dword ptr [esp + 0x14] */
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_00473232; /* 0x004731A1: je 0x473232 */
L_004731A7:
    /* cmp esi, ebx */ /* 0x004731A7: cmp esi, ebx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004731B4; /* 0x004731A9: je 0x4731b4 */
L_004731AB:
    MEM16(esi) = (uint16_t)(0); /* 0x004731AB: mov word ptr [esi], 0 */
    MEM32(esp + 0x14) = esi; /* 0x004731B0: mov dword ptr [esp + 0x14], esi */
L_004731B4:
    edx = MEM32(ecx + 0x18); /* 0x004731B4: mov edx, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - MEM32(ecx + 0x14); /* 0x004731B7: sub edx, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((edx) >> 1) & 1u); /* 0x004731BA: sar edx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = (uint32_t)((int32_t)edx >> 2u);
    /* cmp ebp, edx */ /* 0x004731BD: cmp ebp, edx */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_004731C6; /* 0x004731BF: jb 0x4731c6 */
L_004731C1:
    _flag_a = (uint32_t)((eax | 0xFFFFFFFFu)); _flag_b = (uint32_t)((eax | 0xFFFFFFFFu));
    eax = eax | 0xFFFFFFFFu; /* 0x004731C1: or eax, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_004731CC; /* 0x004731C4: jmp 0x4731cc */
L_004731C6:
    eax = MEM32(ecx + 0x14); /* 0x004731C6: mov eax, dword ptr [ecx + 0x14] */
    eax = MEM32(eax + ebp * 4); /* 0x004731C9: mov eax, dword ptr [eax + ebp*4] */
L_004731CC:
    edx = MEM32(ecx); /* 0x004731CC: mov edx, dword ptr [ecx] */
    PUSH32(esp, eax); /* 0x004731CE: push eax */
    RECOMP_ICALL(MEM32(edx + 0x34)); /* 0x004731CF: call dword ptr [edx + 0x34] */
    RECOMP_FLAGS_IN();
    ecx = esp + 0x10; /* 0x004731D2: lea ecx, [esp + 0x10] */
    RECOMP_CALL(sub_0042E410); /* 0x004731D6: call 0x42e410 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x75E020); /* 0x004731DB: mov eax, dword ptr [0x75e020] */
    ecx = MEM32(eax + 0x18); /* 0x004731E0: mov ecx, dword ptr [eax + 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(eax + 0x14); /* 0x004731E3: sub ecx, dword ptr [eax + 0x14] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x004731E6: sar ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ecx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = (uint32_t)((int32_t)ecx >> 2u);
    /* cmp ebp, ecx */ /* 0x004731E9: cmp ebp, ecx */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_004731F2; /* 0x004731EB: jb 0x4731f2 */
L_004731ED:
    _flag_a = (uint32_t)((edi | 0xFFFFFFFFu)); _flag_b = (uint32_t)((edi | 0xFFFFFFFFu));
    edi = edi | 0xFFFFFFFFu; /* 0x004731ED: or edi, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_004731F8; /* 0x004731F0: jmp 0x4731f8 */
L_004731F2:
    edx = MEM32(eax + 0x14); /* 0x004731F2: mov edx, dword ptr [eax + 0x14] */
    edi = MEM32(edx + ebp * 4); /* 0x004731F5: mov edi, dword ptr [edx + ebp*4] */
L_004731F8:
    ebx = MEM32(esp + 0x14); /* 0x004731F8: mov ebx, dword ptr [esp + 0x14] */
    esi = MEM32(esp + 0x10); /* 0x004731FC: mov esi, dword ptr [esp + 0x10] */
    ecx = ebx; /* 0x00473200: mov ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - esi; /* 0x00473202: sub ecx, esi */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xFFFFFFFEu);
    ecx = ecx & 0xFFFFFFFEu; /* 0x00473204: and ecx, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(ecx);
    _cf = (ecx) != 0;
    ecx = (uint32_t)(0u - (uint32_t)ecx); /* 0x00473207: neg ecx */
    _flag_k = FK_CMP;
    { uint32_t _sa = ecx, _sb = ecx, _sc = (uint32_t)CMP_B(_flag_a, _flag_b); /* 0x00473209: sbb ecx, ecx */
      ecx = _sc ? 0xFFFFFFFFu : 0;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(esi);
    ecx = ecx & esi; /* 0x0047320B: and ecx, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0047320D: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004E9D50); /* 0x0047320F: call 0x4e9d50 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75E020); /* 0x00473214: mov ecx, dword ptr [0x75e020] */
    eax = MEM32(ecx + 0x18); /* 0x0047321A: mov eax, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx + 0x14); /* 0x0047321D: sub eax, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebp = ebp + 1; /* 0x00473220: add ebp, 1 */
    _flag_k = FK_ADD;
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x00473223: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    /* cmp ebp, eax */ /* 0x00473226: cmp ebp, eax */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_004731A7; /* 0x00473228: jb 0x4731a7 */
L_0047322E:
    edi = MEM32(esp + 0x74); /* 0x0047322E: mov edi, dword ptr [esp + 0x74] */
L_00473232:
    eax = MEM32(esp + 0x50); /* 0x00473232: mov eax, dword ptr [esp + 0x50] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xFFFFFFFFu; /* 0x00473236: add eax, -1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x00473239: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    /* test eax, eax */ /* 0x0047323B: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x20) = eax; /* 0x0047323D: mov dword ptr [esp + 0x20], eax */
    if (TEST_LE(_flag_a, _flag_b)) goto L_004732A6; /* 0x00473241: jle 0x4732a6 */
L_00473243:
    /* cmp esi, ebx */ /* 0x00473243: cmp esi, ebx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00473250; /* 0x00473245: je 0x473250 */
L_00473247:
    MEM16(esi) = (uint16_t)(0); /* 0x00473247: mov word ptr [esi], 0 */
    MEM32(esp + 0x14) = esi; /* 0x0047324C: mov dword ptr [esp + 0x14], esi */
L_00473250:
    edx = MEM32(ecx + 0x18); /* 0x00473250: mov edx, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - MEM32(ecx + 0x14); /* 0x00473253: sub edx, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((edx) >> 1) & 1u); /* 0x00473256: sar edx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = (uint32_t)((int32_t)edx >> 2u);
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_00473260; /* 0x00473259: jne 0x473260 */
L_0047325B:
    _flag_a = (uint32_t)((eax | 0xFFFFFFFFu)); _flag_b = (uint32_t)((eax | 0xFFFFFFFFu));
    eax = eax | 0xFFFFFFFFu; /* 0x0047325B: or eax, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_00473265; /* 0x0047325E: jmp 0x473265 */
L_00473260:
    eax = MEM32(ecx + 0x14); /* 0x00473260: mov eax, dword ptr [ecx + 0x14] */
    eax = MEM32(eax); /* 0x00473263: mov eax, dword ptr [eax] */
L_00473265:
    edx = MEM32(ecx); /* 0x00473265: mov edx, dword ptr [ecx] */
    PUSH32(esp, eax); /* 0x00473267: push eax */
    RECOMP_ICALL(MEM32(edx + 0x34)); /* 0x00473268: call dword ptr [edx + 0x34] */
    RECOMP_FLAGS_IN();
    ecx = esp + 0x10; /* 0x0047326B: lea ecx, [esp + 0x10] */
    RECOMP_CALL(sub_0042E410); /* 0x0047326F: call 0x42e410 */
    RECOMP_FLAGS_IN();
    ebx = MEM32(esp + 0x14); /* 0x00473274: mov ebx, dword ptr [esp + 0x14] */
    esi = MEM32(esp + 0x10); /* 0x00473278: mov esi, dword ptr [esp + 0x10] */
    ecx = ebx; /* 0x0047327C: mov ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - esi; /* 0x0047327E: sub ecx, esi */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xFFFFFFFEu);
    ecx = ecx & 0xFFFFFFFEu; /* 0x00473280: and ecx, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(ecx);
    _cf = (ecx) != 0;
    ecx = (uint32_t)(0u - (uint32_t)ecx); /* 0x00473283: neg ecx */
    _flag_k = FK_CMP;
    { uint32_t _sa = ecx, _sb = ecx, _sc = (uint32_t)CMP_B(_flag_a, _flag_b); /* 0x00473285: sbb ecx, ecx */
      ecx = _sc ? 0xFFFFFFFFu : 0;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebp = ebp + 1; /* 0x00473287: add ebp, 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(esi);
    ecx = ecx & esi; /* 0x0047328A: and ecx, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    edx = ebp; /* 0x0047328C: mov edx, ebp */
    _flag_a = (uint32_t)((edi | 0xFFFFFFFFu)); _flag_b = (uint32_t)((edi | 0xFFFFFFFFu));
    edi = edi | 0xFFFFFFFFu; /* 0x0047328E: or edi, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004E9D50); /* 0x00473291: call 0x4e9d50 */
    RECOMP_FLAGS_IN();
    /* cmp ebp, MEM32(esp + 0x20) */ /* 0x00473296: cmp ebp, dword ptr [esp + 0x20] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(esp + 0x20));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ecx = MEM32(0x75E020); /* 0x0047329A: mov ecx, dword ptr [0x75e020] */
    RECOMP_BACKEDGE();
    if (CMP_L(_flag_a, _flag_b)) goto L_00473243; /* 0x004732A0: jl 0x473243 */
L_004732A2:
    edi = MEM32(esp + 0x74); /* 0x004732A2: mov edi, dword ptr [esp + 0x74] */
L_004732A6:
    ebx = MEM32(0x75DF64); /* 0x004732A6: mov ebx, dword ptr [0x75df64] */
    /* test ebx, ebx */ /* 0x004732AC: test ebx, ebx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ebx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004732FD; /* 0x004732AE: je 0x4732fd */
L_004732B0:
    /* cmp MEM32(0x75DF68), 0 */ /* 0x004732B0: cmp dword ptr [0x75df68], 0 */
    _flag_a = (uint32_t)(MEM32(0x75DF68)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ecx = edi; /* 0x004732B7: mov ecx, edi */
    if (CMP_NE(_flag_a, _flag_b)) goto L_004732C7; /* 0x004732B9: jne 0x4732c7 */
L_004732BB:
    eax = 0x00727CE8u; /* 0x004732BB: mov eax, 0x727ce8 */
    RECOMP_CALL(sub_004E6440); /* 0x004732C0: call 0x4e6440 */
    RECOMP_FLAGS_IN();
    goto L_004732D1; /* 0x004732C5: jmp 0x4732d1 */
L_004732C7:
    eax = 0x00727CA0u; /* 0x004732C7: mov eax, 0x727ca0 */
    RECOMP_CALL(sub_004E64C0); /* 0x004732CC: call 0x4e64c0 */
    RECOMP_FLAGS_IN();
L_004732D1:
    ecx = MEM32(0x7691B4); /* 0x004732D1: mov ecx, dword ptr [0x7691b4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(0x7691B0));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(0x7691B0); /* 0x004732D7: sub ecx, dword ptr [0x7691b0] */
    _flag_k = FK_CMP;
    ebp = MEM32(ebx); /* 0x004732DD: mov ebp, dword ptr [ebx] */
    eax = 0x7E07E07Fu; /* 0x004732DF: mov eax, 0x7e07e07f */
    { int64_t _r = (int64_t)(int32_t)eax * (int32_t)(ecx); /* 0x004732E4: imul ecx */
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); uint32_t _ov = _r != (int32_t)_r;
      _flag_k = FK_EFLAGS; _flag_a = _ov ? 0x801u : 0u; _flag_b = 0; _cf = _ov; }
    if (8u) _cf = (((edx) >> 7) & 1u); /* 0x004732E6: sar edx, 8 */
    if (8u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edx >> 8u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = (uint32_t)((int32_t)edx >> 8u);
    eax = edx; /* 0x004732E9: mov eax, edx */
    if (31u) _cf = (((eax) >> 30) & 1u); /* 0x004732EB: shr eax, 0x1f */
    if (31u) { _flag_a = recomp_flags_pack((eax >> 31u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax >> 31u; /* 0x004732EB: shr eax, 0x1f */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + edx; /* 0x004732EE: add eax, edx */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x004732F0: push eax */
    PUSH32(esp, edi); /* 0x004732F1: push edi */
    ecx = ebx; /* 0x004732F2: mov ecx, ebx */
    RECOMP_ICALL(MEM32(ebp + 0x2C)); /* 0x004732F4: call dword ptr [ebp + 0x2c] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75E020); /* 0x004732F7: mov ecx, dword ptr [0x75e020] */
L_004732FD:
    /* test ecx, ecx */ /* 0x004732FD: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00473316; /* 0x004732FF: je 0x473316 */
L_00473301:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x00473301: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(esp + 0x24), ecx */ /* 0x00473303: cmp dword ptr [esp + 0x24], ecx */
    _flag_a = (uint32_t)(MEM32(esp + 0x24)); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ebx = 1; /* 0x00473307: mov ebx, 1 */
    SET_LO8(ecx, (CMP_EQ(_flag_a, _flag_b)) ? 1 : 0); /* 0x0047330C: sete cl */
    edi = ecx; /* 0x0047330F: mov edi, ecx */
    RECOMP_CALL(sub_004EE830); /* 0x00473311: call 0x4ee830 */
    RECOMP_FLAGS_IN();
L_00473316:
    /* test esi, esi */ /* 0x00473316: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    eax = MEM32(0x75DC74); /* 0x00473318: mov eax, dword ptr [0x75dc74] */
    edx = MEM32(eax + 0x6C); /* 0x0047331D: mov edx, dword ptr [eax + 0x6c] */
    ecx = 1; /* 0x00473320: mov ecx, 1 */
    MEM32(edx) = ecx; /* 0x00473325: mov dword ptr [edx], ecx */
    edx = MEM32(eax + 0x6C); /* 0x00473327: mov edx, dword ptr [eax + 0x6c] */
    MEM32(edx + 0x4) = 5; /* 0x0047332A: mov dword ptr [edx + 4], 5 */
    edx = MEM32(eax + 0x6C); /* 0x00473331: mov edx, dword ptr [eax + 0x6c] */
    MEM32(edx + 0x58) = ecx; /* 0x00473334: mov dword ptr [edx + 0x58], ecx */
    edx = MEM32(eax + 0x6C); /* 0x00473337: mov edx, dword ptr [eax + 0x6c] */
    MEM32(edx + 0x5C) = 0; /* 0x0047333A: mov dword ptr [edx + 0x5c], 0 */
    eax = MEM32(eax + 0x6C); /* 0x00473341: mov eax, dword ptr [eax + 0x6c] */
    MEM32(eax + 0x50) = ecx; /* 0x00473344: mov dword ptr [eax + 0x50], ecx */
    if (TEST_Z(_flag_a, _flag_b)) goto L_00473350; /* 0x00473347: je 0x473350 */
L_00473349:
    ecx = esi; /* 0x00473349: mov ecx, esi */
    RECOMP_CALL(sub_0059ADE0); /* 0x0047334B: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_00473350:
    ecx = MEM32(esp + 0x6C); /* 0x00473350: mov ecx, dword ptr [esp + 0x6c] */
    edi = POP32_VAL(esp); /* 0x00473354: pop edi */
    esi = POP32_VAL(esp); /* 0x00473355: pop esi */
    ebp = POP32_VAL(esp); /* 0x00473356: pop ebp */
    ebx = POP32_VAL(esp); /* 0x00473357: pop ebx */
    RECOMP_CALL(sub_005D181B); /* 0x00473358: call 0x5d181b */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x60u; /* 0x0047335D: add esp, 0x60 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x00473360: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004735F0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004735F0u);
    RECOMP_REGS_IN();

L_004735F0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x10u; /* 0x004735F0: sub esp, 0x10 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x004735F3: push ebx */
    PUSH32(esp, ebp); /* 0x004735F4: push ebp */
    PUSH32(esp, esi); /* 0x004735F5: push esi */
    PUSH32(esp, edi); /* 0x004735F6: push edi */
    esi = esp + 0x10; /* 0x004735F7: lea esi, [esp + 0x10] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x004735FB: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004094B0); /* 0x004735FD: call 0x4094b0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75E020); /* 0x00473602: mov ecx, dword ptr [0x75e020] */
    eax = MEM32(ecx + 0x18); /* 0x00473608: mov eax, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx + 0x14); /* 0x0047360B: sub eax, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    ebp = MEM32(esp + 0x10); /* 0x0047360E: mov ebp, dword ptr [esp + 0x10] */
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x00473612: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_004736A8; /* 0x00473615: je 0x4736a8 */
L_0047361B:
    goto L_00473620; /* 0x0047361B: jmp 0x473620 */
L_00473620:
    /* cmp ebp, MEM32(esp + 0x14) */ /* 0x00473620: cmp ebp, dword ptr [esp + 0x14] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(esp + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00473630; /* 0x00473624: je 0x473630 */
L_00473626:
    MEM16(ebp) = (uint16_t)(0); /* 0x00473626: mov word ptr [ebp], 0 */
    MEM32(esp + 0x14) = ebp; /* 0x0047362C: mov dword ptr [esp + 0x14], ebp */
L_00473630:
    edx = MEM32(ecx + 0x18); /* 0x00473630: mov edx, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - MEM32(ecx + 0x14); /* 0x00473633: sub edx, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((edx) >> 1) & 1u); /* 0x00473636: sar edx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = (uint32_t)((int32_t)edx >> 2u);
    /* cmp ebx, edx */ /* 0x00473639: cmp ebx, edx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_00473642; /* 0x0047363B: jb 0x473642 */
L_0047363D:
    _flag_a = (uint32_t)((eax | 0xFFFFFFFFu)); _flag_b = (uint32_t)((eax | 0xFFFFFFFFu));
    eax = eax | 0xFFFFFFFFu; /* 0x0047363D: or eax, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_00473648; /* 0x00473640: jmp 0x473648 */
L_00473642:
    eax = MEM32(ecx + 0x14); /* 0x00473642: mov eax, dword ptr [ecx + 0x14] */
    eax = MEM32(eax + ebx * 4); /* 0x00473645: mov eax, dword ptr [eax + ebx*4] */
L_00473648:
    edx = MEM32(ecx); /* 0x00473648: mov edx, dword ptr [ecx] */
    PUSH32(esp, eax); /* 0x0047364A: push eax */
    RECOMP_ICALL(MEM32(edx + 0x34)); /* 0x0047364B: call dword ptr [edx + 0x34] */
    RECOMP_FLAGS_IN();
    ecx = esp + 0x10; /* 0x0047364E: lea ecx, [esp + 0x10] */
    RECOMP_CALL(sub_0042E410); /* 0x00473652: call 0x42e410 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x75E020); /* 0x00473657: mov eax, dword ptr [0x75e020] */
    ecx = MEM32(eax + 0x18); /* 0x0047365C: mov ecx, dword ptr [eax + 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(eax + 0x14); /* 0x0047365F: sub ecx, dword ptr [eax + 0x14] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x00473662: sar ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ecx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = (uint32_t)((int32_t)ecx >> 2u);
    /* cmp ebx, ecx */ /* 0x00473665: cmp ebx, ecx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_0047366E; /* 0x00473667: jb 0x47366e */
L_00473669:
    _flag_a = (uint32_t)((edi | 0xFFFFFFFFu)); _flag_b = (uint32_t)((edi | 0xFFFFFFFFu));
    edi = edi | 0xFFFFFFFFu; /* 0x00473669: or edi, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_00473674; /* 0x0047366C: jmp 0x473674 */
L_0047366E:
    edx = MEM32(eax + 0x14); /* 0x0047366E: mov edx, dword ptr [eax + 0x14] */
    edi = MEM32(edx + ebx * 4); /* 0x00473671: mov edi, dword ptr [edx + ebx*4] */
L_00473674:
    ebp = MEM32(esp + 0x10); /* 0x00473674: mov ebp, dword ptr [esp + 0x10] */
    ecx = MEM32(esp + 0x14); /* 0x00473678: mov ecx, dword ptr [esp + 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - ebp; /* 0x0047367C: sub ecx, ebp */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xFFFFFFFEu);
    ecx = ecx & 0xFFFFFFFEu; /* 0x0047367E: and ecx, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(ecx);
    _cf = (ecx) != 0;
    ecx = (uint32_t)(0u - (uint32_t)ecx); /* 0x00473681: neg ecx */
    _flag_k = FK_CMP;
    { uint32_t _sa = ecx, _sb = ecx, _sc = (uint32_t)CMP_B(_flag_a, _flag_b); /* 0x00473683: sbb ecx, ecx */
      ecx = _sc ? 0xFFFFFFFFu : 0;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    ecx = ecx & ebp; /* 0x00473685: and ecx, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x00473687: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004E9D50); /* 0x00473689: call 0x4e9d50 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75E020); /* 0x0047368E: mov ecx, dword ptr [0x75e020] */
    eax = MEM32(ecx + 0x18); /* 0x00473694: mov eax, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx + 0x14); /* 0x00473697: sub eax, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebx = ebx + 1; /* 0x0047369A: add ebx, 1 */
    _flag_k = FK_ADD;
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x0047369D: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    /* cmp ebx, eax */ /* 0x004736A0: cmp ebx, eax */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_00473620; /* 0x004736A2: jb 0x473620 */
L_004736A8:
    edx = MEM32(0x727CCC); /* 0x004736A8: mov edx, dword ptr [0x727ccc] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 0xFFFFFFFFu; /* 0x004736AE: add edx, -1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    esi = 0; /* 0x004736B1: xor esi, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* test edx, edx */ /* 0x004736B3: test edx, edx */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_LE(_flag_a, _flag_b)) goto L_00473720; /* 0x004736B5: jle 0x473720 */
L_004736B7:
    goto L_004736C0; /* 0x004736B7: jmp 0x4736c0 */
L_004736B9:
    ecx = MEM32(0x75E020); /* 0x004736B9: mov ecx, dword ptr [0x75e020] */
    /* nop */ /* 0x004736BF: nop  */
L_004736C0:
    /* cmp ebp, MEM32(esp + 0x14) */ /* 0x004736C0: cmp ebp, dword ptr [esp + 0x14] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(esp + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004736D0; /* 0x004736C4: je 0x4736d0 */
L_004736C6:
    MEM16(ebp) = (uint16_t)(0); /* 0x004736C6: mov word ptr [ebp], 0 */
    MEM32(esp + 0x14) = ebp; /* 0x004736CC: mov dword ptr [esp + 0x14], ebp */
L_004736D0:
    eax = MEM32(ecx + 0x18); /* 0x004736D0: mov eax, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x14));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx + 0x14); /* 0x004736D3: sub eax, dword ptr [ecx + 0x14] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x004736D6: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_004736E0; /* 0x004736D9: jne 0x4736e0 */
L_004736DB:
    _flag_a = (uint32_t)((eax | 0xFFFFFFFFu)); _flag_b = (uint32_t)((eax | 0xFFFFFFFFu));
    eax = eax | 0xFFFFFFFFu; /* 0x004736DB: or eax, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    goto L_004736E5; /* 0x004736DE: jmp 0x4736e5 */
L_004736E0:
    edx = MEM32(ecx + 0x14); /* 0x004736E0: mov edx, dword ptr [ecx + 0x14] */
    eax = MEM32(edx); /* 0x004736E3: mov eax, dword ptr [edx] */
L_004736E5:
    edx = MEM32(ecx); /* 0x004736E5: mov edx, dword ptr [ecx] */
    PUSH32(esp, eax); /* 0x004736E7: push eax */
    RECOMP_ICALL(MEM32(edx + 0x34)); /* 0x004736E8: call dword ptr [edx + 0x34] */
    RECOMP_FLAGS_IN();
    ecx = esp + 0x10; /* 0x004736EB: lea ecx, [esp + 0x10] */
    RECOMP_CALL(sub_0042E410); /* 0x004736EF: call 0x42e410 */
    RECOMP_FLAGS_IN();
    ebp = MEM32(esp + 0x10); /* 0x004736F4: mov ebp, dword ptr [esp + 0x10] */
    ecx = MEM32(esp + 0x14); /* 0x004736F8: mov ecx, dword ptr [esp + 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - ebp; /* 0x004736FC: sub ecx, ebp */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xFFFFFFFEu);
    ecx = ecx & 0xFFFFFFFEu; /* 0x004736FE: and ecx, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(ecx);
    _cf = (ecx) != 0;
    ecx = (uint32_t)(0u - (uint32_t)ecx); /* 0x00473701: neg ecx */
    _flag_k = FK_CMP;
    { uint32_t _sa = ecx, _sb = ecx, _sc = (uint32_t)CMP_B(_flag_a, _flag_b); /* 0x00473703: sbb ecx, ecx */
      ecx = _sc ? 0xFFFFFFFFu : 0;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 1; /* 0x00473705: add esi, 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    ecx = ecx & ebp; /* 0x00473708: and ecx, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    edx = esi; /* 0x0047370A: mov edx, esi */
    _flag_a = (uint32_t)((edi | 0xFFFFFFFFu)); _flag_b = (uint32_t)((edi | 0xFFFFFFFFu));
    edi = edi | 0xFFFFFFFFu; /* 0x0047370C: or edi, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004E9D50); /* 0x0047370F: call 0x4e9d50 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x727CCC); /* 0x00473714: mov eax, dword ptr [0x727ccc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xFFFFFFFFu; /* 0x00473719: add eax, -1 */
    _flag_k = FK_ADD;
    /* cmp esi, eax */ /* 0x0047371C: cmp esi, eax */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_L(_flag_a, _flag_b)) goto L_004736B9; /* 0x0047371E: jl 0x4736b9 */
L_00473720:
    edx = MEM32(0x7691B4); /* 0x00473720: mov edx, dword ptr [0x7691b4] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(0x7691B0));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - MEM32(0x7691B0); /* 0x00473726: sub edx, dword ptr [0x7691b0] */
    _flag_k = FK_CMP;
    ecx = MEM32(0x75DF6C); /* 0x0047372C: mov ecx, dword ptr [0x75df6c] */
    esi = MEM32(ecx); /* 0x00473732: mov esi, dword ptr [ecx] */
    eax = 0x7E07E07Fu; /* 0x00473734: mov eax, 0x7e07e07f */
    { int64_t _r = (int64_t)(int32_t)eax * (int32_t)(edx); /* 0x00473739: imul edx */
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); uint32_t _ov = _r != (int32_t)_r;
      _flag_k = FK_EFLAGS; _flag_a = _ov ? 0x801u : 0u; _flag_b = 0; _cf = _ov; }
    if (8u) _cf = (((edx) >> 7) & 1u); /* 0x0047373B: sar edx, 8 */
    if (8u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edx >> 8u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = (uint32_t)((int32_t)edx >> 8u);
    eax = edx; /* 0x0047373E: mov eax, edx */
    if (31u) _cf = (((eax) >> 30) & 1u); /* 0x00473740: shr eax, 0x1f */
    if (31u) { _flag_a = recomp_flags_pack((eax >> 31u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax >> 31u; /* 0x00473740: shr eax, 0x1f */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x00473743: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + edx; /* 0x00473745: add eax, edx */
    _flag_k = FK_ADD;
    /* cmp MEM32(0x727CE0), edi */ /* 0x00473747: cmp dword ptr [0x727ce0], edi */
    _flag_a = (uint32_t)(MEM32(0x727CE0)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, 0xFFFFFFFFu); /* 0x0047374D: push -1 */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00473755; /* 0x0047374F: je 0x473755 */
L_00473751:
    PUSH32(esp, 2); /* 0x00473751: push 2 */
    goto L_00473757; /* 0x00473753: jmp 0x473757 */
L_00473755:
    PUSH32(esp, 6); /* 0x00473755: push 6 */
L_00473757:
    PUSH32(esp, eax); /* 0x00473757: push eax */
    PUSH32(esp, 0x00727CA4u); /* 0x00473758: push 0x727ca4 */
    RECOMP_ICALL(MEM32(esi + 0x1C)); /* 0x0047375D: call dword ptr [esi + 0x1c] */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75DF64), edi */ /* 0x00473760: cmp dword ptr [0x75df64], edi */
    _flag_a = (uint32_t)(MEM32(0x75DF64)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00473771; /* 0x00473766: je 0x473771 */
L_00473768:
    ecx = MEM32(0x75DF6C); /* 0x00473768: mov ecx, dword ptr [0x75df6c] */
    MEM32(ecx + 0x10) = edi; /* 0x0047376E: mov dword ptr [ecx + 0x10], edi */
L_00473771:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    esi = 0; /* 0x00473771: xor esi, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_004EA760); /* 0x00473773: call 0x4ea760 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E020), edi */ /* 0x00473778: cmp dword ptr [0x75e020], edi */
    _flag_a = (uint32_t)(MEM32(0x75E020)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00473797; /* 0x0047377E: je 0x473797 */
L_00473780:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x00473780: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(0x727CA0), edi */ /* 0x00473782: cmp dword ptr [0x727ca0], edi */
    _flag_a = (uint32_t)(MEM32(0x727CA0)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ebx = 1; /* 0x00473788: mov ebx, 1 */
    SET_LO8(edx, (CMP_EQ(_flag_a, _flag_b)) ? 1 : 0); /* 0x0047378D: sete dl */
    edi = edx; /* 0x00473790: mov edi, edx */
    RECOMP_CALL(sub_004EE830); /* 0x00473792: call 0x4ee830 */
    RECOMP_FLAGS_IN();
L_00473797:
    eax = MEM32(0x75DC74); /* 0x00473797: mov eax, dword ptr [0x75dc74] */
    edx = MEM32(eax + 0x6C); /* 0x0047379C: mov edx, dword ptr [eax + 0x6c] */
    ebx = MEM32(esp + 0x24); /* 0x0047379F: mov ebx, dword ptr [esp + 0x24] */
    ecx = 1; /* 0x004737A3: mov ecx, 1 */
    MEM32(edx) = ecx; /* 0x004737A8: mov dword ptr [edx], ecx */
    edx = MEM32(eax + 0x6C); /* 0x004737AA: mov edx, dword ptr [eax + 0x6c] */
    MEM32(edx + 0x4) = 5; /* 0x004737AD: mov dword ptr [edx + 4], 5 */
    edx = MEM32(eax + 0x6C); /* 0x004737B4: mov edx, dword ptr [eax + 0x6c] */
    MEM32(edx + 0x58) = ecx; /* 0x004737B7: mov dword ptr [edx + 0x58], ecx */
    edx = MEM32(eax + 0x6C); /* 0x004737BA: mov edx, dword ptr [eax + 0x6c] */
    MEM32(edx + 0x5C) = 0; /* 0x004737BD: mov dword ptr [edx + 0x5c], 0 */
    eax = MEM32(eax + 0x6C); /* 0x004737C4: mov eax, dword ptr [eax + 0x6c] */
    PUSH32(esp, 0x3F800000u); /* 0x004737C7: push 0x3f800000 */
    MEM32(eax + 0x50) = ecx; /* 0x004737CC: mov dword ptr [eax + 0x50], ecx */
    esi = MEM32(ebx + 0x40); /* 0x004737CF: mov esi, dword ptr [ebx + 0x40] */
    PUSH32(esp, 0x006EE084u); /* 0x004737D2: push 0x6ee084 */
    edi = 0xFu; /* 0x004737D7: mov edi, 0xf */
    RECOMP_CALL(sub_005A86C0); /* 0x004737DC: call 0x5a86c0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(ebx + 0x40); /* 0x004737E1: mov ecx, dword ptr [ebx + 0x40] */
    /* cmp MEM32(ecx + 0xBC), 0 */ /* 0x004737E4: cmp dword ptr [ecx + 0xbc], 0 */
    _flag_a = (uint32_t)(MEM32(ecx + 0xBC)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00473810; /* 0x004737EB: jne 0x473810 */
L_004737ED:
    eax = 0x006F1234u; /* 0x004737ED: mov eax, 0x6f1234 */
    edx = ecx + 0xC0; /* 0x004737F2: lea edx, [ecx + 0xc0] */
    MEM32(ecx + 0xBC) = 1; /* 0x004737F8: mov dword ptr [ecx + 0xbc], 1 */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x00473802: sub edx, eax */
    _flag_k = FK_CMP;
L_00473804:
    SET_LO8(ecx, MEM8(eax)); /* 0x00473804: mov cl, byte ptr [eax] */
    MEM8(edx + eax) = (uint8_t)(LO8(ecx)); /* 0x00473806: mov byte ptr [edx + eax], cl */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 1; /* 0x00473809: add eax, 1 */
    _flag_k = FK_ADD;
    /* test LO8(ecx), LO8(ecx) */ /* 0x0047380C: test cl, cl */
    _flag_a = (uint32_t)(LO8(ecx)) << 24; _flag_b = (uint32_t)(LO8(ecx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    RECOMP_BACKEDGE();
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00473804; /* 0x0047380E: jne 0x473804 */
L_00473810:
    /* test ebp, ebp */ /* 0x00473810: test ebp, ebp */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebp);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0047381B; /* 0x00473812: je 0x47381b */
L_00473814:
    ecx = ebp; /* 0x00473814: mov ecx, ebp */
    RECOMP_CALL(sub_0059ADE0); /* 0x00473816: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_0047381B:
    edi = POP32_VAL(esp); /* 0x0047381B: pop edi */
    esi = POP32_VAL(esp); /* 0x0047381C: pop esi */
    ebp = POP32_VAL(esp); /* 0x0047381D: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0047381E: pop ebx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x10u; /* 0x0047381F: add esp, 0x10 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x00473822: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_0047F380(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0047F380u);
    RECOMP_REGS_IN();

L_0047F380:
    PUSH32(esp, ebx); /* 0x0047F380: push ebx */
L_0047F381:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0047F381: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
L_0047F383:
    /* cmp MEM32(esi + 0x14), ebx */ /* 0x0047F383: cmp dword ptr [esi + 0x14], ebx */
    _flag_a = (uint32_t)(MEM32(esi + 0x14)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_0047F386:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_0047F398; /* 0x0047F386: jne 0x47f398 */
L_0047F388:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0047F388: fld dword ptr [esi + 0x30] */
L_0047F38B:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0047F38B: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
L_0047F391:
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0047F391: fnstsw ax */
L_0047F393:
    /* test HI8(eax), 0x41u */ /* 0x0047F393: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
L_0047F396:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_0047F39C; /* 0x0047F396: jne 0x47f39c */
L_0047F398:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0047F398: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_0047F39A:
    ebx = POP32_VAL(esp); /* 0x0047F39A: pop ebx */
L_0047F39B:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0047F39B: ret  */
L_0047F39C:
    eax = MEM32(esi + 0x18); /* 0x0047F39C: mov eax, dword ptr [esi + 0x18] */
L_0047F39F:
    /* cmp eax, ebx */ /* 0x0047F39F: cmp eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_0047F3A1:
    PUSH32(esp, ebp); /* 0x0047F3A1: push ebp */
L_0047F3A2:
    PUSH32(esp, edi); /* 0x0047F3A2: push edi */
L_0047F3A3:
    MEM32(esi + 0x30) = 0x3F800000u; /* 0x0047F3A3: mov dword ptr [esi + 0x30], 0x3f800000 */
L_0047F3AA:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_0047F3B1; /* 0x0047F3AA: je 0x47f3b1 */
L_0047F3AC:
    ebp = MEM32(esi + 0x28); /* 0x0047F3AC: mov ebp, dword ptr [esi + 0x28] */
L_0047F3AF:
    goto L_0047F3B4; /* 0x0047F3AF: jmp 0x47f3b4 */
L_0047F3B1:
    _flag_a = (uint32_t)((ebp | 0xFFFFFFFFu)); _flag_b = (uint32_t)((ebp | 0xFFFFFFFFu));
    ebp = ebp | 0xFFFFFFFFu; /* 0x0047F3B1: or ebp, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
L_0047F3B4:
    /* cmp eax, ebx */ /* 0x0047F3B4: cmp eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_0047F3B6:
    edi = 0x14u; /* 0x0047F3B6: mov edi, 0x14 */
L_0047F3BB:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_0047F3C3; /* 0x0047F3BB: jne 0x47f3c3 */
L_0047F3BD:
    edi = MEM32(0x714D3C); /* 0x0047F3BD: mov edi, dword ptr [0x714d3c] */
L_0047F3C3:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0047F3C3: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
L_0047F3C5:
    /* cmp eax, ebx */ /* 0x0047F3C5: cmp eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_0047F3C7:
    eax = MEM32(esi + 0x2C); /* 0x0047F3C7: mov eax, dword ptr [esi + 0x2c] */
L_0047F3CA:
    SET_LO8(edx, (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) ? 1 : 0); /* 0x0047F3CA: sete dl */
L_0047F3CD:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xFFFFFFFFu; /* 0x0047F3CD: add eax, -1 */
    _flag_k = FK_ADD;
L_0047F3D0:
    /* cmp eax, 3 */ /* 0x0047F3D0: cmp eax, 3 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(3);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_0047F3D3:
    MEM32(esi + 0x18) = edx; /* 0x0047F3D3: mov dword ptr [esi + 0x18], edx */
L_0047F3D6:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_A, _cf)) goto L_0047F48F; /* 0x0047F3D6: ja 0x47f48f */
L_0047F3DC:
    { _itail_tgt = (uint32_t)(MEM32(eax * 4 + 0x47F498)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      case 0x0047F380u: goto L_0047F380;
      case 0x0047F381u: goto L_0047F381;
      case 0x0047F383u: goto L_0047F383;
      case 0x0047F386u: goto L_0047F386;
      case 0x0047F388u: goto L_0047F388;
      case 0x0047F38Bu: goto L_0047F38B;
      case 0x0047F391u: goto L_0047F391;
      case 0x0047F393u: goto L_0047F393;
      case 0x0047F396u: goto L_0047F396;
      case 0x0047F398u: goto L_0047F398;
      case 0x0047F39Au: goto L_0047F39A;
      case 0x0047F39Bu: goto L_0047F39B;
      case 0x0047F39Cu: goto L_0047F39C;
      case 0x0047F39Fu: goto L_0047F39F;
      case 0x0047F3A1u: goto L_0047F3A1;
      case 0x0047F3A2u: goto L_0047F3A2;
      case 0x0047F3A3u: goto L_0047F3A3;
      case 0x0047F3AAu: goto L_0047F3AA;
      case 0x0047F3ACu: goto L_0047F3AC;
      case 0x0047F3AFu: goto L_0047F3AF;
      case 0x0047F3B1u: goto L_0047F3B1;
      case 0x0047F3B4u: goto L_0047F3B4;
      case 0x0047F3B6u: goto L_0047F3B6;
      case 0x0047F3BBu: goto L_0047F3BB;
      case 0x0047F3BDu: goto L_0047F3BD;
      case 0x0047F3C3u: goto L_0047F3C3;
      case 0x0047F3C5u: goto L_0047F3C5;
      case 0x0047F3C7u: goto L_0047F3C7;
      case 0x0047F3CAu: goto L_0047F3CA;
      case 0x0047F3CDu: goto L_0047F3CD;
      case 0x0047F3D0u: goto L_0047F3D0;
      case 0x0047F3D3u: goto L_0047F3D3;
      case 0x0047F3D6u: goto L_0047F3D6;
      case 0x0047F3DCu: goto L_0047F3DC;
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    L_0047F48F: RECOMP_ITAIL(0x0047F48Fu); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004813E0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004813E0u);
    RECOMP_REGS_IN();

L_004813E0:
    goto L_01057500; /* 0x004813E0: jmp 0x1057500 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01057500: RECOMP_ITAIL(0x01057500u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00489120(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00489120u);
    RECOMP_REGS_IN();

L_00489120:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0xCu; /* 0x00489120: sub esp, 0xc */
    _flag_k = FK_CMP;
    PUSH32(esp, edi); /* 0x00489123: push edi */
    edi = eax; /* 0x00489124: mov edi, eax */
    eax = MEM32(edi + 0x4E4); /* 0x00489126: mov eax, dword ptr [edi + 0x4e4] */
    /* cmp MEM32(eax + 0x6C), 0 */ /* 0x0048912C: cmp dword ptr [eax + 0x6c], 0 */
    _flag_a = (uint32_t)(MEM32(eax + 0x6C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00489142; /* 0x00489130: je 0x489142 */
L_00489132:
    ecx = MEM32(edi + 0x430); /* 0x00489132: mov ecx, dword ptr [edi + 0x430] */
    edx = MEM32(ecx + 0x8C); /* 0x00489138: mov edx, dword ptr [ecx + 0x8c] */
    MEM8(edx + 0xD) = (uint8_t)(0); /* 0x0048913E: mov byte ptr [edx + 0xd], 0 */
L_00489142:
    eax = MEM32(0x75DC74); /* 0x00489142: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0x6C); /* 0x00489147: mov ecx, dword ptr [eax + 0x6c] */
    eax = MEM32(ecx); /* 0x0048914A: mov eax, dword ptr [ecx] */
    /* test eax, eax */ /* 0x0048914C: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, ebx); /* 0x0048914E: push ebx */
    PUSH32(esp, ebp); /* 0x0048914F: push ebp */
    PUSH32(esp, esi); /* 0x00489150: push esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489158; /* 0x00489151: je 0x489158 */
L_00489153:
    /* cmp eax, 1 */ /* 0x00489153: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0048916E; /* 0x00489156: jne 0x48916e */
L_00489158:
    /* cmp MEM32(0x75DF6C), 0 */ /* 0x00489158: cmp dword ptr [0x75df6c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75DF6C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0048916E; /* 0x0048915F: jne 0x48916e */
L_00489161:
    esi = MEM32(edi + 0x4E4); /* 0x00489161: mov esi, dword ptr [edi + 0x4e4] */
    RECOMP_CALL(sub_0048E780); /* 0x00489167: call 0x48e780 */
    RECOMP_FLAGS_IN();
    goto L_00489179; /* 0x0048916C: jmp 0x489179 */
L_0048916E:
    esi = MEM32(edi + 0x4E4); /* 0x0048916E: mov esi, dword ptr [edi + 0x4e4] */
    RECOMP_CALL(sub_0048E6E0); /* 0x00489174: call 0x48e6e0 */
    RECOMP_FLAGS_IN();
L_00489179:
    ebx = MEM32(edi + 0x430); /* 0x00489179: mov ebx, dword ptr [edi + 0x430] */
    RECOMP_CALL(sub_0048A360); /* 0x0048917F: call 0x48a360 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x75DC74); /* 0x00489184: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0xC); /* 0x00489189: mov ecx, dword ptr [eax + 0xc] */
    PUSH32(esp, 0); /* 0x0048918C: push 0 */
    edx = esp + 0x14; /* 0x0048918E: lea edx, [esp + 0x14] */
    PUSH32(esp, edx); /* 0x00489192: push edx */
    PUSH32(esp, 0x006EDA14u); /* 0x00489193: push 0x6eda14 */
    PUSH32(esp, ecx); /* 0x00489198: push ecx */
    RECOMP_CALL(sub_004F96D0); /* 0x00489199: call 0x4f96d0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x75DC74); /* 0x0048919E: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0xC); /* 0x004891A3: mov ecx, dword ptr [eax + 0xc] */
    PUSH32(esp, 0); /* 0x004891A6: push 0 */
    edx = esp + 0x1C; /* 0x004891A8: lea edx, [esp + 0x1c] */
    PUSH32(esp, edx); /* 0x004891AC: push edx */
    PUSH32(esp, 0x006F2AC8u); /* 0x004891AD: push 0x6f2ac8 */
    PUSH32(esp, ecx); /* 0x004891B2: push ecx */
    RECOMP_CALL(sub_004F96D0); /* 0x004891B3: call 0x4f96d0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(edi + 0x4E4); /* 0x004891B8: mov eax, dword ptr [edi + 0x4e4] */
    ecx = MEM32(eax); /* 0x004891BE: mov ecx, dword ptr [eax] */
    PUSH32(esp, 0); /* 0x004891C0: push 0 */
    edx = esp + 0x18; /* 0x004891C2: lea edx, [esp + 0x18] */
    PUSH32(esp, edx); /* 0x004891C6: push edx */
    edx = MEM32(esp + 0x18); /* 0x004891C7: mov edx, dword ptr [esp + 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x004891CB: add ecx, 0x1c */
    _flag_k = FK_ADD;
    PUSH32(esp, ecx); /* 0x004891CE: push ecx */
    PUSH32(esp, edx); /* 0x004891CF: push edx */
    RECOMP_CALL(sub_004F96D0); /* 0x004891D0: call 0x4f96d0 */
    RECOMP_FLAGS_IN();
    ebp = MEM32(esp + 0x14); /* 0x004891D5: mov ebp, dword ptr [esp + 0x14] */
    PUSH32(esp, 0); /* 0x004891D9: push 0 */
    eax = esp + 0x18; /* 0x004891DB: lea eax, [esp + 0x18] */
    PUSH32(esp, eax); /* 0x004891DF: push eax */
    PUSH32(esp, 0x006EDBC0u); /* 0x004891E0: push 0x6edbc0 */
    PUSH32(esp, ebp); /* 0x004891E5: push ebp */
    RECOMP_CALL(sub_004F96D0); /* 0x004891E6: call 0x4f96d0 */
    RECOMP_FLAGS_IN();
    esi = MEM32(esp + 0x18); /* 0x004891EB: mov esi, dword ptr [esp + 0x18] */
    ebx = MEM32(esp + 0x14); /* 0x004891EF: mov ebx, dword ptr [esp + 0x14] */
    ecx = MEM32(edi + 0xC); /* 0x004891F3: mov ecx, dword ptr [edi + 0xc] */
    PUSH32(esp, esi); /* 0x004891F6: push esi */
    edx = ebx; /* 0x004891F7: mov edx, ebx */
    RECOMP_CALL(sub_004890A0); /* 0x004891F9: call 0x4890a0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esi + 0x4); /* 0x004891FE: mov ecx, dword ptr [esi + 4] */
    edx = MEM32(ecx + 0x4); /* 0x00489201: mov edx, dword ptr [ecx + 4] */
    ecx = edx + esi + 0x4; /* 0x00489204: lea ecx, [edx + esi + 4] */
    _flag_a = (uint32_t)((esi | 0xFFFFFFFFu)); _flag_b = (uint32_t)((esi | 0xFFFFFFFFu));
    esi = esi | 0xFFFFFFFFu; /* 0x00489208: or esi, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(MEM32(ecx + 0x4)); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + 0x4) = MEM32(ecx + 0x4) + esi; /* 0x0048920B: add dword ptr [ecx + 4], esi */
    _flag_k = FK_ADD;
    eax = MEM32(ecx + 0x4); /* 0x0048920E: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00489211: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0048921F; /* 0x00489216: je 0x48921f */
L_00489218:
    /* test eax, 0x40000000u */ /* 0x00489218: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489231; /* 0x0048921D: je 0x489231 */
L_0048921F:
    /* test eax, eax */ /* 0x0048921F: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0048922B; /* 0x00489221: jns 0x48922b */
L_00489223:
    eax = MEM32(ecx); /* 0x00489223: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00489225: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00489227: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00489231; /* 0x00489229: jmp 0x489231 */
L_0048922B:
    edx = MEM32(ecx); /* 0x0048922B: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x0048922D: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x0048922F: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_00489231:
    eax = MEM32(ebx + 0x4); /* 0x00489231: mov eax, dword ptr [ebx + 4] */
    ecx = MEM32(eax + 0x4); /* 0x00489234: mov ecx, dword ptr [eax + 4] */
    _flag_a = (uint32_t)(MEM32(ecx + ebx + 0x8)); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + ebx + 0x8) = MEM32(ecx + ebx + 0x8) + esi; /* 0x00489237: add dword ptr [ecx + ebx + 8], esi */
    _flag_k = FK_ADD;
    eax = MEM32(ecx + ebx + 0x8); /* 0x0048923B: mov eax, dword ptr [ecx + ebx + 8] */
    /* test eax, 0x0FFFFFFFu */ /* 0x0048923F: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ecx + ebx + 0x4; /* 0x00489244: lea ecx, [ecx + ebx + 4] */
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489251; /* 0x00489248: je 0x489251 */
L_0048924A:
    /* test eax, 0x40000000u */ /* 0x0048924A: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489263; /* 0x0048924F: je 0x489263 */
L_00489251:
    /* test eax, eax */ /* 0x00489251: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0048925D; /* 0x00489253: jns 0x48925d */
L_00489255:
    edx = MEM32(ecx); /* 0x00489255: mov edx, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00489257: push 0 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00489259: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    goto L_00489263; /* 0x0048925B: jmp 0x489263 */
L_0048925D:
    eax = MEM32(ecx); /* 0x0048925D: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x0048925F: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00489261: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_00489263:
    ecx = MEM32(ebp + 0x4); /* 0x00489263: mov ecx, dword ptr [ebp + 4] */
    edx = MEM32(ecx + 0x4); /* 0x00489266: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + ebp + 0x8)); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + ebp + 0x8) = MEM32(edx + ebp + 0x8) + esi; /* 0x00489269: add dword ptr [edx + ebp + 8], esi */
    _flag_k = FK_ADD;
    eax = MEM32(edx + ebp + 0x8); /* 0x0048926D: mov eax, dword ptr [edx + ebp + 8] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00489271: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = edx + ebp + 0x4; /* 0x00489276: lea ecx, [edx + ebp + 4] */
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489283; /* 0x0048927A: je 0x489283 */
L_0048927C:
    /* test eax, 0x40000000u */ /* 0x0048927C: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489295; /* 0x00489281: je 0x489295 */
L_00489283:
    /* test eax, eax */ /* 0x00489283: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0048928F; /* 0x00489285: jns 0x48928f */
L_00489287:
    eax = MEM32(ecx); /* 0x00489287: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00489289: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x0048928B: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00489295; /* 0x0048928D: jmp 0x489295 */
L_0048928F:
    edx = MEM32(ecx); /* 0x0048928F: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00489291: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00489293: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_00489295:
    eax = MEM32(esp + 0x10); /* 0x00489295: mov eax, dword ptr [esp + 0x10] */
    ecx = MEM32(eax + 0x4); /* 0x00489299: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x0048929C: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + esi; /* 0x0048929F: add dword ptr [edx + eax + 8], esi */
    _flag_k = FK_ADD;
    ecx = edx + eax + 0x4; /* 0x004892A3: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x004892A7: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x004892AA: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004892B8; /* 0x004892AF: je 0x4892b8 */
L_004892B1:
    /* test eax, 0x40000000u */ /* 0x004892B1: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004892CA; /* 0x004892B6: je 0x4892ca */
L_004892B8:
    /* test eax, eax */ /* 0x004892B8: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_004892C4; /* 0x004892BA: jns 0x4892c4 */
L_004892BC:
    eax = MEM32(ecx); /* 0x004892BC: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x004892BE: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x004892C0: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_004892CA; /* 0x004892C2: jmp 0x4892ca */
L_004892C4:
    edx = MEM32(ecx); /* 0x004892C4: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x004892C6: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x004892C8: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_004892CA:
    eax = MEM32(edi + 0x430); /* 0x004892CA: mov eax, dword ptr [edi + 0x430] */
    ecx = MEM32(eax + 0x8C); /* 0x004892D0: mov ecx, dword ptr [eax + 0x8c] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x004892D6: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(ecx + 0x64) = ebx; /* 0x004892D8: mov dword ptr [ecx + 0x64], ebx */
    eax = MEM32(edi + 0x430); /* 0x004892DB: mov eax, dword ptr [edi + 0x430] */
    edx = MEM32(eax + 0x8C); /* 0x004892E1: mov edx, dword ptr [eax + 0x8c] */
    /* cmp MEM32(edx + 0x68), ebx */ /* 0x004892E7: cmp dword ptr [edx + 0x68], ebx */
    _flag_a = (uint32_t)(MEM32(edx + 0x68)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00489343; /* 0x004892EA: je 0x489343 */
L_004892EC:
    edx = 1; /* 0x004892EC: mov edx, 1 */
    MEM32(edi + 0x180) = edx; /* 0x004892F1: mov dword ptr [edi + 0x180], edx */
    eax = MEM32(eax + 0x8C); /* 0x004892F7: mov eax, dword ptr [eax + 0x8c] */
    MEM32(eax + 0x68) = ebx; /* 0x004892FD: mov dword ptr [eax + 0x68], ebx */
    eax = MEM32(edi + 0x168); /* 0x00489300: mov eax, dword ptr [edi + 0x168] */
    ecx = MEM32(eax + 0xC8); /* 0x00489306: mov ecx, dword ptr [eax + 0xc8] */
    _flag_a = (uint32_t)(MEM32(ecx + 0x4)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + 0x4) = MEM32(ecx + 0x4) + edx; /* 0x0048930C: add dword ptr [ecx + 4], edx */
    _flag_k = FK_ADD;
    ecx = MEM32(eax + 0xC8); /* 0x0048930F: mov ecx, dword ptr [eax + 0xc8] */
    _flag_a = (uint32_t)(MEM32(ecx + 0x4)); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + 0x4) = MEM32(ecx + 0x4) + esi; /* 0x00489315: add dword ptr [ecx + 4], esi */
    _flag_k = FK_ADD;
    eax = MEM32(ecx + 0x4); /* 0x00489318: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x0048931B: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(ecx + 0x164) = 0x3FA66666u; /* 0x00489320: mov dword ptr [ecx + 0x164], 0x3fa66666 */
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489333; /* 0x0048932A: je 0x489333 */
L_0048932C:
    /* test eax, 0x40000000u */ /* 0x0048932C: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00489343; /* 0x00489331: je 0x489343 */
L_00489333:
    /* test eax, eax */ /* 0x00489333: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0048933E; /* 0x00489335: jns 0x48933e */
L_00489337:
    edx = MEM32(ecx); /* 0x00489337: mov edx, dword ptr [ecx] */
    PUSH32(esp, ebx); /* 0x00489339: push ebx */
    RECOMP_ICALL(MEM32(edx)); /* 0x0048933A: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    goto L_00489343; /* 0x0048933C: jmp 0x489343 */
L_0048933E:
    eax = MEM32(ecx); /* 0x0048933E: mov eax, dword ptr [ecx] */
    PUSH32(esp, edx); /* 0x00489340: push edx */
    RECOMP_ICALL(MEM32(eax)); /* 0x00489341: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_00489343:
    esi = MEM32(edi + 0x430); /* 0x00489343: mov esi, dword ptr [edi + 0x430] */
    RECOMP_CALL(sub_0048A160); /* 0x00489349: call 0x48a160 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x0048934E: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(edi + 0x458), ecx */ /* 0x00489350: cmp dword ptr [edi + 0x458], ecx */
    _flag_a = (uint32_t)(MEM32(edi + 0x458)); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = POP32_VAL(esp); /* 0x00489356: pop esi */
    ebp = POP32_VAL(esp); /* 0x00489357: pop ebp */
    MEM32(edi + 0x44C) = ecx; /* 0x00489358: mov dword ptr [edi + 0x44c], ecx */
    MEM32(edi + 0x450) = ecx; /* 0x0048935E: mov dword ptr [edi + 0x450], ecx */
    MEM32(edi + 0x454) = ecx; /* 0x00489364: mov dword ptr [edi + 0x454], ecx */
    ebx = POP32_VAL(esp); /* 0x0048936A: pop ebx */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00489399; /* 0x0048936B: je 0x489399 */
L_0048936D:
    eax = MEM32(edi + 0x4C); /* 0x0048936D: mov eax, dword ptr [edi + 0x4c] */
    /* cmp eax, ecx */ /* 0x00489370: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edx = 1; /* 0x00489372: mov edx, 1 */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0048937F; /* 0x00489377: je 0x48937f */
L_00489379:
    MEM32(eax + 0xA4) = edx; /* 0x00489379: mov dword ptr [eax + 0xa4], edx */
L_0048937F:
    eax = MEM32(edi + 0x48); /* 0x0048937F: mov eax, dword ptr [edi + 0x48] */
    /* cmp eax, ecx */ /* 0x00489382: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0048938C; /* 0x00489384: je 0x48938c */
L_00489386:
    MEM32(eax + 0xA4) = edx; /* 0x00489386: mov dword ptr [eax + 0xa4], edx */
L_0048938C:
    edi = MEM32(edi + 0x4C8); /* 0x0048938C: mov edi, dword ptr [edi + 0x4c8] */
    /* cmp edi, ecx */ /* 0x00489392: cmp edi, ecx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00489399; /* 0x00489394: je 0x489399 */
L_00489396:
    MEM32(edi + 0xC) = edx; /* 0x00489396: mov dword ptr [edi + 0xc], edx */
L_00489399:
    edi = POP32_VAL(esp); /* 0x00489399: pop edi */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x0048939A: add esp, 0xc */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0048939D: ret  */
    RECOMP_REGS_OUT();
}

void sub_00489990(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00489990u);
    RECOMP_REGS_IN();

L_00489990:
    goto L_01058AE0; /* 0x00489990: jmp 0x1058ae0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01058AE0: RECOMP_ITAIL(0x01058AE0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0048F550(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0048F550u);
    RECOMP_REGS_IN();

L_0048F550:
    goto L_01067880; /* 0x0048F550: jmp 0x1067880 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01067880: RECOMP_ITAIL(0x01067880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00498850(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00498850u);
    RECOMP_REGS_IN();

L_00498850:
    goto L_0106A560; /* 0x00498850: jmp 0x106a560 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0106A560: RECOMP_ITAIL(0x0106A560u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00498A40(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00498A40u);
    RECOMP_REGS_IN();

L_00498A40:
    eax = MEM32(0x75DC74); /* 0x00498A40: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0x28); /* 0x00498A45: mov ecx, dword ptr [eax + 0x28] */
    edx = MEM32(ecx); /* 0x00498A48: mov edx, dword ptr [ecx] */
    eax = esp + 0x8; /* 0x00498A4A: lea eax, [esp + 8] */
    PUSH32(esp, eax); /* 0x00498A4E: push eax */
    eax = MEM32(esp + 0xC); /* 0x00498A4F: mov eax, dword ptr [esp + 0xc] */
    PUSH32(esp, 0); /* 0x00498A53: push 0 */
    PUSH32(esp, eax); /* 0x00498A55: push eax */
    RECOMP_ICALL(MEM32(edx)); /* 0x00498A56: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x00498A58: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498C03; /* 0x00498A5A: je 0x498c03 */
L_00498A60:
    PUSH32(esp, ebx); /* 0x00498A60: push ebx */
    PUSH32(esp, esi); /* 0x00498A61: push esi */
    RECOMP_CALL(sub_0059AF90); /* 0x00498A62: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x00498A67: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x00498A6E: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00498A86; /* 0x00498A70: je 0x498a86 */
L_00498A72:
    ecx = MEM32(0x79D2B8); /* 0x00498A72: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x00498A78: push ecx */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x00498A79: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    ebx = 1; /* 0x00498A7F: mov ebx, 1 */
    goto L_00498A88; /* 0x00498A84: jmp 0x498a88 */
L_00498A86:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x00498A86: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
L_00498A88:
    ecx = MEM32(esi); /* 0x00498A88: mov ecx, dword ptr [esi] */
    edx = MEM32(ecx); /* 0x00498A8A: mov edx, dword ptr [ecx] */
    PUSH32(esp, edi); /* 0x00498A8C: push edi */
    PUSH32(esp, 8); /* 0x00498A8D: push 8 */
    PUSH32(esp, 0x104u); /* 0x00498A8F: push 0x104 */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x00498A94: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    edi = eax; /* 0x00498A97: mov edi, eax */
    /* test edi, edi */ /* 0x00498A99: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00498AA2; /* 0x00498A9B: jne 0x498aa2 */
L_00498A9D:
    RECOMP_CALL(sub_0059AD70); /* 0x00498A9D: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_00498AA2:
    /* test ebx, ebx */ /* 0x00498AA2: test ebx, ebx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ebx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498AB2; /* 0x00498AA4: je 0x498ab2 */
L_00498AA6:
    eax = MEM32(0x79D2B8); /* 0x00498AA6: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x00498AAB: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x00498AAC: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_00498AB2:
    /* test edi, edi */ /* 0x00498AB2: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498AE1; /* 0x00498AB4: je 0x498ae1 */
L_00498AB6:
    ecx = MEM32(esp + 0x10); /* 0x00498AB6: mov ecx, dword ptr [esp + 0x10] */
    esi = edi + 0xF0; /* 0x00498ABA: lea esi, [edi + 0xf0] */
    MEM32(edi + 0x4) = 1; /* 0x00498AC0: mov dword ptr [edi + 4], 1 */
    MEM32(edi) = 0x006F2FD8u; /* 0x00498AC7: mov dword ptr [edi], 0x6f2fd8 */
    MEM32(edi + 0x8) = ecx; /* 0x00498ACD: mov dword ptr [edi + 8], ecx */
    RECOMP_CALL(sub_004094B0); /* 0x00498AD0: call 0x4094b0 */
    RECOMP_FLAGS_IN();
    MEM32(edi + 0x100) = 0; /* 0x00498AD5: mov dword ptr [edi + 0x100], 0 */
    goto L_00498AE3; /* 0x00498ADF: jmp 0x498ae3 */
L_00498AE1:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x00498AE1: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_00498AE3:
    edx = MEM32(esp + 0x14); /* 0x00498AE3: mov edx, dword ptr [esp + 0x14] */
    PUSH32(esp, edi); /* 0x00498AE7: push edi */
    PUSH32(esp, edx); /* 0x00498AE8: push edx */
    ebx = esp + 0x18; /* 0x00498AE9: lea ebx, [esp + 0x18] */
    RECOMP_CALL(sub_004FBAF0); /* 0x00498AED: call 0x4fbaf0 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x00498AF2: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00498B64; /* 0x00498AF4: jne 0x498b64 */
L_00498AF6:
    _flag_a = (uint32_t)((ebx | 0xFFFFFFFFu)); _flag_b = (uint32_t)((ebx | 0xFFFFFFFFu));
    ebx = ebx | 0xFFFFFFFFu; /* 0x00498AF6: or ebx, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(MEM32(edi + 0x4)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x4) = MEM32(edi + 0x4) + ebx; /* 0x00498AF9: add dword ptr [edi + 4], ebx */
    _flag_k = FK_ADD;
    eax = MEM32(edi + 0x4); /* 0x00498AFC: mov eax, dword ptr [edi + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00498AFF: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498B0D; /* 0x00498B04: je 0x498b0d */
L_00498B06:
    /* test eax, 0x40000000u */ /* 0x00498B06: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498B21; /* 0x00498B0B: je 0x498b21 */
L_00498B0D:
    /* test eax, eax */ /* 0x00498B0D: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = edi; /* 0x00498B0F: mov ecx, edi */
    if (TEST_NS(_flag_a, _flag_b)) goto L_00498B1B; /* 0x00498B11: jns 0x498b1b */
L_00498B13:
    eax = MEM32(edi); /* 0x00498B13: mov eax, dword ptr [edi] */
    PUSH32(esp, 0); /* 0x00498B15: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00498B17: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00498B21; /* 0x00498B19: jmp 0x498b21 */
L_00498B1B:
    edx = MEM32(edi); /* 0x00498B1B: mov edx, dword ptr [edi] */
    PUSH32(esp, 1); /* 0x00498B1D: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00498B1F: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_00498B21:
    eax = MEM32(esp + 0x14); /* 0x00498B21: mov eax, dword ptr [esp + 0x14] */
    ecx = MEM32(eax + 0x4); /* 0x00498B25: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x00498B28: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + ebx; /* 0x00498B2B: add dword ptr [edx + eax + 8], ebx */
    _flag_k = FK_ADD;
    ecx = edx + eax + 0x4; /* 0x00498B2F: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x00498B33: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00498B36: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498B48; /* 0x00498B3B: je 0x498b48 */
L_00498B3D:
    /* test eax, 0x40000000u */ /* 0x00498B3D: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498C00; /* 0x00498B42: je 0x498c00 */
L_00498B48:
    /* test eax, eax */ /* 0x00498B48: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00498B58; /* 0x00498B4A: jns 0x498b58 */
L_00498B4C:
    eax = MEM32(ecx); /* 0x00498B4C: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00498B4E: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00498B50: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x00498B52: pop edi */
    esi = POP32_VAL(esp); /* 0x00498B53: pop esi */
    ebx = POP32_VAL(esp); /* 0x00498B54: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00498B55: ret 8 */
L_00498B58:
    edx = MEM32(ecx); /* 0x00498B58: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00498B5A: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00498B5C: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x00498B5E: pop edi */
    esi = POP32_VAL(esp); /* 0x00498B5F: pop esi */
    ebx = POP32_VAL(esp); /* 0x00498B60: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00498B61: ret 8 */
L_00498B64:
    esi = MEM32(esp + 0x10); /* 0x00498B64: mov esi, dword ptr [esp + 0x10] */
    RECOMP_CALL(sub_004FBA10); /* 0x00498B68: call 0x4fba10 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)((ebx | 0xFFFFFFFFu)); _flag_b = (uint32_t)((ebx | 0xFFFFFFFFu));
    ebx = ebx | 0xFFFFFFFFu; /* 0x00498B6D: or ebx, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(MEM32(edi + 0x4)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x4) = MEM32(edi + 0x4) + ebx; /* 0x00498B70: add dword ptr [edi + 4], ebx */
    _flag_k = FK_ADD;
    eax = MEM32(edi + 0x4); /* 0x00498B73: mov eax, dword ptr [edi + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00498B76: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498B84; /* 0x00498B7B: je 0x498b84 */
L_00498B7D:
    /* test eax, 0x40000000u */ /* 0x00498B7D: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498B98; /* 0x00498B82: je 0x498b98 */
L_00498B84:
    /* test eax, eax */ /* 0x00498B84: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = edi; /* 0x00498B86: mov ecx, edi */
    if (TEST_NS(_flag_a, _flag_b)) goto L_00498B92; /* 0x00498B88: jns 0x498b92 */
L_00498B8A:
    eax = MEM32(edi); /* 0x00498B8A: mov eax, dword ptr [edi] */
    PUSH32(esp, 0); /* 0x00498B8C: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00498B8E: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00498B98; /* 0x00498B90: jmp 0x498b98 */
L_00498B92:
    edx = MEM32(edi); /* 0x00498B92: mov edx, dword ptr [edi] */
    PUSH32(esp, 1); /* 0x00498B94: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00498B96: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_00498B98:
    eax = MEM32(esp + 0x14); /* 0x00498B98: mov eax, dword ptr [esp + 0x14] */
    ecx = MEM32(eax + 0x4); /* 0x00498B9C: mov ecx, dword ptr [eax + 4] */
    edx = MEM32(ecx + 0x4); /* 0x00498B9F: mov edx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(MEM32(edx + eax + 0x8)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edx + eax + 0x8) = MEM32(edx + eax + 0x8) + ebx; /* 0x00498BA2: add dword ptr [edx + eax + 8], ebx */
    _flag_k = FK_ADD;
    ecx = edx + eax + 0x4; /* 0x00498BA6: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x00498BAA: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00498BAD: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498BBB; /* 0x00498BB2: je 0x498bbb */
L_00498BB4:
    /* test eax, 0x40000000u */ /* 0x00498BB4: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498BCD; /* 0x00498BB9: je 0x498bcd */
L_00498BBB:
    /* test eax, eax */ /* 0x00498BBB: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00498BC7; /* 0x00498BBD: jns 0x498bc7 */
L_00498BBF:
    eax = MEM32(ecx); /* 0x00498BBF: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00498BC1: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00498BC3: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00498BCD; /* 0x00498BC5: jmp 0x498bcd */
L_00498BC7:
    edx = MEM32(ecx); /* 0x00498BC7: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00498BC9: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00498BCB: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_00498BCD:
    eax = MEM32(esi); /* 0x00498BCD: mov eax, dword ptr [esi] */
    ecx = MEM32(eax + 0x4); /* 0x00498BCF: mov ecx, dword ptr [eax + 4] */
    _flag_a = (uint32_t)(MEM32(ecx + esi + 0x4)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + esi + 0x4) = MEM32(ecx + esi + 0x4) + ebx; /* 0x00498BD2: add dword ptr [ecx + esi + 4], ebx */
    _flag_k = FK_ADD;
    eax = MEM32(ecx + esi + 0x4); /* 0x00498BD6: mov eax, dword ptr [ecx + esi + 4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + esi; /* 0x00498BDA: add ecx, esi */
    _flag_k = FK_ADD;
    /* test eax, 0x0FFFFFFFu */ /* 0x00498BDC: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498BEA; /* 0x00498BE1: je 0x498bea */
L_00498BE3:
    /* test eax, 0x40000000u */ /* 0x00498BE3: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00498C00; /* 0x00498BE8: je 0x498c00 */
L_00498BEA:
    /* test eax, eax */ /* 0x00498BEA: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00498BFA; /* 0x00498BEC: jns 0x498bfa */
L_00498BEE:
    edx = MEM32(ecx); /* 0x00498BEE: mov edx, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00498BF0: push 0 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00498BF2: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x00498BF4: pop edi */
    esi = POP32_VAL(esp); /* 0x00498BF5: pop esi */
    ebx = POP32_VAL(esp); /* 0x00498BF6: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00498BF7: ret 8 */
L_00498BFA:
    eax = MEM32(ecx); /* 0x00498BFA: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00498BFC: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00498BFE: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_00498C00:
    edi = POP32_VAL(esp); /* 0x00498C00: pop edi */
    esi = POP32_VAL(esp); /* 0x00498C01: pop esi */
    ebx = POP32_VAL(esp); /* 0x00498C02: pop ebx */
L_00498C03:
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00498C03: ret 8 */
    RECOMP_REGS_OUT();
}

void sub_00498F10(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00498F10u);
    RECOMP_REGS_IN();

L_00498F10:
    goto L_01063E20; /* 0x00498F10: jmp 0x1063e20 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01063E20: RECOMP_ITAIL(0x01063E20u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0049A900(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049A900u);
    RECOMP_REGS_IN();

L_0049A900:
    goto L_0105EC80; /* 0x0049A900: jmp 0x105ec80 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105EC80: RECOMP_ITAIL(0x0105EC80u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0049AEC0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049AEC0u);
    RECOMP_REGS_IN();

L_0049AEC0:
    PUSH32(esp, ecx); /* 0x0049AEC0: push ecx */
    PUSH32(esp, ebx); /* 0x0049AEC1: push ebx */
    PUSH32(esp, esi); /* 0x0049AEC2: push esi */
    PUSH32(esp, edi); /* 0x0049AEC3: push edi */
    RECOMP_CALL(sub_0059AF90); /* 0x0049AEC4: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x0049AEC9: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x0049AED0: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049AEE7; /* 0x0049AED2: je 0x49aee7 */
L_0049AED4:
    eax = MEM32(0x79D2B8); /* 0x0049AED4: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x0049AED9: push eax */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x0049AEDA: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    edi = 1; /* 0x0049AEE0: mov edi, 1 */
    goto L_0049AEE9; /* 0x0049AEE5: jmp 0x49aee9 */
L_0049AEE7:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0049AEE7: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_0049AEE9:
    ecx = MEM32(esi); /* 0x0049AEE9: mov ecx, dword ptr [esi] */
    edx = MEM32(ecx); /* 0x0049AEEB: mov edx, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x0049AEED: push 8 */
    PUSH32(esp, 0x28u); /* 0x0049AEEF: push 0x28 */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x0049AEF1: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x0049AEF4: mov esi, eax */
    /* test esi, esi */ /* 0x0049AEF6: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049AEFF; /* 0x0049AEF8: jne 0x49aeff */
L_0049AEFA:
    RECOMP_CALL(sub_0059AD70); /* 0x0049AEFA: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_0049AEFF:
    /* test edi, edi */ /* 0x0049AEFF: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049AF0F; /* 0x0049AF01: je 0x49af0f */
L_0049AF03:
    eax = MEM32(0x79D2B8); /* 0x0049AF03: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x0049AF08: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x0049AF09: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_0049AF0F:
    ebx = MEM32(esp + 0x14); /* 0x0049AF0F: mov ebx, dword ptr [esp + 0x14] */
    edx = MEM32(esp + 0x18); /* 0x0049AF13: mov edx, dword ptr [esp + 0x18] */
    ecx = esi; /* 0x0049AF17: mov ecx, esi */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(0x150u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebx = ebx + 0x150u; /* 0x0049AF19: add ebx, 0x150 */
    _flag_k = FK_ADD;
    MEM32(ecx) = edx; /* 0x0049AF1F: mov dword ptr [ecx], edx */
    eax = MEM32(ebx + 0x4); /* 0x0049AF21: mov eax, dword ptr [ebx + 4] */
    /* cmp eax, MEM32(ebx + 0xC) */ /* 0x0049AF24: cmp eax, dword ptr [ebx + 0xc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebx + 0xC));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0xC) = ecx; /* 0x0049AF27: mov dword ptr [esp + 0xc], ecx */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049AF3E; /* 0x0049AF2B: je 0x49af3e */
L_0049AF2D:
    /* test eax, eax */ /* 0x0049AF2D: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049AF33; /* 0x0049AF2F: je 0x49af33 */
L_0049AF31:
    MEM32(eax) = ecx; /* 0x0049AF31: mov dword ptr [eax], ecx */
L_0049AF33:
    _flag_a = (uint32_t)(MEM32(ebx + 0x4)); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ebx + 0x4) = MEM32(ebx + 0x4) + 4; /* 0x0049AF33: add dword ptr [ebx + 4], 4 */
    _flag_k = FK_ADD;
    edi = POP32_VAL(esp); /* 0x0049AF37: pop edi */
    esi = POP32_VAL(esp); /* 0x0049AF38: pop esi */
    ebx = POP32_VAL(esp); /* 0x0049AF39: pop ebx */
    ecx = POP32_VAL(esp); /* 0x0049AF3A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x0049AF3B: ret 8 */
L_0049AF3E:
    PUSH32(esp, 1); /* 0x0049AF3E: push 1 */
    PUSH32(esp, 1); /* 0x0049AF40: push 1 */
    ecx = esp + 0x14; /* 0x0049AF42: lea ecx, [esp + 0x14] */
    PUSH32(esp, ecx); /* 0x0049AF46: push ecx */
    PUSH32(esp, eax); /* 0x0049AF47: push eax */
    RECOMP_CALL(sub_00596120); /* 0x0049AF48: call 0x596120 */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x0049AF4D: pop edi */
    esi = POP32_VAL(esp); /* 0x0049AF4E: pop esi */
    ebx = POP32_VAL(esp); /* 0x0049AF4F: pop ebx */
    ecx = POP32_VAL(esp); /* 0x0049AF50: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x0049AF51: ret 8 */
    RECOMP_REGS_OUT();
}

void sub_0049AFD0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049AFD0u);
    RECOMP_REGS_IN();

L_0049AFD0:
    fp_push(*(float*)&MEM32(ecx + 0x20)); /* 0x0049AFD0: fld dword ptr [ecx + 0x20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(edx + 0x20)); /* 0x0049AFD3: fcomp dword ptr [edx + 0x20] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049AFD6: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049AFD8: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049AFE3; /* 0x0049AFDB: jp 0x49afe3 */
L_0049AFDD:
    eax = 1; /* 0x0049AFDD: mov eax, 1 */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049AFE2: ret  */
L_0049AFE3:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0049AFE3: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049AFE5: ret  */
    RECOMP_REGS_OUT();
}

void sub_0049AFF0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049AFF0u);
    RECOMP_REGS_IN();

L_0049AFF0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 8; /* 0x0049AFF0: sub esp, 8 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x0049AFF3: push ebx */
    PUSH32(esp, edi); /* 0x0049AFF4: push edi */
    edi = eax; /* 0x0049AFF5: mov edi, eax */
    ebx = MEM32(edi + 0x150); /* 0x0049AFF7: mov ebx, dword ptr [edi + 0x150] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0049AFFD: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp ebx, MEM32(edi + 0x154) */ /* 0x0049AFFF: cmp ebx, dword ptr [edi + 0x154] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(edi + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(edi + 0x160) = eax; /* 0x0049B005: mov dword ptr [edi + 0x160], eax */
    MEM32(edi + 0x164) = eax; /* 0x0049B00B: mov dword ptr [edi + 0x164], eax */
    MEM32(esp + 0xC) = 0x4E6E6B28u; /* 0x0049B011: mov dword ptr [esp + 0xc], 0x4e6e6b28 */
    MEM32(esp + 0x8) = 0xCE6E6B28u; /* 0x0049B019: mov dword ptr [esp + 8], 0xce6e6b28 */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B0C1; /* 0x0049B021: je 0x49b0c1 */
L_0049B027:
    PUSH32(esp, ebp); /* 0x0049B027: push ebp */
    ebp = MEM32(esp + 0x18); /* 0x0049B028: mov ebp, dword ptr [esp + 0x18] */
    PUSH32(esp, esi); /* 0x0049B02C: push esi */
    ecx = ecx; /* 0x0049B02D: lea ecx, [ecx] */
L_0049B030:
    esi = MEM32(ebx); /* 0x0049B030: mov esi, dword ptr [ebx] */
    eax = MEM32(esi); /* 0x0049B032: mov eax, dword ptr [esi] */
    /* cmp MEM32(eax + 0x8), 0 */ /* 0x0049B034: cmp dword ptr [eax + 8], 0 */
    _flag_a = (uint32_t)(MEM32(eax + 0x8)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B097; /* 0x0049B038: je 0x49b097 */
L_0049B03A:
    PUSH32(esp, ebp); /* 0x0049B03A: push ebp */
    RECOMP_CALL(sub_0049A980); /* 0x0049B03B: call 0x49a980 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B040: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B046: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B048: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B064; /* 0x0049B04B: jne 0x49b064 */
L_0049B04D:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x14)); /* 0x0049B04D: fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B051: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B053: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B088; /* 0x0049B056: jp 0x49b088 */
L_0049B058:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049B058: fstp dword ptr [esp + 0x14] */
    MEM32(edi + 0x160) = esi; /* 0x0049B05C: mov dword ptr [edi + 0x160], esi */
    goto L_0049B08A; /* 0x0049B062: jmp 0x49b08a */
L_0049B064:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B064: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B06A: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B06C: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B088; /* 0x0049B06F: jp 0x49b088 */
L_0049B071:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x10)); /* 0x0049B071: fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B075: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B077: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B088; /* 0x0049B07A: jne 0x49b088 */
L_0049B07C:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049B07C: fstp dword ptr [esp + 0x10] */
    MEM32(edi + 0x164) = esi; /* 0x0049B080: mov dword ptr [edi + 0x164], esi */
    goto L_0049B08A; /* 0x0049B086: jmp 0x49b08a */
L_0049B088:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B088: fstp st(0) */
L_0049B08A:
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebx = ebx + 4; /* 0x0049B08A: add ebx, 4 */
    _flag_k = FK_ADD;
    /* cmp ebx, MEM32(edi + 0x154) */ /* 0x0049B08D: cmp ebx, dword ptr [edi + 0x154] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(edi + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B030; /* 0x0049B093: jne 0x49b030 */
L_0049B095:
    goto L_0049B0BF; /* 0x0049B095: jmp 0x49b0bf */
L_0049B097:
    eax = MEM32(edi + 0x154); /* 0x0049B097: mov eax, dword ptr [edi + 0x154] */
    ecx = ebx + 0x4; /* 0x0049B09D: lea ecx, [ebx + 4] */
    /* cmp eax, ecx */ /* 0x0049B0A0: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B0B1; /* 0x0049B0A2: je 0x49b0b1 */
L_0049B0A4:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - ecx; /* 0x0049B0A4: sub eax, ecx */
    _flag_k = FK_CMP;
    PUSH32(esp, eax); /* 0x0049B0A6: push eax */
    PUSH32(esp, ecx); /* 0x0049B0A7: push ecx */
    PUSH32(esp, ebx); /* 0x0049B0A8: push ebx */
    RECOMP_CALL(sub_005C9EF0); /* 0x0049B0A9: call 0x5c9ef0 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x0049B0AE: add esp, 0xc */
    _flag_k = FK_ADD;
L_0049B0B1:
    _flag_a = (uint32_t)(MEM32(edi + 0x154)); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x154) = MEM32(edi + 0x154) + 0xFFFFFFFCu; /* 0x0049B0B1: add dword ptr [edi + 0x154], -4 */
    _flag_k = FK_ADD;
    ecx = esi; /* 0x0049B0B8: mov ecx, esi */
    RECOMP_CALL(sub_0059ADE0); /* 0x0049B0BA: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_0049B0BF:
    esi = POP32_VAL(esp); /* 0x0049B0BF: pop esi */
    ebp = POP32_VAL(esp); /* 0x0049B0C0: pop ebp */
L_0049B0C1:
    eax = MEM32(edi + 0x164); /* 0x0049B0C1: mov eax, dword ptr [edi + 0x164] */
    /* test eax, eax */ /* 0x0049B0C7: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049B0F4; /* 0x0049B0C9: je 0x49b0f4 */
L_0049B0CB:
    /* cmp MEM32(eax + 0x24), 0 */ /* 0x0049B0CB: cmp dword ptr [eax + 0x24], 0 */
    _flag_a = (uint32_t)(MEM32(eax + 0x24)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B0F4; /* 0x0049B0CF: jne 0x49b0f4 */
L_0049B0D1:
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049B0D1: fld dword ptr [esp + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7245A8)); /* 0x0049B0D5: fcomp dword ptr [0x7245a8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B0DB: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B0DD: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B0F4; /* 0x0049B0E0: jne 0x49b0f4 */
L_0049B0E2:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B0E2: fld dword ptr [esp + 0x14] */
    _ST(0) += _ST(0); /* 0x0049B0E6: fadd st(0), st(0) */
    _ST(0) += (double)*(float*)ADDR(edi + 0xE4); /* 0x0049B0E8: fadd dword ptr [edi + 0xe4] */
    { float _v = (float)fp_pop(); *(float*)ADDR(edi + 0xE4) = _v; } /* 0x0049B0EE: fstp dword ptr [edi + 0xe4] */
L_0049B0F4:
    ebx = MEM32(edi + 0x154); /* 0x0049B0F4: mov ebx, dword ptr [edi + 0x154] */
    edi = MEM32(edi + 0x150); /* 0x0049B0FA: mov edi, dword ptr [edi + 0x150] */
    PUSH32(esp, 0x0049AFD0u); /* 0x0049B100: push 0x49afd0 */
    RECOMP_CALL(sub_0049F3C0); /* 0x0049B105: call 0x49f3c0 */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x0049B10A: pop edi */
    ebx = POP32_VAL(esp); /* 0x0049B10B: pop ebx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x0049B10C: add esp, 8 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049B10F: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_0049B120(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049B120u);
    RECOMP_REGS_IN();

L_0049B120:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x34u; /* 0x0049B120: sub esp, 0x34 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebp); /* 0x0049B123: push ebp */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049B124: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(0x76799C), ebp */ /* 0x0049B126: cmp dword ptr [0x76799c], ebp */
    _flag_a = (uint32_t)(MEM32(0x76799C)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B13B; /* 0x0049B12C: je 0x49b13b */
L_0049B12E:
    eax = MEM32(0x720C84); /* 0x0049B12E: mov eax, dword ptr [0x720c84] */
    MEM32(esi + 0x7C) = eax; /* 0x0049B133: mov dword ptr [esi + 0x7c], eax */
    ebp = POP32_VAL(esp); /* 0x0049B136: pop ebp */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049B137: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049B13A: ret  */
L_0049B13B:
    fp_push(*(float*)&MEM32(esi + 0xF0)); /* 0x0049B13B: fld dword ptr [esi + 0xf0] */
    PUSH32(esp, edi); /* 0x0049B141: push edi */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE730)); /* 0x0049B142: fcomp dword ptr [0x6fe730] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B148: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B14A: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049B22F; /* 0x0049B14D: jnp 0x49b22f */
L_0049B153:
    ecx = MEM32(esi + 0x8); /* 0x0049B153: mov ecx, dword ptr [esi + 8] */
    /* cmp MEM32(ecx + 0x8), ebp */ /* 0x0049B156: cmp dword ptr [ecx + 8], ebp */
    _flag_a = (uint32_t)(MEM32(ecx + 0x8)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B22F; /* 0x0049B159: je 0x49b22f */
L_0049B15F:
    edx = MEM32(esi + 0x154); /* 0x0049B15F: mov edx, dword ptr [esi + 0x154] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(esi + 0x150));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - MEM32(esi + 0x150); /* 0x0049B165: sub edx, dword ptr [esi + 0x150] */
    _flag_k = FK_CMP;
    /* test edx, 0xFFFFFFFCu */ /* 0x0049B16B: test edx, 0xfffffffc */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B181; /* 0x0049B171: jne 0x49b181 */
L_0049B173:
    eax = MEM32(0x79D7D8); /* 0x0049B173: mov eax, dword ptr [0x79d7d8] */
    edi = POP32_VAL(esp); /* 0x0049B178: pop edi */
    MEM32(esi + 0x7C) = eax; /* 0x0049B179: mov dword ptr [esi + 0x7c], eax */
    ebp = POP32_VAL(esp); /* 0x0049B17C: pop ebp */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049B17D: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049B180: ret  */
L_0049B181:
    ecx = MEM32(esi + 0x150); /* 0x0049B181: mov ecx, dword ptr [esi + 0x150] */
    edi = MEM32(ecx); /* 0x0049B187: mov edi, dword ptr [ecx] */
    fp_push(*(float*)&MEM32(edi + 0x14)); /* 0x0049B189: fld dword ptr [edi + 0x14] */
    PUSH32(esp, ebx); /* 0x0049B18C: push ebx */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEC80)); /* 0x0049B18D: fcomp dword ptr [0x6fec80] */
    fp_pop();
    ebx = MEM32(esi + 0x7C); /* 0x0049B193: mov ebx, dword ptr [esi + 0x7c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B196: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B198: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B1EE; /* 0x0049B19B: jne 0x49b1ee */
L_0049B19D:
    fp_push(*(float*)&MEM32(edi + 0x14)); /* 0x0049B19D: fld dword ptr [edi + 0x14] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176DC)); /* 0x0049B1A0: fcomp dword ptr [0x7176dc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B1A6: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B1A8: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B1EE; /* 0x0049B1AB: jp 0x49b1ee */
L_0049B1AD:
    eax = edi; /* 0x0049B1AD: mov eax, edi */
    RECOMP_CALL(sub_0049ACE0); /* 0x0049B1AF: call 0x49ace0 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049B1B4: fstp dword ptr [esp + 0xc] */
    ecx = esi; /* 0x0049B1B8: mov ecx, esi */
    RECOMP_CALL(sub_0049ED10); /* 0x0049B1BA: call 0x49ed10 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0xC)); /* 0x0049B1BF: fcomp dword ptr [esp + 0xc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B1C3: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B1C5: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B1EE; /* 0x0049B1C8: jp 0x49b1ee */
L_0049B1CA:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B1CA: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esi + 0xBC)); /* 0x0049B1D0: fld dword ptr [esi + 0xbc] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B1D6: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B1D8: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049B1DA: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B1F7; /* 0x0049B1DD: jp 0x49b1f7 */
L_0049B1DF:
    edx = MEM32(edi); /* 0x0049B1DF: mov edx, dword ptr [edi] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0049B1E1: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(edx + 0x7C), ebp */ /* 0x0049B1E3: cmp dword ptr [edx + 0x7c], ebp */
    _flag_a = (uint32_t)(MEM32(edx + 0x7C)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    SET_LO8(eax, (CMP_EQ(_flag_a, _flag_b)) ? 1 : 0); /* 0x0049B1E6: sete al */
    MEM32(esi + 0x7C) = eax; /* 0x0049B1E9: mov dword ptr [esi + 0x7c], eax */
    goto L_0049B1F7; /* 0x0049B1EC: jmp 0x49b1f7 */
L_0049B1EE:
    MEM32(esi + 0x7C) = ebp; /* 0x0049B1EE: mov dword ptr [esi + 0x7c], ebp */
    MEM32(esi + 0xBC) = ebp; /* 0x0049B1F1: mov dword ptr [esi + 0xbc], ebp */
L_0049B1F7:
    /* cmp ebx, MEM32(esi + 0x7C) */ /* 0x0049B1F7: cmp ebx, dword ptr [esi + 0x7c] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(esi + 0x7C));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B211; /* 0x0049B1FA: je 0x49b211 */
L_0049B1FC:
    fp_push(*(float*)&MEM32(edi + 0x14)); /* 0x0049B1FC: fld dword ptr [edi + 0x14] */
    _ST(0) = fabs(_ST(0)); /* 0x0049B1FF: fabs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEC7C)); /* 0x0049B201: fcomp dword ptr [0x6fec7c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B207: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B209: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B218; /* 0x0049B20C: jp 0x49b218 */
L_0049B20E:
    MEM32(esi + 0x7C) = ebx; /* 0x0049B20E: mov dword ptr [esi + 0x7c], ebx */
L_0049B211:
    ebx = POP32_VAL(esp); /* 0x0049B211: pop ebx */
    edi = POP32_VAL(esp); /* 0x0049B212: pop edi */
    ebp = POP32_VAL(esp); /* 0x0049B213: pop ebp */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049B214: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049B217: ret  */
L_0049B218:
    ebx = POP32_VAL(esp); /* 0x0049B218: pop ebx */
    edi = POP32_VAL(esp); /* 0x0049B219: pop edi */
    MEM32(esi + 0xC0) = ebp; /* 0x0049B21A: mov dword ptr [esi + 0xc0], ebp */
    MEM32(esi + 0xBC) = 0x40400000u; /* 0x0049B220: mov dword ptr [esi + 0xbc], 0x40400000 */
    ebp = POP32_VAL(esp); /* 0x0049B22A: pop ebp */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049B22B: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049B22E: ret  */
L_0049B22F:
    eax = MEM32(esi + 0xC); /* 0x0049B22F: mov eax, dword ptr [esi + 0xc] */
    edi = MEM32(esi + 0x80); /* 0x0049B232: mov edi, dword ptr [esi + 0x80] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 1; /* 0x0049B238: sub edi, 1 */
    _flag_k = FK_CMP;
    ecx = MEM32(eax + 0x10); /* 0x0049B23B: mov ecx, dword ptr [eax + 0x10] */
    edx = MEM32(eax + 0x30); /* 0x0049B23E: mov edx, dword ptr [eax + 0x30] */
    MEM32(esp + 0xC) = ecx; /* 0x0049B241: mov dword ptr [esp + 0xc], ecx */
    MEM32(esp + 0x14) = edx; /* 0x0049B245: mov dword ptr [esp + 0x14], edx */
    if (/* sub result */ CMP_NS(_flag_a, _flag_b)) goto L_0049B259; /* 0x0049B249: jns 0x49b259 */
L_0049B24B:
    eax = MEM32(esi + 0x78); /* 0x0049B24B: mov eax, dword ptr [esi + 0x78] */
    edi = MEM32(eax + 0x4); /* 0x0049B24E: mov edi, dword ptr [eax + 4] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - MEM32(eax); /* 0x0049B251: sub edi, dword ptr [eax] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((edi) >> 1) & 1u); /* 0x0049B253: sar edi, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edi >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edi = (uint32_t)((int32_t)edi >> 2u);
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 1; /* 0x0049B256: sub edi, 1 */
    _flag_k = FK_CMP;
L_0049B259:
    edx = MEM32(esi + 0x88); /* 0x0049B259: mov edx, dword ptr [esi + 0x88] */
    eax = esp + 0x2C; /* 0x0049B25F: lea eax, [esp + 0x2c] */
    PUSH32(esp, eax); /* 0x0049B263: push eax */
    eax = MEM32(esi + 0x78); /* 0x0049B264: mov eax, dword ptr [esi + 0x78] */
    ecx = esp + 0x20; /* 0x0049B267: lea ecx, [esp + 0x20] */
    PUSH32(esp, ecx); /* 0x0049B26B: push ecx */
    PUSH32(esp, edx); /* 0x0049B26C: push edx */
    PUSH32(esp, edi); /* 0x0049B26D: push edi */
    PUSH32(esp, ebp); /* 0x0049B26E: push ebp */
    PUSH32(esp, eax); /* 0x0049B26F: push eax */
    RECOMP_CALL(sub_004A12C0); /* 0x0049B270: call 0x4a12c0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049B275: fld dword ptr [esp + 0xc] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049B279: fsub dword ptr [esp + 0x1c] */
    eax = MEM32(esi + 0x88); /* 0x0049B27D: mov eax, dword ptr [esi + 0x88] */
    ecx = esp + 0x2C; /* 0x0049B283: lea ecx, [esp + 0x2c] */
    PUSH32(esp, ecx); /* 0x0049B287: push ecx */
    ecx = MEM32(esi + 0x78); /* 0x0049B288: mov ecx, dword ptr [esi + 0x78] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x38); /* 0x0049B28B: fmul dword ptr [esp + 0x38] */
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049B28F: fld dword ptr [esp + 0x18] */
    edx = esp + 0x20; /* 0x0049B293: lea edx, [esp + 0x20] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x28); /* 0x0049B297: fsub dword ptr [esp + 0x28] */
    PUSH32(esp, edx); /* 0x0049B29B: push edx */
    PUSH32(esp, eax); /* 0x0049B29C: push eax */
    PUSH32(esp, edi); /* 0x0049B29D: push edi */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x3C); /* 0x0049B29E: fmul dword ptr [esp + 0x3c] */
    PUSH32(esp, 1); /* 0x0049B2A2: push 1 */
    { double _v = fp_pop(); _ST(0) -= _v; } /* 0x0049B2A4: fsubp st(1) */
    PUSH32(esp, ecx); /* 0x0049B2A6: push ecx */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x20) = _v; } /* 0x0049B2A7: fstp dword ptr [esp + 0x20] */
    RECOMP_CALL(sub_004A12C0); /* 0x0049B2AB: call 0x4a12c0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049B2B0: fld dword ptr [esp + 0xc] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049B2B4: fsub dword ptr [esp + 0x1c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x34); /* 0x0049B2B8: fmul dword ptr [esp + 0x34] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B2BC: fld dword ptr [esp + 0x14] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x24); /* 0x0049B2C0: fsub dword ptr [esp + 0x24] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x2C); /* 0x0049B2C4: fmul dword ptr [esp + 0x2c] */
    { double _v = fp_pop(); _ST(0) -= _v; } /* 0x0049B2C8: fsubp st(1) */
    _ST(0) = fabs(_ST(0)); /* 0x0049B2CA: fabs  */
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049B2CC: fld dword ptr [esp + 8] */
    _ST(0) = fabs(_ST(0)); /* 0x0049B2D0: fabs  */
    fp_xch(1); /* 0x0049B2D2: fxch st(1) */
    fp_xch(1); /* 0x0049B2D4: fxch st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B2D6: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B2D8: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B2DA: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B2EC; /* 0x0049B2DD: jne 0x49b2ec */
L_0049B2DF:
    edi = POP32_VAL(esp); /* 0x0049B2DF: pop edi */
    MEM32(esi + 0x7C) = 1; /* 0x0049B2E0: mov dword ptr [esi + 0x7c], 1 */
    ebp = POP32_VAL(esp); /* 0x0049B2E7: pop ebp */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049B2E8: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049B2EB: ret  */
L_0049B2EC:
    edi = POP32_VAL(esp); /* 0x0049B2EC: pop edi */
    MEM32(esi + 0x7C) = ebp; /* 0x0049B2ED: mov dword ptr [esi + 0x7c], ebp */
    ebp = POP32_VAL(esp); /* 0x0049B2F0: pop ebp */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049B2F1: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0049B2F4: ret  */
    RECOMP_REGS_OUT();
}

void sub_0049B5B0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049B5B0u);
    RECOMP_REGS_IN();

L_0049B5B0:
    PUSH32(esp, ebx); /* 0x0049B5B0: push ebx */
    PUSH32(esp, ebp); /* 0x0049B5B1: push ebp */
    PUSH32(esp, esi); /* 0x0049B5B2: push esi */
    esi = eax; /* 0x0049B5B3: mov esi, eax */
    eax = MEM32(esi + 0x4); /* 0x0049B5B5: mov eax, dword ptr [esi + 4] */
    fp_push(*(float*)&MEM32(eax + 0x38)); /* 0x0049B5B8: fld dword ptr [eax + 0x38] */
    PUSH32(esp, edi); /* 0x0049B5BB: push edi */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0049B5BC: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(esi + 0x118), edi */ /* 0x0049B5BE: cmp dword ptr [esi + 0x118], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x118)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B607; /* 0x0049B5C4: jne 0x49b607 */
L_0049B5C6:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B5C6: fld dword ptr [0x6c9e1c] */
    { double _v = _ST(1); int64_t _s = _STI(1); fp_push(_v); _STI(0) = _s; } /* 0x0049B5CC: fld st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B5CE: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B5D0: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049B5D2: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B607; /* 0x0049B5D5: jp 0x49b607 */
L_0049B5D7:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B5D7: fld dword ptr [esp + 0x14] */
    _ST(0) += (double)*(float*)ADDR(esi + 0xF0); /* 0x0049B5DB: fadd dword ptr [esi + 0xf0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xF0) = _v; } /* 0x0049B5E1: fstp dword ptr [esi + 0xf0] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B5E7: fld dword ptr [esp + 0x14] */
    _ST(0) += (double)*(float*)ADDR(esi + 0xF4); /* 0x0049B5EB: fadd dword ptr [esi + 0xf4] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xF4) = _v; } /* 0x0049B5F1: fstp dword ptr [esi + 0xf4] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B5F7: fld dword ptr [esp + 0x14] */
    _ST(0) += (double)*(float*)ADDR(esi + 0x134); /* 0x0049B5FB: fadd dword ptr [esi + 0x134] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x134) = _v; } /* 0x0049B601: fstp dword ptr [esi + 0x134] */
L_0049B607:
    fp_push(*(float*)&MEM32(esi + 0x6C)); /* 0x0049B607: fld dword ptr [esi + 0x6c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B60A: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B610: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B612: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B653; /* 0x0049B615: jne 0x49b653 */
L_0049B617:
    fp_push(*(float*)&MEM32(esi + 0x6C)); /* 0x0049B617: fld dword ptr [esi + 0x6c] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049B61A: fsub dword ptr [esp + 0x14] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x6C) = _v; } /* 0x0049B61E: fstp dword ptr [esi + 0x6c] */
    fp_push(*(float*)&MEM32(esi + 0x6C)); /* 0x0049B621: fld dword ptr [esi + 0x6c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B624: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B62A: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B62C: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B63B; /* 0x0049B62F: jp 0x49b63b */
L_0049B631:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B631: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B633: fld dword ptr [0x6c9e1c] */
    goto L_0049B650; /* 0x0049B639: jmp 0x49b650 */
L_0049B63B:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE72C)); /* 0x0049B63B: fcom dword ptr [0x6fe72c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B641: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B643: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B650; /* 0x0049B646: jne 0x49b650 */
L_0049B648:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B648: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE72C)); /* 0x0049B64A: fld dword ptr [0x6fe72c] */
L_0049B650:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x6C) = _v; } /* 0x0049B650: fstp dword ptr [esi + 0x6c] */
L_0049B653:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B653: fld dword ptr [0x6c9e1c] */
    ebx = MEM32(0x75DC74); /* 0x0049B659: mov ebx, dword ptr [0x75dc74] */
    fp_xch(1); /* 0x0049B65F: fxch st(1) */
    ebp = 1; /* 0x0049B661: mov ebp, 1 */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B666: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B668: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049B66A: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B973; /* 0x0049B66D: jp 0x49b973 */
L_0049B673:
    /* cmp MEM32(esi + 0x58), edi */ /* 0x0049B673: cmp dword ptr [esi + 0x58], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x58)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B694; /* 0x0049B676: je 0x49b694 */
L_0049B678:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B678: fld dword ptr [esp + 0x14] */
    _ST(0) += (double)*(float*)ADDR(esi + 0x5C); /* 0x0049B67C: fadd dword ptr [esi + 0x5c] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0x5C) = _v; } /* 0x0049B67F: fst dword ptr [esi + 0x5c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE678)); /* 0x0049B682: fcomp dword ptr [0x6fe678] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B688: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B68A: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B69A; /* 0x0049B68D: jne 0x49b69a */
L_0049B68F:
    MEM32(esi + 0x60) = ebp; /* 0x0049B68F: mov dword ptr [esi + 0x60], ebp */
    goto L_0049B69A; /* 0x0049B692: jmp 0x49b69a */
L_0049B694:
    MEM32(esi + 0x5C) = edi; /* 0x0049B694: mov dword ptr [esi + 0x5c], edi */
    MEM32(esi + 0x60) = edi; /* 0x0049B697: mov dword ptr [esi + 0x60], edi */
L_0049B69A:
    ecx = MEM32(ebx + 0x9C); /* 0x0049B69A: mov ecx, dword ptr [ebx + 0x9c] */
    /* cmp MEM32(ecx + 0x828), edi */ /* 0x0049B6A0: cmp dword ptr [ecx + 0x828], edi */
    _flag_a = (uint32_t)(MEM32(ecx + 0x828)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B973; /* 0x0049B6A6: jne 0x49b973 */
L_0049B6AC:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B6AC: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esi + 0xBC)); /* 0x0049B6B2: fld dword ptr [esi + 0xbc] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B6B8: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B6BA: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049B6BC: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049B6E4; /* 0x0049B6BF: jnp 0x49b6e4 */
L_0049B6C1:
    fp_push(*(float*)&MEM32(esi + 0xBC)); /* 0x0049B6C1: fld dword ptr [esi + 0xbc] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049B6C7: fsub dword ptr [esp + 0x14] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0xBC) = _v; } /* 0x0049B6CB: fst dword ptr [esi + 0xbc] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B6D1: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B6D7: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B6D9: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B6E4; /* 0x0049B6DC: jp 0x49b6e4 */
L_0049B6DE:
    MEM32(esi + 0xBC) = edi; /* 0x0049B6DE: mov dword ptr [esi + 0xbc], edi */
L_0049B6E4:
    fp_push(*(float*)&MEM32(esi + 0xA8)); /* 0x0049B6E4: fld dword ptr [esi + 0xa8] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049B6EA: fsub dword ptr [esp + 0x14] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0xA8) = _v; } /* 0x0049B6EE: fst dword ptr [esi + 0xa8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B6F4: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B6FA: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B6FC: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B778; /* 0x0049B6FF: jp 0x49b778 */
L_0049B701:
    fp_push(*(float*)&MEM32(esi + 0xAC)); /* 0x0049B701: fld dword ptr [esi + 0xac] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x717714)); /* 0x0049B707: fcomp dword ptr [0x717714] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B70D: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B70F: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B767; /* 0x0049B712: jp 0x49b767 */
L_0049B714:
    edx = MEM32(ebx + 0x6C); /* 0x0049B714: mov edx, dword ptr [ebx + 0x6c] */
    /* cmp MEM32(edx + 0x4), 4 */ /* 0x0049B717: cmp dword ptr [edx + 4], 4 */
    _flag_a = (uint32_t)(MEM32(edx + 0x4)); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B725; /* 0x0049B71B: jne 0x49b725 */
L_0049B71D:
    MEM32(esi + 0xB8) = edi; /* 0x0049B71D: mov dword ptr [esi + 0xb8], edi */
    goto L_0049B767; /* 0x0049B723: jmp 0x49b767 */
L_0049B725:
    eax = MEM32(esi + 0x78); /* 0x0049B725: mov eax, dword ptr [esi + 0x78] */
    /* cmp MEM32(eax + 0x40), ebp */ /* 0x0049B728: cmp dword ptr [eax + 0x40], ebp */
    _flag_a = (uint32_t)(MEM32(eax + 0x40)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B73D; /* 0x0049B72B: jne 0x49b73d */
L_0049B72D:
    /* cmp MEM32(esi + 0x118), edi */ /* 0x0049B72D: cmp dword ptr [esi + 0x118], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x118)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B73D; /* 0x0049B733: je 0x49b73d */
L_0049B735:
    MEM32(esi + 0xB8) = edi; /* 0x0049B735: mov dword ptr [esi + 0xb8], edi */
    goto L_0049B767; /* 0x0049B73B: jmp 0x49b767 */
L_0049B73D:
    ecx = MEM32(esi + 0x4); /* 0x0049B73D: mov ecx, dword ptr [esi + 4] */
    fp_push(*(float*)&MEM32(ecx + 0x44)); /* 0x0049B740: fld dword ptr [ecx + 0x44] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B743: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B749: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B74B: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B758; /* 0x0049B74E: jne 0x49b758 */
L_0049B750:
    MEM32(esi + 0xB8) = edi; /* 0x0049B750: mov dword ptr [esi + 0xb8], edi */
    goto L_0049B767; /* 0x0049B756: jmp 0x49b767 */
L_0049B758:
    edx = MEM32(0x71771C); /* 0x0049B758: mov edx, dword ptr [0x71771c] */
    MEM32(esi + 0xB8) = ebp; /* 0x0049B75E: mov dword ptr [esi + 0xb8], ebp */
    MEM32(ecx + 0x44) = edx; /* 0x0049B764: mov dword ptr [ecx + 0x44], edx */
L_0049B767:
    eax = MEM32(0x717710); /* 0x0049B767: mov eax, dword ptr [0x717710] */
    MEM32(esi + 0xA8) = eax; /* 0x0049B76C: mov dword ptr [esi + 0xa8], eax */
    MEM32(esi + 0xAC) = edi; /* 0x0049B772: mov dword ptr [esi + 0xac], edi */
L_0049B778:
    fp_push(*(float*)&MEM32(esi + 0xE0)); /* 0x0049B778: fld dword ptr [esi + 0xe0] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049B77E: fsub dword ptr [esp + 0x14] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xE0) = _v; } /* 0x0049B782: fstp dword ptr [esi + 0xe0] */
    fp_push(*(float*)&MEM32(esi + 0xE0)); /* 0x0049B788: fld dword ptr [esi + 0xe0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B78E: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B794: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B796: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B7A5; /* 0x0049B799: jp 0x49b7a5 */
L_0049B79B:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B79B: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B79D: fld dword ptr [0x6c9e1c] */
    goto L_0049B7BA; /* 0x0049B7A3: jmp 0x49b7ba */
L_0049B7A5:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE72C)); /* 0x0049B7A5: fcom dword ptr [0x6fe72c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B7AB: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B7AD: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B7BA; /* 0x0049B7B0: jne 0x49b7ba */
L_0049B7B2:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B7B2: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE72C)); /* 0x0049B7B4: fld dword ptr [0x6fe72c] */
L_0049B7BA:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xE0) = _v; } /* 0x0049B7BA: fstp dword ptr [esi + 0xe0] */
    fp_push(*(float*)&MEM32(esi + 0xE4)); /* 0x0049B7C0: fld dword ptr [esi + 0xe4] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049B7C6: fsub dword ptr [esp + 0x14] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xE4) = _v; } /* 0x0049B7CA: fstp dword ptr [esi + 0xe4] */
    fp_push(*(float*)&MEM32(esi + 0xE4)); /* 0x0049B7D0: fld dword ptr [esi + 0xe4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B7D6: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B7DC: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B7DE: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B7ED; /* 0x0049B7E1: jp 0x49b7ed */
L_0049B7E3:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B7E3: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B7E5: fld dword ptr [0x6c9e1c] */
    goto L_0049B802; /* 0x0049B7EB: jmp 0x49b802 */
L_0049B7ED:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE72C)); /* 0x0049B7ED: fcom dword ptr [0x6fe72c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B7F3: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B7F5: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B802; /* 0x0049B7F8: jne 0x49b802 */
L_0049B7FA:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B7FA: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE72C)); /* 0x0049B7FC: fld dword ptr [0x6fe72c] */
L_0049B802:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xE4) = _v; } /* 0x0049B802: fstp dword ptr [esi + 0xe4] */
    fp_push(*(float*)&MEM32(esi + 0xE8)); /* 0x0049B808: fld dword ptr [esi + 0xe8] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049B80E: fsub dword ptr [esp + 0x14] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xE8) = _v; } /* 0x0049B812: fstp dword ptr [esi + 0xe8] */
    fp_push(*(float*)&MEM32(esi + 0xE8)); /* 0x0049B818: fld dword ptr [esi + 0xe8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B81E: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B824: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B826: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B835; /* 0x0049B829: jp 0x49b835 */
L_0049B82B:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B82B: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B82D: fld dword ptr [0x6c9e1c] */
    goto L_0049B84A; /* 0x0049B833: jmp 0x49b84a */
L_0049B835:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE7C8)); /* 0x0049B835: fcom dword ptr [0x6fe7c8] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B83B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B83D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B84A; /* 0x0049B840: jne 0x49b84a */
L_0049B842:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049B842: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE7C8)); /* 0x0049B844: fld dword ptr [0x6fe7c8] */
L_0049B84A:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xE8) = _v; } /* 0x0049B84A: fstp dword ptr [esi + 0xe8] */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049B850: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esi + 0xB4)); /* 0x0049B856: fld dword ptr [esi + 0xb4] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B85C: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B85E: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049B860: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B8BA; /* 0x0049B863: jp 0x49b8ba */
L_0049B865:
    /* cmp MEM32(ebx + 0x94), edi */ /* 0x0049B865: cmp dword ptr [ebx + 0x94], edi */
    _flag_a = (uint32_t)(MEM32(ebx + 0x94)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B875; /* 0x0049B86B: je 0x49b875 */
L_0049B86D:
    /* cmp MEM32(ebx + 0x98), edi */ /* 0x0049B86D: cmp dword ptr [ebx + 0x98], edi */
    _flag_a = (uint32_t)(MEM32(ebx + 0x98)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B8EF; /* 0x0049B873: je 0x49b8ef */
L_0049B875:
    /* cmp MEM32(esi + 0x14C), edi */ /* 0x0049B875: cmp dword ptr [esi + 0x14c], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x14C)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B8E9; /* 0x0049B87B: je 0x49b8e9 */
L_0049B87D:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B87D: fld dword ptr [esp + 0x14] */
    _ST(0) += _ST(0); /* 0x0049B881: fadd st(0), st(0) */
    _ST(0) += (double)*(float*)ADDR(esi + 0xB0); /* 0x0049B883: fadd dword ptr [esi + 0xb0] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0xB0) = _v; } /* 0x0049B889: fst dword ptr [esi + 0xb0] */
    fp_push(*(float*)&MEM32(0x717718)); /* 0x0049B88F: fld dword ptr [0x717718] */
    _ST(0) += _ST(0); /* 0x0049B895: fadd st(0), st(0) */
    fp_xch(1); /* 0x0049B897: fxch st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B899: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B89B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B89D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B8B2; /* 0x0049B8A0: jne 0x49b8b2 */
L_0049B8A2:
    MEM32(esi + 0xB4) = 0x402CCCCDu; /* 0x0049B8A2: mov dword ptr [esi + 0xb4], 0x402ccccd */
    MEM32(esi + 0xB0) = edi; /* 0x0049B8AC: mov dword ptr [esi + 0xb0], edi */
L_0049B8B2:
    MEM32(esi + 0x14C) = edi; /* 0x0049B8B2: mov dword ptr [esi + 0x14c], edi */
    goto L_0049B8EF; /* 0x0049B8B8: jmp 0x49b8ef */
L_0049B8BA:
    ecx = MEM32(esi + 0x8); /* 0x0049B8BA: mov ecx, dword ptr [esi + 8] */
    /* cmp MEM32(ecx + 0x170), 2 */ /* 0x0049B8BD: cmp dword ptr [ecx + 0x170], 2 */
    _flag_a = (uint32_t)(MEM32(ecx + 0x170)); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B8E9; /* 0x0049B8C4: jne 0x49b8e9 */
L_0049B8C6:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049B8C6: fld dword ptr [esp + 0x14] */
    _ST(0) += (double)*(float*)ADDR(esi + 0xB0); /* 0x0049B8CA: fadd dword ptr [esi + 0xb0] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0xB0) = _v; } /* 0x0049B8D0: fst dword ptr [esi + 0xb0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x717718)); /* 0x0049B8D6: fcomp dword ptr [0x717718] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B8DC: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B8DE: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B8EF; /* 0x0049B8E1: jne 0x49b8ef */
L_0049B8E3:
    MEM32(esi + 0xB4) = edi; /* 0x0049B8E3: mov dword ptr [esi + 0xb4], edi */
L_0049B8E9:
    MEM32(esi + 0xB0) = edi; /* 0x0049B8E9: mov dword ptr [esi + 0xb0], edi */
L_0049B8EF:
    eax = MEM32(esi + 0x7C); /* 0x0049B8EF: mov eax, dword ptr [esi + 0x7c] */
    ecx = MEM32(esi + 0x78); /* 0x0049B8F2: mov ecx, dword ptr [esi + 0x78] */
    edx = MEM32(esi + 0xC); /* 0x0049B8F5: mov edx, dword ptr [esi + 0xc] */
    fp_push(*(float*)&MEM32(edx + 0x20)); /* 0x0049B8F8: fld dword ptr [edx + 0x20] */
    edx = MEM32(esi + 0x80); /* 0x0049B8FB: mov edx, dword ptr [esi + 0x80] */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x0049B901: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x0049B901: shl eax, 4 */
    ebp = MEM32(eax + ecx + 0x4); /* 0x0049B904: mov ebp, dword ptr [eax + ecx + 4] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(eax + ecx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebp = ebp - MEM32(eax + ecx); /* 0x0049B908: sub ebp, dword ptr [eax + ecx] */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + ecx; /* 0x0049B90B: add eax, ecx */
    _flag_k = FK_ADD;
    /* test ebp, 0xFFFFFFFCu */ /* 0x0049B90D: test ebp, 0xfffffffc */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B91C; /* 0x0049B913: jne 0x49b91c */
L_0049B915:
    eax = MEM32(ecx); /* 0x0049B915: mov eax, dword ptr [ecx] */
    edx = MEM32(eax + edx * 4); /* 0x0049B917: mov edx, dword ptr [eax + edx*4] */
    goto L_0049B921; /* 0x0049B91A: jmp 0x49b921 */
L_0049B91C:
    ecx = MEM32(eax); /* 0x0049B91C: mov ecx, dword ptr [eax] */
    edx = MEM32(ecx + edx * 4); /* 0x0049B91E: mov edx, dword ptr [ecx + edx*4] */
L_0049B921:
    fp_push(*(float*)&MEM32(edx + 0x4)); /* 0x0049B921: fld dword ptr [edx + 4] */
    _ST(0) -= (double)*(float*)ADDR(0x6FEA50); /* 0x0049B924: fsub dword ptr [0x6fea50] */
    fp_xch(1); /* 0x0049B92A: fxch st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049B92C: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B92E: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049B930: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049B96E; /* 0x0049B933: jp 0x49b96e */
L_0049B935:
    /* cmp MEM32(esi + 0x118), edi */ /* 0x0049B935: cmp dword ptr [esi + 0x118], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x118)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B96E; /* 0x0049B93B: jne 0x49b96e */
L_0049B93D:
    ecx = MEM32(esi + 0x4); /* 0x0049B93D: mov ecx, dword ptr [esi + 4] */
    fp_push(*(float*)&MEM32(ecx + 0x44)); /* 0x0049B940: fld dword ptr [ecx + 0x44] */
    ebp = 1; /* 0x0049B943: mov ebp, 1 */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049B948: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B94E: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B950: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B95D; /* 0x0049B953: jne 0x49b95d */
L_0049B955:
    MEM32(esi + 0xB8) = edi; /* 0x0049B955: mov dword ptr [esi + 0xb8], edi */
    goto L_0049B973; /* 0x0049B95B: jmp 0x49b973 */
L_0049B95D:
    edx = MEM32(0x71771C); /* 0x0049B95D: mov edx, dword ptr [0x71771c] */
    MEM32(esi + 0xB8) = ebp; /* 0x0049B963: mov dword ptr [esi + 0xb8], ebp */
    MEM32(ecx + 0x44) = edx; /* 0x0049B969: mov dword ptr [ecx + 0x44], edx */
    goto L_0049B973; /* 0x0049B96C: jmp 0x49b973 */
L_0049B96E:
    ebp = 1; /* 0x0049B96E: mov ebp, 1 */
L_0049B973:
    ecx = MEM32(ebx + 0x6C); /* 0x0049B973: mov ecx, dword ptr [ebx + 0x6c] */
    eax = MEM32(ecx + 0x4); /* 0x0049B976: mov eax, dword ptr [ecx + 4] */
    /* cmp eax, ebp */ /* 0x0049B979: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049B981; /* 0x0049B97B: je 0x49b981 */
L_0049B97D:
    /* cmp eax, edi */ /* 0x0049B97D: cmp eax, edi */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B9B4; /* 0x0049B97F: jne 0x49b9b4 */
L_0049B981:
    eax = MEM32(esi + 0x8); /* 0x0049B981: mov eax, dword ptr [esi + 8] */
    edx = MEM32(eax + 0x494); /* 0x0049B984: mov edx, dword ptr [eax + 0x494] */
    /* cmp MEM32(edx + 0x118), edi */ /* 0x0049B98A: cmp dword ptr [edx + 0x118], edi */
    _flag_a = (uint32_t)(MEM32(edx + 0x118)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049B9B4; /* 0x0049B990: jne 0x49b9b4 */
L_0049B992:
    fp_push(*(float*)&MEM32(esi + 0xF4)); /* 0x0049B992: fld dword ptr [esi + 0xf4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x74)); /* 0x0049B998: fcomp dword ptr [ecx + 0x74] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B99B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B99D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049B9B4; /* 0x0049B9A0: jne 0x49b9b4 */
L_0049B9A2:
    MEM32(ecx + 0x7C) = 2; /* 0x0049B9A2: mov dword ptr [ecx + 0x7c], 2 */
    RECOMP_CALL(sub_0049BB80); /* 0x0049B9A9: call 0x49bb80 */
    RECOMP_FLAGS_IN();
    ebx = MEM32(0x75DC74); /* 0x0049B9AE: mov ebx, dword ptr [0x75dc74] */
L_0049B9B4:
    eax = MEM32(ebx + 0x6C); /* 0x0049B9B4: mov eax, dword ptr [ebx + 0x6c] */
    /* cmp MEM32(eax + 0x4), 2 */ /* 0x0049B9B7: cmp dword ptr [eax + 4], 2 */
    _flag_a = (uint32_t)(MEM32(eax + 0x4)); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BA4D; /* 0x0049B9BB: jne 0x49ba4d */
L_0049B9C1:
    eax = MEM32(esi + 0x8); /* 0x0049B9C1: mov eax, dword ptr [esi + 8] */
    ecx = MEM32(eax + 0x494); /* 0x0049B9C4: mov ecx, dword ptr [eax + 0x494] */
    /* cmp MEM32(ecx + 0x118), edi */ /* 0x0049B9CA: cmp dword ptr [ecx + 0x118], edi */
    _flag_a = (uint32_t)(MEM32(ecx + 0x118)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BA4D; /* 0x0049B9D0: jne 0x49ba4d */
L_0049B9D2:
    /* cmp MEM32(esi + 0x12C), edi */ /* 0x0049B9D2: cmp dword ptr [esi + 0x12c], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x12C)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edx = MEM32(eax + 0x168); /* 0x0049B9D8: mov edx, dword ptr [eax + 0x168] */
    fp_push(*(float*)&MEM32(edx + 0x1A0)); /* 0x0049B9DE: fld dword ptr [edx + 0x1a0] */
    MEM32(esi + 0x130) = edi; /* 0x0049B9E4: mov dword ptr [esi + 0x130], edi */
    _ST(0) *= (double)*(float*)ADDR(0x6FECD0); /* 0x0049B9EA: fmul dword ptr [0x6fecd0] */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BA34; /* 0x0049B9F0: jne 0x49ba34 */
L_0049B9F2:
    eax = MEM32(ebx + 0x6C); /* 0x0049B9F2: mov eax, dword ptr [ebx + 0x6c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(eax + 0x78)); /* 0x0049B9F5: fcomp dword ptr [eax + 0x78] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049B9F8: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049B9FA: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049BA0B; /* 0x0049B9FD: jne 0x49ba0b */
L_0049B9FF:
    MEM32(esi + 0x12C) = ebp; /* 0x0049B9FF: mov dword ptr [esi + 0x12c], ebp */
    MEM32(esi + 0x130) = ebp; /* 0x0049BA05: mov dword ptr [esi + 0x130], ebp */
L_0049BA0B:
    fp_push(*(float*)&MEM32(esi + 0xF0)); /* 0x0049BA0B: fld dword ptr [esi + 0xf0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE72C)); /* 0x0049BA11: fcomp dword ptr [0x6fe72c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BA17: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049BA19: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049BA4D; /* 0x0049BA1C: jne 0x49ba4d */
L_0049BA1E:
    ecx = MEM32(ebx + 0x6C); /* 0x0049BA1E: mov ecx, dword ptr [ebx + 0x6c] */
    MEM32(ecx + 0x7C) = 5; /* 0x0049BA21: mov dword ptr [ecx + 0x7c], 5 */
    RECOMP_CALL(sub_0049BB80); /* 0x0049BA28: call 0x49bb80 */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x0049BA2D: pop edi */
    esi = POP32_VAL(esp); /* 0x0049BA2E: pop esi */
    ebp = POP32_VAL(esp); /* 0x0049BA2F: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0049BA30: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049BA31: ret 4 */
L_0049BA34:
    ecx = MEM32(ebx + 0x6C); /* 0x0049BA34: mov ecx, dword ptr [ebx + 0x6c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x78)); /* 0x0049BA37: fcomp dword ptr [ecx + 0x78] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BA3A: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049BA3C: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049BA4D; /* 0x0049BA3F: jp 0x49ba4d */
L_0049BA41:
    MEM32(ecx + 0x7C) = 4; /* 0x0049BA41: mov dword ptr [ecx + 0x7c], 4 */
    RECOMP_CALL(sub_0049BB80); /* 0x0049BA48: call 0x49bb80 */
    RECOMP_FLAGS_IN();
L_0049BA4D:
    edi = POP32_VAL(esp); /* 0x0049BA4D: pop edi */
    esi = POP32_VAL(esp); /* 0x0049BA4E: pop esi */
    ebp = POP32_VAL(esp); /* 0x0049BA4F: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0049BA50: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049BA51: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_0049BC20(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049BC20u);
    RECOMP_REGS_IN();

L_0049BC20:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x34u; /* 0x0049BC20: sub esp, 0x34 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebp); /* 0x0049BC23: push ebp */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049BC24: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, esi); /* 0x0049BC26: push esi */
    esi = eax; /* 0x0049BC27: mov esi, eax */
    eax = MEM32(esi + 0xC); /* 0x0049BC29: mov eax, dword ptr [esi + 0xc] */
    MEM32(esi + 0x11C) = ebp; /* 0x0049BC2C: mov dword ptr [esi + 0x11c], ebp */
    MEM32(esi + 0x120) = ebp; /* 0x0049BC32: mov dword ptr [esi + 0x120], ebp */
    MEM32(esi + 0x124) = ebp; /* 0x0049BC38: mov dword ptr [esi + 0x124], ebp */
    MEM32(esi + 0x128) = ebp; /* 0x0049BC3E: mov dword ptr [esi + 0x128], ebp */
    fp_push(*(float*)&MEM32(eax + 0x20)); /* 0x0049BC44: fld dword ptr [eax + 0x20] */
    edx = MEM32(eax + 0x30); /* 0x0049BC47: mov edx, dword ptr [eax + 0x30] */
    ecx = MEM32(eax + 0x10); /* 0x0049BC4A: mov ecx, dword ptr [eax + 0x10] */
    MEM32(esp + 0x34) = edx; /* 0x0049BC4D: mov dword ptr [esp + 0x34], edx */
    edx = MEM32(esi + 0x78); /* 0x0049BC51: mov edx, dword ptr [esi + 0x78] */
    eax = 1; /* 0x0049BC54: mov eax, 1 */
    /* cmp MEM32(edx + 0x40), eax */ /* 0x0049BC59: cmp dword ptr [edx + 0x40], eax */
    _flag_a = (uint32_t)(MEM32(edx + 0x40)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, edi); /* 0x0049BC5C: push edi */
    MEM32(esp + 0x30) = ecx; /* 0x0049BC5D: mov dword ptr [esp + 0x30], ecx */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BC6D; /* 0x0049BC61: jne 0x49bc6d */
L_0049BC63:
    /* cmp MEM32(esi + 0x80), ebp */ /* 0x0049BC63: cmp dword ptr [esi + 0x80], ebp */
    _flag_a = (uint32_t)(MEM32(esi + 0x80)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BC6D; /* 0x0049BC69: jne 0x49bc6d */
L_0049BC6B:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0049BC6B: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_0049BC6D:
    edi = MEM32(esi + 0x80); /* 0x0049BC6D: mov edi, dword ptr [esi + 0x80] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 1; /* 0x0049BC73: sub edi, 1 */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_NS(_flag_a, _flag_b)) goto L_0049BC83; /* 0x0049BC76: jns 0x49bc83 */
L_0049BC78:
    edi = MEM32(edx + 0x4); /* 0x0049BC78: mov edi, dword ptr [edx + 4] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(edx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - MEM32(edx); /* 0x0049BC7B: sub edi, dword ptr [edx] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((edi) >> 1) & 1u); /* 0x0049BC7D: sar edi, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edi >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edi = (uint32_t)((int32_t)edi >> 2u);
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 1; /* 0x0049BC80: sub edi, 1 */
    _flag_k = FK_CMP;
L_0049BC83:
    /* cmp eax, ebp */ /* 0x0049BC83: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x0049BC85: push ebx */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049BDB1; /* 0x0049BC86: je 0x49bdb1 */
L_0049BC8C:
    ecx = MEM32(esi + 0x7C); /* 0x0049BC8C: mov ecx, dword ptr [esi + 0x7c] */
    eax = ecx; /* 0x0049BC8F: mov eax, ecx */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x0049BC91: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x0049BC91: shl eax, 4 */
    ebx = MEM32(eax + edx + 0x4); /* 0x0049BC94: mov ebx, dword ptr [eax + edx + 4] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(eax + edx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebx = ebx - MEM32(eax + edx); /* 0x0049BC98: sub ebx, dword ptr [eax + edx] */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + edx; /* 0x0049BC9B: add eax, edx */
    _flag_k = FK_ADD;
    /* test ebx, 0xFFFFFFFCu */ /* 0x0049BC9D: test ebx, 0xfffffffc */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049BCA9; /* 0x0049BCA3: jne 0x49bca9 */
L_0049BCA5:
    eax = MEM32(edx); /* 0x0049BCA5: mov eax, dword ptr [edx] */
    goto L_0049BCAB; /* 0x0049BCA7: jmp 0x49bcab */
L_0049BCA9:
    eax = MEM32(eax); /* 0x0049BCA9: mov eax, dword ptr [eax] */
L_0049BCAB:
    eax = MEM32(eax + edi * 4); /* 0x0049BCAB: mov eax, dword ptr [eax + edi*4] */
    fp_push(*(float*)&MEM32(esp + 0x34)); /* 0x0049BCAE: fld dword ptr [esp + 0x34] */
    _ST(0) -= (double)*(float*)ADDR(eax); /* 0x0049BCB2: fsub dword ptr [eax] */
    ebx = MEM32(esi + 0x80); /* 0x0049BCB4: mov ebx, dword ptr [esi + 0x80] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x24) = _v; } /* 0x0049BCBA: fstp dword ptr [esp + 0x24] */
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049BCBE: fld dword ptr [esp + 0x3c] */
    _ST(0) -= (double)*(float*)ADDR(eax + 0x8); /* 0x0049BCC2: fsub dword ptr [eax + 8] */
    eax = ecx; /* 0x0049BCC5: mov eax, ecx */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x0049BCC7: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x0049BCC7: shl eax, 4 */
    eax = MEM32(eax + edx); /* 0x0049BCCA: mov eax, dword ptr [eax + edx] */
    eax = MEM32(eax + edi * 4); /* 0x0049BCCD: mov eax, dword ptr [eax + edi*4] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x2C) = _v; } /* 0x0049BCD0: fstp dword ptr [esp + 0x2c] */
    fp_push(*(float*)&MEM32(esp + 0x2C)); /* 0x0049BCD4: fld dword ptr [esp + 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x10u; /* 0x0049BCD8: add eax, 0x10 */
    _flag_k = FK_ADD;
    _ST(0) *= (double)*(float*)ADDR(eax + 0x8); /* 0x0049BCDB: fmul dword ptr [eax + 8] */
    if (4u) _cf = (((ecx) >> 28) & 1u); /* 0x0049BCDE: shl ecx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((ecx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx << 4u; /* 0x0049BCDE: shl ecx, 4 */
    fp_push(*(float*)&MEM32(eax + 0x4)); /* 0x0049BCE1: fld dword ptr [eax + 4] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049BCE4: fmul dword ptr [0x6c9e1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BCEA: faddp st(1) */
    fp_push(*(float*)&MEM32(esp + 0x24)); /* 0x0049BCEC: fld dword ptr [esp + 0x24] */
    _ST(0) *= (double)*(float*)ADDR(eax); /* 0x0049BCF0: fmul dword ptr [eax] */
    eax = ecx + edx; /* 0x0049BCF2: lea eax, [ecx + edx] */
    ecx = MEM32(eax + 0x4); /* 0x0049BCF5: mov ecx, dword ptr [eax + 4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(eax); /* 0x0049BCF8: sub ecx, dword ptr [eax] */
    _flag_k = FK_CMP;
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BCFA: faddp st(1) */
    /* test ecx, 0xFFFFFFFCu */ /* 0x0049BCFC: test ecx, 0xfffffffc */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049BD0B; /* 0x0049BD02: jne 0x49bd0b */
L_0049BD04:
    edx = MEM32(edx); /* 0x0049BD04: mov edx, dword ptr [edx] */
    ebx = MEM32(edx + ebx * 4); /* 0x0049BD06: mov ebx, dword ptr [edx + ebx*4] */
    goto L_0049BD10; /* 0x0049BD09: jmp 0x49bd10 */
L_0049BD0B:
    eax = MEM32(eax); /* 0x0049BD0B: mov eax, dword ptr [eax] */
    ebx = MEM32(eax + ebx * 4); /* 0x0049BD0D: mov ebx, dword ptr [eax + ebx*4] */
L_0049BD10:
    fp_push(*(float*)&MEM32(esp + 0x34)); /* 0x0049BD10: fld dword ptr [esp + 0x34] */
    _ST(0) -= (double)*(float*)ADDR(ebx); /* 0x0049BD14: fsub dword ptr [ebx] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049BD16: fstp dword ptr [esp + 0x14] */
    fp_xch(1); /* 0x0049BD1A: fxch st(1) */
    _ST(0) -= (double)*(float*)ADDR(ebx + 0x4); /* 0x0049BD1C: fsub dword ptr [ebx + 4] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049BD1F: fstp dword ptr [esp + 0x18] */
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049BD23: fld dword ptr [esp + 0x3c] */
    _ST(0) -= (double)*(float*)ADDR(ebx + 0x8); /* 0x0049BD27: fsub dword ptr [ebx + 8] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x1C) = _v; } /* 0x0049BD2A: fstp dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049BD2E: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BD34: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049BD36: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049BDB3; /* 0x0049BD39: jp 0x49bdb3 */
L_0049BD3B:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049BD3B: fld dword ptr [esp + 0x14] */
    PUSH32(esp, ecx); /* 0x0049BD3F: push ecx */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x18); /* 0x0049BD40: fmul dword ptr [esp + 0x18] */
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049BD44: fld dword ptr [esp + 0x20] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x20); /* 0x0049BD48: fmul dword ptr [esp + 0x20] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BD4C: faddp st(1) */
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049BD4E: fld dword ptr [esp + 0x1c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049BD52: fmul dword ptr [esp + 0x1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BD56: faddp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp) = _v; } /* 0x0049BD58: fstp dword ptr [esp] */
    RECOMP_CALL(sub_00407C80); /* 0x0049BD5B: call 0x407c80 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049BD60: fstp dword ptr [esp + 0x10] */
    PUSH32(esp, ecx); /* 0x0049BD64: push ecx */
    fp_push(*(float*)&MEM32(esp + 0x28)); /* 0x0049BD65: fld dword ptr [esp + 0x28] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x28); /* 0x0049BD69: fmul dword ptr [esp + 0x28] */
    fp_push(*(float*)&MEM32(esp + 0x30)); /* 0x0049BD6D: fld dword ptr [esp + 0x30] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x30); /* 0x0049BD71: fmul dword ptr [esp + 0x30] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BD75: faddp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp) = _v; } /* 0x0049BD77: fstp dword ptr [esp] */
    RECOMP_CALL(sub_00407C80); /* 0x0049BD7A: call 0x407c80 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x10)); /* 0x0049BD7F: fcomp dword ptr [esp + 0x10] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BD83: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049BD85: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049BDB3; /* 0x0049BD88: jp 0x49bdb3 */
L_0049BD8A:
    /* cmp edi, ebp */ /* 0x0049BD8A: cmp edi, ebp */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esi + 0x80) = edi; /* 0x0049BD8C: mov dword ptr [esi + 0x80], edi */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BDB3; /* 0x0049BD92: jne 0x49bdb3 */
L_0049BD94:
    eax = MEM32(esi + 0xFC); /* 0x0049BD94: mov eax, dword ptr [esi + 0xfc] */
    /* cmp eax, ebp */ /* 0x0049BD9A: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049BDB3; /* 0x0049BD9C: jle 0x49bdb3 */
L_0049BD9E:
    /* cmp MEM32(esi + 0x100), eax */ /* 0x0049BD9E: cmp dword ptr [esi + 0x100], eax */
    _flag_a = (uint32_t)(MEM32(esi + 0x100)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BDB3; /* 0x0049BDA4: jne 0x49bdb3 */
L_0049BDA6:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xFFFFFFFFu; /* 0x0049BDA6: add eax, -1 */
    _flag_k = FK_ADD;
    MEM32(esi + 0xFC) = eax; /* 0x0049BDA9: mov dword ptr [esi + 0xfc], eax */
    goto L_0049BDB3; /* 0x0049BDAF: jmp 0x49bdb3 */
L_0049BDB1:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049BDB1: fstp st(0) */
L_0049BDB3:
    eax = MEM32(esi + 0x7C); /* 0x0049BDB3: mov eax, dword ptr [esi + 0x7c] */
    edi = MEM32(esi + 0x78); /* 0x0049BDB6: mov edi, dword ptr [esi + 0x78] */
    ecx = MEM32(esi + 0x80); /* 0x0049BDB9: mov ecx, dword ptr [esi + 0x80] */
    edx = eax; /* 0x0049BDBF: mov edx, eax */
    if (4u) _cf = (((edx) >> 28) & 1u); /* 0x0049BDC1: shl edx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((edx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = edx << 4u; /* 0x0049BDC1: shl edx, 4 */
    ebx = MEM32(edx + edi + 0x4); /* 0x0049BDC4: mov ebx, dword ptr [edx + edi + 4] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(edx + edi));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebx = ebx - MEM32(edx + edi); /* 0x0049BDC8: sub ebx, dword ptr [edx + edi] */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edi; /* 0x0049BDCB: add edx, edi */
    _flag_k = FK_ADD;
    /* test ebx, 0xFFFFFFFCu */ /* 0x0049BDCD: test ebx, 0xfffffffc */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049BDD9; /* 0x0049BDD3: jne 0x49bdd9 */
L_0049BDD5:
    edx = MEM32(edi); /* 0x0049BDD5: mov edx, dword ptr [edi] */
    goto L_0049BDDB; /* 0x0049BDD7: jmp 0x49bddb */
L_0049BDD9:
    edx = MEM32(edx); /* 0x0049BDD9: mov edx, dword ptr [edx] */
L_0049BDDB:
    edx = MEM32(edx + ecx * 4); /* 0x0049BDDB: mov edx, dword ptr [edx + ecx*4] */
    fp_push(*(float*)&MEM32(esp + 0x34)); /* 0x0049BDDE: fld dword ptr [esp + 0x34] */
    _ST(0) -= (double)*(float*)ADDR(edx); /* 0x0049BDE2: fsub dword ptr [edx] */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x0049BDE4: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x0049BDE4: shl eax, 4 */
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049BDE7: fld dword ptr [esp + 0x3c] */
    _ST(0) -= (double)*(float*)ADDR(edx + 0x8); /* 0x0049BDEB: fsub dword ptr [edx + 8] */
    edx = eax + edi; /* 0x0049BDEE: lea edx, [eax + edi] */
    eax = MEM32(edx); /* 0x0049BDF1: mov eax, dword ptr [edx] */
    eax = MEM32(eax + ecx * 4); /* 0x0049BDF3: mov eax, dword ptr [eax + ecx*4] */
    _ST(0) *= (double)*(float*)ADDR(eax + 0x18); /* 0x0049BDF6: fmul dword ptr [eax + 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x10u; /* 0x0049BDF9: add eax, 0x10 */
    _flag_k = FK_ADD;
    fp_push(*(float*)&MEM32(eax + 0x4)); /* 0x0049BDFC: fld dword ptr [eax + 4] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049BDFF: fmul dword ptr [0x6c9e1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BE05: faddp st(1) */
    fp_xch(1); /* 0x0049BE07: fxch st(1) */
    _ST(0) *= (double)*(float*)ADDR(eax); /* 0x0049BE09: fmul dword ptr [eax] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049BE0B: faddp st(1) */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0x84) = _v; } /* 0x0049BE0D: fst dword ptr [esi + 0x84] */
    edx = MEM32(edx); /* 0x0049BE13: mov edx, dword ptr [edx] */
    eax = MEM32(edx + ecx * 4); /* 0x0049BE15: mov eax, dword ptr [edx + ecx*4] */
    fp_push(*(float*)&MEM32(0x6FE6A4)); /* 0x0049BE18: fld dword ptr [0x6fe6a4] */
    _ST(0) /= (double)*(float*)ADDR(eax + 0x20); /* 0x0049BE1E: fdiv dword ptr [eax + 0x20] */
    _ST(0) *= _ST(1); /* 0x0049BE21: fmul st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x88) = _v; } /* 0x0049BE23: fstp dword ptr [esi + 0x88] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049BE29: fstp st(0) */
    fp_push(*(float*)&MEM32(esi + 0x88)); /* 0x0049BE2B: fld dword ptr [esi + 0x88] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049BE31: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BE37: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049BE39: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049BE48; /* 0x0049BE3C: jp 0x49be48 */
L_0049BE3E:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049BE3E: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049BE40: fld dword ptr [0x6c9e1c] */
    goto L_0049BE5D; /* 0x0049BE46: jmp 0x49be5d */
L_0049BE48:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049BE48: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BE4E: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049BE50: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049BE5D; /* 0x0049BE53: jne 0x49be5d */
L_0049BE55:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049BE55: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049BE57: fld dword ptr [0x6fe638] */
L_0049BE5D:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x88) = _v; } /* 0x0049BE5D: fstp dword ptr [esi + 0x88] */
    edi = 1; /* 0x0049BE63: mov edi, 1 */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049BE68: fld dword ptr [0x6fe638] */
    _ST(0) -= (double)*(float*)ADDR(esi + 0x88); /* 0x0049BE6E: fsub dword ptr [esi + 0x88] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x88) = _v; } /* 0x0049BE74: fstp dword ptr [esi + 0x88] */
    fp_push(*(float*)&MEM32(esi + 0x84)); /* 0x0049BE7A: fld dword ptr [esi + 0x84] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049BE80: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BE86: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049BE88: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C201; /* 0x0049BE8B: jne 0x49c201 */
L_0049BE91:
    _flag_a = (uint32_t)(MEM32(esi + 0x80)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esi + 0x80) = MEM32(esi + 0x80) + edi; /* 0x0049BE91: add dword ptr [esi + 0x80], edi */
    _flag_k = FK_ADD;
    edx = MEM32(esi + 0x78); /* 0x0049BE97: mov edx, dword ptr [esi + 0x78] */
    eax = MEM32(esi + 0x80); /* 0x0049BE9A: mov eax, dword ptr [esi + 0x80] */
    MEM32(esi + 0x88) = ebp; /* 0x0049BEA0: mov dword ptr [esi + 0x88], ebp */
    ecx = MEM32(edx + 0x4); /* 0x0049BEA6: mov ecx, dword ptr [edx + 4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(edx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(edx); /* 0x0049BEA9: sub ecx, dword ptr [edx] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x0049BEAB: sar ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ecx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = (uint32_t)((int32_t)ecx >> 2u);
    /* cmp eax, ecx */ /* 0x0049BEAE: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_0049BEB8; /* 0x0049BEB0: jl 0x49beb8 */
L_0049BEB2:
    MEM32(esi + 0x80) = ebp; /* 0x0049BEB2: mov dword ptr [esi + 0x80], ebp */
L_0049BEB8:
    ecx = MEM32(esi + 0xC4); /* 0x0049BEB8: mov ecx, dword ptr [esi + 0xc4] */
    /* cmp ecx, 5 */ /* 0x0049BEBE: cmp ecx, 5 */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(5);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049C0B6; /* 0x0049BEC1: jge 0x49c0b6 */
L_0049BEC7:
    eax = MEM32(esi + 0x80); /* 0x0049BEC7: mov eax, dword ptr [esi + 0x80] */
    ebx = ecx + ecx * 2 + 0x2D; /* 0x0049BECD: lea ebx, [ecx + ecx*2 + 0x2d] */
    /* cmp eax, MEM32(edx + ebx * 4) */ /* 0x0049BED1: cmp eax, dword ptr [edx + ebx*4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(edx + ebx * 4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_0049C0B6; /* 0x0049BED4: jl 0x49c0b6 */
L_0049BEDA:
    ebx = ecx + ecx * 2 + 0x30; /* 0x0049BEDA: lea ebx, [ecx + ecx*2 + 0x30] */
    /* cmp eax, MEM32(edx + ebx * 4) */ /* 0x0049BEDE: cmp eax, dword ptr [edx + ebx*4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(edx + ebx * 4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_0049BEEC; /* 0x0049BEE1: jl 0x49beec */
L_0049BEE3:
    /* cmp ecx, 4 */ /* 0x0049BEE3: cmp ecx, 4 */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C0B6; /* 0x0049BEE6: jne 0x49c0b6 */
L_0049BEEC:
    eax = MEM32(esi + 0x8); /* 0x0049BEEC: mov eax, dword ptr [esi + 8] */
    /* cmp MEM32(eax + 0x8), ebp */ /* 0x0049BEEF: cmp dword ptr [eax + 8], ebp */
    _flag_a = (uint32_t)(MEM32(eax + 0x8)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = ecx + ecx * 2; /* 0x0049BEF2: lea eax, [ecx + ecx*2] */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BF72; /* 0x0049BEF5: jne 0x49bf72 */
L_0049BEF7:
    ebx = edx + eax * 4; /* 0x0049BEF7: lea ebx, [edx + eax*4] */
    eax = MEM32(ebx + 0xBC); /* 0x0049BEFA: mov eax, dword ptr [ebx + 0xbc] */
    /* cmp eax, 0xFFFFFFFFu */ /* 0x0049BF00: cmp eax, -1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049BF54; /* 0x0049BF03: jle 0x49bf54 */
L_0049BF05:
    edi = MEM32(esi + 0x4); /* 0x0049BF05: mov edi, dword ptr [esi + 4] */
    ebp = MEM32(edi + 0x4); /* 0x0049BF08: mov ebp, dword ptr [edi + 4] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(edi));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebp = ebp - MEM32(edi); /* 0x0049BF0B: sub ebp, dword ptr [edi] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((ebp) >> 1) & 1u); /* 0x0049BF0D: sar ebp, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ebp >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ebp = (uint32_t)((int32_t)ebp >> 2u);
    /* cmp eax, ebp */ /* 0x0049BF10: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049BF52; /* 0x0049BF12: jge 0x49bf52 */
L_0049BF14:
    edi = MEM32(edi); /* 0x0049BF14: mov edi, dword ptr [edi] */
    eax = MEM32(edi + eax * 4); /* 0x0049BF16: mov eax, dword ptr [edi + eax*4] */
    eax = MEM32(eax + 0x104); /* 0x0049BF19: mov eax, dword ptr [eax + 0x104] */
    /* cmp eax, MEM32(esi + 0x104) */ /* 0x0049BF1F: cmp eax, dword ptr [esi + 0x104] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(esi + 0x104));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049BF52; /* 0x0049BF25: jge 0x49bf52 */
L_0049BF27:
    fp_push(*(float*)&MEM32(ebx + 0xB8)); /* 0x0049BF27: fld dword ptr [ebx + 0xb8] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049BF2D: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049BF2F: fld dword ptr [0x6c9e1c] */
    { double _v = _ST(1); int64_t _s = _STI(1); fp_push(_v); _STI(0) = _s; } /* 0x0049BF35: fld st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049BF37: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BF39: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049BF3B: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049BF4E; /* 0x0049BF3E: jnp 0x49bf4e */
L_0049BF40:
    fp_push(*(float*)&MEM32(esi + 0xF0)); /* 0x0049BF40: fld dword ptr [esi + 0xf0] */
    _ST(0) -= _ST(1); /* 0x0049BF46: fsub st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xC8) = _v; } /* 0x0049BF48: fstp dword ptr [esi + 0xc8] */
L_0049BF4E:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049BF4E: fstp st(0) */
    goto L_0049BF54; /* 0x0049BF50: jmp 0x49bf54 */
L_0049BF52:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049BF52: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_0049BF54:
    edi = MEM32(esi); /* 0x0049BF54: mov edi, dword ptr [esi] */
    ecx = ecx + ecx * 2; /* 0x0049BF56: lea ecx, [ecx + ecx*2] */
    eax = edx + ecx * 4; /* 0x0049BF59: lea eax, [edx + ecx*4] */
    edx = MEM32(esi + 0xF0); /* 0x0049BF5C: mov edx, dword ptr [esi + 0xf0] */
    MEM32(eax + 0xBC) = edi; /* 0x0049BF62: mov dword ptr [eax + 0xbc], edi */
    edi = 1; /* 0x0049BF68: mov edi, 1 */
    goto L_0049C03B; /* 0x0049BF6D: jmp 0x49c03b */
L_0049BF72:
    edx = edx + eax * 4; /* 0x0049BF72: lea edx, [edx + eax*4] */
    eax = MEM32(edx + 0xBC); /* 0x0049BF75: mov eax, dword ptr [edx + 0xbc] */
    /* cmp eax, 0xFFFFFFFFu */ /* 0x0049BF7B: cmp eax, -1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049BFD1; /* 0x0049BF7E: jle 0x49bfd1 */
L_0049BF80:
    ecx = MEM32(esi + 0x4); /* 0x0049BF80: mov ecx, dword ptr [esi + 4] */
    ebx = MEM32(ecx + 0x4); /* 0x0049BF83: mov ebx, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(ecx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebx = ebx - MEM32(ecx); /* 0x0049BF86: sub ebx, dword ptr [ecx] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((ebx) >> 1) & 1u); /* 0x0049BF88: sar ebx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ebx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ebx = (uint32_t)((int32_t)ebx >> 2u);
    /* cmp eax, ebx */ /* 0x0049BF8B: cmp eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049BFD1; /* 0x0049BF8D: jge 0x49bfd1 */
L_0049BF8F:
    ecx = MEM32(ecx); /* 0x0049BF8F: mov ecx, dword ptr [ecx] */
    ecx = MEM32(ecx + eax * 4); /* 0x0049BF91: mov ecx, dword ptr [ecx + eax*4] */
    eax = MEM32(ecx + 0x8); /* 0x0049BF94: mov eax, dword ptr [ecx + 8] */
    /* cmp MEM32(eax + 0x8), ebp */ /* 0x0049BF97: cmp dword ptr [eax + 8], ebp */
    _flag_a = (uint32_t)(MEM32(eax + 0x8)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049BFD1; /* 0x0049BF9A: jne 0x49bfd1 */
L_0049BF9C:
    eax = MEM32(ecx + 0x104); /* 0x0049BF9C: mov eax, dword ptr [ecx + 0x104] */
    /* cmp eax, MEM32(esi + 0x104) */ /* 0x0049BFA2: cmp eax, dword ptr [esi + 0x104] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(esi + 0x104));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049BFD1; /* 0x0049BFA8: jge 0x49bfd1 */
L_0049BFAA:
    fp_push(*(float*)&MEM32(edx + 0xB8)); /* 0x0049BFAA: fld dword ptr [edx + 0xb8] */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049BFB0: fld dword ptr [0x6c9e1c] */
    { double _v = _ST(1); int64_t _s = _STI(1); fp_push(_v); _STI(0) = _s; } /* 0x0049BFB6: fld st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049BFB8: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049BFBA: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049BFBC: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049BFCF; /* 0x0049BFBF: jnp 0x49bfcf */
L_0049BFC1:
    fp_push(*(float*)&MEM32(esi + 0xF0)); /* 0x0049BFC1: fld dword ptr [esi + 0xf0] */
    _ST(0) -= _ST(1); /* 0x0049BFC7: fsub st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(ecx + 0xCC) = _v; } /* 0x0049BFC9: fstp dword ptr [ecx + 0xcc] */
L_0049BFCF:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049BFCF: fstp st(0) */
L_0049BFD1:
    eax = MEM32(esi + 0xC4); /* 0x0049BFD1: mov eax, dword ptr [esi + 0xc4] */
    ecx = MEM32(esi + 0x78); /* 0x0049BFD7: mov ecx, dword ptr [esi + 0x78] */
    edx = eax + eax * 2; /* 0x0049BFDA: lea edx, [eax + eax*2] */
    eax = ecx + edx * 4; /* 0x0049BFDD: lea eax, [ecx + edx*4] */
    MEM32(eax + 0xB8) = ebp; /* 0x0049BFE0: mov dword ptr [eax + 0xb8], ebp */
    MEM32(eax + 0xBC) = 0xFFFFFFFFu; /* 0x0049BFE6: mov dword ptr [eax + 0xbc], 0xffffffff */
    eax = MEM32(0x75DC74); /* 0x0049BFF0: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0x34); /* 0x0049BFF5: mov ecx, dword ptr [eax + 0x34] */
    edx = MEM32(ecx + 0xC); /* 0x0049BFF8: mov edx, dword ptr [ecx + 0xc] */
    eax = MEM32(edx); /* 0x0049BFFB: mov eax, dword ptr [edx] */
    eax = MEM32(eax); /* 0x0049BFFD: mov eax, dword ptr [eax] */
    /* cmp eax, ebp */ /* 0x0049BFFF: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049C041; /* 0x0049C001: je 0x49c041 */
L_0049C003:
    eax = MEM32(eax + 0x4); /* 0x0049C003: mov eax, dword ptr [eax + 4] */
    /* cmp eax, ebp */ /* 0x0049C006: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049C041; /* 0x0049C008: je 0x49c041 */
L_0049C00A:
    ecx = MEM32(eax + 0x494); /* 0x0049C00A: mov ecx, dword ptr [eax + 0x494] */
    edx = MEM32(esi + 0x104); /* 0x0049C010: mov edx, dword ptr [esi + 0x104] */
    /* cmp edx, MEM32(ecx + 0x104) */ /* 0x0049C016: cmp edx, dword ptr [ecx + 0x104] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ecx + 0x104));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049C041; /* 0x0049C01C: jge 0x49c041 */
L_0049C01E:
    eax = MEM32(esi + 0xC4); /* 0x0049C01E: mov eax, dword ptr [esi + 0xc4] */
    edx = MEM32(esi + 0x78); /* 0x0049C024: mov edx, dword ptr [esi + 0x78] */
    ecx = MEM32(esi); /* 0x0049C027: mov ecx, dword ptr [esi] */
    eax = eax + eax * 2; /* 0x0049C029: lea eax, [eax + eax*2] */
    eax = edx + eax * 4; /* 0x0049C02C: lea eax, [edx + eax*4] */
    edx = MEM32(esi + 0xF0); /* 0x0049C02F: mov edx, dword ptr [esi + 0xf0] */
    MEM32(eax + 0xBC) = ecx; /* 0x0049C035: mov dword ptr [eax + 0xbc], ecx */
L_0049C03B:
    MEM32(eax + 0xB8) = edx; /* 0x0049C03B: mov dword ptr [eax + 0xb8], edx */
L_0049C041:
    ecx = MEM32(esi + 0xC4); /* 0x0049C041: mov ecx, dword ptr [esi + 0xc4] */
    /* cmp ecx, ebp */ /* 0x0049C047: cmp ecx, ebp */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049C0B0; /* 0x0049C049: je 0x49c0b0 */
L_0049C04B:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049C04B: fld dword ptr [0x6c9e1c] */
    MEM32(esi + 0x128) = edi; /* 0x0049C051: mov dword ptr [esi + 0x128], edi */
    fp_push(*(float*)&MEM32(esi + ecx * 4 + 0x168)); /* 0x0049C057: fld dword ptr [esi + ecx*4 + 0x168] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049C05E: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C060: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049C062: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C07C; /* 0x0049C065: jp 0x49c07c */
L_0049C067:
    eax = MEM32(esi + 0xF4); /* 0x0049C067: mov eax, dword ptr [esi + 0xf4] */
    MEM32(esi + ecx * 4 + 0x168) = eax; /* 0x0049C06D: mov dword ptr [esi + ecx*4 + 0x168], eax */
    MEM32(esi + 0x17C) = ebp; /* 0x0049C074: mov dword ptr [esi + 0x17c], ebp */
    goto L_0049C0B0; /* 0x0049C07A: jmp 0x49c0b0 */
L_0049C07C:
    fp_push(*(float*)&MEM32(esi + 0xF4)); /* 0x0049C07C: fld dword ptr [esi + 0xf4] */
    _ST(0) -= (double)*(float*)ADDR(esi + ecx * 4 + 0x168); /* 0x0049C082: fsub dword ptr [esi + ecx*4 + 0x168] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x17C) = _v; } /* 0x0049C089: fstp dword ptr [esi + 0x17c] */
    fp_push(*(float*)&MEM32(esi + ecx * 4 + 0x168)); /* 0x0049C08F: fld dword ptr [esi + ecx*4 + 0x168] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esi + 0xF4)); /* 0x0049C096: fcomp dword ptr [esi + 0xf4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C09C: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C09E: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C0B0; /* 0x0049C0A1: jne 0x49c0b0 */
L_0049C0A3:
    edx = MEM32(esi + 0xF4); /* 0x0049C0A3: mov edx, dword ptr [esi + 0xf4] */
    MEM32(esi + ecx * 4 + 0x168) = edx; /* 0x0049C0A9: mov dword ptr [esi + ecx*4 + 0x168], edx */
L_0049C0B0:
    _flag_a = (uint32_t)(MEM32(esi + 0xC4)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esi + 0xC4) = MEM32(esi + 0xC4) + edi; /* 0x0049C0B0: add dword ptr [esi + 0xc4], edi */
    _flag_k = FK_ADD;
L_0049C0B6:
    ecx = MEM32(esi + 0x80); /* 0x0049C0B6: mov ecx, dword ptr [esi + 0x80] */
    /* cmp ecx, edi */ /* 0x0049C0BC: cmp ecx, edi */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049C0D9; /* 0x0049C0BE: je 0x49c0d9 */
L_0049C0C0:
    eax = MEM32(esi + 0x78); /* 0x0049C0C0: mov eax, dword ptr [esi + 0x78] */
    /* cmp MEM32(eax + 0x40), edi */ /* 0x0049C0C3: cmp dword ptr [eax + 0x40], edi */
    _flag_a = (uint32_t)(MEM32(eax + 0x40)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C201; /* 0x0049C0C6: jne 0x49c201 */
L_0049C0CC:
    eax = MEM32(eax + 0x44); /* 0x0049C0CC: mov eax, dword ptr [eax + 0x44] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + edi; /* 0x0049C0CF: add eax, edi */
    _flag_k = FK_ADD;
    /* cmp ecx, eax */ /* 0x0049C0D1: cmp ecx, eax */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C201; /* 0x0049C0D3: jne 0x49c201 */
L_0049C0D9:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049C0D9: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esi + 0xF8)); /* 0x0049C0DF: fld dword ptr [esi + 0xf8] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049C0E5: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C0E7: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049C0E9: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C0FE; /* 0x0049C0EC: jp 0x49c0fe */
L_0049C0EE:
    /* cmp MEM32(esi + 0xFC), ebp */ /* 0x0049C0EE: cmp dword ptr [esi + 0xfc], ebp */
    _flag_a = (uint32_t)(MEM32(esi + 0xFC)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049C0FE; /* 0x0049C0F4: je 0x49c0fe */
L_0049C0F6:
    MEM32(esi + 0x17C) = ebp; /* 0x0049C0F6: mov dword ptr [esi + 0x17c], ebp */
    goto L_0049C110; /* 0x0049C0FC: jmp 0x49c110 */
L_0049C0FE:
    fp_push(*(float*)&MEM32(esi + 0xF4)); /* 0x0049C0FE: fld dword ptr [esi + 0xf4] */
    _ST(0) -= (double)*(float*)ADDR(esi + 0xF8); /* 0x0049C104: fsub dword ptr [esi + 0xf8] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x17C) = _v; } /* 0x0049C10A: fstp dword ptr [esi + 0x17c] */
L_0049C110:
    eax = MEM32(esi + 0xFC); /* 0x0049C110: mov eax, dword ptr [esi + 0xfc] */
    /* cmp eax, ebp */ /* 0x0049C116: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C120; /* 0x0049C118: jne 0x49c120 */
L_0049C11A:
    MEM32(esi + 0x17C) = ebp; /* 0x0049C11A: mov dword ptr [esi + 0x17c], ebp */
L_0049C120:
    ecx = MEM32(esi + 0x78); /* 0x0049C120: mov ecx, dword ptr [esi + 0x78] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 1; /* 0x0049C123: add eax, 1 */
    _flag_k = FK_ADD;
    MEM32(esi + 0xFC) = eax; /* 0x0049C126: mov dword ptr [esi + 0xfc], eax */
    /* cmp MEM32(ecx + 0x40), edi */ /* 0x0049C12C: cmp dword ptr [ecx + 0x40], edi */
    _flag_a = (uint32_t)(MEM32(ecx + 0x40)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049C146; /* 0x0049C12F: je 0x49c146 */
L_0049C131:
    /* cmp MEM32(esi + 0xC4), 5 */ /* 0x0049C131: cmp dword ptr [esi + 0xc4], 5 */
    _flag_a = (uint32_t)(MEM32(esi + 0xC4)); _flag_b = (uint32_t)(5);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049C146; /* 0x0049C138: jge 0x49c146 */
L_0049C13A:
    /* cmp MEM32(esi + 0x100), ebp */ /* 0x0049C13A: cmp dword ptr [esi + 0x100], ebp */
    _flag_a = (uint32_t)(MEM32(esi + 0x100)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C1E4; /* 0x0049C140: jne 0x49c1e4 */
L_0049C146:
    /* cmp MEM32(esi + 0x118), ebp */ /* 0x0049C146: cmp dword ptr [esi + 0x118], ebp */
    _flag_a = (uint32_t)(MEM32(esi + 0x118)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esi + 0x100) = eax; /* 0x0049C14C: mov dword ptr [esi + 0x100], eax */
    MEM32(esi + 0x94) = ebp; /* 0x0049C152: mov dword ptr [esi + 0x94], ebp */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C1BD; /* 0x0049C158: jne 0x49c1bd */
L_0049C15A:
    /* cmp eax, edi */ /* 0x0049C15A: cmp eax, edi */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049C1BD; /* 0x0049C15C: jle 0x49c1bd */
L_0049C15E:
    fp_push(*(float*)&MEM32(esi + 0xF4)); /* 0x0049C15E: fld dword ptr [esi + 0xf4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esi + 0xF8)); /* 0x0049C164: fcomp dword ptr [esi + 0xf8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C16A: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C16C: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049C186; /* 0x0049C16F: jnp 0x49c186 */
L_0049C171:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049C171: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esi + 0xF8)); /* 0x0049C177: fld dword ptr [esi + 0xf8] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049C17D: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C17F: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049C181: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C198; /* 0x0049C184: jp 0x49c198 */
L_0049C186:
    edx = MEM32(esi + 0xF4); /* 0x0049C186: mov edx, dword ptr [esi + 0xf4] */
    MEM32(esi + 0xF8) = edx; /* 0x0049C18C: mov dword ptr [esi + 0xf8], edx */
    MEM32(esi + 0x120) = edi; /* 0x0049C192: mov dword ptr [esi + 0x120], edi */
L_0049C198:
    eax = MEM32(esi + 0xF4); /* 0x0049C198: mov eax, dword ptr [esi + 0xf4] */
    ecx = MEM32(esi + 0x4); /* 0x0049C19E: mov ecx, dword ptr [esi + 4] */
    PUSH32(esp, eax); /* 0x0049C1A1: push eax */
    RECOMP_CALL(sub_0049FB80); /* 0x0049C1A2: call 0x49fb80 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0049C1A7: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049C1BD; /* 0x0049C1A9: je 0x49c1bd */
L_0049C1AB:
    ecx = MEM32(esi + 0xF4); /* 0x0049C1AB: mov ecx, dword ptr [esi + 0xf4] */
    MEM32(esi + 0xF8) = ecx; /* 0x0049C1B1: mov dword ptr [esi + 0xf8], ecx */
    MEM32(esi + 0x124) = edi; /* 0x0049C1B7: mov dword ptr [esi + 0x124], edi */
L_0049C1BD:
    eax = MEM32(esi + 0xFC); /* 0x0049C1BD: mov eax, dword ptr [esi + 0xfc] */
    /* cmp eax, edi */ /* 0x0049C1C3: cmp eax, edi */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049C1DE; /* 0x0049C1C5: jle 0x49c1de */
L_0049C1C7:
    edx = MEM32(esi + 0x4); /* 0x0049C1C7: mov edx, dword ptr [esi + 4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xFFFFFFFFu; /* 0x0049C1CA: add eax, -1 */
    _flag_k = FK_ADD;
    MEM32(esi + 0x11C) = edi; /* 0x0049C1CD: mov dword ptr [esi + 0x11c], edi */
    /* cmp eax, MEM32(edx + 0x34) */ /* 0x0049C1D3: cmp eax, dword ptr [edx + 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(edx + 0x34));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_0049C1DE; /* 0x0049C1D6: jge 0x49c1de */
L_0049C1D8:
    MEM32(esi + 0xF4) = ebp; /* 0x0049C1D8: mov dword ptr [esi + 0xf4], ebp */
L_0049C1DE:
    MEM32(esi + 0xC4) = edi; /* 0x0049C1DE: mov dword ptr [esi + 0xc4], edi */
L_0049C1E4:
    ecx = MEM32(esi + 0xFC); /* 0x0049C1E4: mov ecx, dword ptr [esi + 0xfc] */
    eax = MEM32(esi + 0x4); /* 0x0049C1EA: mov eax, dword ptr [esi + 4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - edi; /* 0x0049C1ED: sub ecx, edi */
    _flag_k = FK_CMP;
    /* cmp ecx, MEM32(eax + 0x34) */ /* 0x0049C1EF: cmp ecx, dword ptr [eax + 0x34] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax + 0x34));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C201; /* 0x0049C1F2: jne 0x49c201 */
L_0049C1F4:
    /* cmp MEM32(esi + 0x118), ebp */ /* 0x0049C1F4: cmp dword ptr [esi + 0x118], ebp */
    _flag_a = (uint32_t)(MEM32(esi + 0x118)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C201; /* 0x0049C1FA: jne 0x49c201 */
L_0049C1FC:
    RECOMP_CALL(sub_0049BB80); /* 0x0049C1FC: call 0x49bb80 */
    RECOMP_FLAGS_IN();
L_0049C201:
    fp_push(*(float*)&MEM32(esi + 0x84)); /* 0x0049C201: fld dword ptr [esi + 0x84] */
    eax = MEM32(esi + 0x80); /* 0x0049C207: mov eax, dword ptr [esi + 0x80] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - edi; /* 0x0049C20D: sub eax, edi */
    _flag_k = FK_CMP;
    _ST(0) = -_ST(0); /* 0x0049C20F: fchs  */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x84) = _v; } /* 0x0049C211: fstp dword ptr [esi + 0x84] */
    if (/* sub result */ CMP_NS(_flag_a, _flag_b)) goto L_0049C226; /* 0x0049C217: jns 0x49c226 */
L_0049C219:
    ecx = MEM32(esi + 0x78); /* 0x0049C219: mov ecx, dword ptr [esi + 0x78] */
    eax = MEM32(ecx + 0x4); /* 0x0049C21C: mov eax, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx); /* 0x0049C21F: sub eax, dword ptr [ecx] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x0049C221: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - edi; /* 0x0049C224: sub eax, edi */
    _flag_k = FK_CMP;
L_0049C226:
    edx = MEM32(esi + 0x78); /* 0x0049C226: mov edx, dword ptr [esi + 0x78] */
    ecx = MEM32(edx); /* 0x0049C229: mov ecx, dword ptr [edx] */
    ebx = MEM32(esi + 0x80); /* 0x0049C22B: mov ebx, dword ptr [esi + 0x80] */
    ebx = MEM32(ecx + ebx * 4); /* 0x0049C231: mov ebx, dword ptr [ecx + ebx*4] */
    fp_push(*(float*)&MEM32(ebx + 0x20)); /* 0x0049C234: fld dword ptr [ebx + 0x20] */
    eax = MEM32(ecx + eax * 4); /* 0x0049C237: mov eax, dword ptr [ecx + eax*4] */
    _ST(0) *= (double)*(float*)ADDR(esi + 0x88); /* 0x0049C23A: fmul dword ptr [esi + 0x88] */
    ebx = POP32_VAL(esp); /* 0x0049C240: pop ebx */
    _ST(0) += (double)*(float*)ADDR(eax + 0x28); /* 0x0049C241: fadd dword ptr [eax + 0x28] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0x90) = _v; } /* 0x0049C244: fst dword ptr [esi + 0x90] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esi + 0x94)); /* 0x0049C24A: fcomp dword ptr [esi + 0x94] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C250: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C252: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C25C; /* 0x0049C255: jp 0x49c25c */
L_0049C257:
    MEM32(esi + 0x64) = edi; /* 0x0049C257: mov dword ptr [esi + 0x64], edi */
    goto L_0049C25F; /* 0x0049C25A: jmp 0x49c25f */
L_0049C25C:
    MEM32(esi + 0x64) = ebp; /* 0x0049C25C: mov dword ptr [esi + 0x64], ebp */
L_0049C25F:
    fp_push(*(float*)&MEM32(esi + 0x98)); /* 0x0049C25F: fld dword ptr [esi + 0x98] */
    eax = MEM32(esi + 0xFC); /* 0x0049C265: mov eax, dword ptr [esi + 0xfc] */
    /* cmp eax, ebp */ /* 0x0049C26B: cmp eax, ebp */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(esi + 0x90)); /* 0x0049C26D: fld dword ptr [esi + 0x90] */
    ecx = MEM32(esi + 0x90); /* 0x0049C273: mov ecx, dword ptr [esi + 0x90] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0x98) = _v; } /* 0x0049C279: fst dword ptr [esi + 0x98] */
    MEM32(esi + 0x94) = ecx; /* 0x0049C27F: mov dword ptr [esi + 0x94], ecx */
    MEM32(esp + 0xC) = eax; /* 0x0049C285: mov dword ptr [esp + 0xc], eax */
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049C29A; /* 0x0049C289: jle 0x49c29a */
L_0049C28B:
    fp_push((double)(int32_t)MEM32(esp + 0xC)); /* 0x0049C28B: fild dword ptr [esp + 0xc] */
    _ST(0) *= (double)*(float*)ADDR(edx + 0x30); /* 0x0049C28F: fmul dword ptr [edx + 0x30] */
    _ST(0) += _ST(1); /* 0x0049C292: fadd st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x98) = _v; } /* 0x0049C294: fstp dword ptr [esi + 0x98] */
L_0049C29A:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C29A: fstp st(0) */
    edi = POP32_VAL(esp); /* 0x0049C29C: pop edi */
    fp_push(*(float*)&MEM32(esi + 0x98)); /* 0x0049C29D: fld dword ptr [esi + 0x98] */
    ecx = esi; /* 0x0049C2A3: mov ecx, esi */
    _ST(0) -= _ST(1); /* 0x0049C2A5: fsub st(1) */
    _ST(0) += (double)*(float*)ADDR(esi + 0xAC); /* 0x0049C2A7: fadd dword ptr [esi + 0xac] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xAC) = _v; } /* 0x0049C2AD: fstp dword ptr [esi + 0xac] */
    esi = POP32_VAL(esp); /* 0x0049C2B3: pop esi */
    ebp = POP32_VAL(esp); /* 0x0049C2B4: pop ebp */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C2B5: fstp st(0) */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0049C2B7: add esp, 0x34 */
    _flag_k = FK_ADD;
    goto L_0049BA60; /* 0x0049C2BA: jmp 0x49ba60 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0049BA60: RECOMP_ITAIL(0x0049BA60u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0049C450(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049C450u);
    RECOMP_REGS_IN();

L_0049C450:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x88u; /* 0x0049C450: sub esp, 0x88 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebp); /* 0x0049C456: push ebp */
    PUSH32(esp, esi); /* 0x0049C457: push esi */
    esi = MEM32(ebx + 0xC); /* 0x0049C458: mov esi, dword ptr [ebx + 0xc] */
    PUSH32(esp, edi); /* 0x0049C45B: push edi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x0049C45C: add esi, 4 */
    _flag_k = FK_ADD;
    ecx = 0xCu; /* 0x0049C45F: mov ecx, 0xc */
    edi = esp + 0x54; /* 0x0049C464: lea edi, [esp + 0x54] */
    { uint32_t _b = ecx * 4u; /* 0x0049C468: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    fp_push(*(float*)&MEM32(esp + 0x58)); /* 0x0049C46A: fld dword ptr [esp + 0x58] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049C46E: fmul dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esp + 0x54)); /* 0x0049C474: fld dword ptr [esp + 0x54] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049C478: fmul dword ptr [0x6c9e1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049C47E: faddp st(1) */
    PUSH32(esp, ecx); /* 0x0049C480: push ecx */
    MEM32(esp + 0x20) = 0; /* 0x0049C481: mov dword ptr [esp + 0x20], 0 */
    MEM32(esp + 0x24) = 0; /* 0x0049C489: mov dword ptr [esp + 0x24], 0 */
    _ST(0) += (double)*(float*)ADDR(esp + 0x60); /* 0x0049C491: fadd dword ptr [esp + 0x60] */
    MEM32(esp + 0x28) = 0x3F800000u; /* 0x0049C495: mov dword ptr [esp + 0x28], 0x3f800000 */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x40) = _v; } /* 0x0049C49D: fstp dword ptr [esp + 0x40] */
    fp_push(*(float*)&MEM32(esp + 0x7C)); /* 0x0049C4A1: fld dword ptr [esp + 0x7c] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049C4A5: fmul dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esp + 0x78)); /* 0x0049C4AB: fld dword ptr [esp + 0x78] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049C4AF: fmul dword ptr [0x6c9e1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049C4B5: faddp st(1) */
    _ST(0) += (double)*(float*)ADDR(esp + 0x80); /* 0x0049C4B7: fadd dword ptr [esp + 0x80] */
    { float _v = (float)_ST(0); *(float*)ADDR(esp + 0x48) = _v; } /* 0x0049C4BE: fst dword ptr [esp + 0x48] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x48); /* 0x0049C4C2: fmul dword ptr [esp + 0x48] */
    fp_push(*(float*)&MEM32(esp + 0x40)); /* 0x0049C4C6: fld dword ptr [esp + 0x40] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x40); /* 0x0049C4CA: fmul dword ptr [esp + 0x40] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049C4CE: faddp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp) = _v; } /* 0x0049C4D0: fstp dword ptr [esp] */
    RECOMP_CALL(sub_00407C80); /* 0x0049C4D3: call 0x407c80 */
    RECOMP_FLAGS_IN();
    _ST(0) += (double)*(float*)ADDR(0x6FE8CC); /* 0x0049C4D8: fadd dword ptr [0x6fe8cc] */
    eax = MEM32(ebx + 0x8); /* 0x0049C4DE: mov eax, dword ptr [ebx + 8] */
    ecx = MEM32(eax + 0x168); /* 0x0049C4E1: mov ecx, dword ptr [eax + 0x168] */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) / _ST(0); /* 0x0049C4E7: fdivr dword ptr [0x6fe638] */
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049C4ED: fld dword ptr [esp + 0x3c] */
    _ST(0) *= _ST(1); /* 0x0049C4F1: fmul st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x2C) = _v; } /* 0x0049C4F3: fstp dword ptr [esp + 0x2c] */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049C4F7: fld dword ptr [0x6c9e1c] */
    _ST(0) *= _ST(1); /* 0x0049C4FD: fmul st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x30) = _v; } /* 0x0049C4FF: fstp dword ptr [esp + 0x30] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x44); /* 0x0049C503: fmul dword ptr [esp + 0x44] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x34) = _v; } /* 0x0049C507: fstp dword ptr [esp + 0x34] */
    fp_push(*(float*)&MEM32(0x6FE8B0)); /* 0x0049C50B: fld dword ptr [0x6fe8b0] */
    fp_push(*(float*)&MEM32(ecx + 0x1A0)); /* 0x0049C511: fld dword ptr [ecx + 0x1a0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049C517: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C51D: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C51F: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C577; /* 0x0049C522: jne 0x49c577 */
L_0049C524:
    ecx = MEM32(ecx + 0x1A0); /* 0x0049C524: mov ecx, dword ptr [ecx + 0x1a0] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C52A: fstp st(0) */
    MEM32(esp + 0x44) = ecx; /* 0x0049C52C: mov dword ptr [esp + 0x44], ecx */
    fp_push(*(float*)&MEM32(esp + 0x44)); /* 0x0049C530: fld dword ptr [esp + 0x44] */
    fp_push(*(double*)ADDR(0x6FED38)); /* 0x0049C534: fld qword ptr [0x6fed38] */
    RECOMP_CALL(sub_006B1240); /* 0x0049C53A: call 0x6b1240 */
    RECOMP_FLAGS_IN();
    _ST(0) *= (double)*(float*)ADDR(0x7176C4); /* 0x0049C53F: fmul dword ptr [0x7176c4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE8B0)); /* 0x0049C545: fcom dword ptr [0x6fe8b0] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C54B: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C54D: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C55E; /* 0x0049C550: jp 0x49c55e */
L_0049C552:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C552: fstp st(0) */
    MEM32(esp + 0xC) = 0x42480000u; /* 0x0049C554: mov dword ptr [esp + 0xc], 0x42480000 */
    goto L_0049C57B; /* 0x0049C55C: jmp 0x49c57b */
L_0049C55E:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FED30)); /* 0x0049C55E: fcom dword ptr [0x6fed30] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C564: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C566: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C577; /* 0x0049C569: jne 0x49c577 */
L_0049C56B:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C56B: fstp st(0) */
    MEM32(esp + 0xC) = 0x44DAC000u; /* 0x0049C56D: mov dword ptr [esp + 0xc], 0x44dac000 */
    goto L_0049C57B; /* 0x0049C575: jmp 0x49c57b */
L_0049C577:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049C577: fstp dword ptr [esp + 0xc] */
L_0049C57B:
    fp_push(*(float*)&MEM32(ebx + 0x68)); /* 0x0049C57B: fld dword ptr [ebx + 0x68] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049C57E: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049C580: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C586: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C588: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C5DA; /* 0x0049C58B: jne 0x49c5da */
L_0049C58D:
    edx = MEM32(ebx + 0x4); /* 0x0049C58D: mov edx, dword ptr [ebx + 4] */
    eax = MEM32(edx + 0x30); /* 0x0049C590: mov eax, dword ptr [edx + 0x30] */
    fp_push(*(float*)&MEM32(eax + 0x58)); /* 0x0049C593: fld dword ptr [eax + 0x58] */
    ecx = MEM32(esp + 0x38); /* 0x0049C596: mov ecx, dword ptr [esp + 0x38] */
    { double _v = _ST(0); int64_t _s = _STI(0); fp_push(_v); _STI(0) = _s; } /* 0x0049C59A: fld st(0) */
    MEM32(esp + 0x20) = ebp; /* 0x0049C59C: mov dword ptr [esp + 0x20], ebp */
    if (fabs(_ST(0)) >= 9223372036854775808.0 && !isinf(_ST(0))) _fpu_cmp = 0x10400; else { _ST(0) = cos(_ST(0)); _fpu_cmp = 1; } /* 0x0049C5A0: fcos  */
    MEM32(esp + 0x28) = ecx; /* 0x0049C5A2: mov dword ptr [esp + 0x28], ecx */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049C5A6: fstp dword ptr [esp + 0x18] */
    if (fabs(_ST(0)) >= 9223372036854775808.0 && !isinf(_ST(0))) _fpu_cmp = 0x10400; else { _ST(0) = sin(_ST(0)); _fpu_cmp = 1; } /* 0x0049C5AA: fsin  */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049C5AC: fstp dword ptr [esp + 0xc] */
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049C5B0: fld dword ptr [esp + 0x18] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049C5B4: fmul dword ptr [0x6c9e1c] */
    _ST(0) += (double)*(float*)ADDR(esp + 0xC); /* 0x0049C5BA: fadd dword ptr [esp + 0xc] */
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049C5BE: fld dword ptr [esp + 0x18] */
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049C5C2: fld dword ptr [esp + 0xc] */
    _ST(0) *= (double)*(float*)ADDR(0x6C9E1C); /* 0x0049C5C6: fmul dword ptr [0x6c9e1c] */
    { double _v = fp_pop(); _ST(0) -= _v; } /* 0x0049C5CC: fsubp st(1) */
    fp_xch(1); /* 0x0049C5CE: fxch st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x1C) = _v; } /* 0x0049C5D0: fstp dword ptr [esp + 0x1c] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x24) = _v; } /* 0x0049C5D4: fstp dword ptr [esp + 0x24] */
    goto L_0049C5F6; /* 0x0049C5D8: jmp 0x49c5f6 */
L_0049C5DA:
    ecx = MEM32(esp + 0xC); /* 0x0049C5DA: mov ecx, dword ptr [esp + 0xc] */
    PUSH32(esp, ebp); /* 0x0049C5DE: push ebp */
    edx = esp + 0x20; /* 0x0049C5DF: lea edx, [esp + 0x20] */
    PUSH32(esp, edx); /* 0x0049C5E3: push edx */
    eax = esp + 0x44; /* 0x0049C5E4: lea eax, [esp + 0x44] */
    PUSH32(esp, eax); /* 0x0049C5E8: push eax */
    PUSH32(esp, ecx); /* 0x0049C5E9: push ecx */
    eax = 3; /* 0x0049C5EA: mov eax, 3 */
    ecx = ebx; /* 0x0049C5EF: mov ecx, ebx */
    RECOMP_CALL(sub_0049C2C0); /* 0x0049C5F1: call 0x49c2c0 */
    RECOMP_FLAGS_IN();
L_0049C5F6:
    fp_push(*(float*)&MEM32(esp + 0x34)); /* 0x0049C5F6: fld dword ptr [esp + 0x34] */
    edi = 1; /* 0x0049C5FA: mov edi, 1 */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x24); /* 0x0049C5FF: fmul dword ptr [esp + 0x24] */
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049C603: fld dword ptr [esp + 0x20] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x30); /* 0x0049C607: fmul dword ptr [esp + 0x30] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049C60B: faddp st(1) */
    fp_push(*(float*)&MEM32(esp + 0x2C)); /* 0x0049C60D: fld dword ptr [esp + 0x2c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049C611: fmul dword ptr [esp + 0x1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049C615: faddp st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEAC0)); /* 0x0049C617: fcom dword ptr [0x6feac0] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C61D: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C61F: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C629; /* 0x0049C622: jp 0x49c629 */
L_0049C624:
    MEM32(ebx + 0x58) = edi; /* 0x0049C624: mov dword ptr [ebx + 0x58], edi */
    goto L_0049C62C; /* 0x0049C627: jmp 0x49c62c */
L_0049C629:
    MEM32(ebx + 0x58) = ebp; /* 0x0049C629: mov dword ptr [ebx + 0x58], ebp */
L_0049C62C:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6A4)); /* 0x0049C62C: fcom dword ptr [0x6fe6a4] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C632: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C634: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C645; /* 0x0049C637: jp 0x49c645 */
L_0049C639:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C639: fstp st(0) */
    MEM32(esp + 0xC) = 0xBF800000u; /* 0x0049C63B: mov dword ptr [esp + 0xc], 0xbf800000 */
    goto L_0049C662; /* 0x0049C643: jmp 0x49c662 */
L_0049C645:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049C645: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C64B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C64D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C65E; /* 0x0049C650: jne 0x49c65e */
L_0049C652:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C652: fstp st(0) */
    MEM32(esp + 0xC) = 0x3F800000u; /* 0x0049C654: mov dword ptr [esp + 0xc], 0x3f800000 */
    goto L_0049C662; /* 0x0049C65C: jmp 0x49c662 */
L_0049C65E:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049C65E: fstp dword ptr [esp + 0xc] */
L_0049C662:
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049C662: fld dword ptr [esp + 0xc] */
    RECOMP_CALL(sub_006B1010); /* 0x0049C666: call 0x6b1010 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049C66B: fstp dword ptr [esp + 0x10] */
    fp_push(*(float*)&MEM32(esp + 0x34)); /* 0x0049C66F: fld dword ptr [esp + 0x34] */
    edx = MEM32(esp + 0x10); /* 0x0049C673: mov edx, dword ptr [esp + 0x10] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049C677: fmul dword ptr [esp + 0x1c] */
    MEM32(ebx + 0x9C) = edx; /* 0x0049C67B: mov dword ptr [ebx + 0x9c], edx */
    fp_push(*(float*)&MEM32(esp + 0x2C)); /* 0x0049C681: fld dword ptr [esp + 0x2c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x24); /* 0x0049C685: fmul dword ptr [esp + 0x24] */
    { double _v = fp_pop(); _ST(0) -= _v; } /* 0x0049C689: fsubp st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049C68B: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C691: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C693: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C6A2; /* 0x0049C696: jp 0x49c6a2 */
L_0049C698:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049C698: fld dword ptr [esp + 0x10] */
    _ST(0) = -_ST(0); /* 0x0049C69C: fchs  */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049C69E: fstp dword ptr [esp + 0x10] */
L_0049C6A2:
    eax = MEM32(ebx + 0x8); /* 0x0049C6A2: mov eax, dword ptr [ebx + 8] */
    eax = MEM32(eax + 0x168); /* 0x0049C6A5: mov eax, dword ptr [eax + 0x168] */
    fp_push(*(float*)&MEM32(eax + 0x1A0)); /* 0x0049C6AB: fld dword ptr [eax + 0x1a0] */
    fp_push(*(float*)&MEM32(eax + 0x198)); /* 0x0049C6B1: fld dword ptr [eax + 0x198] */
    _ST(0) = fabs(_ST(0)); /* 0x0049C6B7: fabs  */
    fp_xch(1); /* 0x0049C6B9: fxch st(1) */
    _ST(0) = fabs(_ST(0)); /* 0x0049C6BB: fabs  */
    fp_xch(1); /* 0x0049C6BD: fxch st(1) */
    fp_xch(1); /* 0x0049C6BF: fxch st(1) */
    _ST(0) *= (double)*(float*)ADDR(0x7245A0); /* 0x0049C6C1: fmul dword ptr [0x7245a0] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049C6C7: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C6C9: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C6CB: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CCD8; /* 0x0049C6CE: jne 0x49ccd8 */
L_0049C6D4:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049C6D4: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebx + 0x68)); /* 0x0049C6DA: fld dword ptr [ebx + 0x68] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049C6DD: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C6DF: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049C6E1: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CCD8; /* 0x0049C6E4: jp 0x49ccd8 */
L_0049C6EA:
    eax = MEM32(ebx + 0xC); /* 0x0049C6EA: mov eax, dword ptr [ebx + 0xc] */
    ecx = MEM32(eax + 0x10); /* 0x0049C6ED: mov ecx, dword ptr [eax + 0x10] */
    edx = MEM32(eax + 0x20); /* 0x0049C6F0: mov edx, dword ptr [eax + 0x20] */
    eax = MEM32(eax + 0x30); /* 0x0049C6F3: mov eax, dword ptr [eax + 0x30] */
    MEM32(esp + 0x34) = eax; /* 0x0049C6F6: mov dword ptr [esp + 0x34], eax */
    eax = MEM32(ebx + 0x80); /* 0x0049C6FA: mov eax, dword ptr [ebx + 0x80] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - edi; /* 0x0049C700: sub eax, edi */
    _flag_k = FK_CMP;
    MEM32(esp + 0x2C) = ecx; /* 0x0049C702: mov dword ptr [esp + 0x2c], ecx */
    MEM32(esp + 0x30) = edx; /* 0x0049C706: mov dword ptr [esp + 0x30], edx */
    if (/* sub result */ CMP_NS(_flag_a, _flag_b)) goto L_0049C719; /* 0x0049C70A: jns 0x49c719 */
L_0049C70C:
    ecx = MEM32(ebx + 0x78); /* 0x0049C70C: mov ecx, dword ptr [ebx + 0x78] */
    eax = MEM32(ecx + 0x4); /* 0x0049C70F: mov eax, dword ptr [ecx + 4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - MEM32(ecx); /* 0x0049C712: sub eax, dword ptr [ecx] */
    _flag_k = FK_CMP;
    if (2u) _cf = (((eax) >> 1) & 1u); /* 0x0049C714: sar eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 2u);
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - edi; /* 0x0049C717: sub eax, edi */
    _flag_k = FK_CMP;
L_0049C719:
    ecx = esp + 0x1C; /* 0x0049C719: lea ecx, [esp + 0x1c] */
    PUSH32(esp, ecx); /* 0x0049C71D: push ecx */
    ecx = MEM32(ebx + 0x88); /* 0x0049C71E: mov ecx, dword ptr [ebx + 0x88] */
    edx = esp + 0x40; /* 0x0049C724: lea edx, [esp + 0x40] */
    PUSH32(esp, edx); /* 0x0049C728: push edx */
    edx = MEM32(ebx + 0x7C); /* 0x0049C729: mov edx, dword ptr [ebx + 0x7c] */
    PUSH32(esp, ecx); /* 0x0049C72C: push ecx */
    PUSH32(esp, eax); /* 0x0049C72D: push eax */
    eax = MEM32(ebx + 0x78); /* 0x0049C72E: mov eax, dword ptr [ebx + 0x78] */
    PUSH32(esp, edx); /* 0x0049C731: push edx */
    PUSH32(esp, eax); /* 0x0049C732: push eax */
    RECOMP_CALL(sub_004A12C0); /* 0x0049C733: call 0x4a12c0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0x2C)); /* 0x0049C738: fld dword ptr [esp + 0x2c] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x3C); /* 0x0049C73C: fsub dword ptr [esp + 0x3c] */
    ecx = MEM32(ebx + 0x8); /* 0x0049C740: mov ecx, dword ptr [ebx + 8] */
    /* cmp MEM32(ecx + 0x8), edi */ /* 0x0049C743: cmp dword ptr [ecx + 8], edi */
    _flag_a = (uint32_t)(MEM32(ecx + 0x8)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    _ST(0) *= (double)*(float*)ADDR(esp + 0x24); /* 0x0049C746: fmul dword ptr [esp + 0x24] */
    fp_push(*(float*)&MEM32(esp + 0x34)); /* 0x0049C74A: fld dword ptr [esp + 0x34] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x44); /* 0x0049C74E: fsub dword ptr [esp + 0x44] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049C752: fmul dword ptr [esp + 0x1c] */
    { double _v = fp_pop(); _ST(0) -= _v; } /* 0x0049C756: fsubp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049C758: fstp dword ptr [esp + 0x14] */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C900; /* 0x0049C75C: jne 0x49c900 */
L_0049C762:
    edx = MEM32(0x75DC74); /* 0x0049C762: mov edx, dword ptr [0x75dc74] */
    eax = MEM32(edx + 0x34); /* 0x0049C768: mov eax, dword ptr [edx + 0x34] */
    /* cmp MEM32(eax + 0x20), ebp */ /* 0x0049C76B: cmp dword ptr [eax + 0x20], ebp */
    _flag_a = (uint32_t)(MEM32(eax + 0x20)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049C900; /* 0x0049C76E: jne 0x49c900 */
L_0049C774:
    edx = MEM32(ecx + 0x168); /* 0x0049C774: mov edx, dword ptr [ecx + 0x168] */
    fp_push(*(float*)&MEM32(edx + 0x1A0)); /* 0x0049C77A: fld dword ptr [edx + 0x1a0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE72C)); /* 0x0049C780: fcomp dword ptr [0x6fe72c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C786: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C788: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C8FA; /* 0x0049C78B: jne 0x49c8fa */
L_0049C791:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049C791: fld dword ptr [esp + 0x14] */
    _ST(0) = fabs(_ST(0)); /* 0x0049C795: fabs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176E8)); /* 0x0049C797: fcomp dword ptr [0x7176e8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C79D: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C79F: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C8FA; /* 0x0049C7A2: jp 0x49c8fa */
L_0049C7A8:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049C7A8: fld dword ptr [esp + 0x10] */
    _ST(0) = fabs(_ST(0)); /* 0x0049C7AC: fabs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x72459C)); /* 0x0049C7AE: fcomp dword ptr [0x72459c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C7B4: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C7B6: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C8FA; /* 0x0049C7B9: jp 0x49c8fa */
L_0049C7BF:
    eax = esp + 0x1C; /* 0x0049C7BF: lea eax, [esp + 0x1c] */
    RECOMP_CALL(sub_00407E60); /* 0x0049C7C3: call 0x407e60 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(eax + 0x8)); /* 0x0049C7C8: fld dword ptr [eax + 8] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEA9C); /* 0x0049C7CB: fmul dword ptr [0x6fea9c] */
    PUSH32(esp, 0x3F800000u); /* 0x0049C7D1: push 0x3f800000 */
    PUSH32(esp, ebp); /* 0x0049C7D6: push ebp */
    ecx = esp + 0x20; /* 0x0049C7D7: lea ecx, [esp + 0x20] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x20) = _v; } /* 0x0049C7DB: fstp dword ptr [esp + 0x20] */
    RECOMP_CALL(sub_00407EC0); /* 0x0049C7DF: call 0x407ec0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049C7E4: fld dword ptr [esp + 0x18] */
    edx = esp + 0x3C; /* 0x0049C7E8: lea edx, [esp + 0x3c] */
    _ST(0) *= (double)*(float*)ADDR(0x724598); /* 0x0049C7EC: fmul dword ptr [0x724598] */
    eax = esp + 0x84; /* 0x0049C7F2: lea eax, [esp + 0x84] */
    ecx = esp + 0x2C; /* 0x0049C7F9: lea ecx, [esp + 0x2c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x98); /* 0x0049C7FD: fmul dword ptr [esp + 0x98] */
    _ST(0) *= (double)*(float*)ADDR(ebx + 0xC0); /* 0x0049C804: fmul dword ptr [ebx + 0xc0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049C80A: fstp dword ptr [esp + 0xc] */
    RECOMP_CALL(sub_00407DE0); /* 0x0049C80E: call 0x407de0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(eax); /* 0x0049C813: mov ecx, dword ptr [eax] */
    edx = MEM32(eax + 0x8); /* 0x0049C815: mov edx, dword ptr [eax + 8] */
    eax = MEM32(eax + 0xC); /* 0x0049C818: mov eax, dword ptr [eax + 0xc] */
    MEM32(esp + 0x28) = eax; /* 0x0049C81B: mov dword ptr [esp + 0x28], eax */
    eax = esp + 0x1C; /* 0x0049C81F: lea eax, [esp + 0x1c] */
    MEM32(esp + 0x1C) = ecx; /* 0x0049C823: mov dword ptr [esp + 0x1c], ecx */
    MEM32(esp + 0x24) = edx; /* 0x0049C827: mov dword ptr [esp + 0x24], edx */
    MEM32(esp + 0x20) = 0; /* 0x0049C82B: mov dword ptr [esp + 0x20], 0 */
    RECOMP_CALL(sub_00407C50); /* 0x0049C833: call 0x407c50 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0xC)); /* 0x0049C838: fcomp dword ptr [esp + 0xc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C83C: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C83E: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C870; /* 0x0049C841: jne 0x49c870 */
L_0049C843:
    esi = esp + 0x1C; /* 0x0049C843: lea esi, [esp + 0x1c] */
    RECOMP_CALL(sub_00407C00); /* 0x0049C847: call 0x407c00 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049C84C: fld dword ptr [esp + 0x1c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0xC); /* 0x0049C850: fmul dword ptr [esp + 0xc] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x1C) = _v; } /* 0x0049C854: fstp dword ptr [esp + 0x1c] */
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049C858: fld dword ptr [esp + 0x20] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0xC); /* 0x0049C85C: fmul dword ptr [esp + 0xc] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x20) = _v; } /* 0x0049C860: fstp dword ptr [esp + 0x20] */
    fp_push(*(float*)&MEM32(esp + 0x24)); /* 0x0049C864: fld dword ptr [esp + 0x24] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0xC); /* 0x0049C868: fmul dword ptr [esp + 0xc] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x24) = _v; } /* 0x0049C86C: fstp dword ptr [esp + 0x24] */
L_0049C870:
    edx = esp + 0x1C; /* 0x0049C870: lea edx, [esp + 0x1c] */
    eax = esp + 0x84; /* 0x0049C874: lea eax, [esp + 0x84] */
    ecx = esp + 0x2C; /* 0x0049C87B: lea ecx, [esp + 0x2c] */
    RECOMP_CALL(sub_00407DE0); /* 0x0049C87F: call 0x407de0 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(eax)); /* 0x0049C884: fld dword ptr [eax] */
    fp_push(*(float*)&MEM32(eax + 0x4)); /* 0x0049C886: fld dword ptr [eax + 4] */
    ecx = MEM32(eax + 0x8); /* 0x0049C889: mov ecx, dword ptr [eax + 8] */
    edx = MEM32(eax + 0xC); /* 0x0049C88C: mov edx, dword ptr [eax + 0xc] */
    fp_xch(1); /* 0x0049C88F: fxch st(1) */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6B0); /* 0x0049C891: fmul dword ptr [0x6fe6b0] */
    eax = MEM32(ebx + 0x8); /* 0x0049C897: mov eax, dword ptr [ebx + 8] */
    esi = MEM32(eax + 0x168); /* 0x0049C89A: mov esi, dword ptr [eax + 0x168] */
    MEM32(esp + 0x24) = ecx; /* 0x0049C8A0: mov dword ptr [esp + 0x24], ecx */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x1C) = _v; } /* 0x0049C8A4: fstp dword ptr [esp + 0x1c] */
    PUSH32(esp, edi); /* 0x0049C8A8: push edi */
    edi = esp + 0x20; /* 0x0049C8A9: lea edi, [esp + 0x20] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6B0); /* 0x0049C8AD: fmul dword ptr [0x6fe6b0] */
    MEM32(esp + 0x2C) = edx; /* 0x0049C8B3: mov dword ptr [esp + 0x2c], edx */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x24) = _v; } /* 0x0049C8B7: fstp dword ptr [esp + 0x24] */
    fp_push(*(float*)&MEM32(esp + 0x28)); /* 0x0049C8BB: fld dword ptr [esp + 0x28] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6B0); /* 0x0049C8BF: fmul dword ptr [0x6fe6b0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x28) = _v; } /* 0x0049C8C5: fstp dword ptr [esp + 0x28] */
    RECOMP_CALL(sub_004F2950); /* 0x0049C8C9: call 0x4f2950 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0x98)); /* 0x0049C8CE: fld dword ptr [esp + 0x98] */
    _ST(0) += (double)*(float*)ADDR(ebx + 0xC0); /* 0x0049C8D5: fadd dword ptr [ebx + 0xc0] */
    { float _v = (float)_ST(0); *(float*)ADDR(ebx + 0xC0) = _v; } /* 0x0049C8DB: fst dword ptr [ebx + 0xc0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049C8E1: fcomp dword ptr [0x6fe638] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C8E7: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C8E9: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C900; /* 0x0049C8EC: jne 0x49c900 */
L_0049C8EE:
    MEM32(ebx + 0xC0) = 0x3F800000u; /* 0x0049C8EE: mov dword ptr [ebx + 0xc0], 0x3f800000 */
    goto L_0049C900; /* 0x0049C8F8: jmp 0x49c900 */
L_0049C8FA:
    MEM32(ebx + 0xC0) = ebp; /* 0x0049C8FA: mov dword ptr [ebx + 0xc0], ebp */
L_0049C900:
    fp_push(*(float*)&MEM32(ebx + 0x8C)); /* 0x0049C900: fld dword ptr [ebx + 0x8c] */
    ecx = MEM32(esp + 0x14); /* 0x0049C906: mov ecx, dword ptr [esp + 0x14] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x14); /* 0x0049C90A: fsub dword ptr [esp + 0x14] */
    MEM32(ebx + 0x8C) = ecx; /* 0x0049C90E: mov dword ptr [ebx + 0x8c], ecx */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049C914: fld dword ptr [esp + 0x14] */
    _ST(0) /= (double)*(float*)ADDR(0x7176E8); /* 0x0049C918: fdiv dword ptr [0x7176e8] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049C91E: fstp dword ptr [esp + 0xc] */
    _ST(0) /= (double)*(float*)ADDR(0x7176EC); /* 0x0049C922: fdiv dword ptr [0x7176ec] */
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049C928: fld dword ptr [esp + 0xc] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6A4)); /* 0x0049C92C: fcomp dword ptr [0x6fe6a4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C932: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C934: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C943; /* 0x0049C937: jp 0x49c943 */
L_0049C939:
    MEM32(esp + 0x14) = 0xBF800000u; /* 0x0049C939: mov dword ptr [esp + 0x14], 0xbf800000 */
    goto L_0049C966; /* 0x0049C941: jmp 0x49c966 */
L_0049C943:
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049C943: fld dword ptr [esp + 0xc] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049C947: fcomp dword ptr [0x6fe638] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C94D: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C94F: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C95E; /* 0x0049C952: jne 0x49c95e */
L_0049C954:
    MEM32(esp + 0x14) = 0x3F800000u; /* 0x0049C954: mov dword ptr [esp + 0x14], 0x3f800000 */
    goto L_0049C966; /* 0x0049C95C: jmp 0x49c966 */
L_0049C95E:
    edx = MEM32(esp + 0xC); /* 0x0049C95E: mov edx, dword ptr [esp + 0xc] */
    MEM32(esp + 0x14) = edx; /* 0x0049C962: mov dword ptr [esp + 0x14], edx */
L_0049C966:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6A4)); /* 0x0049C966: fcom dword ptr [0x6fe6a4] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C96C: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049C96E: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C97F; /* 0x0049C971: jp 0x49c97f */
L_0049C973:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C973: fstp st(0) */
    MEM32(esp + 0xC) = 0xBF800000u; /* 0x0049C975: mov dword ptr [esp + 0xc], 0xbf800000 */
    goto L_0049C99C; /* 0x0049C97D: jmp 0x49c99c */
L_0049C97F:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049C97F: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C985: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049C987: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049C998; /* 0x0049C98A: jne 0x49c998 */
L_0049C98C:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049C98C: fstp st(0) */
    MEM32(esp + 0xC) = 0x3F800000u; /* 0x0049C98E: mov dword ptr [esp + 0xc], 0x3f800000 */
    goto L_0049C99C; /* 0x0049C996: jmp 0x49c99c */
L_0049C998:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049C998: fstp dword ptr [esp + 0xc] */
L_0049C99C:
    eax = MEM32(esp + 0x14); /* 0x0049C99C: mov eax, dword ptr [esp + 0x14] */
    PUSH32(esp, eax); /* 0x0049C9A0: push eax */
    RECOMP_CALL(sub_00407890); /* 0x0049C9A1: call 0x407890 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049C9A6: fstp dword ptr [esp + 0x18] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049C9AA: fld dword ptr [esp + 0x14] */
    ecx = MEM32(esp + 0xC); /* 0x0049C9AE: mov ecx, dword ptr [esp + 0xc] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x14); /* 0x0049C9B2: fmul dword ptr [esp + 0x14] */
    PUSH32(esp, ecx); /* 0x0049C9B6: push ecx */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049C9B7: fmul dword ptr [esp + 0x1c] */
    _ST(0) *= (double)*(float*)ADDR(0x7176F0); /* 0x0049C9BB: fmul dword ptr [0x7176f0] */
    _ST(0) = -_ST(0); /* 0x0049C9C1: fchs  */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049C9C3: fstp dword ptr [esp + 0x18] */
    RECOMP_CALL(sub_00407890); /* 0x0049C9C7: call 0x407890 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049C9CC: fld dword ptr [esp + 0x18] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049C9D0: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049C9D2: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049C9D4: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049C9F1; /* 0x0049C9D7: jp 0x49c9f1 */
L_0049C9D9:
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049C9D9: fld dword ptr [esp + 0xc] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0xC); /* 0x0049C9DD: fmul dword ptr [esp + 0xc] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x18); /* 0x0049C9E1: fmul dword ptr [esp + 0x18] */
    _ST(0) *= (double)*(float*)ADDR(0x7176F4); /* 0x0049C9E5: fmul dword ptr [0x7176f4] */
    _ST(0) += (double)*(float*)ADDR(esp + 0x14); /* 0x0049C9EB: fadd dword ptr [esp + 0x14] */
    goto L_0049C9F5; /* 0x0049C9EF: jmp 0x49c9f5 */
L_0049C9F1:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049C9F1: fld dword ptr [esp + 0x14] */
L_0049C9F5:
    fp_push(*(float*)&MEM32(0x724594)); /* 0x0049C9F5: fld dword ptr [0x724594] */
    _ST(0) *= (double)*(float*)ADDR(ebx + 0xA4); /* 0x0049C9FB: fmul dword ptr [ebx + 0xa4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE870)); /* 0x0049CA01: fcom dword ptr [0x6fe870] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CA07: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CA09: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CA18; /* 0x0049CA0C: jp 0x49ca18 */
L_0049CA0E:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CA0E: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE870)); /* 0x0049CA10: fld dword ptr [0x6fe870] */
    goto L_0049CA2D; /* 0x0049CA16: jmp 0x49ca2d */
L_0049CA18:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049CA18: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CA1E: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CA20: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CA2D; /* 0x0049CA23: jne 0x49ca2d */
L_0049CA25:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CA25: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049CA27: fld dword ptr [0x6fe638] */
L_0049CA2D:
    { double _v = fp_pop(); _ST(0) *= _v; } /* 0x0049CA2D: fmulp st(1) */
    fp_push(*(float*)&MEM32(ebx + 0xF0)); /* 0x0049CA2F: fld dword ptr [ebx + 0xf0] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE870); /* 0x0049CA35: fmul dword ptr [0x6fe870] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CA3B: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CA41: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CA43: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CA52; /* 0x0049CA46: jp 0x49ca52 */
L_0049CA48:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CA48: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049CA4A: fld dword ptr [0x6c9e1c] */
    goto L_0049CA67; /* 0x0049CA50: jmp 0x49ca67 */
L_0049CA52:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049CA52: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CA58: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CA5A: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CA67; /* 0x0049CA5D: jne 0x49ca67 */
L_0049CA5F:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CA5F: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049CA61: fld dword ptr [0x6fe638] */
L_0049CA67:
    _ST(0) *= _ST(1); /* 0x0049CA67: fmul st(1) */
    _ST(0) += (double)*(float*)ADDR(esp + 0x10); /* 0x0049CA69: fadd dword ptr [esp + 0x10] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049CA6D: fstp dword ptr [esp + 0x10] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CA71: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049CA73: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebx + 0xB4)); /* 0x0049CA79: fld dword ptr [ebx + 0xb4] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CA7F: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CA81: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049CA83: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CCD8; /* 0x0049CA86: jp 0x49ccd8 */
L_0049CA8C:
    edi = MEM32(ebx + 0x150); /* 0x0049CA8C: mov edi, dword ptr [ebx + 0x150] */
    /* cmp edi, MEM32(ebx + 0x154) */ /* 0x0049CA92: cmp edi, dword ptr [ebx + 0x154] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(ebx + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049CCD8; /* 0x0049CA98: je 0x49ccd8 */
L_0049CA9E:
    edx = MEM32(0x75DC74); /* 0x0049CA9E: mov edx, dword ptr [0x75dc74] */
    fp_push(*(float*)&MEM32(0x7176C8)); /* 0x0049CAA4: fld dword ptr [0x7176c8] */
    eax = MEM32(edx + 0x6C); /* 0x0049CAAA: mov eax, dword ptr [edx + 0x6c] */
    _ST(0) = -_ST(0); /* 0x0049CAAD: fchs  */
    ecx = MEM32(eax + 0x4); /* 0x0049CAAF: mov ecx, dword ptr [eax + 4] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x50) = _v; } /* 0x0049CAB2: fstp dword ptr [esp + 0x50] */
    ebp = MEM32(ebx + 0x154); /* 0x0049CAB6: mov ebp, dword ptr [ebx + 0x154] */
    MEM32(esp + 0x4C) = ecx; /* 0x0049CABC: mov dword ptr [esp + 0x4c], ecx */
L_0049CAC0:
    esi = MEM32(edi); /* 0x0049CAC0: mov esi, dword ptr [edi] */
    edx = MEM32(esi + 0x4); /* 0x0049CAC2: mov edx, dword ptr [esi + 4] */
    eax = MEM32(esi + 0xC); /* 0x0049CAC5: mov eax, dword ptr [esi + 0xc] */
    MEM32(esp + 0x1C) = edx; /* 0x0049CAC8: mov dword ptr [esp + 0x1c], edx */
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CACC: fld dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x50)); /* 0x0049CAD0: fcomp dword ptr [esp + 0x50] */
    fp_pop();
    MEM32(esp + 0x24) = eax; /* 0x0049CAD4: mov dword ptr [esp + 0x24], eax */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CAD8: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CADA: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CB6A; /* 0x0049CADD: jne 0x49cb6a */
L_0049CAE3:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CAE3: fld dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176C8)); /* 0x0049CAE7: fcomp dword ptr [0x7176c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CAED: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CAEF: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CB6A; /* 0x0049CAF2: jp 0x49cb6a */
L_0049CAF4:
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049CAF4: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEA20); /* 0x0049CAFA: fmul dword ptr [0x6fea20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x24)); /* 0x0049CB00: fcomp dword ptr [esp + 0x24] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CB04: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CB06: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CB6A; /* 0x0049CB09: jp 0x49cb6a */
L_0049CB0B:
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049CB0B: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6E8); /* 0x0049CB11: fmul dword ptr [0x6fe6e8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x24)); /* 0x0049CB17: fcomp dword ptr [esp + 0x24] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CB1B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CB1D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CB6A; /* 0x0049CB20: jne 0x49cb6a */
L_0049CB22:
    eax = esi; /* 0x0049CB22: mov eax, esi */
    RECOMP_CALL(sub_0049ACE0); /* 0x0049CB24: call 0x49ace0 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049CB29: fstp dword ptr [esp + 0x18] */
    ecx = ebx; /* 0x0049CB2D: mov ecx, ebx */
    RECOMP_CALL(sub_0049ED10); /* 0x0049CB2F: call 0x49ed10 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x18)); /* 0x0049CB34: fcomp dword ptr [esp + 0x18] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CB38: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CB3A: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CB6A; /* 0x0049CB3D: jp 0x49cb6a */
L_0049CB3F:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CB3F: fld dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CB43: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CB49: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CB4B: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CB5C; /* 0x0049CB4E: jp 0x49cb5c */
L_0049CB50:
    fp_push(*(float*)&MEM32(0x724590)); /* 0x0049CB50: fld dword ptr [0x724590] */
    _ST(0) += (double)*(float*)ADDR(esp + 0x10); /* 0x0049CB56: fadd dword ptr [esp + 0x10] */
    goto L_0049CB66; /* 0x0049CB5A: jmp 0x49cb66 */
L_0049CB5C:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049CB5C: fld dword ptr [esp + 0x10] */
    _ST(0) -= (double)*(float*)ADDR(0x724590); /* 0x0049CB60: fsub dword ptr [0x724590] */
L_0049CB66:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049CB66: fstp dword ptr [esp + 0x10] */
L_0049CB6A:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049CB6A: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebx + 0xE8)); /* 0x0049CB70: fld dword ptr [ebx + 0xe8] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CB76: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CB78: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049CB7A: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049CB93; /* 0x0049CB7D: jnp 0x49cb93 */
L_0049CB7F:
    fp_push(*(float*)&MEM32(ebx + 0xEC)); /* 0x0049CB7F: fld dword ptr [ebx + 0xec] */
    _ST(0) *= (double)*(float*)ADDR(ebx + 0xE8); /* 0x0049CB85: fmul dword ptr [ebx + 0xe8] */
    _ST(0) += (double)*(float*)ADDR(esp + 0x10); /* 0x0049CB8B: fadd dword ptr [esp + 0x10] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049CB8F: fstp dword ptr [esp + 0x10] */
L_0049CB93:
    /* cmp MEM32(esp + 0x4C), 6 */ /* 0x0049CB93: cmp dword ptr [esp + 0x4c], 6 */
    _flag_a = (uint32_t)(MEM32(esp + 0x4C)); _flag_b = (uint32_t)(6);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049CCCB; /* 0x0049CB98: jne 0x49cccb */
L_0049CB9E:
    fp_push(*(float*)&MEM32(esp + 0x24)); /* 0x0049CB9E: fld dword ptr [esp + 0x24] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176CC)); /* 0x0049CBA2: fcomp dword ptr [0x7176cc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CBA8: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CBAA: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CCCB; /* 0x0049CBAD: jne 0x49cccb */
L_0049CBB3:
    fp_push(*(float*)&MEM32(esi + 0x1C)); /* 0x0049CBB3: fld dword ptr [esi + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176D4)); /* 0x0049CBB6: fcomp dword ptr [0x7176d4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CBBC: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CBBE: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CCCB; /* 0x0049CBC1: jp 0x49cccb */
L_0049CBC7:
    fp_push(*(float*)&MEM32(esi + 0x1C)); /* 0x0049CBC7: fld dword ptr [esi + 0x1c] */
    MEM32(esp + 0x14) = 0; /* 0x0049CBCA: mov dword ptr [esp + 0x14], 0 */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6E8); /* 0x0049CBD2: fmul dword ptr [0x6fe6e8] */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049CBD8: fsubr dword ptr [0x6fe638] */
    _ST(0) *= (double)*(float*)ADDR(0x7176D0); /* 0x0049CBDE: fmul dword ptr [0x7176d0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049CBE4: fstp dword ptr [esp + 0x18] */
    fp_push(*(float*)&MEM32(0x7176C8)); /* 0x0049CBE8: fld dword ptr [0x7176c8] */
    _ST(0) += _ST(0); /* 0x0049CBEE: fadd st(0), st(0) */
    { float _v = (float)_ST(0); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049CBF0: fst dword ptr [esp + 0xc] */
    _ST(0) = -_ST(0); /* 0x0049CBF4: fchs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x1C)); /* 0x0049CBF6: fcomp dword ptr [esp + 0x1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CBFA: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CBFC: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CC28; /* 0x0049CBFF: jp 0x49cc28 */
L_0049CC01:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CC01: fld dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CC05: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CC0B: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CC0D: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CC28; /* 0x0049CC10: jp 0x49cc28 */
L_0049CC12:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CC12: fld dword ptr [esp + 0x1c] */
    _ST(0) /= (double)*(float*)ADDR(esp + 0xC); /* 0x0049CC16: fdiv dword ptr [esp + 0xc] */
    _ST(0) = -_ST(0); /* 0x0049CC1A: fchs  */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049CC1C: fsubr dword ptr [0x6fe638] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x18); /* 0x0049CC22: fmul dword ptr [esp + 0x18] */
    goto L_0049CC5C; /* 0x0049CC26: jmp 0x49cc5c */
L_0049CC28:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CC28: fld dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0xC)); /* 0x0049CC2C: fcomp dword ptr [esp + 0xc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CC30: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CC32: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CC60; /* 0x0049CC35: jp 0x49cc60 */
L_0049CC37:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CC37: fld dword ptr [esp + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CC3B: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CC41: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CC43: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CC60; /* 0x0049CC46: jne 0x49cc60 */
L_0049CC48:
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049CC48: fld dword ptr [esp + 0x1c] */
    _ST(0) /= (double)*(float*)ADDR(esp + 0xC); /* 0x0049CC4C: fdiv dword ptr [esp + 0xc] */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049CC50: fsubr dword ptr [0x6fe638] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x18); /* 0x0049CC56: fmul dword ptr [esp + 0x18] */
    _ST(0) = -_ST(0); /* 0x0049CC5A: fchs  */
L_0049CC5C:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049CC5C: fstp dword ptr [esp + 0x14] */
L_0049CC60:
    ecx = MEM32(esp + 0x14); /* 0x0049CC60: mov ecx, dword ptr [esp + 0x14] */
    PUSH32(esp, ecx); /* 0x0049CC64: push ecx */
    RECOMP_CALL(sub_00407890); /* 0x0049CC65: call 0x407890 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x18) = _v; } /* 0x0049CC6A: fstp dword ptr [esp + 0x18] */
    edx = MEM32(esp + 0x10); /* 0x0049CC6E: mov edx, dword ptr [esp + 0x10] */
    PUSH32(esp, edx); /* 0x0049CC72: push edx */
    RECOMP_CALL(sub_00407890); /* 0x0049CC73: call 0x407890 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049CC78: fld dword ptr [esp + 0x18] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CC7C: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CC7E: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049CC80: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CC93; /* 0x0049CC83: jp 0x49cc93 */
L_0049CC85:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049CC85: fld dword ptr [esp + 0x14] */
    _ST(0) += (double)*(float*)ADDR(esp + 0x10); /* 0x0049CC89: fadd dword ptr [esp + 0x10] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x0049CC8D: fstp dword ptr [esp + 0x10] */
    goto L_0049CCCB; /* 0x0049CC91: jmp 0x49cccb */
L_0049CC93:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049CC93: fld dword ptr [esp + 0x10] */
    _ST(0) = fabs(_ST(0)); /* 0x0049CC97: fabs  */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049CC99: fld dword ptr [esp + 0x14] */
    _ST(0) = fabs(_ST(0)); /* 0x0049CC9D: fabs  */
    fp_xch(1); /* 0x0049CC9F: fxch st(1) */
    fp_xch(1); /* 0x0049CCA1: fxch st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CCA3: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CCA5: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CCA7: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049CCC3; /* 0x0049CCAA: je 0x49ccc3 */
L_0049CCAC:
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049CCAC: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE730); /* 0x0049CCB2: fmul dword ptr [0x6fe730] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x24)); /* 0x0049CCB8: fcomp dword ptr [esp + 0x24] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CCBC: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CCBE: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CCCB; /* 0x0049CCC1: jne 0x49cccb */
L_0049CCC3:
    eax = MEM32(esp + 0x14); /* 0x0049CCC3: mov eax, dword ptr [esp + 0x14] */
    MEM32(esp + 0x10) = eax; /* 0x0049CCC7: mov dword ptr [esp + 0x10], eax */
L_0049CCCB:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 4; /* 0x0049CCCB: add edi, 4 */
    _flag_k = FK_ADD;
    /* cmp edi, ebp */ /* 0x0049CCCE: cmp edi, ebp */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049CAC0; /* 0x0049CCD0: jne 0x49cac0 */
L_0049CCD6:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049CCD6: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_0049CCD8:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049CCD8: fld dword ptr [esp + 0x10] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CCDC: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CCE2: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CCE4: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CCF1; /* 0x0049CCE7: jp 0x49ccf1 */
L_0049CCE9:
    fp_push(*(float*)&MEM32(0x6FE6A4)); /* 0x0049CCE9: fld dword ptr [0x6fe6a4] */
    goto L_0049CD10; /* 0x0049CCEF: jmp 0x49cd10 */
L_0049CCF1:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049CCF1: fld dword ptr [esp + 0x10] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CCF5: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CCFB: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CCFD: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CD0A; /* 0x0049CD00: jne 0x49cd0a */
L_0049CD02:
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049CD02: fld dword ptr [0x6fe638] */
    goto L_0049CD10; /* 0x0049CD08: jmp 0x49cd10 */
L_0049CD0A:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049CD0A: fld dword ptr [0x6c9e1c] */
L_0049CD10:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049CD10: fld dword ptr [esp + 0x10] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x10); /* 0x0049CD14: fmul dword ptr [esp + 0x10] */
    { double _v = fp_pop(); _ST(0) *= _v; } /* 0x0049CD18: fmulp st(1) */
    _ST(0) += (double)*(float*)ADDR(esp + 0x10); /* 0x0049CD1A: fadd dword ptr [esp + 0x10] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6E8); /* 0x0049CD1E: fmul dword ptr [0x6fe6e8] */
    { float _v = (float)_ST(0); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CD24: fst dword ptr [ebx + 0x38] */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049CD27: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebx + 0xB4)); /* 0x0049CD2D: fld dword ptr [ebx + 0xb4] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CD33: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CD35: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049CD37: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049CD80; /* 0x0049CD3A: jnp 0x49cd80 */
L_0049CD3C:
    fp_push(*(float*)&MEM32(ebx + 0xB4)); /* 0x0049CD3C: fld dword ptr [ebx + 0xb4] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x98); /* 0x0049CD42: fsub dword ptr [esp + 0x98] */
    { float _v = (float)_ST(0); *(float*)ADDR(ebx + 0xB4) = _v; } /* 0x0049CD49: fst dword ptr [ebx + 0xb4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CD4F: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CD55: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CD57: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CD62; /* 0x0049CD5A: jp 0x49cd62 */
L_0049CD5C:
    MEM32(ebx + 0xB4) = ebp; /* 0x0049CD5C: mov dword ptr [ebx + 0xb4], ebp */
L_0049CD62:
    _ST(0) = fabs(_ST(0)); /* 0x0049CD62: fabs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE864)); /* 0x0049CD64: fcomp dword ptr [0x6fe864] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CD6A: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CD6C: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CE3B; /* 0x0049CD6F: jp 0x49ce3b */
L_0049CD75:
    MEM32(ebx + 0xB4) = ebp; /* 0x0049CD75: mov dword ptr [ebx + 0xb4], ebp */
    goto L_0049CE3B; /* 0x0049CD7B: jmp 0x49ce3b */
L_0049CD80:
    ecx = MEM32(ebx + 0x8); /* 0x0049CD80: mov ecx, dword ptr [ebx + 8] */
    fp_push(*(float*)&MEM32(ecx + 0x228)); /* 0x0049CD83: fld dword ptr [ecx + 0x228] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x2C4)); /* 0x0049CD89: fcomp dword ptr [ecx + 0x2c4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CD8F: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CD91: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CD9E; /* 0x0049CD94: jne 0x49cd9e */
L_0049CD96:
    fp_push(*(float*)&MEM32(ecx + 0x228)); /* 0x0049CD96: fld dword ptr [ecx + 0x228] */
    goto L_0049CDA4; /* 0x0049CD9C: jmp 0x49cda4 */
L_0049CD9E:
    fp_push(*(float*)&MEM32(ecx + 0x2C4)); /* 0x0049CD9E: fld dword ptr [ecx + 0x2c4] */
L_0049CDA4:
    fp_push(*(float*)&MEM32(ecx + 0x360)); /* 0x0049CDA4: fld dword ptr [ecx + 0x360] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x3FC)); /* 0x0049CDAA: fcomp dword ptr [ecx + 0x3fc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CDB0: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CDB2: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CDBF; /* 0x0049CDB5: jne 0x49cdbf */
L_0049CDB7:
    fp_push(*(float*)&MEM32(ecx + 0x360)); /* 0x0049CDB7: fld dword ptr [ecx + 0x360] */
    goto L_0049CDC5; /* 0x0049CDBD: jmp 0x49cdc5 */
L_0049CDBF:
    fp_push(*(float*)&MEM32(ecx + 0x3FC)); /* 0x0049CDBF: fld dword ptr [ecx + 0x3fc] */
L_0049CDC5:
    { double _v = fp_pop(); _ST(0) = _v - _ST(0); } /* 0x0049CDC5: fsubrp st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CDC7: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CDCD: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CDCF: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CE37; /* 0x0049CDD2: jne 0x49ce37 */
L_0049CDD4:
    ecx = MEM32(ecx + 0x168); /* 0x0049CDD4: mov ecx, dword ptr [ecx + 0x168] */
    { double _v = _ST(0); int64_t _s = _STI(0); fp_push(_v); _STI(0) = _s; } /* 0x0049CDDA: fld st(0) */
    { double _v = fp_pop(); _ST(0) *= _v; } /* 0x0049CDDC: fmulp st(1) */
    _ST(0) += _ST(0); /* 0x0049CDDE: fadd st(0), st(0) */
    fp_push(*(float*)&MEM32(ecx + 0x1AC)); /* 0x0049CDE0: fld dword ptr [ecx + 0x1ac] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CDE6: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    fp_xch(1); /* 0x0049CDEC: fxch st(1) */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CDEE: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CDF0: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CDF9; /* 0x0049CDF3: jne 0x49cdf9 */
L_0049CDF5:
    _ST(0) -= _ST(1); /* 0x0049CDF5: fsub st(1) */
    goto L_0049CDFB; /* 0x0049CDF7: jmp 0x49cdfb */
L_0049CDF9:
    _ST(0) += _ST(1); /* 0x0049CDF9: fadd st(1) */
L_0049CDFB:
    { float _v = (float)fp_pop(); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CDFB: fstp dword ptr [ebx + 0x38] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CDFE: fstp st(0) */
    fp_push(*(float*)&MEM32(ebx + 0x38)); /* 0x0049CE00: fld dword ptr [ebx + 0x38] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6A4)); /* 0x0049CE03: fcom dword ptr [0x6fe6a4] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CE09: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CE0B: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CE1D; /* 0x0049CE0E: jp 0x49ce1d */
L_0049CE10:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CE10: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE6A4)); /* 0x0049CE12: fld dword ptr [0x6fe6a4] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CE18: fstp dword ptr [ebx + 0x38] */
    goto L_0049CE3B; /* 0x0049CE1B: jmp 0x49ce3b */
L_0049CE1D:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049CE1D: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CE23: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CE25: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CE32; /* 0x0049CE28: jne 0x49ce32 */
L_0049CE2A:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CE2A: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049CE2C: fld dword ptr [0x6fe638] */
L_0049CE32:
    { float _v = (float)fp_pop(); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CE32: fstp dword ptr [ebx + 0x38] */
    goto L_0049CE3B; /* 0x0049CE35: jmp 0x49ce3b */
L_0049CE37:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CE37: fstp st(0) */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CE39: fstp st(0) */
L_0049CE3B:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049CE3B: fld dword ptr [0x6c9e1c] */
    edi = POP32_VAL(esp); /* 0x0049CE41: pop edi */
    fp_push(*(float*)&MEM32(ebx + 0xB4)); /* 0x0049CE42: fld dword ptr [ebx + 0xb4] */
    esi = POP32_VAL(esp); /* 0x0049CE48: pop esi */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CE49: fucompp  */
    fp_pop(); fp_pop();
    ebp = POP32_VAL(esp); /* 0x0049CE4B: pop ebp */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CE4C: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049CE4E: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_0049CE78; /* 0x0049CE51: jnp 0x49ce78 */
L_0049CE53:
    fp_push(*(float*)&MEM32(ebx + 0x38)); /* 0x0049CE53: fld dword ptr [ebx + 0x38] */
    _ST(0) = -_ST(0); /* 0x0049CE56: fchs  */
    { float _v = (float)_ST(0); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CE58: fst dword ptr [ebx + 0x38] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049CE5B: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CE61: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CE63: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CE71; /* 0x0049CE66: jne 0x49ce71 */
L_0049CE68:
    MEM32(ebx + 0x38) = 0x3F800000u; /* 0x0049CE68: mov dword ptr [ebx + 0x38], 0x3f800000 */
    goto L_0049CE78; /* 0x0049CE6F: jmp 0x49ce78 */
L_0049CE71:
    MEM32(ebx + 0x38) = 0xBF800000u; /* 0x0049CE71: mov dword ptr [ebx + 0x38], 0xbf800000 */
L_0049CE78:
    edx = MEM32(ebx + 0x8); /* 0x0049CE78: mov edx, dword ptr [ebx + 8] */
    eax = MEM32(edx + 0x168); /* 0x0049CE7B: mov eax, dword ptr [edx + 0x168] */
    ecx = MEM32(eax + 0xC8); /* 0x0049CE81: mov ecx, dword ptr [eax + 0xc8] */
    fp_push(*(float*)&MEM32(ecx + 0x154)); /* 0x0049CE87: fld dword ptr [ecx + 0x154] */
    _ST(0) *= (double)*(float*)ADDR(ebx + 0x38); /* 0x0049CE8D: fmul dword ptr [ebx + 0x38] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CE90: fstp dword ptr [ebx + 0x38] */
    fp_push(*(float*)&MEM32(0x7176E4)); /* 0x0049CE93: fld dword ptr [0x7176e4] */
    _ST(0) = -_ST(0); /* 0x0049CE99: fchs  */
    fp_push(*(float*)&MEM32(ebx + 0x38)); /* 0x0049CE9B: fld dword ptr [ebx + 0x38] */
    { float _v = (float)_ST(0); *(float*)ADDR(esp + 0xC) = _v; } /* 0x0049CE9E: fst dword ptr [esp + 0xc] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049CEA2: fcomp st(1) */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CEA4: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049CEA6: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049CEB7; /* 0x0049CEA9: jp 0x49ceb7 */
L_0049CEAB:
    { float _v = (float)fp_pop(); *(float*)ADDR(ebx + 0x38) = _v; } /* 0x0049CEAB: fstp dword ptr [ebx + 0x38] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x88u; /* 0x0049CEAE: add esp, 0x88 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049CEB4: ret 4 */
L_0049CEB7:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049CEB7: fstp st(0) */
    fp_push(*(float*)&MEM32(esp + 0xC)); /* 0x0049CEB9: fld dword ptr [esp + 0xc] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176E4)); /* 0x0049CEBD: fcomp dword ptr [0x7176e4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049CEC3: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049CEC5: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049CEDC; /* 0x0049CEC8: jne 0x49cedc */
L_0049CECA:
    edx = MEM32(0x7176E4); /* 0x0049CECA: mov edx, dword ptr [0x7176e4] */
    MEM32(ebx + 0x38) = edx; /* 0x0049CED0: mov dword ptr [ebx + 0x38], edx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x88u; /* 0x0049CED3: add esp, 0x88 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049CED9: ret 4 */
L_0049CEDC:
    eax = MEM32(esp + 0xC); /* 0x0049CEDC: mov eax, dword ptr [esp + 0xc] */
    MEM32(ebx + 0x38) = eax; /* 0x0049CEE0: mov dword ptr [ebx + 0x38], eax */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x88u; /* 0x0049CEE3: add esp, 0x88 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049CEE9: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_0049D8E0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049D8E0u);
    RECOMP_REGS_IN();

L_0049D8E0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x28u; /* 0x0049D8E0: sub esp, 0x28 */
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049D8E3: fld dword ptr [0x6c9e1c] */
    PUSH32(esp, ebx); /* 0x0049D8E9: push ebx */
    PUSH32(esp, ebp); /* 0x0049D8EA: push ebp */
    ebp = MEM32(esp + 0x34); /* 0x0049D8EB: mov ebp, dword ptr [esp + 0x34] */
    eax = MEM32(ebp + 0x8); /* 0x0049D8EF: mov eax, dword ptr [ebp + 8] */
    eax = MEM32(eax + 0x168); /* 0x0049D8F2: mov eax, dword ptr [eax + 0x168] */
    ecx = MEM32(eax + 0x198); /* 0x0049D8F8: mov ecx, dword ptr [eax + 0x198] */
    edx = MEM32(eax + 0x19C); /* 0x0049D8FE: mov edx, dword ptr [eax + 0x19c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x198u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x198u; /* 0x0049D904: add eax, 0x198 */
    _flag_k = FK_ADD;
    eax = MEM32(eax + 0x8); /* 0x0049D909: mov eax, dword ptr [eax + 8] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0049D90C: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = ecx; /* 0x0049D90E: mov dword ptr [esp + 0x10], ecx */
    ecx = MEM32(ebp + 0x4); /* 0x0049D912: mov ecx, dword ptr [ebp + 4] */
    MEM32(ebp + 0x40) = ebx; /* 0x0049D915: mov dword ptr [ebp + 0x40], ebx */
    fp_push(*(float*)&MEM32(ecx + 0x38)); /* 0x0049D918: fld dword ptr [ecx + 0x38] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049D91B: fucompp  */
    fp_pop(); fp_pop();
    MEM32(esp + 0x18) = eax; /* 0x0049D91D: mov dword ptr [esp + 0x18], eax */
    PUSH32(esp, esi); /* 0x0049D921: push esi */
    PUSH32(esp, edi); /* 0x0049D922: push edi */
    MEM32(esp + 0x1C) = edx; /* 0x0049D923: mov dword ptr [esp + 0x1c], edx */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049D927: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049D929: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DBDC; /* 0x0049D92C: jp 0x49dbdc */
L_0049D932:
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049D932: fld dword ptr [0x6fe638] */
    edx = MEM32(esp + 0x40); /* 0x0049D938: mov edx, dword ptr [esp + 0x40] */
    _ST(0) -= (double)*(float*)ADDR(ebp + 0x30); /* 0x0049D93C: fsub dword ptr [ebp + 0x30] */
    PUSH32(esp, ecx); /* 0x0049D93F: push ecx */
    esi = ebp; /* 0x0049D940: mov esi, ebp */
    _ST(0) += (double)*(float*)ADDR(0x717708); /* 0x0049D942: fadd dword ptr [0x717708] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp) = _v; } /* 0x0049D948: fstp dword ptr [esp] */
    PUSH32(esp, edx); /* 0x0049D94B: push edx */
    RECOMP_CALL(sub_0049D420); /* 0x0049D94C: call 0x49d420 */
    RECOMP_FLAGS_IN();
    { float _v = (float)_ST(0); *(float*)ADDR(esp + 0x3C) = _v; } /* 0x0049D951: fst dword ptr [esp + 0x3c] */
    fp_push(*(float*)&MEM32(0x79D7D0)); /* 0x0049D955: fld dword ptr [0x79d7d0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE7C8)); /* 0x0049D95B: fcomp dword ptr [0x6fe7c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049D961: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049D963: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049D970; /* 0x0049D966: jne 0x49d970 */
L_0049D968:
    MEM32(0x79D7D0) = ebx; /* 0x0049D968: mov dword ptr [0x79d7d0], ebx */
    goto L_0049D980; /* 0x0049D96E: jmp 0x49d980 */
L_0049D970:
    fp_push(*(float*)&MEM32(0x79D7D0)); /* 0x0049D970: fld dword ptr [0x79d7d0] */
    _ST(0) += (double)*(float*)ADDR(esp + 0x40); /* 0x0049D976: fadd dword ptr [esp + 0x40] */
    { float _v = (float)fp_pop(); *(float*)ADDR(0x79D7D0) = _v; } /* 0x0049D97A: fstp dword ptr [0x79d7d0] */
L_0049D980:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE864)); /* 0x0049D980: fcomp dword ptr [0x6fe864] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049D986: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049D988: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049D99A; /* 0x0049D98B: jp 0x49d99a */
L_0049D98D:
    MEM32(esp + 0x3C) = 0x43FA0000u; /* 0x0049D98D: mov dword ptr [esp + 0x3c], 0x43fa0000 */
    goto L_0049DA60; /* 0x0049D995: jmp 0x49da60 */
L_0049D99A:
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049D99A: fld dword ptr [esp + 0x3c] */
    _ST(0) -= (double)*(float*)ADDR(0x6FE864); /* 0x0049D99E: fsub dword ptr [0x6fe864] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEA7C); /* 0x0049D9A4: fmul dword ptr [0x6fea7c] */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049D9AA: fsubr dword ptr [0x6fe638] */
    fp_push(*(double*)ADDR(0x6FE668)); /* 0x0049D9B0: fld qword ptr [0x6fe668] */
    RECOMP_CALL(sub_006B1240); /* 0x0049D9B6: call 0x6b1240 */
    RECOMP_FLAGS_IN();
    eax = MEM32(ebp + 0x78); /* 0x0049D9BB: mov eax, dword ptr [ebp + 0x78] */
    ecx = MEM32(ebp + 0x30); /* 0x0049D9BE: mov ecx, dword ptr [ebp + 0x30] */
    _ST(0) *= (double)*(float*)ADDR(0x7176F8); /* 0x0049D9C1: fmul dword ptr [0x7176f8] */
    MEM32(esp + 0x14) = ecx; /* 0x0049D9C7: mov dword ptr [esp + 0x14], ecx */
    _ST(0) += (double)*(float*)ADDR(eax + 0x48); /* 0x0049D9CB: fadd dword ptr [eax + 0x48] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x3C) = _v; } /* 0x0049D9CE: fstp dword ptr [esp + 0x3c] */
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049D9D2: fld dword ptr [esp + 0x3c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x717700)); /* 0x0049D9D6: fcomp dword ptr [0x717700] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049D9DC: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049D9DE: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049D9ED; /* 0x0049D9E1: jp 0x49d9ed */
L_0049D9E3:
    edx = MEM32(esp + 0x3C); /* 0x0049D9E3: mov edx, dword ptr [esp + 0x3c] */
    MEM32(esp + 0x10) = edx; /* 0x0049D9E7: mov dword ptr [esp + 0x10], edx */
    goto L_0049D9F6; /* 0x0049D9EB: jmp 0x49d9f6 */
L_0049D9ED:
    eax = MEM32(0x717700); /* 0x0049D9ED: mov eax, dword ptr [0x717700] */
    MEM32(esp + 0x10) = eax; /* 0x0049D9F2: mov dword ptr [esp + 0x10], eax */
L_0049D9F6:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x0049D9F6: fld dword ptr [esp + 0x10] */
    _ST(0) /= (double)*(float*)ADDR(0x717700); /* 0x0049D9FA: fdiv dword ptr [0x717700] */
    fp_push(*(double*)ADDR(0x6FE7B8)); /* 0x0049DA00: fld qword ptr [0x6fe7b8] */
    RECOMP_CALL(sub_006B1240); /* 0x0049DA06: call 0x6b1240 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049DA0B: fld dword ptr [0x6fe638] */
    ecx = MEM32(ebp + 0x8); /* 0x0049DA11: mov ecx, dword ptr [ebp + 8] */
    edx = MEM32(ecx + 0x4E4); /* 0x0049DA14: mov edx, dword ptr [ecx + 0x4e4] */
    ecx = MEM32(edx); /* 0x0049DA1A: mov ecx, dword ptr [edx] */
    _ST(0) -= _ST(1); /* 0x0049DA1C: fsub st(1) */
    eax = ecx; /* 0x0049DA1E: mov eax, ecx */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x14); /* 0x0049DA20: fmul dword ptr [esp + 0x14] */
    _ST(0) += _ST(1); /* 0x0049DA24: fadd st(1) */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x3C); /* 0x0049DA26: fmul dword ptr [esp + 0x3c] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x3C) = _v; } /* 0x0049DA2A: fstp dword ptr [esp + 0x3c] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049DA2E: fstp st(0) */
    RECOMP_CALL(sub_0048CA80); /* 0x0049DA30: call 0x48ca80 */
    RECOMP_FLAGS_IN();
    /* cmp eax, 1 */ /* 0x0049DA35: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DA46; /* 0x0049DA38: jne 0x49da46 */
L_0049DA3A:
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049DA3A: fld dword ptr [esp + 0x3c] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE7E0); /* 0x0049DA3E: fmul dword ptr [0x6fe7e0] */
    goto L_0049DA5C; /* 0x0049DA44: jmp 0x49da5c */
L_0049DA46:
    eax = ecx; /* 0x0049DA46: mov eax, ecx */
    RECOMP_CALL(sub_0048CA80); /* 0x0049DA48: call 0x48ca80 */
    RECOMP_FLAGS_IN();
    /* cmp eax, 2 */ /* 0x0049DA4D: cmp eax, 2 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DA60; /* 0x0049DA50: jne 0x49da60 */
L_0049DA52:
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049DA52: fld dword ptr [esp + 0x3c] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEA30); /* 0x0049DA56: fmul dword ptr [0x6fea30] */
L_0049DA5C:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x3C) = _v; } /* 0x0049DA5C: fstp dword ptr [esp + 0x3c] */
L_0049DA60:
    eax = MEM32(0x71770C); /* 0x0049DA60: mov eax, dword ptr [0x71770c] */
    PUSH32(esp, eax); /* 0x0049DA65: push eax */
    PUSH32(esp, ebp); /* 0x0049DA66: push ebp */
    RECOMP_CALL(sub_0049D050); /* 0x0049DA67: call 0x49d050 */
    RECOMP_FLAGS_IN();
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049DA6C: fsubr dword ptr [0x6fe638] */
    ecx = MEM32(ebp + 0x78); /* 0x0049DA72: mov ecx, dword ptr [ebp + 0x78] */
    _ST(0) *= (double)*(float*)ADDR(0x7176FC); /* 0x0049DA75: fmul dword ptr [0x7176fc] */
    { float _v = (float)_ST(0); *(float*)ADDR(ebp + 0x140) = _v; } /* 0x0049DA7B: fst dword ptr [ebp + 0x140] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x48)); /* 0x0049DA81: fcom dword ptr [ecx + 0x48] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DA84: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DA86: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049DA90; /* 0x0049DA89: je 0x49da90 */
L_0049DA8B:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049DA8B: fstp st(0) */
    fp_push(*(float*)&MEM32(ecx + 0x48)); /* 0x0049DA8D: fld dword ptr [ecx + 0x48] */
L_0049DA90:
    /* cmp MEM32(ebp + 0x118), ebx */ /* 0x0049DA90: cmp dword ptr [ebp + 0x118], ebx */
    _flag_a = (uint32_t)(MEM32(ebp + 0x118)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0x140) = _v; } /* 0x0049DA96: fstp dword ptr [ebp + 0x140] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049DAD8; /* 0x0049DA9C: je 0x49dad8 */
L_0049DA9E:
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049DA9E: fld dword ptr [esp + 0x3c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049DAA2: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DAA8: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DAAA: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DAB7; /* 0x0049DAAD: jp 0x49dab7 */
L_0049DAAF:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049DAAF: fld dword ptr [0x6c9e1c] */
    goto L_0049DAD4; /* 0x0049DAB5: jmp 0x49dad4 */
L_0049DAB7:
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049DAB7: fld dword ptr [esp + 0x3c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176E0)); /* 0x0049DABB: fcomp dword ptr [0x7176e0] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DAC1: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DAC3: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DAD0; /* 0x0049DAC6: jne 0x49dad0 */
L_0049DAC8:
    fp_push(*(float*)&MEM32(0x7176E0)); /* 0x0049DAC8: fld dword ptr [0x7176e0] */
    goto L_0049DAD4; /* 0x0049DACE: jmp 0x49dad4 */
L_0049DAD0:
    fp_push(*(float*)&MEM32(esp + 0x3C)); /* 0x0049DAD0: fld dword ptr [esp + 0x3c] */
L_0049DAD4:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x3C) = _v; } /* 0x0049DAD4: fstp dword ptr [esp + 0x3c] */
L_0049DAD8:
    fp_push(*(float*)&MEM32(esp + 0x18)); /* 0x0049DAD8: fld dword ptr [esp + 0x18] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x18); /* 0x0049DADC: fmul dword ptr [esp + 0x18] */
    fp_push(*(float*)&MEM32(esp + 0x1C)); /* 0x0049DAE0: fld dword ptr [esp + 0x1c] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x1C); /* 0x0049DAE4: fmul dword ptr [esp + 0x1c] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049DAE8: faddp st(1) */
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DAEA: fld dword ptr [esp + 0x20] */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x20); /* 0x0049DAEE: fmul dword ptr [esp + 0x20] */
    { double _v = fp_pop(); _ST(0) += _v; } /* 0x0049DAF2: faddp st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049DAF4: fstp dword ptr [esp + 0x14] */
    esi = MEM32(esp + 0x14); /* 0x0049DAF8: mov esi, dword ptr [esp + 0x14] */
    PUSH32(esp, esi); /* 0x0049DAFC: push esi */
    RECOMP_CALL(sub_00407C80); /* 0x0049DAFD: call 0x407c80 */
    RECOMP_FLAGS_IN();
    _ST(0) *= (double)*(float*)ADDR(0x6FECD0); /* 0x0049DB02: fmul dword ptr [0x6fecd0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ebp + 0x13C)); /* 0x0049DB08: fcomp dword ptr [ebp + 0x13c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DB0E: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DB10: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DB27; /* 0x0049DB13: jne 0x49db27 */
L_0049DB15:
    PUSH32(esp, esi); /* 0x0049DB15: push esi */
    RECOMP_CALL(sub_00407C80); /* 0x0049DB16: call 0x407c80 */
    RECOMP_FLAGS_IN();
    _ST(0) *= (double)*(float*)ADDR(0x6FECD0); /* 0x0049DB1B: fmul dword ptr [0x6fecd0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0x13C) = _v; } /* 0x0049DB21: fstp dword ptr [ebp + 0x13c] */
L_0049DB27:
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DB27: fld dword ptr [esp + 0x20] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x3C); /* 0x0049DB2B: fsub dword ptr [esp + 0x3c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6A4)); /* 0x0049DB2F: fcom dword ptr [0x6fe6a4] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DB35: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DB37: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DBA3; /* 0x0049DB3A: jp 0x49dba3 */
L_0049DB3C:
    _ST(0) /= (double)*(float*)ADDR(0x724584); /* 0x0049DB3C: fdiv dword ptr [0x724584] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049DB42: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DB48: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DB4A: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DB59; /* 0x0049DB4D: jp 0x49db59 */
L_0049DB4F:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049DB4F: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049DB51: fld dword ptr [0x6c9e1c] */
    goto L_0049DB6E; /* 0x0049DB57: jmp 0x49db6e */
L_0049DB59:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049DB59: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DB5F: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DB61: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DB6E; /* 0x0049DB64: jne 0x49db6e */
L_0049DB66:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049DB66: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049DB68: fld dword ptr [0x6fe638] */
L_0049DB6E:
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0x34) = _v; } /* 0x0049DB6E: fstp dword ptr [ebp + 0x34] */
    MEM32(ebp + 0x3C) = ebx; /* 0x0049DB71: mov dword ptr [ebp + 0x3c], ebx */
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DB74: fld dword ptr [esp + 0x20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6A4)); /* 0x0049DB78: fcomp dword ptr [0x6fe6a4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DB7E: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DB80: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DBDC; /* 0x0049DB83: jp 0x49dbdc */
L_0049DB85:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049DB85: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebp + 0xB4)); /* 0x0049DB8B: fld dword ptr [ebp + 0xb4] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049DB91: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DB93: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049DB95: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DBDC; /* 0x0049DB98: jp 0x49dbdc */
L_0049DB9A:
    MEM32(ebp + 0x3C) = 0x3F800000u; /* 0x0049DB9A: mov dword ptr [ebp + 0x3c], 0x3f800000 */
    goto L_0049DBD9; /* 0x0049DBA1: jmp 0x49dbd9 */
L_0049DBA3:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049DBA3: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DBA9: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DBAB: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DBD4; /* 0x0049DBAE: jne 0x49dbd4 */
L_0049DBB0:
    _ST(0) /= (double)*(float*)ADDR(0x724580); /* 0x0049DBB0: fdiv dword ptr [0x724580] */
    ecx = MEM32(0x72457C); /* 0x0049DBB6: mov ecx, dword ptr [0x72457c] */
    PUSH32(esp, ecx); /* 0x0049DBBC: push ecx */
    PUSH32(esp, ebx); /* 0x0049DBBD: push ebx */
    ecx = esp + 0x44; /* 0x0049DBBE: lea ecx, [esp + 0x44] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x44) = _v; } /* 0x0049DBC2: fstp dword ptr [esp + 0x44] */
    RECOMP_CALL(sub_00407EC0); /* 0x0049DBC6: call 0x407ec0 */
    RECOMP_FLAGS_IN();
    edx = MEM32(esp + 0x3C); /* 0x0049DBCB: mov edx, dword ptr [esp + 0x3c] */
    MEM32(ebp + 0x3C) = edx; /* 0x0049DBCF: mov dword ptr [ebp + 0x3c], edx */
    goto L_0049DBD9; /* 0x0049DBD2: jmp 0x49dbd9 */
L_0049DBD4:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049DBD4: fstp st(0) */
    MEM32(ebp + 0x3C) = ebx; /* 0x0049DBD6: mov dword ptr [ebp + 0x3c], ebx */
L_0049DBD9:
    MEM32(ebp + 0x34) = ebx; /* 0x0049DBD9: mov dword ptr [ebp + 0x34], ebx */
L_0049DBDC:
    ecx = MEM32(ebp + 0x8); /* 0x0049DBDC: mov ecx, dword ptr [ebp + 8] */
    /* cmp MEM32(ecx + 0x42C), ebx */ /* 0x0049DBDF: cmp dword ptr [ecx + 0x42c], ebx */
    _flag_a = (uint32_t)(MEM32(ecx + 0x42C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049DBF1; /* 0x0049DBE5: je 0x49dbf1 */
L_0049DBE7:
    MEM32(ebp + 0x3C) = 0x3F4CCCCDu; /* 0x0049DBE7: mov dword ptr [ebp + 0x3c], 0x3f4ccccd */
    MEM32(ebp + 0x34) = ebx; /* 0x0049DBEE: mov dword ptr [ebp + 0x34], ebx */
L_0049DBF1:
    edx = MEM32(ecx + 0x168); /* 0x0049DBF1: mov edx, dword ptr [ecx + 0x168] */
    fp_push(*(float*)&MEM32(edx + 0x198)); /* 0x0049DBF7: fld dword ptr [edx + 0x198] */
    _ST(0) = fabs(_ST(0)); /* 0x0049DBFD: fabs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x79D7CC)); /* 0x0049DBFF: fcomp dword ptr [0x79d7cc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DC05: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DC07: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DC1A; /* 0x0049DC0A: jne 0x49dc1a */
L_0049DC0C:
    fp_push(*(float*)&MEM32(edx + 0x198)); /* 0x0049DC0C: fld dword ptr [edx + 0x198] */
    _ST(0) = fabs(_ST(0)); /* 0x0049DC12: fabs  */
    { float _v = (float)fp_pop(); *(float*)ADDR(0x79D7CC) = _v; } /* 0x0049DC14: fstp dword ptr [0x79d7cc] */
L_0049DC1A:
    fp_push(*(float*)&MEM32(ecx + 0x228)); /* 0x0049DC1A: fld dword ptr [ecx + 0x228] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x2C4)); /* 0x0049DC20: fcomp dword ptr [ecx + 0x2c4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DC26: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DC28: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DC35; /* 0x0049DC2B: jne 0x49dc35 */
L_0049DC2D:
    fp_push(*(float*)&MEM32(ecx + 0x228)); /* 0x0049DC2D: fld dword ptr [ecx + 0x228] */
    goto L_0049DC3B; /* 0x0049DC33: jmp 0x49dc3b */
L_0049DC35:
    fp_push(*(float*)&MEM32(ecx + 0x2C4)); /* 0x0049DC35: fld dword ptr [ecx + 0x2c4] */
L_0049DC3B:
    fp_push(*(float*)&MEM32(ecx + 0x360)); /* 0x0049DC3B: fld dword ptr [ecx + 0x360] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x3FC)); /* 0x0049DC41: fcomp dword ptr [ecx + 0x3fc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DC47: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DC49: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DC56; /* 0x0049DC4C: jne 0x49dc56 */
L_0049DC4E:
    fp_push(*(float*)&MEM32(ecx + 0x360)); /* 0x0049DC4E: fld dword ptr [ecx + 0x360] */
    goto L_0049DC5C; /* 0x0049DC54: jmp 0x49dc5c */
L_0049DC56:
    fp_push(*(float*)&MEM32(ecx + 0x3FC)); /* 0x0049DC56: fld dword ptr [ecx + 0x3fc] */
L_0049DC5C:
    { double _v = _ST(1); int64_t _s = _STI(1); fp_push(_v); _STI(0) = _s; } /* 0x0049DC5C: fld st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x79D7C8)); /* 0x0049DC5E: fcomp dword ptr [0x79d7c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DC64: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DC66: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DC73; /* 0x0049DC69: jne 0x49dc73 */
L_0049DC6B:
    { double _v = _ST(1); int64_t _s = _STI(1); fp_push(_v); _STI(0) = _s; } /* 0x0049DC6B: fld st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(0x79D7C8) = _v; } /* 0x0049DC6D: fstp dword ptr [0x79d7c8] */
L_0049DC73:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x79D7C4)); /* 0x0049DC73: fcom dword ptr [0x79d7c4] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DC79: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DC7B: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DC86; /* 0x0049DC7E: jne 0x49dc86 */
L_0049DC80:
    { float _v = (float)_ST(0); *(float*)ADDR(0x79D7C4) = _v; } /* 0x0049DC80: fst dword ptr [0x79d7c4] */
L_0049DC86:
    _ST(0) -= _ST(1); /* 0x0049DC86: fsub st(1) */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEA90)); /* 0x0049DC88: fcomp dword ptr [0x6fea90] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DC8E: fnstsw ax */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049DC90: fstp st(0) */
    /* test HI8(eax), 0x41u */ /* 0x0049DC92: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DC9A; /* 0x0049DC95: jne 0x49dc9a */
L_0049DC97:
    MEM32(ebp + 0x3C) = ebx; /* 0x0049DC97: mov dword ptr [ebp + 0x3c], ebx */
L_0049DC9A:
    eax = MEM32(ebp + 0x4); /* 0x0049DC9A: mov eax, dword ptr [ebp + 4] */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049DC9D: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(eax + 0x38)); /* 0x0049DCA3: fld dword ptr [eax + 0x38] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049DCA6: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DCA8: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049DCAA: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DF8F; /* 0x0049DCAD: jp 0x49df8f */
L_0049DCB3:
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DCB3: fld dword ptr [esp + 0x20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE7C8)); /* 0x0049DCB7: fcomp dword ptr [0x6fe7c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DCBD: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DCBF: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DF8F; /* 0x0049DCC2: jne 0x49df8f */
L_0049DCC8:
    edi = MEM32(ebp + 0x150); /* 0x0049DCC8: mov edi, dword ptr [ebp + 0x150] */
    /* cmp edi, MEM32(ebp + 0x154) */ /* 0x0049DCCE: cmp edi, dword ptr [ebp + 0x154] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(ebp + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x3C) = ebx; /* 0x0049DCD4: mov dword ptr [esp + 0x3c], ebx */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049DF53; /* 0x0049DCD8: je 0x49df53 */
L_0049DCDE:
    edi = edi; /* 0x0049DCDE: mov edi, edi */
L_0049DCE0:
    esi = MEM32(edi); /* 0x0049DCE0: mov esi, dword ptr [edi] */
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049DCE2: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEB14); /* 0x0049DCE8: fmul dword ptr [0x6feb14] */
    edx = MEM32(esi + 0xC); /* 0x0049DCEE: mov edx, dword ptr [esi + 0xc] */
    ecx = MEM32(esi + 0x4); /* 0x0049DCF1: mov ecx, dword ptr [esi + 4] */
    MEM32(esp + 0x30) = edx; /* 0x0049DCF4: mov dword ptr [esp + 0x30], edx */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x30)); /* 0x0049DCF8: fcomp dword ptr [esp + 0x30] */
    fp_pop();
    MEM32(esp + 0x28) = ecx; /* 0x0049DCFC: mov dword ptr [esp + 0x28], ecx */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DD00: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DD02: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DE6F; /* 0x0049DD05: jp 0x49de6f */
L_0049DD0B:
    eax = MEM32(esi); /* 0x0049DD0B: mov eax, dword ptr [esi] */
    ecx = MEM32(eax + 0x8); /* 0x0049DD0D: mov ecx, dword ptr [eax + 8] */
    edx = MEM32(ecx + 0x168); /* 0x0049DD10: mov edx, dword ptr [ecx + 0x168] */
    fp_push(*(float*)&MEM32(edx + 0x1A0)); /* 0x0049DD16: fld dword ptr [edx + 0x1a0] */
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DD1C: fld dword ptr [esp + 0x20] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049DD20: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DD22: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DD24: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DE6F; /* 0x0049DD27: jne 0x49de6f */
L_0049DD2D:
    fp_push(*(float*)&MEM32(esi + 0x1C)); /* 0x0049DD2D: fld dword ptr [esi + 0x1c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176D8)); /* 0x0049DD30: fcomp dword ptr [0x7176d8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DD36: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DD38: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DD96; /* 0x0049DD3B: jp 0x49dd96 */
L_0049DD3D:
    fp_push(*(float*)&MEM32(0x7176C8)); /* 0x0049DD3D: fld dword ptr [0x7176c8] */
    _ST(0) = -_ST(0); /* 0x0049DD43: fchs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x28)); /* 0x0049DD45: fcomp dword ptr [esp + 0x28] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DD49: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DD4B: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DD96; /* 0x0049DD4E: jp 0x49dd96 */
L_0049DD50:
    fp_push(*(float*)&MEM32(esp + 0x28)); /* 0x0049DD50: fld dword ptr [esp + 0x28] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176C8)); /* 0x0049DD54: fcomp dword ptr [0x7176c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DD5A: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DD5C: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DD96; /* 0x0049DD5F: jp 0x49dd96 */
L_0049DD61:
    fp_push(*(float*)&MEM32(ebp + 0xA4)); /* 0x0049DD61: fld dword ptr [ebp + 0xa4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEAC0)); /* 0x0049DD67: fcomp dword ptr [0x6feac0] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DD6D: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DD6F: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DD96; /* 0x0049DD72: jne 0x49dd96 */
L_0049DD74:
    fp_push(*(float*)&MEM32(esi + 0x1C)); /* 0x0049DD74: fld dword ptr [esi + 0x1c] */
    PUSH32(esp, 0x3F800000u); /* 0x0049DD77: push 0x3f800000 */
    _ST(0) /= (double)*(float*)ADDR(0x7176D4); /* 0x0049DD7C: fdiv dword ptr [0x7176d4] */
    ecx = ebp + 0x3C; /* 0x0049DD82: lea ecx, [ebp + 0x3c] */
    PUSH32(esp, ebx); /* 0x0049DD85: push ebx */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049DD86: fsubr dword ptr [0x6fe638] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ecx) = _v; } /* 0x0049DD8C: fstp dword ptr [ecx] */
    RECOMP_CALL(sub_00407EC0); /* 0x0049DD8E: call 0x407ec0 */
    RECOMP_FLAGS_IN();
    MEM32(ebp + 0x34) = ebx; /* 0x0049DD93: mov dword ptr [ebp + 0x34], ebx */
L_0049DD96:
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049DD96: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE678); /* 0x0049DD9C: fmul dword ptr [0x6fe678] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x30)); /* 0x0049DDA2: fcomp dword ptr [esp + 0x30] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DDA6: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DDA8: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DE6F; /* 0x0049DDAB: jne 0x49de6f */
L_0049DDB1:
    fp_push(*(float*)&MEM32(0x7176C8)); /* 0x0049DDB1: fld dword ptr [0x7176c8] */
    _ST(0) = -_ST(0); /* 0x0049DDB7: fchs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x28)); /* 0x0049DDB9: fcomp dword ptr [esp + 0x28] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DDBD: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DDBF: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DE6F; /* 0x0049DDC2: jp 0x49de6f */
L_0049DDC8:
    fp_push(*(float*)&MEM32(esp + 0x28)); /* 0x0049DDC8: fld dword ptr [esp + 0x28] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176C8)); /* 0x0049DDCC: fcomp dword ptr [0x7176c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DDD2: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DDD4: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DE6F; /* 0x0049DDD7: jp 0x49de6f */
L_0049DDDD:
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DDDD: fld dword ptr [esp + 0x20] */
    ecx = 0x3F800000u; /* 0x0049DDE1: mov ecx, 0x3f800000 */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FECCC)); /* 0x0049DDE6: fcomp dword ptr [0x6feccc] */
    fp_pop();
    MEM32(ebp + 0x34) = ebx; /* 0x0049DDEC: mov dword ptr [ebp + 0x34], ebx */
    MEM32(ebp + 0x3C) = ecx; /* 0x0049DDEF: mov dword ptr [ebp + 0x3c], ecx */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DDF2: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DDF4: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DE58; /* 0x0049DDF7: jp 0x49de58 */
L_0049DDF9:
    fp_push(*(float*)&MEM32(ebp + 0xF0)); /* 0x0049DDF9: fld dword ptr [ebp + 0xf0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEA7C)); /* 0x0049DDFF: fcomp dword ptr [0x6fea7c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DE05: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DE07: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DE58; /* 0x0049DE0A: jne 0x49de58 */
L_0049DE0C:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049DE0C: fld dword ptr [0x6c9e1c] */
    MEM32(esp + 0x3C) = 1; /* 0x0049DE12: mov dword ptr [esp + 0x3c], 1 */
    fp_push(*(float*)&MEM32(ebp + 0xE8)); /* 0x0049DE1A: fld dword ptr [ebp + 0xe8] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049DE20: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DE22: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049DE24: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DE58; /* 0x0049DE27: jp 0x49de58 */
L_0049DE29:
    fp_push(*(float*)&MEM32(ebp + 0x8C)); /* 0x0049DE29: fld dword ptr [ebp + 0x8c] */
    MEM32(ebp + 0xE8) = 0x3FC00000u; /* 0x0049DE2F: mov dword ptr [ebp + 0xe8], 0x3fc00000 */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049DE39: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DE3F: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DE41: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DE4E; /* 0x0049DE44: jp 0x49de4e */
L_0049DE46:
    MEM32(ebp + 0xEC) = ecx; /* 0x0049DE46: mov dword ptr [ebp + 0xec], ecx */
    goto L_0049DE58; /* 0x0049DE4C: jmp 0x49de58 */
L_0049DE4E:
    MEM32(ebp + 0xEC) = 0xBF800000u; /* 0x0049DE4E: mov dword ptr [ebp + 0xec], 0xbf800000 */
L_0049DE58:
    /* cmp MEM32(esi + 0x24), ebx */ /* 0x0049DE58: cmp dword ptr [esi + 0x24], ebx */
    _flag_a = (uint32_t)(MEM32(esi + 0x24)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DE6F; /* 0x0049DE5B: jne 0x49de6f */
L_0049DE5D:
    fp_push(*(float*)&MEM32(esp + 0x40)); /* 0x0049DE5D: fld dword ptr [esp + 0x40] */
    _ST(0) += _ST(0); /* 0x0049DE61: fadd st(0), st(0) */
    _ST(0) += (double)*(float*)ADDR(ebp + 0xE0); /* 0x0049DE63: fadd dword ptr [ebp + 0xe0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0xE0) = _v; } /* 0x0049DE69: fstp dword ptr [ebp + 0xe0] */
L_0049DE6F:
    fp_push(*(float*)&MEM32(0x7176C8)); /* 0x0049DE6F: fld dword ptr [0x7176c8] */
    _ST(0) = -_ST(0); /* 0x0049DE75: fchs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x28)); /* 0x0049DE77: fcomp dword ptr [esp + 0x28] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DE7B: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DE7D: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DF44; /* 0x0049DE80: jp 0x49df44 */
L_0049DE86:
    fp_push(*(float*)&MEM32(esp + 0x28)); /* 0x0049DE86: fld dword ptr [esp + 0x28] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x7176C8)); /* 0x0049DE8A: fcomp dword ptr [0x7176c8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DE90: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DE92: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DF44; /* 0x0049DE95: jp 0x49df44 */
L_0049DE9B:
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049DE9B: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEA20); /* 0x0049DEA1: fmul dword ptr [0x6fea20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x30)); /* 0x0049DEA7: fcomp dword ptr [esp + 0x30] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DEAB: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DEAD: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DF44; /* 0x0049DEB0: jp 0x49df44 */
L_0049DEB6:
    fp_push(*(float*)&MEM32(0x7176CC)); /* 0x0049DEB6: fld dword ptr [0x7176cc] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6E8); /* 0x0049DEBC: fmul dword ptr [0x6fe6e8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x30)); /* 0x0049DEC2: fcomp dword ptr [esp + 0x30] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DEC6: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DEC8: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DF44; /* 0x0049DECB: jne 0x49df44 */
L_0049DECD:
    eax = esi; /* 0x0049DECD: mov eax, esi */
    RECOMP_CALL(sub_0049ACE0); /* 0x0049DECF: call 0x49ace0 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049DED4: fstp dword ptr [esp + 0x14] */
    ecx = ebp; /* 0x0049DED8: mov ecx, ebp */
    RECOMP_CALL(sub_0049ED10); /* 0x0049DEDA: call 0x49ed10 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x14)); /* 0x0049DEDF: fcomp dword ptr [esp + 0x14] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DEE3: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DEE5: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DF44; /* 0x0049DEE8: jp 0x49df44 */
L_0049DEEA:
    eax = MEM32(ebp + 0x8); /* 0x0049DEEA: mov eax, dword ptr [ebp + 8] */
    MEM32(ebp + 0x34) = ebx; /* 0x0049DEED: mov dword ptr [ebp + 0x34], ebx */
    /* cmp MEM32(eax + 0x17C), ebx */ /* 0x0049DEF0: cmp dword ptr [eax + 0x17c], ebx */
    _flag_a = (uint32_t)(MEM32(eax + 0x17C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049DF2D; /* 0x0049DEF6: je 0x49df2d */
L_0049DEF8:
    ecx = MEM32(0x75DC74); /* 0x0049DEF8: mov ecx, dword ptr [0x75dc74] */
    edx = MEM32(ecx + 0x6C); /* 0x0049DEFE: mov edx, dword ptr [ecx + 0x6c] */
    /* cmp MEM32(edx + 0x4), 6 */ /* 0x0049DF01: cmp dword ptr [edx + 4], 6 */
    _flag_a = (uint32_t)(MEM32(edx + 0x4)); _flag_b = (uint32_t)(6);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049DF2D; /* 0x0049DF05: je 0x49df2d */
L_0049DF07:
    fp_push(*(float*)&MEM32(esp + 0x40)); /* 0x0049DF07: fld dword ptr [esp + 0x40] */
    PUSH32(esp, 0x006F332Cu); /* 0x0049DF0B: push 0x6f332c */
    _ST(0) += _ST(0); /* 0x0049DF10: fadd st(0), st(0) */
    MEM32(ebp + 0x3C) = 0x3F800000u; /* 0x0049DF12: mov dword ptr [ebp + 0x3c], 0x3f800000 */
    _ST(0) += (double)*(float*)ADDR(ebp + 0xE0); /* 0x0049DF19: fadd dword ptr [ebp + 0xe0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0xE0) = _v; } /* 0x0049DF1F: fstp dword ptr [ebp + 0xe0] */
    RECOMP_CALL(sub_0059AD40); /* 0x0049DF25: call 0x59ad40 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x0049DF2A: add esp, 4 */
    _flag_k = FK_ADD;
L_0049DF2D:
    /* cmp MEM32(esi + 0x24), ebx */ /* 0x0049DF2D: cmp dword ptr [esi + 0x24], ebx */
    _flag_a = (uint32_t)(MEM32(esi + 0x24)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DF44; /* 0x0049DF30: jne 0x49df44 */
L_0049DF32:
    fp_push(*(float*)&MEM32(esp + 0x40)); /* 0x0049DF32: fld dword ptr [esp + 0x40] */
    _ST(0) += _ST(0); /* 0x0049DF36: fadd st(0), st(0) */
    _ST(0) += (double)*(float*)ADDR(ebp + 0xE0); /* 0x0049DF38: fadd dword ptr [ebp + 0xe0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0xE0) = _v; } /* 0x0049DF3E: fstp dword ptr [ebp + 0xe0] */
L_0049DF44:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 4; /* 0x0049DF44: add edi, 4 */
    _flag_k = FK_ADD;
    /* cmp edi, MEM32(ebp + 0x154) */ /* 0x0049DF47: cmp edi, dword ptr [ebp + 0x154] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(ebp + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DCE0; /* 0x0049DF4D: jne 0x49dce0 */
L_0049DF53:
    fp_push(*(float*)&MEM32(ebp + 0xE8)); /* 0x0049DF53: fld dword ptr [ebp + 0xe8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049DF59: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DF5F: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DF61: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049DF8F; /* 0x0049DF64: jne 0x49df8f */
L_0049DF66:
    /* cmp MEM32(esp + 0x3C), ebx */ /* 0x0049DF66: cmp dword ptr [esp + 0x3c], ebx */
    _flag_a = (uint32_t)(MEM32(esp + 0x3C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + 0x34) = 0x3F666666u; /* 0x0049DF6A: mov dword ptr [ebp + 0x34], 0x3f666666 */
    MEM32(ebp + 0x3C) = ebx; /* 0x0049DF71: mov dword ptr [ebp + 0x3c], ebx */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DF8F; /* 0x0049DF74: jne 0x49df8f */
L_0049DF76:
    fp_push(*(float*)&MEM32(ebp + 0xE8)); /* 0x0049DF76: fld dword ptr [ebp + 0xe8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6E8)); /* 0x0049DF7C: fcomp dword ptr [0x6fe6e8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DF82: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049DF84: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049DF8F; /* 0x0049DF87: jp 0x49df8f */
L_0049DF89:
    MEM32(ebp + 0xE8) = ebx; /* 0x0049DF89: mov dword ptr [ebp + 0xe8], ebx */
L_0049DF8F:
    eax = MEM32(ebp + 0x4); /* 0x0049DF8F: mov eax, dword ptr [ebp + 4] */
    fp_push(*(float*)&MEM32(eax + 0x38)); /* 0x0049DF92: fld dword ptr [eax + 0x38] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049DF95: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DF9B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DF9D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E162; /* 0x0049DFA0: jne 0x49e162 */
L_0049DFA6:
    fp_push(*(float*)&MEM32(ebp + 0x68)); /* 0x0049DFA6: fld dword ptr [ebp + 0x68] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049DFA9: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DFAF: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049DFB1: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E064; /* 0x0049DFB4: jne 0x49e064 */
L_0049DFBA:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049DFBA: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebp + 0x6C)); /* 0x0049DFC0: fld dword ptr [ebp + 0x6c] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049DFC3: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049DFC5: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049DFC7: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049E064; /* 0x0049DFCA: jp 0x49e064 */
L_0049DFD0:
    ecx = MEM32(ebp + 0x8); /* 0x0049DFD0: mov ecx, dword ptr [ebp + 8] */
    eax = MEM32(ecx + 0x168); /* 0x0049DFD3: mov eax, dword ptr [ecx + 0x168] */
    /* cmp MEM32(eax + 0x338), ebx */ /* 0x0049DFD9: cmp dword ptr [eax + 0x338], ebx */
    _flag_a = (uint32_t)(MEM32(eax + 0x338)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049DFF7; /* 0x0049DFDF: jne 0x49dff7 */
L_0049DFE1:
    MEM32(eax + 0x338) = 1; /* 0x0049DFE1: mov dword ptr [eax + 0x338], 1 */
    MEM32(eax + 0x340) = ebx; /* 0x0049DFEB: mov dword ptr [eax + 0x340], ebx */
    MEM32(eax + 0x33C) = ebx; /* 0x0049DFF1: mov dword ptr [eax + 0x33c], ebx */
L_0049DFF7:
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049DFF7: fld dword ptr [esp + 0x20] */
    edx = MEM32(0x724574); /* 0x0049DFFB: mov edx, dword ptr [0x724574] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x724578)); /* 0x0049E001: fcomp dword ptr [0x724578] */
    fp_pop();
    MEM32(ebp + 0x34) = edx; /* 0x0049E007: mov dword ptr [ebp + 0x34], edx */
    MEM32(ebp + 0x3C) = ebx; /* 0x0049E00A: mov dword ptr [ebp + 0x3c], ebx */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E00D: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E00F: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E046; /* 0x0049E012: jne 0x49e046 */
L_0049E014:
    ecx = MEM32(ebp + 0x8); /* 0x0049E014: mov ecx, dword ptr [ebp + 8] */
    esi = MEM32(ecx + 0x168); /* 0x0049E017: mov esi, dword ptr [ecx + 0x168] */
    eax = esp + 0x28; /* 0x0049E01D: lea eax, [esp + 0x28] */
    MEM32(esp + 0x28) = 0; /* 0x0049E021: mov dword ptr [esp + 0x28], 0 */
    MEM32(esp + 0x2C) = 0; /* 0x0049E029: mov dword ptr [esp + 0x2c], 0 */
    MEM32(esp + 0x30) = 0x3F800000u; /* 0x0049E031: mov dword ptr [esp + 0x30], 0x3f800000 */
    MEM32(esp + 0x34) = 0; /* 0x0049E039: mov dword ptr [esp + 0x34], 0 */
    RECOMP_CALL(sub_004F2CC0); /* 0x0049E041: call 0x4f2cc0 */
    RECOMP_FLAGS_IN();
L_0049E046:
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049E046: fld dword ptr [esp + 0x20] */
    edi = POP32_VAL(esp); /* 0x0049E04A: pop edi */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x3C); /* 0x0049E04B: fmul dword ptr [esp + 0x3c] */
    esi = POP32_VAL(esp); /* 0x0049E04F: pop esi */
    _ST(0) *= (double)*(float*)ADDR(0x6FE8BC); /* 0x0049E050: fmul dword ptr [0x6fe8bc] */
    _ST(0) = (double)*(float*)ADDR(ebp + 0x68) - _ST(0); /* 0x0049E056: fsubr dword ptr [ebp + 0x68] */
    { float _v = (float)fp_pop(); *(float*)ADDR(ebp + 0x68) = _v; } /* 0x0049E059: fstp dword ptr [ebp + 0x68] */
    ebp = POP32_VAL(esp); /* 0x0049E05C: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0049E05D: pop ebx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x28u; /* 0x0049E05E: add esp, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x0049E061: ret 8 */
L_0049E064:
    /* cmp MEM32(ebp + 0x70), ebx */ /* 0x0049E064: cmp dword ptr [ebp + 0x70], ebx */
    _flag_a = (uint32_t)(MEM32(ebp + 0x70)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E0CE; /* 0x0049E067: je 0x49e0ce */
L_0049E069:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049E069: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(ebp + 0x6C)); /* 0x0049E06F: fld dword ptr [ebp + 0x6c] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049E072: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E074: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049E076: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049E0CE; /* 0x0049E079: jp 0x49e0ce */
L_0049E07B:
    fp_push(*(float*)&MEM32(esp + 0x20)); /* 0x0049E07B: fld dword ptr [esp + 0x20] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE6E8)); /* 0x0049E07F: fcomp dword ptr [0x6fe6e8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E085: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049E087: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049E0CE; /* 0x0049E08A: jp 0x49e0ce */
L_0049E08C:
    edx = MEM32(0x75DC74); /* 0x0049E08C: mov edx, dword ptr [0x75dc74] */
    eax = MEM32(ebp + 0x8); /* 0x0049E092: mov eax, dword ptr [ebp + 8] */
    edi = MEM32(edx + 0x50); /* 0x0049E095: mov edi, dword ptr [edx + 0x50] */
    ebx = esp + 0x28; /* 0x0049E098: lea ebx, [esp + 0x28] */
    RECOMP_CALL(sub_00407B20); /* 0x0049E09C: call 0x407b20 */
    RECOMP_FLAGS_IN();
    PUSH32(esp, eax); /* 0x0049E0A1: push eax */
    goto L_004203EA; /* 0x0049E0A2: jmp 0x4203ea */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_004203EA: RECOMP_ITAIL(0x004203EAu); { RECOMP_REGS_OUT(); return; }
    L_0049E0CE: RECOMP_ITAIL(0x0049E0CEu); { RECOMP_REGS_OUT(); return; }
    L_0049E162: RECOMP_ITAIL(0x0049E162u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0049E3D0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049E3D0u);
    RECOMP_REGS_IN();

L_0049E3D0:
    edx = MEM32(0x75DC74); /* 0x0049E3D0: mov edx, dword ptr [0x75dc74] */
    eax = MEM32(edx + 0x34); /* 0x0049E3D6: mov eax, dword ptr [edx + 0x34] */
    ecx = MEM32(eax + 0xC); /* 0x0049E3D9: mov ecx, dword ptr [eax + 0xc] */
    eax = MEM32(ecx); /* 0x0049E3DC: mov eax, dword ptr [ecx] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 8; /* 0x0049E3DE: sub esp, 8 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x0049E3E1: push ebx */
    ebx = MEM32(eax); /* 0x0049E3E2: mov ebx, dword ptr [eax] */
    eax = MEM32(ebx + 0x4); /* 0x0049E3E4: mov eax, dword ptr [ebx + 4] */
    /* test eax, eax */ /* 0x0049E3E7: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, edi); /* 0x0049E3E9: push edi */
    edi = 1; /* 0x0049E3EA: mov edi, 1 */
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E403; /* 0x0049E3EF: je 0x49e403 */
L_0049E3F1:
    ecx = MEM32(eax + 0x494); /* 0x0049E3F1: mov ecx, dword ptr [eax + 0x494] */
    eax = MEM32(ecx + 0x104); /* 0x0049E3F7: mov eax, dword ptr [ecx + 0x104] */
    MEM32(esp + 0x8) = eax; /* 0x0049E3FD: mov dword ptr [esp + 8], eax */
    goto L_0049E40D; /* 0x0049E401: jmp 0x49e40d */
L_0049E403:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0049E403: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x8) = 4; /* 0x0049E405: mov dword ptr [esp + 8], 4 */
L_0049E40D:
    ecx = MEM32(esi + 0x8); /* 0x0049E40D: mov ecx, dword ptr [esi + 8] */
    MEM32(esi + 0x30) = 0; /* 0x0049E410: mov dword ptr [esi + 0x30], 0 */
    /* cmp MEM32(ebx + 0x4), ecx */ /* 0x0049E417: cmp dword ptr [ebx + 4], ecx */
    _flag_a = (uint32_t)(MEM32(ebx + 0x4)); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E428; /* 0x0049E41A: jne 0x49e428 */
L_0049E41C:
    MEM32(esi + 0x30) = 0x3F800000u; /* 0x0049E41C: mov dword ptr [esi + 0x30], 0x3f800000 */
    goto L_0049E839; /* 0x0049E423: jmp 0x49e839 */
L_0049E428:
    eax = MEM32(ecx + 0x480); /* 0x0049E428: mov eax, dword ptr [ecx + 0x480] */
    PUSH32(esp, ebp); /* 0x0049E42E: push ebp */
    ebp = eax + eax * 2; /* 0x0049E42F: lea ebp, [eax + eax*2] */
    eax = eax + ebp * 8; /* 0x0049E432: lea eax, [eax + ebp*8] */
    ebp = MEM32(edx + 0x80); /* 0x0049E435: mov ebp, dword ptr [edx + 0x80] */
    ebp = MEM32(ebp + 0x30); /* 0x0049E43B: mov ebp, dword ptr [ebp + 0x30] */
    eax = ebp + eax * 4 + 0x48; /* 0x0049E43E: lea eax, [ebp + eax*4 + 0x48] */
    ebp = MEM32(edx + 0x64); /* 0x0049E442: mov ebp, dword ptr [edx + 0x64] */
    /* cmp MEM32(ebp + 0xA0), 0 */ /* 0x0049E445: cmp dword ptr [ebp + 0xa0], 0 */
    _flag_a = (uint32_t)(MEM32(ebp + 0xA0)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ebp = POP32_VAL(esp); /* 0x0049E44C: pop ebp */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E456; /* 0x0049E44D: jne 0x49e456 */
L_0049E44F:
    eax = MEM32(eax); /* 0x0049E44F: mov eax, dword ptr [eax] */
    MEM32(esi + 0x30) = eax; /* 0x0049E451: mov dword ptr [esi + 0x30], eax */
    goto L_0049E467; /* 0x0049E454: jmp 0x49e467 */
L_0049E456:
    fp_push(*(float*)&MEM32(eax)); /* 0x0049E456: fld dword ptr [eax] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEA78); /* 0x0049E458: fmul dword ptr [0x6fea78] */
    _ST(0) += (double)*(float*)ADDR(0x6FEB14); /* 0x0049E45E: fadd dword ptr [0x6feb14] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E464: fstp dword ptr [esi + 0x30] */
L_0049E467:
    /* test edi, edi */ /* 0x0049E467: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E47F; /* 0x0049E469: jne 0x49e47f */
L_0049E46B:
    /* cmp MEM32(ecx + 0x47C), edi */ /* 0x0049E46B: cmp dword ptr [ecx + 0x47c], edi */
    _flag_a = (uint32_t)(MEM32(ecx + 0x47C)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E47F; /* 0x0049E471: jne 0x49e47f */
L_0049E473:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E473: fld dword ptr [esi + 0x30] */
    _ST(0) -= (double)*(float*)ADDR(0x6FE870); /* 0x0049E476: fsub dword ptr [0x6fe870] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E47C: fstp dword ptr [esi + 0x30] */
L_0049E47F:
    fp_push(*(float*)&MEM32(esi + 0xF0)); /* 0x0049E47F: fld dword ptr [esi + 0xf0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE748)); /* 0x0049E485: fcomp dword ptr [0x6fe748] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E48B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E48D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E531; /* 0x0049E490: jne 0x49e531 */
L_0049E496:
    eax = MEM32(esi + 0x2C); /* 0x0049E496: mov eax, dword ptr [esi + 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - 0; /* 0x0049E499: sub eax, 0 */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_EQ(_flag_a, _flag_b)) goto L_0049E4F9; /* 0x0049E49C: je 0x49e4f9 */
L_0049E49E:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - 1; /* 0x0049E49E: sub eax, 1 */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_EQ(_flag_a, _flag_b)) goto L_0049E4CE; /* 0x0049E4A1: je 0x49e4ce */
L_0049E4A3:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - 1; /* 0x0049E4A3: sub eax, 1 */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_NE(_flag_a, _flag_b)) goto L_0049E531; /* 0x0049E4A6: jne 0x49e531 */
L_0049E4AC:
    /* cmp MEM32(ecx + 0x47C), 0 */ /* 0x0049E4AC: cmp dword ptr [ecx + 0x47c], 0 */
    _flag_a = (uint32_t)(MEM32(ecx + 0x47C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E4B3: fld dword ptr [esi + 0x30] */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E4C3; /* 0x0049E4B6: jne 0x49e4c3 */
L_0049E4B8:
    _ST(0) += (double)*(float*)ADDR(0x6FEBC8); /* 0x0049E4B8: fadd dword ptr [0x6febc8] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E4BE: fstp dword ptr [esi + 0x30] */
    goto L_0049E531; /* 0x0049E4C1: jmp 0x49e531 */
L_0049E4C3:
    _ST(0) += (double)*(float*)ADDR(0x6FE864); /* 0x0049E4C3: fadd dword ptr [0x6fe864] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E4C9: fstp dword ptr [esi + 0x30] */
    goto L_0049E531; /* 0x0049E4CC: jmp 0x49e531 */
L_0049E4CE:
    /* cmp MEM32(ecx + 0x47C), 0 */ /* 0x0049E4CE: cmp dword ptr [ecx + 0x47c], 0 */
    _flag_a = (uint32_t)(MEM32(ecx + 0x47C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E4E2; /* 0x0049E4D5: jne 0x49e4e2 */
L_0049E4D7:
    fp_push(*(float*)&MEM32(esi + 0x34)); /* 0x0049E4D7: fld dword ptr [esi + 0x34] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE708); /* 0x0049E4DA: fmul dword ptr [0x6fe708] */
    goto L_0049E52E; /* 0x0049E4E0: jmp 0x49e52e */
L_0049E4E2:
    ecx = MEM32(edx + 0x64); /* 0x0049E4E2: mov ecx, dword ptr [edx + 0x64] */
    /* cmp MEM32(ecx + 0xA0), 0 */ /* 0x0049E4E5: cmp dword ptr [ecx + 0xa0], 0 */
    _flag_a = (uint32_t)(MEM32(ecx + 0xA0)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E531; /* 0x0049E4EC: jne 0x49e531 */
L_0049E4EE:
    fp_push(*(float*)&MEM32(esi + 0x34)); /* 0x0049E4EE: fld dword ptr [esi + 0x34] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE708); /* 0x0049E4F1: fmul dword ptr [0x6fe708] */
    goto L_0049E52E; /* 0x0049E4F7: jmp 0x49e52e */
L_0049E4F9:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E4F9: fld dword ptr [esi + 0x30] */
    /* cmp MEM32(ecx + 0x47C), 0 */ /* 0x0049E4FC: cmp dword ptr [ecx + 0x47c], 0 */
    _flag_a = (uint32_t)(MEM32(ecx + 0x47C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    _ST(0) -= (double)*(float*)ADDR(0x6FE864); /* 0x0049E503: fsub dword ptr [0x6fe864] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E509: fstp dword ptr [esi + 0x30] */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E519; /* 0x0049E50C: jne 0x49e519 */
L_0049E50E:
    fp_push(*(float*)&MEM32(esi + 0x34)); /* 0x0049E50E: fld dword ptr [esi + 0x34] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEBC4); /* 0x0049E511: fmul dword ptr [0x6febc4] */
    goto L_0049E52E; /* 0x0049E517: jmp 0x49e52e */
L_0049E519:
    edx = MEM32(edx + 0x64); /* 0x0049E519: mov edx, dword ptr [edx + 0x64] */
    /* cmp MEM32(edx + 0xA0), 0 */ /* 0x0049E51C: cmp dword ptr [edx + 0xa0], 0 */
    _flag_a = (uint32_t)(MEM32(edx + 0xA0)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E531; /* 0x0049E523: jne 0x49e531 */
L_0049E525:
    fp_push(*(float*)&MEM32(esi + 0x34)); /* 0x0049E525: fld dword ptr [esi + 0x34] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEBC0); /* 0x0049E528: fmul dword ptr [0x6febc0] */
L_0049E52E:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x34) = _v; } /* 0x0049E52E: fstp dword ptr [esi + 0x34] */
L_0049E531:
    /* test edi, edi */ /* 0x0049E531: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E839; /* 0x0049E533: je 0x49e839 */
L_0049E539:
    RECOMP_CALL(sub_005C9ECC); /* 0x0049E539: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0049E53E: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0xC) = eax; /* 0x0049E540: mov dword ptr [esp + 0xc], eax */
    fp_push((double)(int32_t)MEM32(esp + 0xC)); /* 0x0049E544: fild dword ptr [esp + 0xc] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_0049E550; /* 0x0049E548: jge 0x49e550 */
L_0049E54A:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x0049E54A: fadd dword ptr [0x6fe634] */
L_0049E550:
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x0049E550: fmul dword ptr [0x6fe71c] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049E556: fld dword ptr [esp + 0x14] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE8C4); /* 0x0049E55A: fmul dword ptr [0x6fe8c4] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049E560: fcompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E562: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E564: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E5AD; /* 0x0049E567: jne 0x49e5ad */
L_0049E569:
    ecx = MEM32(esi + 0x150); /* 0x0049E569: mov ecx, dword ptr [esi + 0x150] */
    /* cmp ecx, MEM32(esi + 0x154) */ /* 0x0049E56F: cmp ecx, dword ptr [esi + 0x154] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(esi + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = MEM32(esi + 0x104); /* 0x0049E575: mov eax, dword ptr [esi + 0x104] */
    MEM32(esi + 0x108) = eax; /* 0x0049E57B: mov dword ptr [esi + 0x108], eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E5AD; /* 0x0049E581: je 0x49e5ad */
L_0049E583:
    eax = MEM32(ecx); /* 0x0049E583: mov eax, dword ptr [ecx] */
    /* test eax, eax */ /* 0x0049E585: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E5A2; /* 0x0049E587: je 0x49e5a2 */
L_0049E589:
    edx = MEM32(eax); /* 0x0049E589: mov edx, dword ptr [eax] */
    edx = MEM32(edx + 0x8); /* 0x0049E58B: mov edx, dword ptr [edx + 8] */
    /* cmp edx, MEM32(ebx + 0x4) */ /* 0x0049E58E: cmp edx, dword ptr [ebx + 4] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ebx + 0x4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E5A2; /* 0x0049E591: jne 0x49e5a2 */
L_0049E593:
    fp_push(*(float*)&MEM32(eax + 0x14)); /* 0x0049E593: fld dword ptr [eax + 0x14] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6B0); /* 0x0049E596: fmul dword ptr [0x6fe6b0] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x10C) = _v; } /* 0x0049E59C: fstp dword ptr [esi + 0x10c] */
L_0049E5A2:
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0049E5A2: add ecx, 4 */
    _flag_k = FK_ADD;
    /* cmp ecx, MEM32(esi + 0x154) */ /* 0x0049E5A5: cmp ecx, dword ptr [esi + 0x154] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(esi + 0x154));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E583; /* 0x0049E5AB: jne 0x49e583 */
L_0049E5AD:
    eax = MEM32(esp + 0x8); /* 0x0049E5AD: mov eax, dword ptr [esp + 8] */
    /* cmp MEM32(esi + 0x108), eax */ /* 0x0049E5B1: cmp dword ptr [esi + 0x108], eax */
    _flag_a = (uint32_t)(MEM32(esi + 0x108)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edx = 1; /* 0x0049E5B7: mov edx, 1 */
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049E60F; /* 0x0049E5BC: jle 0x49e60f */
L_0049E5BE:
    ecx = MEM32(esi + 0x10C); /* 0x0049E5BE: mov ecx, dword ptr [esi + 0x10c] */
    fp_push(*(float*)&MEM32(0x6FEBBC)); /* 0x0049E5C4: fld dword ptr [0x6febbc] */
    MEM32(esp + 0x14) = ecx; /* 0x0049E5CA: mov dword ptr [esp + 0x14], ecx */
    ecx = MEM32(0x75DC74); /* 0x0049E5CE: mov ecx, dword ptr [0x75dc74] */
    eax = MEM32(ecx + 0x64); /* 0x0049E5D4: mov eax, dword ptr [ecx + 0x64] */
    /* cmp MEM32(eax + 0xA0), edx */ /* 0x0049E5D7: cmp dword ptr [eax + 0xa0], edx */
    _flag_a = (uint32_t)(MEM32(eax + 0xA0)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E5E7; /* 0x0049E5DD: jne 0x49e5e7 */
L_0049E5DF:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E5DF: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE6E8)); /* 0x0049E5E1: fld dword ptr [0x6fe6e8] */
L_0049E5E7:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049E5E7: fld dword ptr [esp + 0x14] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE8BC)); /* 0x0049E5EB: fcomp dword ptr [0x6fe8bc] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E5F1: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E5F3: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E604; /* 0x0049E5F6: je 0x49e604 */
L_0049E5F8:
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049E5F8: fld dword ptr [esp + 0x14] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6B0); /* 0x0049E5FC: fmul dword ptr [0x6fe6b0] */
    { double _v = fp_pop(); _ST(0) *= _v; } /* 0x0049E602: fmulp st(1) */
L_0049E604:
    _ST(0) += (double)*(float*)ADDR(esi + 0x30); /* 0x0049E604: fadd dword ptr [esi + 0x30] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E607: fstp dword ptr [esi + 0x30] */
    goto L_0049E6B2; /* 0x0049E60A: jmp 0x49e6b2 */
L_0049E60F:
    ecx = MEM32(0x75DC74); /* 0x0049E60F: mov ecx, dword ptr [0x75dc74] */
    fp_push(*(float*)&MEM32(esi + 0x10C)); /* 0x0049E615: fld dword ptr [esi + 0x10c] */
    eax = MEM32(ecx + 0x64); /* 0x0049E61B: mov eax, dword ptr [ecx + 0x64] */
    _ST(0) = -_ST(0); /* 0x0049E61E: fchs  */
    /* cmp MEM32(eax + 0xA0), edx */ /* 0x0049E620: cmp dword ptr [eax + 0xa0], edx */
    _flag_a = (uint32_t)(MEM32(eax + 0xA0)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x8) = _v; } /* 0x0049E626: fstp dword ptr [esp + 8] */
    MEM32(esp + 0x14) = 0x3E99999Au; /* 0x0049E62A: mov dword ptr [esp + 0x14], 0x3e99999a */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E63C; /* 0x0049E632: jne 0x49e63c */
L_0049E634:
    MEM32(esp + 0x14) = 0x3DCCCCCDu; /* 0x0049E634: mov dword ptr [esp + 0x14], 0x3dcccccd */
L_0049E63C:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049E63C: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049E642: fld dword ptr [esp + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x724560)); /* 0x0049E646: fcomp dword ptr [0x724560] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E64C: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E64E: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E65F; /* 0x0049E651: jne 0x49e65f */
L_0049E653:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E653: fstp st(0) */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049E655: fld dword ptr [esp + 0x14] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049E659: fld dword ptr [esp + 0x14] */
    goto L_0049E696; /* 0x0049E65D: jmp 0x49e696 */
L_0049E65F:
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049E65F: fld dword ptr [esp + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x724564)); /* 0x0049E663: fcomp dword ptr [0x724564] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E669: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E66B: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E6A8; /* 0x0049E66E: jne 0x49e6a8 */
L_0049E670:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E670: fstp st(0) */
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049E672: fld dword ptr [esp + 8] */
    _ST(0) -= (double)*(float*)ADDR(0x724564); /* 0x0049E676: fsub dword ptr [0x724564] */
    fp_push(*(float*)&MEM32(0x724560)); /* 0x0049E67C: fld dword ptr [0x724560] */
    _ST(0) -= (double)*(float*)ADDR(0x724564); /* 0x0049E682: fsub dword ptr [0x724564] */
    { double _v = fp_pop(); _ST(0) = _ST(0) / _v; } /* 0x0049E688: fdivp st(1) */
    _ST(0) *= (double)*(float*)ADDR(esp + 0x14); /* 0x0049E68A: fmul dword ptr [esp + 0x14] */
    { float _v = (float)_ST(0); *(float*)ADDR(esp + 0x14) = _v; } /* 0x0049E68E: fst dword ptr [esp + 0x14] */
    fp_push(*(float*)&MEM32(esp + 0x14)); /* 0x0049E692: fld dword ptr [esp + 0x14] */
L_0049E696:
    _ST(0) *= (double)*(float*)ADDR(0x6FE864); /* 0x0049E696: fmul dword ptr [0x6fe864] */
    _ST(0) = (double)*(float*)ADDR(0x6FE638) - _ST(0); /* 0x0049E69C: fsubr dword ptr [0x6fe638] */
    _ST(0) *= (double)*(float*)ADDR(esi + 0x34); /* 0x0049E6A2: fmul dword ptr [esi + 0x34] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x34) = _v; } /* 0x0049E6A5: fstp dword ptr [esi + 0x34] */
L_0049E6A8:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E6A8: fld dword ptr [esi + 0x30] */
    _ST(0) -= _ST(1); /* 0x0049E6AB: fsub st(1) */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E6AD: fstp dword ptr [esi + 0x30] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E6B0: fstp st(0) */
L_0049E6B2:
    eax = MEM32(ecx + 0x6C); /* 0x0049E6B2: mov eax, dword ptr [ecx + 0x6c] */
    eax = MEM32(eax); /* 0x0049E6B5: mov eax, dword ptr [eax] */
    /* test eax, eax */ /* 0x0049E6B7: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E76B; /* 0x0049E6B9: jne 0x49e76b */
L_0049E6BF:
    ecx = MEM32(ecx + 0x8C); /* 0x0049E6BF: mov ecx, dword ptr [ecx + 0x8c] */
    eax = MEM32(ecx + 0x5120); /* 0x0049E6C5: mov eax, dword ptr [ecx + 0x5120] */
    eax = eax + eax * 4; /* 0x0049E6CB: lea eax, [eax + eax*4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x511C));
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + MEM32(ecx + 0x511C); /* 0x0049E6CE: add eax, dword ptr [ecx + 0x511c] */
    _flag_k = FK_ADD;
    edx = eax * 8; /* 0x0049E6D4: lea edx, [eax*8] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E6DB: sub edx, eax */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E6DD: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E6DF: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E6E1: sub edx, eax */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E6E3: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E6E5: sub edx, eax */
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(ecx + edx * 4 + 0x24)); /* 0x0049E6E7: fld dword ptr [ecx + edx*4 + 0x24] */
    _ST(0) += (double)*(float*)ADDR(esi + 0x30); /* 0x0049E6EB: fadd dword ptr [esi + 0x30] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E6EE: fstp dword ptr [esi + 0x30] */
    eax = MEM32(ecx + 0x5120); /* 0x0049E6F1: mov eax, dword ptr [ecx + 0x5120] */
    eax = eax + eax * 4; /* 0x0049E6F7: lea eax, [eax + eax*4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x511C));
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + MEM32(ecx + 0x511C); /* 0x0049E6FA: add eax, dword ptr [ecx + 0x511c] */
    _flag_k = FK_ADD;
    edx = eax * 8; /* 0x0049E700: lea edx, [eax*8] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E707: sub edx, eax */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E709: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E70B: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E70D: sub edx, eax */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E70F: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E711: sub edx, eax */
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(ecx + edx * 4 + 0x24)); /* 0x0049E713: fld dword ptr [ecx + edx*4 + 0x24] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049E717: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E71D: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049E71F: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049E839; /* 0x0049E722: jp 0x49e839 */
L_0049E728:
    eax = MEM32(ecx + 0x5120); /* 0x0049E728: mov eax, dword ptr [ecx + 0x5120] */
    eax = eax + eax * 4; /* 0x0049E72E: lea eax, [eax + eax*4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ecx + 0x511C));
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + MEM32(ecx + 0x511C); /* 0x0049E731: add eax, dword ptr [ecx + 0x511c] */
    _flag_k = FK_ADD;
    edx = eax * 8; /* 0x0049E737: lea edx, [eax*8] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E73E: sub edx, eax */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E740: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E742: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E744: sub edx, eax */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + edx; /* 0x0049E746: add edx, edx */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - eax; /* 0x0049E748: sub edx, eax */
    _flag_k = FK_CMP;
    fp_push(*(float*)&MEM32(ecx + edx * 4 + 0x24)); /* 0x0049E74A: fld dword ptr [ecx + edx*4 + 0x24] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEB6C); /* 0x0049E74E: fmul dword ptr [0x6feb6c] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE870); /* 0x0049E754: fmul dword ptr [0x6fe870] */
    _ST(0) += (double)*(float*)ADDR(0x6FE638); /* 0x0049E75A: fadd dword ptr [0x6fe638] */
    _ST(0) *= (double)*(float*)ADDR(esi + 0x34); /* 0x0049E760: fmul dword ptr [esi + 0x34] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x34) = _v; } /* 0x0049E763: fstp dword ptr [esi + 0x34] */
    goto L_0049E839; /* 0x0049E766: jmp 0x49e839 */
L_0049E76B:
    /* cmp eax, 2 */ /* 0x0049E76B: cmp eax, 2 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E839; /* 0x0049E76E: jne 0x49e839 */
L_0049E774:
    eax = MEM32(ecx + 0x64); /* 0x0049E774: mov eax, dword ptr [ecx + 0x64] */
    /* cmp MEM32(eax + 0xA0), edx */ /* 0x0049E777: cmp dword ptr [eax + 0xa0], edx */
    _flag_a = (uint32_t)(MEM32(eax + 0xA0)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = MEM32(0x727C20); /* 0x0049E77D: mov eax, dword ptr [0x727c20] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E7D9; /* 0x0049E782: je 0x49e7d9 */
L_0049E784:
    edx = MEM32(eax + 0x4); /* 0x0049E784: mov edx, dword ptr [eax + 4] */
    /* cmp MEM32(edx), 0 */ /* 0x0049E787: cmp dword ptr [edx], 0 */
    _flag_a = (uint32_t)(MEM32(edx)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E7A3; /* 0x0049E78A: je 0x49e7a3 */
L_0049E78C:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E78C: fld dword ptr [esi + 0x30] */
    _ST(0) -= (double)*(float*)ADDR(0x6FE864); /* 0x0049E78F: fsub dword ptr [0x6fe864] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E795: fstp dword ptr [esi + 0x30] */
    fp_push(*(float*)&MEM32(esi + 0x34)); /* 0x0049E798: fld dword ptr [esi + 0x34] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEBC0); /* 0x0049E79B: fmul dword ptr [0x6febc0] */
    goto L_0049E7D6; /* 0x0049E7A1: jmp 0x49e7d6 */
L_0049E7A3:
    edx = MEM32(ecx + 0x80); /* 0x0049E7A3: mov edx, dword ptr [ecx + 0x80] */
    edx = MEM32(edx + 0x4); /* 0x0049E7A9: mov edx, dword ptr [edx + 4] */
    fp_push(*(float*)&MEM32(edx + 0x628)); /* 0x0049E7AC: fld dword ptr [edx + 0x628] */
    _ST(0) += (double)*(float*)ADDR(esi + 0x30); /* 0x0049E7B2: fadd dword ptr [esi + 0x30] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E7B5: fstp dword ptr [esi + 0x30] */
    ecx = MEM32(ecx + 0x80); /* 0x0049E7B8: mov ecx, dword ptr [ecx + 0x80] */
    edx = MEM32(ecx + 0x4); /* 0x0049E7BE: mov edx, dword ptr [ecx + 4] */
    fp_push(*(float*)&MEM32(edx + 0x628)); /* 0x0049E7C1: fld dword ptr [edx + 0x628] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEB14); /* 0x0049E7C7: fmul dword ptr [0x6feb14] */
    _ST(0) += (double)*(float*)ADDR(0x6FE638); /* 0x0049E7CD: fadd dword ptr [0x6fe638] */
    _ST(0) *= (double)*(float*)ADDR(esi + 0x34); /* 0x0049E7D3: fmul dword ptr [esi + 0x34] */
L_0049E7D6:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x34) = _v; } /* 0x0049E7D6: fstp dword ptr [esi + 0x34] */
L_0049E7D9:
    edi = MEM32(eax + 0x6C); /* 0x0049E7D9: mov edi, dword ptr [eax + 0x6c] */
    /* test edi, edi */ /* 0x0049E7DC: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E839; /* 0x0049E7DE: je 0x49e839 */
L_0049E7E0:
    /* cmp MEM32(edi), 0 */ /* 0x0049E7E0: cmp dword ptr [edi], 0 */
    _flag_a = (uint32_t)(MEM32(edi)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E839; /* 0x0049E7E3: je 0x49e839 */
L_0049E7E5:
    eax = MEM32(esi + 0x8); /* 0x0049E7E5: mov eax, dword ptr [esi + 8] */
    ecx = MEM32(eax + 0x47C); /* 0x0049E7E8: mov ecx, dword ptr [eax + 0x47c] */
    /* cmp ecx, MEM32(edi + 0x8) */ /* 0x0049E7EE: cmp ecx, dword ptr [edi + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(edi + 0x8));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E839; /* 0x0049E7F1: jne 0x49e839 */
L_0049E7F3:
    /* cmp MEM32(edi + 0x18), 0 */ /* 0x0049E7F3: cmp dword ptr [edi + 0x18], 0 */
    _flag_a = (uint32_t)(MEM32(edi + 0x18)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E804; /* 0x0049E7F7: je 0x49e804 */
L_0049E7F9:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E7F9: fld dword ptr [esi + 0x30] */
    _ST(0) += (double)*(float*)ADDR(0x6FEB14); /* 0x0049E7FC: fadd dword ptr [0x6feb14] */
    goto L_0049E836; /* 0x0049E802: jmp 0x49e836 */
L_0049E804:
    eax = edi; /* 0x0049E804: mov eax, edi */
    RECOMP_CALL(sub_004B1E60); /* 0x0049E806: call 0x4b1e60 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0049E80B: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E81A; /* 0x0049E80D: je 0x49e81a */
L_0049E80F:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E80F: fld dword ptr [esi + 0x30] */
    _ST(0) += (double)*(float*)ADDR(0x6FEAE4); /* 0x0049E812: fadd dword ptr [0x6feae4] */
    goto L_0049E836; /* 0x0049E818: jmp 0x49e836 */
L_0049E81A:
    eax = edi; /* 0x0049E81A: mov eax, edi */
    RECOMP_CALL(sub_004B1E20); /* 0x0049E81C: call 0x4b1e20 */
    RECOMP_FLAGS_IN();
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E821: fld dword ptr [esi + 0x30] */
    /* test eax, eax */ /* 0x0049E824: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0049E830; /* 0x0049E826: je 0x49e830 */
L_0049E828:
    _ST(0) += (double)*(float*)ADDR(0x6FE864); /* 0x0049E828: fadd dword ptr [0x6fe864] */
    goto L_0049E836; /* 0x0049E82E: jmp 0x49e836 */
L_0049E830:
    _ST(0) += (double)*(float*)ADDR(0x6FEBB8); /* 0x0049E830: fadd dword ptr [0x6febb8] */
L_0049E836:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E836: fstp dword ptr [esi + 0x30] */
L_0049E839:
    fp_push(*(float*)&MEM32(esi + 0x30)); /* 0x0049E839: fld dword ptr [esi + 0x30] */
    edi = POP32_VAL(esp); /* 0x0049E83C: pop edi */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049E83D: fcom dword ptr [0x6c9e1c] */
    ebx = POP32_VAL(esp); /* 0x0049E843: pop ebx */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E844: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049E846: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049E855; /* 0x0049E849: jp 0x49e855 */
L_0049E84B:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E84B: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049E84D: fld dword ptr [0x6c9e1c] */
    goto L_0049E86A; /* 0x0049E853: jmp 0x49e86a */
L_0049E855:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049E855: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E85B: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E85D: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E86A; /* 0x0049E860: jne 0x49e86a */
L_0049E862:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E862: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x0049E864: fld dword ptr [0x6fe638] */
L_0049E86A:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x30) = _v; } /* 0x0049E86A: fstp dword ptr [esi + 0x30] */
    fp_push(*(float*)&MEM32(esi + 0x34)); /* 0x0049E86D: fld dword ptr [esi + 0x34] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049E870: fcom dword ptr [0x6c9e1c] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E876: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049E878: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049E88C; /* 0x0049E87B: jp 0x49e88c */
L_0049E87D:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E87D: fstp st(0) */
    MEM32(esi + 0x34) = 0; /* 0x0049E87F: mov dword ptr [esi + 0x34], 0 */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x0049E886: add esp, 8 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049E889: ret 4 */
L_0049E88C:
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE638)); /* 0x0049E88C: fcom dword ptr [0x6fe638] */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E892: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E894: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E8A8; /* 0x0049E897: jne 0x49e8a8 */
L_0049E899:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x0049E899: fstp st(0) */
    MEM32(esi + 0x34) = 0x3F800000u; /* 0x0049E89B: mov dword ptr [esi + 0x34], 0x3f800000 */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x0049E8A2: add esp, 8 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049E8A5: ret 4 */
L_0049E8A8:
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0x34) = _v; } /* 0x0049E8A8: fstp dword ptr [esi + 0x34] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x0049E8AB: add esp, 8 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049E8AE: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_0049E8C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0049E8C0u);
    RECOMP_REGS_IN();

L_0049E8C0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x5Cu; /* 0x0049E8C0: sub esp, 0x5c */
    _flag_k = FK_CMP;
    eax = MEM32(0x70374C); /* 0x0049E8C3: mov eax, dword ptr [0x70374c] */
    edx = MEM32(0x75DC74); /* 0x0049E8C8: mov edx, dword ptr [0x75dc74] */
    ecx = MEM32(edx + 0x34); /* 0x0049E8CE: mov ecx, dword ptr [edx + 0x34] */
    MEM32(esp + 0x58) = eax; /* 0x0049E8D1: mov dword ptr [esp + 0x58], eax */
    eax = MEM32(esi + 0xDC); /* 0x0049E8D5: mov eax, dword ptr [esi + 0xdc] */
    MEM32(esp) = eax; /* 0x0049E8DB: mov dword ptr [esp], eax */
    eax = MEM32(ecx + 0xC); /* 0x0049E8DE: mov eax, dword ptr [ecx + 0xc] */
    ecx = MEM32(eax); /* 0x0049E8E1: mov ecx, dword ptr [eax] */
    eax = MEM32(ecx); /* 0x0049E8E3: mov eax, dword ptr [ecx] */
    PUSH32(esp, ebx); /* 0x0049E8E5: push ebx */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0049E8E6: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esi + 0xA0) = ebx; /* 0x0049E8E8: mov dword ptr [esi + 0xa0], ebx */
    eax = MEM32(eax + 0x4); /* 0x0049E8EE: mov eax, dword ptr [eax + 4] */
    PUSH32(esp, ebp); /* 0x0049E8F1: push ebp */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x0049E8F2: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp eax, ebx */ /* 0x0049E8F4: cmp eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ecx = 0x64u; /* 0x0049E8F6: mov ecx, 0x64 */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049E911; /* 0x0049E8FB: je 0x49e911 */
L_0049E8FD:
    eax = MEM32(eax + 0x494); /* 0x0049E8FD: mov eax, dword ptr [eax + 0x494] */
    /* cmp eax, esi */ /* 0x0049E903: cmp eax, esi */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ecx = MEM32(eax + 0x104); /* 0x0049E905: mov ecx, dword ptr [eax + 0x104] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049EC1D; /* 0x0049E90B: je 0x49ec1d */
L_0049E911:
    eax = MEM32(esi + 0x8); /* 0x0049E911: mov eax, dword ptr [esi + 8] */
    /* cmp MEM32(eax + 0x47C), ebx */ /* 0x0049E914: cmp dword ptr [eax + 0x47c], ebx */
    _flag_a = (uint32_t)(MEM32(eax + 0x47C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E977; /* 0x0049E91A: jne 0x49e977 */
L_0049E91C:
    eax = MEM32(eax + 0x480); /* 0x0049E91C: mov eax, dword ptr [eax + 0x480] */
    ecx = eax + eax * 2; /* 0x0049E922: lea ecx, [eax + eax*2] */
    eax = eax + ecx * 8; /* 0x0049E925: lea eax, [eax + ecx*8] */
    ecx = MEM32(edx + 0x80); /* 0x0049E928: mov ecx, dword ptr [edx + 0x80] */
    edx = MEM32(ecx + 0x30); /* 0x0049E92E: mov edx, dword ptr [ecx + 0x30] */
    fp_push(*(float*)&MEM32(edx + eax * 4 + 0x60)); /* 0x0049E931: fld dword ptr [edx + eax*4 + 0x60] */
    ecx = edx + eax * 4 + 0x48; /* 0x0049E935: lea ecx, [edx + eax*4 + 0x48] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEA58)); /* 0x0049E939: fcomp dword ptr [0x6fea58] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E93F: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E941: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E96B; /* 0x0049E944: jne 0x49e96b */
L_0049E946:
    /* cmp MEM32(ecx + 0x10), 2 */ /* 0x0049E946: cmp dword ptr [ecx + 0x10], 2 */
    _flag_a = (uint32_t)(MEM32(ecx + 0x10)); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E96B; /* 0x0049E94A: jne 0x49e96b */
L_0049E94C:
    fp_push(*(float*)&MEM32(ecx + 0x14)); /* 0x0049E94C: fld dword ptr [ecx + 0x14] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE748)); /* 0x0049E94F: fcomp dword ptr [0x6fe748] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E955: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E957: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049E96B; /* 0x0049E95A: jne 0x49e96b */
L_0049E95C:
    ebp = 1; /* 0x0049E95C: mov ebp, 1 */
    MEM32(esp + 0x8) = 0; /* 0x0049E961: mov dword ptr [esp + 8], 0 */
    goto L_0049E9A7; /* 0x0049E969: jmp 0x49e9a7 */
L_0049E96B:
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049E96B: fld dword ptr [esp + 8] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE72C); /* 0x0049E96F: fmul dword ptr [0x6fe72c] */
    goto L_0049E9A3; /* 0x0049E975: jmp 0x49e9a3 */
L_0049E977:
    /* cmp MEM32(esi + 0x104), ecx */ /* 0x0049E977: cmp dword ptr [esi + 0x104], ecx */
    _flag_a = (uint32_t)(MEM32(esi + 0x104)); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0049E98D; /* 0x0049E97D: jle 0x49e98d */
L_0049E97F:
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049E97F: fld dword ptr [esp + 8] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE72C); /* 0x0049E983: fmul dword ptr [0x6fe72c] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x8) = _v; } /* 0x0049E989: fstp dword ptr [esp + 8] */
L_0049E98D:
    eax = MEM32(edx + 0x64); /* 0x0049E98D: mov eax, dword ptr [edx + 0x64] */
    /* cmp MEM32(eax + 0xA0), 1 */ /* 0x0049E990: cmp dword ptr [eax + 0xa0], 1 */
    _flag_a = (uint32_t)(MEM32(eax + 0xA0)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049E9A7; /* 0x0049E997: jne 0x49e9a7 */
L_0049E999:
    fp_push(*(float*)&MEM32(esp + 0x8)); /* 0x0049E999: fld dword ptr [esp + 8] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE748); /* 0x0049E99D: fmul dword ptr [0x6fe748] */
L_0049E9A3:
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x8) = _v; } /* 0x0049E9A3: fstp dword ptr [esp + 8] */
L_0049E9A7:
    fp_push(*(float*)&MEM32(esi + 0x38)); /* 0x0049E9A7: fld dword ptr [esi + 0x38] */
    _ST(0) = fabs(_ST(0)); /* 0x0049E9AA: fabs  */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x72455C)); /* 0x0049E9AC: fcomp dword ptr [0x72455c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E9B2: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049E9B4: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049EB3B; /* 0x0049E9B7: jne 0x49eb3b */
L_0049E9BD:
    RECOMP_CALL(sub_005C9ECC); /* 0x0049E9BD: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0049E9C2: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x1C) = eax; /* 0x0049E9C4: mov dword ptr [esp + 0x1c], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x1C)); /* 0x0049E9C8: fild dword ptr [esp + 0x1c] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_0049E9D4; /* 0x0049E9CC: jge 0x49e9d4 */
L_0049E9CE:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x0049E9CE: fadd dword ptr [0x6fe634] */
L_0049E9D4:
    _ST(0) *= (double)*(float*)ADDR(esp + 0x8); /* 0x0049E9D4: fmul dword ptr [esp + 8] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x0049E9D8: fmul dword ptr [0x6fe71c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esp + 0x68)); /* 0x0049E9DE: fcomp dword ptr [esp + 0x68] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E9E2: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049E9E4: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049EB3B; /* 0x0049E9E7: jp 0x49eb3b */
L_0049E9ED:
    fp_push(*(float*)&MEM32(0x6C9E1C)); /* 0x0049E9ED: fld dword ptr [0x6c9e1c] */
    fp_push(*(float*)&MEM32(esi + 0xD4)); /* 0x0049E9F3: fld dword ptr [esi + 0xd4] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x0049E9F9: fucompp  */
    fp_pop(); fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049E9FB: fnstsw ax */
    /* test HI8(eax), 0x44u */ /* 0x0049E9FD: test ah, 0x44 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x44u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049EB3B; /* 0x0049EA00: jp 0x49eb3b */
L_0049EA06:
    ecx = MEM32(esi + 0x8); /* 0x0049EA06: mov ecx, dword ptr [esi + 8] */
    eax = MEM32(ecx + 0x168); /* 0x0049EA09: mov eax, dword ptr [ecx + 0x168] */
    edx = MEM32(eax + 0x198); /* 0x0049EA0F: mov edx, dword ptr [eax + 0x198] */
    ecx = MEM32(eax + 0x19C); /* 0x0049EA15: mov ecx, dword ptr [eax + 0x19c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x198u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x198u; /* 0x0049EA1B: add eax, 0x198 */
    _flag_k = FK_ADD;
    MEM32(esp + 0xC) = edx; /* 0x0049EA20: mov dword ptr [esp + 0xc], edx */
    edx = MEM32(eax + 0x8); /* 0x0049EA24: mov edx, dword ptr [eax + 8] */
    eax = MEM32(eax + 0xC); /* 0x0049EA27: mov eax, dword ptr [eax + 0xc] */
    MEM32(esp + 0x18) = eax; /* 0x0049EA2A: mov dword ptr [esp + 0x18], eax */
    eax = esp + 0xC; /* 0x0049EA2E: lea eax, [esp + 0xc] */
    MEM32(esp + 0x10) = ecx; /* 0x0049EA32: mov dword ptr [esp + 0x10], ecx */
    MEM32(esp + 0x14) = edx; /* 0x0049EA36: mov dword ptr [esp + 0x14], edx */
    RECOMP_CALL(sub_00407C50); /* 0x0049EA3A: call 0x407c50 */
    RECOMP_FLAGS_IN();
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE72C)); /* 0x0049EA3F: fcomp dword ptr [0x6fe72c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EA45: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049EA47: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049EB3B; /* 0x0049EA4A: jne 0x49eb3b */
L_0049EA50:
    PUSH32(esp, edi); /* 0x0049EA50: push edi */
    RECOMP_CALL(sub_005C9ECC); /* 0x0049EA51: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0049EA56: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = 0x64u; /* 0x0049EA58: mov ecx, 0x64 */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ecx; /* 0x0049EA5D: div ecx */
      if (_dv) { eax = (uint32_t)(_dividend / _dv); edx = (uint32_t)(_dividend % _dv); }
      else { eax = 0; edx = 0; } }
    PUSH32(esp, 0x006F330Cu); /* 0x0049EA5F: push 0x6f330c */
    edi = edx; /* 0x0049EA64: mov edi, edx */
    edx = esp + 0x28; /* 0x0049EA66: lea edx, [esp + 0x28] */
    RECOMP_CALL(sub_0059C000); /* 0x0049EA6A: call 0x59c000 */
    RECOMP_FLAGS_IN();
    edx = MEM32(esi + 0x8); /* 0x0049EA6F: mov edx, dword ptr [esi + 8] */
    eax = MEM32(edx + 0x480); /* 0x0049EA72: mov eax, dword ptr [edx + 0x480] */
    ecx = eax + eax * 2; /* 0x0049EA78: lea ecx, [eax + eax*2] */
    edx = eax + ecx * 8; /* 0x0049EA7B: lea edx, [eax + ecx*8] */
    eax = MEM32(0x75DC74); /* 0x0049EA7E: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0x80); /* 0x0049EA83: mov ecx, dword ptr [eax + 0x80] */
    eax = MEM32(ecx + 0x30); /* 0x0049EA89: mov eax, dword ptr [ecx + 0x30] */
    fp_push(*(float*)&MEM32(eax + edx * 4 + 0x60)); /* 0x0049EA8C: fld dword ptr [eax + edx*4 + 0x60] */
    ecx = eax + edx * 4 + 0x48; /* 0x0049EA90: lea ecx, [eax + edx*4 + 0x48] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEA58)); /* 0x0049EA94: fcomp dword ptr [0x6fea58] */
    fp_pop();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x0049EA9A: add esp, 4 */
    _flag_k = FK_ADD;
    MEM32(ecx + 0x24) = ebx; /* 0x0049EA9D: mov dword ptr [ecx + 0x24], ebx */
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EAA0: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049EAA2: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049EAC8; /* 0x0049EAA5: jne 0x49eac8 */
L_0049EAA7:
    edx = MEM32(esi + 0x8); /* 0x0049EAA7: mov edx, dword ptr [esi + 8] */
    /* cmp MEM32(edx + 0x47C), ebx */ /* 0x0049EAAA: cmp dword ptr [edx + 0x47c], ebx */
    _flag_a = (uint32_t)(MEM32(edx + 0x47C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049EAC8; /* 0x0049EAB0: je 0x49eac8 */
L_0049EAB2:
    fp_push(*(float*)&MEM32(ecx + 0x18)); /* 0x0049EAB2: fld dword ptr [ecx + 0x18] */
    MEM32(ecx + 0x10) = ebx; /* 0x0049EAB5: mov dword ptr [ecx + 0x10], ebx */
    _ST(0) -= (double)*(float*)ADDR(0x6FE6E8); /* 0x0049EAB8: fsub dword ptr [0x6fe6e8] */
    MEM32(ecx + 0x24) = 0x40A00000u; /* 0x0049EABE: mov dword ptr [ecx + 0x24], 0x40a00000 */
    { float _v = (float)fp_pop(); *(float*)ADDR(ecx + 0x18) = _v; } /* 0x0049EAC5: fstp dword ptr [ecx + 0x18] */
L_0049EAC8:
    /* cmp edi, 0x5Au */ /* 0x0049EAC8: cmp edi, 0x5a */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0x5Au);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edi = POP32_VAL(esp); /* 0x0049EACB: pop edi */
    if (CMP_G(_flag_a, _flag_b)) goto L_0049EAF0; /* 0x0049EACC: jg 0x49eaf0 */
L_0049EACE:
    /* cmp ebp, ebx */ /* 0x0049EACE: cmp ebp, ebx */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049EAF0; /* 0x0049EAD0: jne 0x49eaf0 */
L_0049EAD2:
    fp_push(*(float*)&MEM32(0x724554)); /* 0x0049EAD2: fld dword ptr [0x724554] */
    MEM32(esi + 0xD0) = 1; /* 0x0049EAD8: mov dword ptr [esi + 0xd0], 1 */
    _ST(0) += (double)*(float*)ADDR(0x724558); /* 0x0049EAE2: fadd dword ptr [0x724558] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xD4) = _v; } /* 0x0049EAE8: fstp dword ptr [esi + 0xd4] */
    goto L_0049EB19; /* 0x0049EAEE: jmp 0x49eb19 */
L_0049EAF0:
    fp_push(*(float*)&MEM32(0x724550)); /* 0x0049EAF0: fld dword ptr [0x724550] */
    MEM32(esi + 0xD0) = ebx; /* 0x0049EAF6: mov dword ptr [esi + 0xd0], ebx */
    _ST(0) += (double)*(float*)ADDR(0x724558); /* 0x0049EAFC: fadd dword ptr [0x724558] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esi + 0xD4) = _v; } /* 0x0049EB02: fstp dword ptr [esi + 0xd4] */
    MEM32(ecx + 0x24) = ebx; /* 0x0049EB08: mov dword ptr [ecx + 0x24], ebx */
    eax = MEM32(esi + 0x8); /* 0x0049EB0B: mov eax, dword ptr [esi + 8] */
    /* cmp MEM32(eax + 0x47C), ebx */ /* 0x0049EB0E: cmp dword ptr [eax + 0x47c], ebx */
    _flag_a = (uint32_t)(MEM32(eax + 0x47C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0049EB19; /* 0x0049EB14: jne 0x49eb19 */
L_0049EB16:
    MEM32(ecx + 0x18) = ebx; /* 0x0049EB16: mov dword ptr [ecx + 0x18], ebx */
L_0049EB19:
    fp_push(*(float*)&MEM32(esi + 0x38)); /* 0x0049EB19: fld dword ptr [esi + 0x38] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049EB1C: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EB22: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049EB24: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049EB35; /* 0x0049EB27: jne 0x49eb35 */
L_0049EB29:
    MEM32(esi + 0xD8) = 1; /* 0x0049EB29: mov dword ptr [esi + 0xd8], 1 */
    goto L_0049EB3B; /* 0x0049EB33: jmp 0x49eb3b */
L_0049EB35:
    MEM32(esi + 0xD8) = ebx; /* 0x0049EB35: mov dword ptr [esi + 0xd8], ebx */
L_0049EB3B:
    fp_push(*(float*)&MEM32(esi + 0xD4)); /* 0x0049EB3B: fld dword ptr [esi + 0xd4] */
    _ST(0) -= (double)*(float*)ADDR(esp + 0x68); /* 0x0049EB41: fsub dword ptr [esp + 0x68] */
    { float _v = (float)_ST(0); *(float*)ADDR(esi + 0xD4) = _v; } /* 0x0049EB45: fst dword ptr [esi + 0xd4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6C9E1C)); /* 0x0049EB4B: fcomp dword ptr [0x6c9e1c] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EB51: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049EB53: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049EB5E; /* 0x0049EB56: jp 0x49eb5e */
L_0049EB58:
    MEM32(esi + 0xD4) = ebx; /* 0x0049EB58: mov dword ptr [esi + 0xd4], ebx */
L_0049EB5E:
    fp_push(*(float*)&MEM32(esi + 0xD4)); /* 0x0049EB5E: fld dword ptr [esi + 0xd4] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x724558)); /* 0x0049EB64: fcomp dword ptr [0x724558] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EB6A: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049EB6C: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049EC00; /* 0x0049EB6F: jne 0x49ec00 */
L_0049EB75:
    eax = MEM32(esi + 0xD0); /* 0x0049EB75: mov eax, dword ptr [esi + 0xd0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - ebx; /* 0x0049EB7B: sub eax, ebx */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_EQ(_flag_a, _flag_b)) goto L_0049EBB0; /* 0x0049EB7D: je 0x49ebb0 */
L_0049EB7F:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - 1; /* 0x0049EB7F: sub eax, 1 */
    _flag_k = FK_CMP;
    if (/* sub result */ CMP_NE(_flag_a, _flag_b)) goto L_0049EC00; /* 0x0049EB82: jne 0x49ec00 */
L_0049EB84:
    /* cmp MEM32(esi + 0xD8), ebx */ /* 0x0049EB84: cmp dword ptr [esi + 0xd8], ebx */
    _flag_a = (uint32_t)(MEM32(esi + 0xD8)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049EB95; /* 0x0049EB8A: je 0x49eb95 */
L_0049EB8C:
    MEM32(esi + 0x38) = 0xBE4CCCCDu; /* 0x0049EB8C: mov dword ptr [esi + 0x38], 0xbe4ccccd */
    goto L_0049EB9C; /* 0x0049EB93: jmp 0x49eb9c */
L_0049EB95:
    MEM32(esi + 0x38) = 0x3E4CCCCDu; /* 0x0049EB95: mov dword ptr [esi + 0x38], 0x3e4ccccd */
L_0049EB9C:
    eax = 0x3F333333u; /* 0x0049EB9C: mov eax, 0x3f333333 */
    MEM32(esi + 0x40) = eax; /* 0x0049EBA1: mov dword ptr [esi + 0x40], eax */
    MEM32(esi + 0x34) = eax; /* 0x0049EBA4: mov dword ptr [esi + 0x34], eax */
    MEM32(esi + 0x3C) = 0x3F000000u; /* 0x0049EBA7: mov dword ptr [esi + 0x3c], 0x3f000000 */
    goto L_0049EC00; /* 0x0049EBAE: jmp 0x49ec00 */
L_0049EBB0:
    /* cmp MEM32(esi + 0xD8), ebx */ /* 0x0049EBB0: cmp dword ptr [esi + 0xd8], ebx */
    _flag_a = (uint32_t)(MEM32(esi + 0xD8)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = 0x3F800000u; /* 0x0049EBB6: mov eax, 0x3f800000 */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0049EBC2; /* 0x0049EBBB: je 0x49ebc2 */
L_0049EBBD:
    MEM32(esi + 0x38) = eax; /* 0x0049EBBD: mov dword ptr [esi + 0x38], eax */
    goto L_0049EBC9; /* 0x0049EBC0: jmp 0x49ebc9 */
L_0049EBC2:
    MEM32(esi + 0x38) = 0xBF800000u; /* 0x0049EBC2: mov dword ptr [esi + 0x38], 0xbf800000 */
L_0049EBC9:
    ecx = MEM32(esi + 0x8); /* 0x0049EBC9: mov ecx, dword ptr [esi + 8] */
    MEM32(esi + 0x40) = eax; /* 0x0049EBCC: mov dword ptr [esi + 0x40], eax */
    MEM32(esi + 0x3C) = ebx; /* 0x0049EBCF: mov dword ptr [esi + 0x3c], ebx */
    edx = MEM32(ecx + 0x168); /* 0x0049EBD2: mov edx, dword ptr [ecx + 0x168] */
    fp_push(*(float*)&MEM32(edx + 0x1A0)); /* 0x0049EBD8: fld dword ptr [edx + 0x1a0] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE748)); /* 0x0049EBDE: fcomp dword ptr [0x6fe748] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EBE4: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x0049EBE6: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_0049EC00; /* 0x0049EBE9: jp 0x49ec00 */
L_0049EBEB:
    eax = MEM32(0x724558); /* 0x0049EBEB: mov eax, dword ptr [0x724558] */
    MEM32(esi + 0xD4) = eax; /* 0x0049EBF0: mov dword ptr [esi + 0xd4], eax */
    MEM32(esi + 0xA0) = 1; /* 0x0049EBF6: mov dword ptr [esi + 0xa0], 1 */
L_0049EC00:
    fp_push(*(float*)&MEM32(esi + 0x9C)); /* 0x0049EC00: fld dword ptr [esi + 0x9c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FEBB4)); /* 0x0049EC06: fcomp dword ptr [0x6febb4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x0049EC0C: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x0049EC0E: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0049EC1D; /* 0x0049EC11: jne 0x49ec1d */
L_0049EC13:
    MEM32(esi + 0xA0) = 1; /* 0x0049EC13: mov dword ptr [esi + 0xa0], 1 */
L_0049EC1D:
    ecx = MEM32(esp + 0x60); /* 0x0049EC1D: mov ecx, dword ptr [esp + 0x60] */
    ebp = POP32_VAL(esp); /* 0x0049EC21: pop ebp */
    ebx = POP32_VAL(esp); /* 0x0049EC22: pop ebx */
    RECOMP_CALL(sub_005D181B); /* 0x0049EC23: call 0x5d181b */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x5Cu; /* 0x0049EC28: add esp, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x0049EC2B: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004A0AC0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A0AC0u);
    RECOMP_REGS_IN();

L_004A0AC0:
    goto L_01062510; /* 0x004A0AC0: jmp 0x1062510 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01062510: RECOMP_ITAIL(0x01062510u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004A26F0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A26F0u);
    RECOMP_REGS_IN();

L_004A26F0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x98u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x98u; /* 0x004A26F0: sub esp, 0x98 */
    _flag_k = FK_CMP;
    eax = MEM32(0x70374C); /* 0x004A26F6: mov eax, dword ptr [0x70374c] */
    PUSH32(esp, ebx); /* 0x004A26FB: push ebx */
    MEM32(esp + 0x98) = eax; /* 0x004A26FC: mov dword ptr [esp + 0x98], eax */
    eax = MEM32(0x75DC74); /* 0x004A2703: mov eax, dword ptr [0x75dc74] */
    PUSH32(esp, esi); /* 0x004A2708: push esi */
    esi = ecx; /* 0x004A2709: mov esi, ecx */
    ecx = MEM32(eax + 0x80); /* 0x004A270B: mov ecx, dword ptr [eax + 0x80] */
    PUSH32(esp, edi); /* 0x004A2711: push edi */
    ebx = edx; /* 0x004A2712: mov ebx, edx */
    edx = MEM32(ecx + 0x2C); /* 0x004A2714: mov edx, dword ptr [ecx + 0x2c] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x004A2717: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = 0x21u; /* 0x004A2719: mov ecx, 0x21 */
    edi = esp + 0x1C; /* 0x004A271E: lea edi, [esp + 0x1c] */
    { uint32_t _n = ecx, _b = _n * 4u; /* 0x004A2722: rep stosd dword ptr es:[edi], eax */ if (_df > 0) { MEMSET32((void*)ADDR(edi), eax, _n); edi += _b; } else { MEMSET32((void*)ADDR(edi - _b + 4u), eax, _n); edi -= _b; } ecx = 0; }
    edi = ebx; /* 0x004A2724: mov edi, ebx */
    MEM32(esp + 0x14) = edx; /* 0x004A2726: mov dword ptr [esp + 0x14], edx */
    MEM8(esp + 0x22) = (uint8_t)(0xFFu); /* 0x004A272A: mov byte ptr [esp + 0x22], 0xff */
    RECOMP_CALL(sub_004A63E0); /* 0x004A272F: call 0x4a63e0 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A2734: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A2B96; /* 0x004A2736: jne 0x4a2b96 */
L_004A273C:
    PUSH32(esp, ebp); /* 0x004A273C: push ebp */
    MEM8(esp + 0x21) = (uint8_t)(LO8(eax)); /* 0x004A273D: mov byte ptr [esp + 0x21], al */
    MEM8(esp + 0x74) = (uint8_t)(LO8(eax)); /* 0x004A2741: mov byte ptr [esp + 0x74], al */
    MEM8(esp + 0x22) = (uint8_t)(LO8(eax)); /* 0x004A2745: mov byte ptr [esp + 0x22], al */
    MEM32(esp + 0x38) = eax; /* 0x004A2749: mov dword ptr [esp + 0x38], eax */
    MEM8(esp + 0x27) = (uint8_t)(LO8(ebx)); /* 0x004A274D: mov byte ptr [esp + 0x27], bl */
    MEM32(esp + 0x28) = esi; /* 0x004A2751: mov dword ptr [esp + 0x28], esi */
    RECOMP_CALL(sub_005C9ECC); /* 0x004A2755: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    edx = MEM32(0x75DC74); /* 0x004A275A: mov edx, dword ptr [0x75dc74] */
    ebx = eax; /* 0x004A2760: mov ebx, eax */
    eax = MEM32(edx + 0x80); /* 0x004A2762: mov eax, dword ptr [edx + 0x80] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(7);
    ebx = ebx & 7; /* 0x004A2768: and ebx, 7 */
    _cf = 0;
    _flag_k = FK_TEST;
    esi = MEM32(eax + ebx * 4 + 0xC); /* 0x004A276B: mov esi, dword ptr [eax + ebx*4 + 0xc] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebx = ebx + 1; /* 0x004A276F: add ebx, 1 */
    _flag_k = FK_ADD;
    edi = esp + 0x20; /* 0x004A2772: lea edi, [esp + 0x20] */
    MEM32(esp + 0x14) = esi; /* 0x004A2776: mov dword ptr [esp + 0x14], esi */
    MEM8(esp + 0x2C) = (uint8_t)(LO8(ebx)); /* 0x004A277A: mov byte ptr [esp + 0x2c], bl */
    MEM8(esp + 0x2D) = (uint8_t)(LO8(ebx)); /* 0x004A277E: mov byte ptr [esp + 0x2d], bl */
    RECOMP_CALL(sub_004A2BB0); /* 0x004A2782: call 0x4a2bb0 */
    RECOMP_FLAGS_IN();
    ebp = MEM32(esp + 0x90); /* 0x004A2787: mov ebp, dword ptr [esp + 0x90] */
    /* test ebp, ebp */ /* 0x004A278E: test ebp, ebp */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebp);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A27CD; /* 0x004A2790: jne 0x4a27cd */
L_004A2792:
    PUSH32(esp, 8); /* 0x004A2792: push 8 */
    PUSH32(esp, esi); /* 0x004A2794: push esi */
    RECOMP_CALL(sub_004A8C60); /* 0x004A2795: call 0x4a8c60 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A279A: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004A27CD; /* 0x004A279C: je 0x4a27cd */
L_004A279E:
    RECOMP_CALL(sub_005C9ECC); /* 0x004A279E: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A27A3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = eax; /* 0x004A27A5: mov dword ptr [esp + 0x10], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x10)); /* 0x004A27A9: fild dword ptr [esp + 0x10] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_004A27B5; /* 0x004A27AD: jge 0x4a27b5 */
L_004A27AF:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x004A27AF: fadd dword ptr [0x6fe634] */
L_004A27B5:
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x004A27B5: fmul dword ptr [0x6fe71c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(0x6FE898)); /* 0x004A27BB: fcomp dword ptr [0x6fe898] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004A27C1: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x004A27C3: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A27CD; /* 0x004A27C6: jne 0x4a27cd */
L_004A27C8:
    MEM8(esp + 0x24) = (uint8_t)(1); /* 0x004A27C8: mov byte ptr [esp + 0x24], 1 */
L_004A27CD:
    esi = 4; /* 0x004A27CD: mov esi, 4 */
    MEM32(esp + 0x30) = esi; /* 0x004A27D2: mov dword ptr [esp + 0x30], esi */
    RECOMP_CALL(sub_005C9ECC); /* 0x004A27D6: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A27DB: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = eax; /* 0x004A27DD: mov dword ptr [esp + 0x10], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x10)); /* 0x004A27E1: fild dword ptr [esp + 0x10] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_004A27ED; /* 0x004A27E5: jge 0x4a27ed */
L_004A27E7:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x004A27E7: fadd dword ptr [0x6fe634] */
L_004A27ED:
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x004A27ED: fmul dword ptr [0x6fe71c] */
    edi = MEM32(esp + 0xAC); /* 0x004A27F3: mov edi, dword ptr [esp + 0xac] */
    ecx = MEM32(edi + ebx * 4 + 0x8); /* 0x004A27FA: mov ecx, dword ptr [edi + ebx*4 + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x2A4)); /* 0x004A27FE: fcomp dword ptr [ecx + 0x2a4] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004A2804: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004A2806: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_004A2814; /* 0x004A2809: jp 0x4a2814 */
L_004A280B:
    esi = 3; /* 0x004A280B: mov esi, 3 */
    MEM32(esp + 0x30) = esi; /* 0x004A2810: mov dword ptr [esp + 0x30], esi */
L_004A2814:
    RECOMP_CALL(sub_005C9ECC); /* 0x004A2814: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A2819: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = eax; /* 0x004A281B: mov dword ptr [esp + 0x10], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x10)); /* 0x004A281F: fild dword ptr [esp + 0x10] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_004A282B; /* 0x004A2823: jge 0x4a282b */
L_004A2825:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x004A2825: fadd dword ptr [0x6fe634] */
L_004A282B:
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x004A282B: fmul dword ptr [0x6fe71c] */
    edx = MEM32(edi + ebx * 4 + 0x8); /* 0x004A2831: mov edx, dword ptr [edi + ebx*4 + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(edx + 0x2A8)); /* 0x004A2835: fcomp dword ptr [edx + 0x2a8] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004A283B: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004A283D: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_004A2856; /* 0x004A2840: jp 0x4a2856 */
L_004A2842:
    /* test ebp, ebp */ /* 0x004A2842: test ebp, ebp */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebp);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A2856; /* 0x004A2844: jne 0x4a2856 */
L_004A2846:
    /* cmp MEM8(esp + 0x24), 0 */ /* 0x004A2846: cmp byte ptr [esp + 0x24], 0 */
    _flag_a = (uint32_t)(MEM8(esp + 0x24)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2856; /* 0x004A284B: jne 0x4a2856 */
L_004A284D:
    esi = 2; /* 0x004A284D: mov esi, 2 */
    MEM32(esp + 0x30) = esi; /* 0x004A2852: mov dword ptr [esp + 0x30], esi */
L_004A2856:
    RECOMP_CALL(sub_005C9ECC); /* 0x004A2856: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A285B: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = eax; /* 0x004A285D: mov dword ptr [esp + 0x10], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x10)); /* 0x004A2861: fild dword ptr [esp + 0x10] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_004A286D; /* 0x004A2865: jge 0x4a286d */
L_004A2867:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x004A2867: fadd dword ptr [0x6fe634] */
L_004A286D:
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x004A286D: fmul dword ptr [0x6fe71c] */
    eax = MEM32(edi + ebx * 4 + 0x8); /* 0x004A2873: mov eax, dword ptr [edi + ebx*4 + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(eax + 0x2A0)); /* 0x004A2877: fcomp dword ptr [eax + 0x2a0] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004A287D: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004A287F: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_004A28AF; /* 0x004A2882: jp 0x4a28af */
L_004A2884:
    MEM32(esp + 0x30) = 5; /* 0x004A2884: mov dword ptr [esp + 0x30], 5 */
L_004A288C:
    /* test ebp, ebp */ /* 0x004A288C: test ebp, ebp */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebp);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A28DD; /* 0x004A288E: jne 0x4a28dd */
L_004A2890:
    RECOMP_CALL(sub_005C9ECC); /* 0x004A2890: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test LO8(eax), 3 */ /* 0x004A2895: test al, 3 */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(3) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_004A28CC; /* 0x004A2897: je 0x4a28cc */
L_004A2899:
    /* cmp ebx, 4 */ /* 0x004A2899: cmp ebx, 4 */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_004A28CC; /* 0x004A289C: jge 0x4a28cc */
L_004A289E:
    ecx = MEM32(0x75DC74); /* 0x004A289E: mov ecx, dword ptr [0x75dc74] */
    edx = MEM32(ecx + 0x80); /* 0x004A28A4: mov edx, dword ptr [ecx + 0x80] */
    eax = MEM32(edx + 0x8); /* 0x004A28AA: mov eax, dword ptr [edx + 8] */
    goto L_004A28D0; /* 0x004A28AD: jmp 0x4a28d0 */
L_004A28AF:
    /* cmp esi, 2 */ /* 0x004A28AF: cmp esi, 2 */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A288C; /* 0x004A28B2: jne 0x4a288c */
L_004A28B4:
    MEM32(esp + 0x90) = 0; /* 0x004A28B4: mov dword ptr [esp + 0x90], 0 */
    MEM32(esp + 0x8C) = 8; /* 0x004A28BF: mov dword ptr [esp + 0x8c], 8 */
    goto L_004A28DD; /* 0x004A28CA: jmp 0x4a28dd */
L_004A28CC:
    eax = MEM32(esp + 0x14); /* 0x004A28CC: mov eax, dword ptr [esp + 0x14] */
L_004A28D0:
    PUSH32(esp, eax); /* 0x004A28D0: push eax */
    RECOMP_CALL(sub_004A9860); /* 0x004A28D1: call 0x4a9860 */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x8C) = eax; /* 0x004A28D6: mov dword ptr [esp + 0x8c], eax */
L_004A28DD:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x004A28DD: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = eax; /* 0x004A28DF: mov dword ptr [esp + 0x10], eax */
    MEM32(esp + 0x1C) = eax; /* 0x004A28E3: mov dword ptr [esp + 0x1c], eax */
    ebp = 8; /* 0x004A28E7: mov ebp, 8 */
    esp = esp; /* 0x004A28EC: lea esp, [esp] */
L_004A28F0:
    ecx = MEM32(0x75DC74); /* 0x004A28F0: mov ecx, dword ptr [0x75dc74] */
    edx = MEM32(ecx + 0x80); /* 0x004A28F6: mov edx, dword ptr [ecx + 0x80] */
    edi = MEM32(edx + ebp); /* 0x004A28FC: mov edi, dword ptr [edx + ebp] */
    esi = esp + 0x20; /* 0x004A28FF: lea esi, [esp + 0x20] */
    RECOMP_CALL(sub_004A9300); /* 0x004A2903: call 0x4a9300 */
    RECOMP_FLAGS_IN();
    /* test LO8(eax), LO8(eax) */ /* 0x004A2908: test al, al */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    ecx = MEM32(esp + 0x1C); /* 0x004A290A: mov ecx, dword ptr [esp + 0x1c] */
    MEM8(esp + ecx + 0x76) = (uint8_t)(LO8(eax)); /* 0x004A290E: mov byte ptr [esp + ecx + 0x76], al */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004A2919; /* 0x004A2912: je 0x4a2919 */
L_004A2914:
    _flag_a = (uint32_t)(MEM32(esp + 0x10)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x10) = MEM32(esp + 0x10) + 1; /* 0x004A2914: add dword ptr [esp + 0x10], 1 */
    _flag_k = FK_ADD;
L_004A2919:
    _flag_a = (uint32_t)(MEM32(esp + 0x1C)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x1C) = MEM32(esp + 0x1C) + 1; /* 0x004A2919: add dword ptr [esp + 0x1c], 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebp = ebp + 4; /* 0x004A291E: add ebp, 4 */
    _flag_k = FK_ADD;
    /* cmp ebp, 0x2Cu */ /* 0x004A2921: cmp ebp, 0x2c */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_L(_flag_a, _flag_b)) goto L_004A28F0; /* 0x004A2924: jl 0x4a28f0 */
L_004A2926:
    /* cmp MEM32(esp + 0x10), 3 */ /* 0x004A2926: cmp dword ptr [esp + 0x10], 3 */
    _flag_a = (uint32_t)(MEM32(esp + 0x10)); _flag_b = (uint32_t)(3);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM8(esp + ebx + 0x76) = (uint8_t)(1); /* 0x004A292B: mov byte ptr [esp + ebx + 0x76], 1 */
    if (CMP_L(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2930: jl 0x4a2b95 */
L_004A2936:
    edx = MEM32(0x75DC74); /* 0x004A2936: mov edx, dword ptr [0x75dc74] */
    eax = MEM32(edx + 0x80); /* 0x004A293C: mov eax, dword ptr [edx + 0x80] */
    ecx = MEM32(eax + ebx * 4 + 0x8); /* 0x004A2942: mov ecx, dword ptr [eax + ebx*4 + 8] */
    edx = MEM32(esp + 0x90); /* 0x004A2946: mov edx, dword ptr [esp + 0x90] */
    eax = MEM32(ecx + 0x288); /* 0x004A294D: mov eax, dword ptr [ecx + 0x288] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    esi = 0; /* 0x004A2953: xor esi, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp edx, esi */ /* 0x004A2955: cmp edx, esi */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x34) = eax; /* 0x004A2957: mov dword ptr [esp + 0x34], eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A2963; /* 0x004A295B: je 0x4a2963 */
L_004A295D:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + eax; /* 0x004A295D: add eax, eax */
    _flag_k = FK_ADD;
    MEM32(esp + 0x34) = eax; /* 0x004A295F: mov dword ptr [esp + 0x34], eax */
L_004A2963:
    SET_LO8(ecx, MEM8(esp + 0x24)); /* 0x004A2963: mov cl, byte ptr [esp + 0x24] */
    /* test LO8(ecx), LO8(ecx) */ /* 0x004A2967: test cl, cl */
    _flag_a = (uint32_t)(LO8(ecx)) << 24; _flag_b = (uint32_t)(LO8(ecx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_Z(_flag_a, _flag_b)) goto L_004A2972; /* 0x004A2969: je 0x4a2972 */
L_004A296B:
    eax = eax + eax * 2; /* 0x004A296B: lea eax, [eax + eax*2] */
    MEM32(esp + 0x34) = eax; /* 0x004A296E: mov dword ptr [esp + 0x34], eax */
L_004A2972:
    eax = MEM32(esp + 0x30); /* 0x004A2972: mov eax, dword ptr [esp + 0x30] */
    /* cmp eax, 2 */ /* 0x004A2976: cmp eax, 2 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A297F; /* 0x004A2979: jne 0x4a297f */
L_004A297B:
    MEM32(esp + 0x34) = esi; /* 0x004A297B: mov dword ptr [esp + 0x34], esi */
L_004A297F:
    /* cmp eax, 2 */ /* 0x004A297F: cmp eax, 2 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x80) = esi; /* 0x004A2982: mov dword ptr [esp + 0x80], esi */
    MEM32(esp + 0x84) = esi; /* 0x004A2989: mov dword ptr [esp + 0x84], esi */
    MEM32(esp + 0x88) = esi; /* 0x004A2990: mov dword ptr [esp + 0x88], esi */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A2A54; /* 0x004A2997: je 0x4a2a54 */
L_004A299D:
    /* test LO8(ecx), LO8(ecx) */ /* 0x004A299D: test cl, cl */
    _flag_a = (uint32_t)(LO8(ecx)) << 24; _flag_b = (uint32_t)(LO8(ecx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A2A31; /* 0x004A299F: jne 0x4a2a31 */
L_004A29A5:
    /* cmp edx, esi */ /* 0x004A29A5: cmp edx, esi */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2A31; /* 0x004A29A7: jne 0x4a2a31 */
L_004A29AD:
    RECOMP_CALL(sub_005C9ECC); /* 0x004A29AD: call 0x5c9ecc */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A29B2: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esp + 0x10) = eax; /* 0x004A29B4: mov dword ptr [esp + 0x10], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x10)); /* 0x004A29B8: fild dword ptr [esp + 0x10] */
    if (TEST_NS(_flag_a, _flag_b)) goto L_004A29C4; /* 0x004A29BC: jge 0x4a29c4 */
L_004A29BE:
    _ST(0) += (double)*(float*)ADDR(0x6FE634); /* 0x004A29BE: fadd dword ptr [0x6fe634] */
L_004A29C4:
    _ST(0) *= (double)*(float*)ADDR(0x6FE71C); /* 0x004A29C4: fmul dword ptr [0x6fe71c] */
    edi = MEM32(esp + 0xAC); /* 0x004A29CA: mov edi, dword ptr [esp + 0xac] */
    ecx = MEM32(edi + ebx * 4 + 0x8); /* 0x004A29D1: mov ecx, dword ptr [edi + ebx*4 + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x2AC)); /* 0x004A29D5: fcomp dword ptr [ecx + 0x2ac] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004A29DB: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004A29DD: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_004A29FC; /* 0x004A29E0: jp 0x4a29fc */
L_004A29E2:
    edi = MEM32(esp + 0x14); /* 0x004A29E2: mov edi, dword ptr [esp + 0x14] */
    RECOMP_CALL(sub_004A89A0); /* 0x004A29E6: call 0x4a89a0 */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x004A29EB: push edi */
    edi = eax; /* 0x004A29EC: mov edi, eax */
    MEM32(esp + 0x84) = eax; /* 0x004A29EE: mov dword ptr [esp + 0x84], eax */
    RECOMP_CALL(sub_004A9AC0); /* 0x004A29F5: call 0x4a9ac0 */
    RECOMP_FLAGS_IN();
    goto L_004A2A2A; /* 0x004A29FA: jmp 0x4a2a2a */
L_004A29FC:
    RECOMP_CALL(sub_00407AE0); /* 0x004A29FC: call 0x407ae0 */
    RECOMP_FLAGS_IN();
    edx = MEM32(edi + ebx * 4 + 0x8); /* 0x004A2A01: mov edx, dword ptr [edi + ebx*4 + 8] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(edx + 0x2B0)); /* 0x004A2A05: fcomp dword ptr [edx + 0x2b0] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004A2A0B: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004A2A0D: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_004A2A31; /* 0x004A2A10: jp 0x4a2a31 */
L_004A2A12:
    edi = MEM32(esp + 0x14); /* 0x004A2A12: mov edi, dword ptr [esp + 0x14] */
    RECOMP_CALL(sub_004A8A10); /* 0x004A2A16: call 0x4a8a10 */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x004A2A1B: push edi */
    edi = eax; /* 0x004A2A1C: mov edi, eax */
    MEM32(esp + 0x88) = eax; /* 0x004A2A1E: mov dword ptr [esp + 0x88], eax */
    RECOMP_CALL(sub_004A9B30); /* 0x004A2A25: call 0x4a9b30 */
    RECOMP_FLAGS_IN();
L_004A2A2A:
    MEM32(esp + 0x8C) = eax; /* 0x004A2A2A: mov dword ptr [esp + 0x8c], eax */
L_004A2A31:
    /* cmp MEM32(esp + 0x8C), 0xFFFFFFFFu */ /* 0x004A2A31: cmp dword ptr [esp + 0x8c], -1 */
    _flag_a = (uint32_t)(MEM32(esp + 0x8C)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2A54; /* 0x004A2A39: jne 0x4a2a54 */
L_004A2A3B:
    MEM32(esp + 0x8C) = 7; /* 0x004A2A3B: mov dword ptr [esp + 0x8c], 7 */
    MEM32(esp + 0x80) = esi; /* 0x004A2A46: mov dword ptr [esp + 0x80], esi */
    MEM32(esp + 0x84) = esi; /* 0x004A2A4D: mov dword ptr [esp + 0x84], esi */
L_004A2A54:
    edx = MEM32(esp + 0xAC); /* 0x004A2A54: mov edx, dword ptr [esp + 0xac] */
    edi = esp + 0x20; /* 0x004A2A5B: lea edi, [esp + 0x20] */
    RECOMP_CALL(sub_004A3320); /* 0x004A2A5F: call 0x4a3320 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(esp + 0x90), esi */ /* 0x004A2A64: cmp dword ptr [esp + 0x90], esi */
    _flag_a = (uint32_t)(MEM32(esp + 0x90)); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A2A80; /* 0x004A2A6B: je 0x4a2a80 */
L_004A2A6D:
    eax = (int32_t)(int8_t)MEM8(esp + 0x74); /* 0x004A2A6D: movsx eax, byte ptr [esp + 0x74] */
    ecx = eax * 8; /* 0x004A2A72: lea ecx, [eax*8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - eax; /* 0x004A2A79: sub ecx, eax */
    _flag_k = FK_CMP;
    MEM8(esp + ecx * 8 + 0x6) = (uint8_t)(1); /* 0x004A2A7B: mov byte ptr [esp + ecx*8 + 6], 1 */
L_004A2A80:
    esi = esp + 0x20; /* 0x004A2A80: lea esi, [esp + 0x20] */
    MEM8(esp + 0x75) = (uint8_t)(0); /* 0x004A2A84: mov byte ptr [esp + 0x75], 0 */
    RECOMP_CALL(sub_004A4350); /* 0x004A2A89: call 0x4a4350 */
    RECOMP_FLAGS_IN();
    ebp = MEM32(0x727C20); /* 0x004A2A8E: mov ebp, dword ptr [0x727c20] */
    eax = MEM32(ebp + 0x84); /* 0x004A2A94: mov eax, dword ptr [ebp + 0x84] */
    ebx = MEM32(ebp + 0x4); /* 0x004A2A9A: mov ebx, dword ptr [ebp + 4] */
    ecx = MEM32(eax + 0x4); /* 0x004A2A9D: mov ecx, dword ptr [eax + 4] */
    edx = (int32_t)(int16_t)MEM16(ebx + 0x4E); /* 0x004A2AA0: movsx edx, word ptr [ebx + 0x4e] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(eax); /* 0x004A2AA4: sub ecx, dword ptr [eax] */
    _flag_k = FK_CMP;
    MEM32(esp + 0x14) = edx; /* 0x004A2AA6: mov dword ptr [esp + 0x14], edx */
    /* test ecx, 0xFFFFFFFCu */ /* 0x004A2AAA: test ecx, 0xfffffffc */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xFFFFFFFCu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A2B00; /* 0x004A2AB0: jne 0x4a2b00 */
L_004A2AB2:
    edx = MEM32(esp + 0x18); /* 0x004A2AB2: mov edx, dword ptr [esp + 0x18] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x004A2AB6: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = edx + 0x10; /* 0x004A2AB8: lea ecx, [edx + 0x10] */
    goto L_004A2AC0; /* 0x004A2ABB: jmp 0x4a2ac0 */
L_004A2AC0:
    /* cmp MEM8(ecx), 0 */ /* 0x004A2AC0: cmp byte ptr [ecx], 0 */
    _flag_a = (uint32_t)(MEM8(ecx)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A2AD8; /* 0x004A2AC3: je 0x4a2ad8 */
L_004A2AC5:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 1; /* 0x004A2AC5: add eax, 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x84u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x84u; /* 0x004A2AC8: add ecx, 0x84 */
    _flag_k = FK_ADD;
    /* cmp eax, 0x1Eu */ /* 0x004A2ACE: cmp eax, 0x1e */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1Eu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_L(_flag_a, _flag_b)) goto L_004A2AC0; /* 0x004A2AD1: jl 0x4a2ac0 */
L_004A2AD3:
    goto L_004A2B95; /* 0x004A2AD3: jmp 0x4a2b95 */
L_004A2AD8:
    ecx = eax; /* 0x004A2AD8: mov ecx, eax */
    if (5u) _cf = (((ecx) >> 27) & 1u); /* 0x004A2ADA: shl ecx, 5 */
    if (5u) { _flag_a = recomp_flags_pack((ecx << 5u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx << 5u; /* 0x004A2ADA: shl ecx, 5 */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + eax; /* 0x004A2ADD: add ecx, eax */
    _flag_k = FK_ADD;
    eax = edx + ecx * 4 + 0x10; /* 0x004A2ADF: lea eax, [edx + ecx*4 + 0x10] */
    /* test eax, eax */ /* 0x004A2AE3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2AE5: je 0x4a2b95 */
L_004A2AEB:
    ecx = 0x21u; /* 0x004A2AEB: mov ecx, 0x21 */
    esi = esp + 0x20; /* 0x004A2AF0: lea esi, [esp + 0x20] */
    edi = eax; /* 0x004A2AF4: mov edi, eax */
    { uint32_t _b = ecx * 4u; /* 0x004A2AF6: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    MEM8(eax) = (uint8_t)(1); /* 0x004A2AF8: mov byte ptr [eax], 1 */
    goto L_004A2B95; /* 0x004A2AFB: jmp 0x4a2b95 */
L_004A2B00:
    /* cmp MEM32(esp + 0x30), 2 */ /* 0x004A2B00: cmp dword ptr [esp + 0x30], 2 */
    _flag_a = (uint32_t)(MEM32(esp + 0x30)); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2B19; /* 0x004A2B05: jne 0x4a2b19 */
L_004A2B07:
    ecx = MEM32(esp + 0x18); /* 0x004A2B07: mov ecx, dword ptr [esp + 0x18] */
    RECOMP_CALL(sub_004A6AD0); /* 0x004A2B0B: call 0x4a6ad0 */
    RECOMP_FLAGS_IN();
    /* cmp eax, 1 */ /* 0x004A2B10: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_G(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B13: jg 0x4a2b95 */
L_004A2B19:
    edi = esp + 0x10; /* 0x004A2B19: lea edi, [esp + 0x10] */
    esi = esp + 0x20; /* 0x004A2B1D: lea esi, [esp + 0x20] */
    eax = ebx; /* 0x004A2B21: mov eax, ebx */
    RECOMP_CALL(sub_004B7CC0); /* 0x004A2B23: call 0x4b7cc0 */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x004A2B28: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A2B4E; /* 0x004A2B2A: jne 0x4a2b4e */
L_004A2B2C:
    /* cmp MEM32(esp + 0x14), 6 */ /* 0x004A2B2C: cmp dword ptr [esp + 0x14], 6 */
    _flag_a = (uint32_t)(MEM32(esp + 0x14)); _flag_b = (uint32_t)(6);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B31: jl 0x4a2b95 */
L_004A2B33:
    /* cmp MEM32(esp + 0xB0), eax */ /* 0x004A2B33: cmp dword ptr [esp + 0xb0], eax */
    _flag_a = (uint32_t)(MEM32(esp + 0xB0)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B3A: jne 0x4a2b95 */
L_004A2B3C:
    esi = MEM32(esp + 0x18); /* 0x004A2B3C: mov esi, dword ptr [esp + 0x18] */
    eax = esi; /* 0x004A2B40: mov eax, esi */
    RECOMP_CALL(sub_004A6B90); /* 0x004A2B42: call 0x4a6b90 */
    RECOMP_FLAGS_IN();
    /* cmp eax, 1 */ /* 0x004A2B47: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_GE(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B4A: jge 0x4a2b95 */
L_004A2B4C:
    goto L_004A2B52; /* 0x004A2B4C: jmp 0x4a2b52 */
L_004A2B4E:
    esi = MEM32(esp + 0x18); /* 0x004A2B4E: mov esi, dword ptr [esp + 0x18] */
L_004A2B52:
    edx = MEM32(ebp + 0x4); /* 0x004A2B52: mov edx, dword ptr [ebp + 4] */
    /* cmp MEM32(edx), 0 */ /* 0x004A2B55: cmp dword ptr [edx], 0 */
    _flag_a = (uint32_t)(MEM32(edx)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2B89; /* 0x004A2B58: jne 0x4a2b89 */
L_004A2B5A:
    /* cmp MEM32(esp + 0xB0), 0 */ /* 0x004A2B5A: cmp dword ptr [esp + 0xb0], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0xB0)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A2B77; /* 0x004A2B62: jne 0x4a2b77 */
L_004A2B64:
    /* cmp MEM32(esp + 0x14), 4 */ /* 0x004A2B64: cmp dword ptr [esp + 0x14], 4 */
    _flag_a = (uint32_t)(MEM32(esp + 0x14)); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_004A2B77; /* 0x004A2B69: jl 0x4a2b77 */
L_004A2B6B:
    eax = esi; /* 0x004A2B6B: mov eax, esi */
    RECOMP_CALL(sub_004A6BE0); /* 0x004A2B6D: call 0x4a6be0 */
    RECOMP_FLAGS_IN();
    /* cmp eax, 2 */ /* 0x004A2B72: cmp eax, 2 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_004A2B89; /* 0x004A2B75: jl 0x4a2b89 */
L_004A2B77:
    eax = MEM32(esp + 0x10); /* 0x004A2B77: mov eax, dword ptr [esp + 0x10] */
    /* test eax, eax */ /* 0x004A2B7B: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B7D: je 0x4a2b95 */
L_004A2B7F:
    /* cmp eax, 1 */ /* 0x004A2B7F: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B82: je 0x4a2b95 */
L_004A2B84:
    /* cmp eax, 7 */ /* 0x004A2B84: cmp eax, 7 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(7);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A2B95; /* 0x004A2B87: je 0x4a2b95 */
L_004A2B89:
    eax = esp + 0x20; /* 0x004A2B89: lea eax, [esp + 0x20] */
    PUSH32(esp, eax); /* 0x004A2B8D: push eax */
    edx = esi; /* 0x004A2B8E: mov edx, esi */
    RECOMP_CALL(sub_004A6390); /* 0x004A2B90: call 0x4a6390 */
    RECOMP_FLAGS_IN();
L_004A2B95:
    ebp = POP32_VAL(esp); /* 0x004A2B95: pop ebp */
L_004A2B96:
    ecx = MEM32(esp + 0xA0); /* 0x004A2B96: mov ecx, dword ptr [esp + 0xa0] */
    edi = POP32_VAL(esp); /* 0x004A2B9D: pop edi */
    esi = POP32_VAL(esp); /* 0x004A2B9E: pop esi */
    ebx = POP32_VAL(esp); /* 0x004A2B9F: pop ebx */
    RECOMP_CALL(sub_005D181B); /* 0x004A2BA0: call 0x5d181b */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x98u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x98u; /* 0x004A2BA5: add esp, 0x98 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x004A2BAB: ret 8 */
    RECOMP_REGS_OUT();
}

void sub_004A64F0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A64F0u);
    RECOMP_REGS_IN();

L_004A64F0:
    goto L_0105E210; /* 0x004A64F0: jmp 0x105e210 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105E210: RECOMP_ITAIL(0x0105E210u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004A6590(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A6590u);
    RECOMP_REGS_IN();

L_004A6590:
    goto L_01064140; /* 0x004A6590: jmp 0x1064140 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01064140: RECOMP_ITAIL(0x01064140u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004A65E0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A65E0u);
    RECOMP_REGS_IN();

L_004A65E0:
    goto L_01064240; /* 0x004A65E0: jmp 0x1064240 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01064240: RECOMP_ITAIL(0x01064240u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004A6830(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A6830u);
    RECOMP_REGS_IN();

L_004A6830:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x44u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x44u; /* 0x004A6830: sub esp, 0x44 */
    _flag_k = FK_CMP;
    eax = MEM32(0x70374C); /* 0x004A6833: mov eax, dword ptr [0x70374c] */
    PUSH32(esp, ebx); /* 0x004A6838: push ebx */
    PUSH32(esp, ebp); /* 0x004A6839: push ebp */
    PUSH32(esp, esi); /* 0x004A683A: push esi */
    MEM32(esp + 0x4C) = eax; /* 0x004A683B: mov dword ptr [esp + 0x4c], eax */
    eax = MEM32(esp + 0x54); /* 0x004A683F: mov eax, dword ptr [esp + 0x54] */
    ebp = MEM32(eax + 0x4); /* 0x004A6843: mov ebp, dword ptr [eax + 4] */
    PUSH32(esp, edi); /* 0x004A6846: push edi */
    edi = MEM32(eax); /* 0x004A6847: mov edi, dword ptr [eax] */
    ebx = edi + 0x1; /* 0x004A6849: lea ebx, [edi + 1] */
    PUSH32(esp, ebx); /* 0x004A684C: push ebx */
    PUSH32(esp, 0x006EE9C4u); /* 0x004A684D: push 0x6ee9c4 */
    edx = esp + 0x18; /* 0x004A6852: lea edx, [esp + 0x18] */
    esi = ecx; /* 0x004A6856: mov esi, ecx */
    RECOMP_CALL(sub_0059C000); /* 0x004A6858: call 0x59c000 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esi); /* 0x004A685D: mov eax, dword ptr [esi] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004A685F: add esp, 8 */
    _flag_k = FK_ADD;
    /* cmp eax, MEM32(esi + 0x4) */ /* 0x004A6862: cmp eax, dword ptr [esi + 4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(esi + 0x4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004A6871; /* 0x004A6865: je 0x4a6871 */
L_004A6867:
    MEM16(eax) = (uint16_t)(0); /* 0x004A6867: mov word ptr [eax], 0 */
    eax = MEM32(esi); /* 0x004A686C: mov eax, dword ptr [esi] */
    MEM32(esi + 0x4) = eax; /* 0x004A686E: mov dword ptr [esi + 4], eax */
L_004A6871:
    eax = esp + 0x10; /* 0x004A6871: lea eax, [esp + 0x10] */
    ecx = esi; /* 0x004A6875: mov ecx, esi */
    RECOMP_CALL(sub_0040ABC0); /* 0x004A6877: call 0x40abc0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75DC74); /* 0x004A687C: mov ecx, dword ptr [0x75dc74] */
    ecx = MEM32(ecx); /* 0x004A6882: mov ecx, dword ptr [ecx] */
    edx = MEM32(ecx); /* 0x004A6884: mov edx, dword ptr [ecx] */
    RECOMP_ICALL(MEM32(edx + 0x8)); /* 0x004A6886: call dword ptr [edx + 8] */
    RECOMP_FLAGS_IN();
    /* cmp eax, 3 */ /* 0x004A6889: cmp eax, 3 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(3);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A689F; /* 0x004A688C: jne 0x4a689f */
L_004A688E:
    /* test edi, edi */ /* 0x004A688E: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A690A; /* 0x004A6890: jne 0x4a690a */
L_004A6892:
    eax = MEM32(0x75F270); /* 0x004A6892: mov eax, dword ptr [0x75f270] */
    edx = MEM32(0x75F274); /* 0x004A6897: mov edx, dword ptr [0x75f274] */
    goto L_004A6904; /* 0x004A689D: jmp 0x4a6904 */
L_004A689F:
    ecx = MEM32(0x75DC74); /* 0x004A689F: mov ecx, dword ptr [0x75dc74] */
    ecx = MEM32(ecx); /* 0x004A68A5: mov ecx, dword ptr [ecx] */
    edx = MEM32(ecx); /* 0x004A68A7: mov edx, dword ptr [ecx] */
    RECOMP_ICALL(MEM32(edx + 0x8)); /* 0x004A68A9: call dword ptr [edx + 8] */
    RECOMP_FLAGS_IN();
    /* cmp eax, 1 */ /* 0x004A68AC: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A68C3; /* 0x004A68AF: jne 0x4a68c3 */
L_004A68B1:
    /* test edi, edi */ /* 0x004A68B1: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004A690A; /* 0x004A68B3: jne 0x4a690a */
L_004A68B5:
    eax = 0x006F34A4u; /* 0x004A68B5: mov eax, 0x6f34a4 */
    ecx = esi; /* 0x004A68BA: mov ecx, esi */
    RECOMP_CALL(sub_0040ABC0); /* 0x004A68BC: call 0x40abc0 */
    RECOMP_FLAGS_IN();
    goto L_004A690A; /* 0x004A68C1: jmp 0x4a690a */
L_004A68C3:
    eax = MEM32(0x75DC74); /* 0x004A68C3: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax); /* 0x004A68C8: mov ecx, dword ptr [eax] */
    edx = MEM32(ecx); /* 0x004A68CA: mov edx, dword ptr [ecx] */
    RECOMP_ICALL(MEM32(edx + 0x8)); /* 0x004A68CC: call dword ptr [edx + 8] */
    RECOMP_FLAGS_IN();
    /* cmp eax, 4 */ /* 0x004A68CF: cmp eax, 4 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004A68E2; /* 0x004A68D2: jne 0x4a68e2 */
L_004A68D4:
    eax = 0x006F349Cu; /* 0x004A68D4: mov eax, 0x6f349c */
    ecx = esi; /* 0x004A68D9: mov ecx, esi */
    RECOMP_CALL(sub_0040ABC0); /* 0x004A68DB: call 0x40abc0 */
    RECOMP_FLAGS_IN();
    goto L_004A690A; /* 0x004A68E0: jmp 0x4a690a */
L_004A68E2:
    /* cmp edi, 0xAu */ /* 0x004A68E2: cmp edi, 0xa */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0xAu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_004A68EC; /* 0x004A68E5: jl 0x4a68ec */
L_004A68E7:
    /* cmp edi, 0xDu */ /* 0x004A68E7: cmp edi, 0xd */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0xDu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_LE(_flag_a, _flag_b)) goto L_004A6892; /* 0x004A68EA: jle 0x4a6892 */
L_004A68EC:
    eax = ebx; /* 0x004A68EC: mov eax, ebx */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0; /* 0x004A68EE: cdq  */
    ecx = 0xAu; /* 0x004A68EF: mov ecx, 0xa */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx; /* 0x004A68F4: idiv ecx */
      if (_dv && !(_dv == -1 && _dividend == INT64_MIN)) { eax = (uint32_t)((int32_t)(_dividend / _dv)); edx = (uint32_t)((int32_t)(_dividend % _dv)); }
      else { eax = 0; edx = 0; } }
    if (4u) _cf = (((edx) >> 28) & 1u); /* 0x004A68F6: shl edx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((edx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = edx << 4u; /* 0x004A68F6: shl edx, 4 */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0x0075F270u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 0x0075F270u; /* 0x004A68F9: add edx, 0x75f270 */
    _flag_k = FK_ADD;
    eax = MEM32(edx); /* 0x004A68FF: mov eax, dword ptr [edx] */
    edx = MEM32(edx + 0x4); /* 0x004A6901: mov edx, dword ptr [edx + 4] */
L_004A6904:
    PUSH32(esp, eax); /* 0x004A6904: push eax */
    RECOMP_CALL(sub_00429880); /* 0x004A6905: call 0x429880 */
    RECOMP_FLAGS_IN();
L_004A690A:
    eax = 0x006EE9A0u; /* 0x004A690A: mov eax, 0x6ee9a0 */
    ecx = esi; /* 0x004A690F: mov ecx, esi */
    RECOMP_CALL(sub_0040ABC0); /* 0x004A6911: call 0x40abc0 */
    RECOMP_FLAGS_IN();
    eax = ebp; /* 0x004A6916: mov eax, ebp */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0; /* 0x004A6918: cdq  */
    ecx = 0xCu; /* 0x004A6919: mov ecx, 0xc */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx; /* 0x004A691E: idiv ecx */
      if (_dv && !(_dv == -1 && _dividend == INT64_MIN)) { eax = (uint32_t)((int32_t)(_dividend / _dv)); edx = (uint32_t)((int32_t)(_dividend % _dv)); }
      else { eax = 0; edx = 0; } }
    if (4u) _cf = (((edx) >> 28) & 1u); /* 0x004A6920: shl edx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((edx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = edx << 4u; /* 0x004A6920: shl edx, 4 */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0x0075F0D0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 0x0075F0D0u; /* 0x004A6923: add edx, 0x75f0d0 */
    _flag_k = FK_ADD;
    eax = MEM32(edx); /* 0x004A6929: mov eax, dword ptr [edx] */
    edx = MEM32(edx + 0x4); /* 0x004A692B: mov edx, dword ptr [edx + 4] */
    PUSH32(esp, eax); /* 0x004A692E: push eax */
    RECOMP_CALL(sub_00429880); /* 0x004A692F: call 0x429880 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esp + 0x50); /* 0x004A6934: mov ecx, dword ptr [esp + 0x50] */
    edi = POP32_VAL(esp); /* 0x004A6938: pop edi */
    esi = POP32_VAL(esp); /* 0x004A6939: pop esi */
    ebp = POP32_VAL(esp); /* 0x004A693A: pop ebp */
    ebx = POP32_VAL(esp); /* 0x004A693B: pop ebx */
    RECOMP_CALL(sub_005D181B); /* 0x004A693C: call 0x5d181b */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x44u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x44u; /* 0x004A6941: add esp, 0x44 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004A6944: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004A6A70(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A6A70u);
    RECOMP_REGS_IN();

L_004A6A70:
    goto L_010584C0; /* 0x004A6A70: jmp 0x10584c0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010584C0: RECOMP_ITAIL(0x010584C0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004A6C40(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A6C40u);
    RECOMP_REGS_IN();

L_004A6C40:
    goto L_0105DB10; /* 0x004A6C40: jmp 0x105db10 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105DB10: RECOMP_ITAIL(0x0105DB10u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004A93C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004A93C0u);
    RECOMP_REGS_IN();

L_004A93C0:
    goto L_01063BB0; /* 0x004A93C0: jmp 0x1063bb0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01063BB0: RECOMP_ITAIL(0x01063BB0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004AA2F0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004AA2F0u);
    RECOMP_REGS_IN();

L_004AA2F0:
    fp_push(*(float*)&MEM32(ecx + 0xA4)); /* 0x004AA2F0: fld dword ptr [ecx + 0xa4] */
    eax = MEM32(0x75DC74); /* 0x004AA2F6: mov eax, dword ptr [0x75dc74] */
    edx = MEM32(eax + 0x80); /* 0x004AA2FB: mov edx, dword ptr [eax + 0x80] */
    { double _v = _ST(0); int64_t _s = _STI(0); fp_push(_v); _STI(0) = _s; } /* 0x004AA301: fld st(0) */
    _ST(0) += (double)*(float*)ADDR(ecx + 0x94); /* 0x004AA303: fadd dword ptr [ecx + 0x94] */
    edx = MEM32(edx + 0x58); /* 0x004AA309: mov edx, dword ptr [edx + 0x58] */
    { float _v = (float)_ST(0); *(float*)ADDR(ecx + 0x94) = _v; } /* 0x004AA30C: fst dword ptr [ecx + 0x94] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0x98)); /* 0x004AA312: fcomp dword ptr [ecx + 0x98] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004AA318: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x004AA31A: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004AA32F; /* 0x004AA31D: jne 0x4aa32f */
L_004AA31F:
    eax = MEM32(ecx + 0x98); /* 0x004AA31F: mov eax, dword ptr [ecx + 0x98] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x004AA325: fstp st(0) */
    MEM32(ecx + 0x94) = eax; /* 0x004AA327: mov dword ptr [ecx + 0x94], eax */
    goto L_004AA33D; /* 0x004AA32D: jmp 0x4aa33d */
L_004AA32F:
    eax = MEM32(ecx); /* 0x004AA32F: mov eax, dword ptr [ecx] */
    eax = eax + eax * 2 + 0x3; /* 0x004AA331: lea eax, [eax + eax*2 + 3] */
    _ST(0) += (double)*(float*)ADDR(edx + eax * 8); /* 0x004AA335: fadd dword ptr [edx + eax*8] */
    eax = edx + eax * 8; /* 0x004AA338: lea eax, [edx + eax*8] */
    { float _v = (float)fp_pop(); *(float*)ADDR(eax) = _v; } /* 0x004AA33B: fstp dword ptr [eax] */
L_004AA33D:
    fp_push(*(float*)&MEM32(ecx + 0xA4)); /* 0x004AA33D: fld dword ptr [ecx + 0xa4] */
    { double _v = _ST(0); int64_t _s = _STI(0); fp_push(_v); _STI(0) = _s; } /* 0x004AA343: fld st(0) */
    _ST(0) += (double)*(float*)ADDR(ecx + 0x9C); /* 0x004AA345: fadd dword ptr [ecx + 0x9c] */
    { float _v = (float)_ST(0); *(float*)ADDR(ecx + 0x9C) = _v; } /* 0x004AA34B: fst dword ptr [ecx + 0x9c] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(ecx + 0xA0)); /* 0x004AA351: fcomp dword ptr [ecx + 0xa0] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004AA357: fnstsw ax */
    /* test HI8(eax), 0x41u */ /* 0x004AA359: test ah, 0x41 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(0x41u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004AA36D; /* 0x004AA35C: jne 0x4aa36d */
L_004AA35E:
    edx = MEM32(ecx + 0xA0); /* 0x004AA35E: mov edx, dword ptr [ecx + 0xa0] */
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x004AA364: fstp st(0) */
    MEM32(ecx + 0x9C) = edx; /* 0x004AA366: mov dword ptr [ecx + 0x9c], edx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x004AA36C: ret  */
L_004AA36D:
    ecx = MEM32(ecx); /* 0x004AA36D: mov ecx, dword ptr [ecx] */
    eax = ecx + ecx * 2; /* 0x004AA36F: lea eax, [ecx + ecx*2] */
    _ST(0) += (double)*(float*)ADDR(edx + eax * 8 + 0x20); /* 0x004AA372: fadd dword ptr [edx + eax*8 + 0x20] */
    eax = edx + eax * 8 + 0x20; /* 0x004AA376: lea eax, [edx + eax*8 + 0x20] */
    { float _v = (float)fp_pop(); *(float*)ADDR(eax) = _v; } /* 0x004AA37A: fstp dword ptr [eax] */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x004AA37C: ret  */
    RECOMP_REGS_OUT();
}

void sub_004AA400(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004AA400u);
    RECOMP_REGS_IN();

L_004AA400:
    goto L_01069E30; /* 0x004AA400: jmp 0x1069e30 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01069E30: RECOMP_ITAIL(0x01069E30u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004AA630(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004AA630u);
    RECOMP_REGS_IN();

L_004AA630:
    PUSH32(esp, esi); /* 0x004AA630: push esi */
    PUSH32(esp, edi); /* 0x004AA631: push edi */
    esi = ebx + 0x21C; /* 0x004AA632: lea esi, [ebx + 0x21c] */
    edi = 8; /* 0x004AA638: mov edi, 8 */
    ecx = ecx; /* 0x004AA63D: lea ecx, [ecx] */
L_004AA640:
    ecx = MEM32(esi + (-0x28)); /* 0x004AA640: mov ecx, dword ptr [esi - 0x28] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esi = esi - 0x38u; /* 0x004AA643: sub esi, 0x38 */
    _flag_k = FK_CMP;
    /* test ecx, ecx */ /* 0x004AA646: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004AA64F; /* 0x004AA648: je 0x4aa64f */
L_004AA64A:
    RECOMP_CALL(sub_0059ADE0); /* 0x004AA64A: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_004AA64F:
    ecx = MEM32(esi); /* 0x004AA64F: mov ecx, dword ptr [esi] */
    /* test ecx, ecx */ /* 0x004AA651: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004AA65A; /* 0x004AA653: je 0x4aa65a */
L_004AA655:
    RECOMP_CALL(sub_0059ADE0); /* 0x004AA655: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_004AA65A:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - 1; /* 0x004AA65A: sub edi, 1 */
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (/* sub result */ CMP_NE(_flag_a, _flag_b)) goto L_004AA640; /* 0x004AA65D: jne 0x4aa640 */
L_004AA65F:
    ecx = MEM32(ebx); /* 0x004AA65F: mov ecx, dword ptr [ebx] */
    /* test ecx, ecx */ /* 0x004AA661: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    edi = POP32_VAL(esp); /* 0x004AA663: pop edi */
    esi = POP32_VAL(esp); /* 0x004AA664: pop esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004AA66C; /* 0x004AA665: je 0x4aa66c */
L_004AA667:
    goto L_0059ADE0; /* 0x004AA667: jmp 0x59ade0 */
L_004AA66C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x004AA66C: ret  */
    L_0059ADE0: RECOMP_ITAIL(0x0059ADE0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004ABFE0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004ABFE0u);
    RECOMP_REGS_IN();

L_004ABFE0:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x18u; /* 0x004ABFE0: sub esp, 0x18 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x004ABFE3: push ebx */
    PUSH32(esp, ebp); /* 0x004ABFE4: push ebp */
    PUSH32(esp, esi); /* 0x004ABFE5: push esi */
    PUSH32(esp, edi); /* 0x004ABFE6: push edi */
    edi = eax; /* 0x004ABFE7: mov edi, eax */
    eax = edi + 0x408; /* 0x004ABFE9: lea eax, [edi + 0x408] */
    MEM32(esp + 0x10) = 1; /* 0x004ABFEF: mov dword ptr [esp + 0x10], 1 */
    ebp = 0x007178ECu; /* 0x004ABFF7: mov ebp, 0x7178ec */
    MEM32(esp + 0x14) = eax; /* 0x004ABFFC: mov dword ptr [esp + 0x14], eax */
L_004AC000:
    ecx = 4; /* 0x004AC000: mov ecx, 4 */
    edx = edi + 0x3DC; /* 0x004AC005: lea edx, [edi + 0x3dc] */
    esi = ebp + (-0x1C); /* 0x004AC00B: lea esi, [ebp - 0x1c] */
    edi = edi; /* 0x004AC00E: mov edi, edi */
L_004AC010:
    eax = MEM32(esi); /* 0x004AC010: mov eax, dword ptr [esi] */
    /* test eax, eax */ /* 0x004AC012: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004AC041; /* 0x004AC014: je 0x4ac041 */
L_004AC016:
    ebx = MEM32(edx + (-0x10)); /* 0x004AC016: mov ebx, dword ptr [edx - 0x10] */
    /* cmp eax, MEM32(ebx * 4 + 0x717820) */ /* 0x004AC019: cmp eax, dword ptr [ebx*4 + 0x717820] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebx * 4 + 0x717820));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004AC156; /* 0x004AC020: jne 0x4ac156 */
L_004AC026:
    eax = MEM32(ebp + (-0x8)); /* 0x004AC026: mov eax, dword ptr [ebp - 8] */
    eax = (uint32_t)((uint32_t)eax * (uint32_t)ecx); /* 0x004AC029: imul eax, ecx */
    MEM32(esp + 0x18) = eax; /* 0x004AC02C: mov dword ptr [esp + 0x18], eax */
    fp_push((double)(int32_t)MEM32(esp + 0x18)); /* 0x004AC030: fild dword ptr [esp + 0x18] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(edx)); /* 0x004AC034: fcomp dword ptr [edx] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004AC036: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004AC038: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if ((!RECOMP_PF((_flag_a & _flag_b), 24))) goto L_004AC156; /* 0x004AC03B: jnp 0x4ac156 */
L_004AC041:
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 1; /* 0x004AC041: sub ecx, 1 */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004AC044: add esi, 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 4; /* 0x004AC047: add edx, 4 */
    _flag_k = FK_ADD;
    /* test ecx, ecx */ /* 0x004AC04A: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_BACKEDGE();
    if (TEST_G(_flag_a, _flag_b)) goto L_004AC010; /* 0x004AC04C: jg 0x4ac010 */
L_004AC04E:
    /* cmp MEM32(ebp), 0 */ /* 0x004AC04E: cmp dword ptr [ebp], 0 */
    _flag_a = (uint32_t)(MEM32(ebp)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004AC156; /* 0x004AC052: jne 0x4ac156 */
L_004AC058:
    eax = 0x007178ECu; /* 0x004AC058: mov eax, 0x7178ec */
    ecx = ecx; /* 0x004AC05D: lea ecx, [ecx] */
L_004AC060:
    MEM32(eax) = 0; /* 0x004AC060: mov dword ptr [eax], 0 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x20u; /* 0x004AC066: add eax, 0x20 */
    _flag_k = FK_ADD;
    /* cmp eax, 0x00717A0Cu */ /* 0x004AC069: cmp eax, 0x717a0c */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00717A0Cu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_L(_flag_a, _flag_b)) goto L_004AC060; /* 0x004AC06E: jl 0x4ac060 */
L_004AC070:
    ebx = MEM32(esp + 0x10); /* 0x004AC070: mov ebx, dword ptr [esp + 0x10] */
    PUSH32(esp, ebx); /* 0x004AC074: push ebx */
    MEM32(ebp) = 1; /* 0x004AC075: mov dword ptr [ebp], 1 */
    RECOMP_CALL(sub_004ABD00); /* 0x004AC07C: call 0x4abd00 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(ebp + (-0xC)); /* 0x004AC081: mov ecx, dword ptr [ebp - 0xc] */
    ecx = (uint32_t)((uint32_t)ecx * (uint32_t)MEM32(edi + 0x3EC)); /* 0x004AC084: imul ecx, dword ptr [edi + 0x3ec] */
    edx = MEM32(esp + 0x14); /* 0x004AC08B: mov edx, dword ptr [esp + 0x14] */
    MEM32(esp + 0x18) = ecx; /* 0x004AC08F: mov dword ptr [esp + 0x18], ecx */
    fp_push((double)(int32_t)MEM32(esp + 0x18)); /* 0x004AC093: fild dword ptr [esp + 0x18] */
    _ST(0) *= (double)*(float*)ADDR(edi + 0x40); /* 0x004AC097: fmul dword ptr [edi + 0x40] */
    { float _v = (float)fp_pop(); *(float*)ADDR(eax + 0x2C) = _v; } /* 0x004AC09A: fstp dword ptr [eax + 0x2c] */
    ecx = MEM32(edx); /* 0x004AC09D: mov ecx, dword ptr [edx] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 1; /* 0x004AC09F: add ecx, 1 */
    _flag_k = FK_ADD;
    /* cmp ecx, 8 */ /* 0x004AC0A2: cmp ecx, 8 */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x18) = ecx; /* 0x004AC0A5: mov dword ptr [esp + 0x18], ecx */
    MEM32(edx) = ecx; /* 0x004AC0A9: mov dword ptr [edx], ecx */
    if (CMP_LE(_flag_a, _flag_b)) goto L_004AC0B8; /* 0x004AC0AB: jle 0x4ac0b8 */
L_004AC0AD:
    fp_push(*(float*)&MEM32(eax + 0x2C)); /* 0x004AC0AD: fld dword ptr [eax + 0x2c] */
    _ST(0) *= (double)*(float*)ADDR(0x6FE6B0); /* 0x004AC0B0: fmul dword ptr [0x6fe6b0] */
    goto L_004AC0BF; /* 0x004AC0B6: jmp 0x4ac0bf */
L_004AC0B8:
    fp_push((double)(int32_t)MEM32(esp + 0x18)); /* 0x004AC0B8: fild dword ptr [esp + 0x18] */
    _ST(0) = (double)*(float*)ADDR(eax + 0x2C) / _ST(0); /* 0x004AC0BC: fdivr dword ptr [eax + 0x2c] */
L_004AC0BF:
    { float _v = (float)fp_pop(); *(float*)ADDR(eax + 0x2C) = _v; } /* 0x004AC0BF: fstp dword ptr [eax + 0x2c] */
    fp_push(*(float*)&MEM32(edi + 0x28)); /* 0x004AC0C2: fld dword ptr [edi + 0x28] */
    _ST(0) += (double)*(float*)ADDR(eax + 0x2C); /* 0x004AC0C5: fadd dword ptr [eax + 0x2c] */
    MEM32(edi + 0x3C) = 0x40400000u; /* 0x004AC0C8: mov dword ptr [edi + 0x3c], 0x40400000 */
    { float _v = (float)fp_pop(); *(float*)ADDR(edi + 0x28) = _v; } /* 0x004AC0CF: fstp dword ptr [edi + 0x28] */
    MEM32(eax + 0x34) = 0x40000000u; /* 0x004AC0D2: mov dword ptr [eax + 0x34], 0x40000000 */
    MEM32(eax + 0x30) = 0; /* 0x004AC0D9: mov dword ptr [eax + 0x30], 0 */
    edx = MEM32(ebp + (-0x4)); /* 0x004AC0E0: mov edx, dword ptr [ebp - 4] */
    _flag_a = (uint32_t)(MEM32(edi + 0x3EC)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x3EC) = MEM32(edi + 0x3EC) + edx; /* 0x004AC0E3: add dword ptr [edi + 0x3ec], edx */
    _flag_k = FK_ADD;
    eax = 0x19u; /* 0x004AC0E9: mov eax, 0x19 */
    /* cmp MEM32(edi + 0x3EC), eax */ /* 0x004AC0EE: cmp dword ptr [edi + 0x3ec], eax */
    _flag_a = (uint32_t)(MEM32(edi + 0x3EC)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_004AC0FC; /* 0x004AC0F4: jle 0x4ac0fc */
L_004AC0F6:
    MEM32(edi + 0x3EC) = eax; /* 0x004AC0F6: mov dword ptr [edi + 0x3ec], eax */
L_004AC0FC:
    eax = MEM32(0x75DC74); /* 0x004AC0FC: mov eax, dword ptr [0x75dc74] */
    edx = MEM32(eax + 0x34); /* 0x004AC101: mov edx, dword ptr [eax + 0x34] */
    esi = MEM32(edx + 0x1C); /* 0x004AC104: mov esi, dword ptr [edx + 0x1c] */
    PUSH32(esp, 0); /* 0x004AC107: push 0 */
    PUSH32(esp, 1); /* 0x004AC109: push 1 */
    PUSH32(esp, 0x40A00000u); /* 0x004AC10B: push 0x40a00000 */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x004AC110: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_00429EF0); /* 0x004AC112: call 0x429ef0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x75DC74); /* 0x004AC117: mov eax, dword ptr [0x75dc74] */
    ecx = MEM32(eax + 0x9C); /* 0x004AC11C: mov ecx, dword ptr [eax + 0x9c] */
    MEM8(ecx + 0xCB5) = (uint8_t)(LO8(ebx)); /* 0x004AC122: mov byte ptr [ecx + 0xcb5], bl */
    ecx = MEM32(0x75DF6C); /* 0x004AC128: mov ecx, dword ptr [0x75df6c] */
    /* test ecx, ecx */ /* 0x004AC12E: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004AC156; /* 0x004AC130: je 0x4ac156 */
L_004AC132:
    PUSH32(esp, 1); /* 0x004AC132: push 1 */
    PUSH32(esp, 0xCu); /* 0x004AC134: push 0xc */
    edx = esp + 0x24; /* 0x004AC136: lea edx, [esp + 0x24] */
    PUSH32(esp, edx); /* 0x004AC13A: push edx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(0x64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebx = ebx + 0x64u; /* 0x004AC13B: add ebx, 0x64 */
    _flag_k = FK_ADD;
    PUSH32(esp, 0xFFFFFFFEu); /* 0x004AC13E: push -2 */
    MEM8(esp + 0x2C) = (uint8_t)(0x1Au); /* 0x004AC140: mov byte ptr [esp + 0x2c], 0x1a */
    MEM32(esp + 0x30) = 0; /* 0x004AC145: mov dword ptr [esp + 0x30], 0 */
    MEM32(esp + 0x34) = ebx; /* 0x004AC14D: mov dword ptr [esp + 0x34], ebx */
    RECOMP_CALL(sub_00598F30); /* 0x004AC151: call 0x598f30 */
    RECOMP_FLAGS_IN();
L_004AC156:
    _flag_a = (uint32_t)(MEM32(esp + 0x10)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x10) = MEM32(esp + 0x10) + 1; /* 0x004AC156: add dword ptr [esp + 0x10], 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(MEM32(esp + 0x14)); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 4; /* 0x004AC15B: add dword ptr [esp + 0x14], 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebp = ebp + 0x20u; /* 0x004AC160: add ebp, 0x20 */
    _flag_k = FK_ADD;
    /* cmp ebp, 0x00717A0Cu */ /* 0x004AC163: cmp ebp, 0x717a0c */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(0x00717A0Cu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_L(_flag_a, _flag_b)) goto L_004AC000; /* 0x004AC169: jl 0x4ac000 */
L_004AC16F:
    edi = POP32_VAL(esp); /* 0x004AC16F: pop edi */
    esi = POP32_VAL(esp); /* 0x004AC170: pop esi */
    ebp = POP32_VAL(esp); /* 0x004AC171: pop ebp */
    ebx = POP32_VAL(esp); /* 0x004AC172: pop ebx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x18u; /* 0x004AC173: add esp, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x004AC176: ret  */
    RECOMP_REGS_OUT();
}

void sub_004B0DD0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004B0DD0u);
    RECOMP_REGS_IN();

L_004B0DD0:
    goto L_01058FA0; /* 0x004B0DD0: jmp 0x1058fa0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01058FA0: RECOMP_ITAIL(0x01058FA0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004B82C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004B82C0u);
    RECOMP_REGS_IN();

L_004B82C0:
    goto L_01069030; /* 0x004B82C0: jmp 0x1069030 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01069030: RECOMP_ITAIL(0x01069030u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004BB090(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004BB090u);
    RECOMP_REGS_IN();

L_004BB090:
    goto L_0105C480; /* 0x004BB090: jmp 0x105c480 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105C480: RECOMP_ITAIL(0x0105C480u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004BDB00(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004BDB00u);
    RECOMP_REGS_IN();

L_004BDB00:
    goto L_01062D50; /* 0x004BDB00: jmp 0x1062d50 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01062D50: RECOMP_ITAIL(0x01062D50u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004BDDD0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004BDDD0u);
    RECOMP_REGS_IN();

L_004BDDD0:
    goto L_01059190; /* 0x004BDDD0: jmp 0x1059190 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01059190: RECOMP_ITAIL(0x01059190u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004BE930(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004BE930u);
    RECOMP_REGS_IN();

L_004BE930:
    goto L_0105A540; /* 0x004BE930: jmp 0x105a540 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105A540: RECOMP_ITAIL(0x0105A540u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004BE9F0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004BE9F0u);
    RECOMP_REGS_IN();

L_004BE9F0:
    goto L_01065F00; /* 0x004BE9F0: jmp 0x1065f00 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01065F00: RECOMP_ITAIL(0x01065F00u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004C53A0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004C53A0u);
    RECOMP_REGS_IN();

L_004C53A0:
    goto L_0105E070; /* 0x004C53A0: jmp 0x105e070 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0105E070: RECOMP_ITAIL(0x0105E070u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004C7E50(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004C7E50u);
    RECOMP_REGS_IN();

L_004C7E50:
    goto L_01059920; /* 0x004C7E50: jmp 0x1059920 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01059920: RECOMP_ITAIL(0x01059920u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004DC230(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004DC230u);
    RECOMP_REGS_IN();

L_004DC230:
    edx = MEM32(0x75DC74); /* 0x004DC230: mov edx, dword ptr [0x75dc74] */
    eax = MEM32(edx + 0x80); /* 0x004DC236: mov eax, dword ptr [edx + 0x80] */
    ecx = MEM32(esp + 0x20); /* 0x004DC23C: mov ecx, dword ptr [esp + 0x20] */
    edx = MEM32(ecx + eax); /* 0x004DC240: mov edx, dword ptr [ecx + eax] */
    eax = MEM32(esp + 0x18); /* 0x004DC243: mov eax, dword ptr [esp + 0x18] */
    PUSH32(esp, eax); /* 0x004DC247: push eax */
    MEM32(esp + 0x20) = edx; /* 0x004DC248: mov dword ptr [esp + 0x20], edx */
    PUSH32(esp, 0x006F4A88u); /* 0x004DC24C: push 0x6f4a88 */
    edx = esp + 0x3C; /* 0x004DC251: lea edx, [esp + 0x3c] */
    RECOMP_CALL(sub_0059C000); /* 0x004DC255: call 0x59c000 */
    RECOMP_FLAGS_IN();
    ebx = MEM32(esp + 0x64); /* 0x004DC25A: mov ebx, dword ptr [esp + 0x64] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC25E: add esp, 8 */
    _flag_k = FK_ADD;
    /* cmp MEM8(esp + 0x34), 0 */ /* 0x004DC261: cmp byte ptr [esp + 0x34], 0 */
    _flag_a = (uint32_t)(MEM8(esp + 0x34)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC28F; /* 0x004DC266: je 0x4dc28f */
L_004DC268:
    esi = MEM32(ebx + 0x5C); /* 0x004DC268: mov esi, dword ptr [ebx + 0x5c] */
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC26B: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC28F; /* 0x004DC26E: je 0x4dc28f */
L_004DC270:
    edi = MEM32(esi); /* 0x004DC270: mov edi, dword ptr [esi] */
    ecx = esp + 0x34; /* 0x004DC272: lea ecx, [esp + 0x34] */
    PUSH32(esp, ecx); /* 0x004DC276: push ecx */
    edx = edi + 0x38; /* 0x004DC277: lea edx, [edi + 0x38] */
    PUSH32(esp, edx); /* 0x004DC27A: push edx */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC27B: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC280: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC283: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC291; /* 0x004DC285: je 0x4dc291 */
L_004DC287:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004DC287: add esi, 4 */
    _flag_k = FK_ADD;
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC28A: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004DC270; /* 0x004DC28D: jne 0x4dc270 */
L_004DC28F:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x004DC28F: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_004DC291:
    eax = MEM32(esp + 0x1C); /* 0x004DC291: mov eax, dword ptr [esp + 0x1c] */
    fp_push((double)(int32_t)MEM32(eax + 0x70)); /* 0x004DC295: fild dword ptr [eax + 0x70] */
    _ST(0) *= (double)*(float*)ADDR(0x6FEC64); /* 0x004DC298: fmul dword ptr [0x6fec64] */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x004DC29E: fld dword ptr [0x6fe638] */
    _fpu_cmp = FPU_CMP(_ST(0), _ST(1)); /* 0x004DC2A4: fcomp st(1) */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x004DC2A6: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x004DC2A8: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_004DC2B5; /* 0x004DC2AB: jp 0x4dc2b5 */
L_004DC2AD:
    { _ST(0) = _ST(0); _STI(0) = _STI(0); fp_pop(); } /* 0x004DC2AD: fstp st(0) */
    fp_push(*(float*)&MEM32(0x6FE638)); /* 0x004DC2AF: fld dword ptr [0x6fe638] */
L_004DC2B5:
    ecx = MEM32(esp + 0x18); /* 0x004DC2B5: mov ecx, dword ptr [esp + 0x18] */
    { float _v = (float)fp_pop(); *(float*)ADDR(edi + 0xF0) = _v; } /* 0x004DC2B9: fstp dword ptr [edi + 0xf0] */
    PUSH32(esp, ecx); /* 0x004DC2BF: push ecx */
    PUSH32(esp, 0x006F4A80u); /* 0x004DC2C0: push 0x6f4a80 */
    edx = esp + 0x3C; /* 0x004DC2C5: lea edx, [esp + 0x3c] */
    RECOMP_CALL(sub_0059C000); /* 0x004DC2C9: call 0x59c000 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC2CE: add esp, 8 */
    _flag_k = FK_ADD;
    /* cmp MEM8(esp + 0x34), 0 */ /* 0x004DC2D1: cmp byte ptr [esp + 0x34], 0 */
    _flag_a = (uint32_t)(MEM8(esp + 0x34)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC2FF; /* 0x004DC2D6: je 0x4dc2ff */
L_004DC2D8:
    esi = MEM32(ebx + 0x5C); /* 0x004DC2D8: mov esi, dword ptr [ebx + 0x5c] */
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC2DB: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC2FF; /* 0x004DC2DE: je 0x4dc2ff */
L_004DC2E0:
    edi = MEM32(esi); /* 0x004DC2E0: mov edi, dword ptr [esi] */
    edx = esp + 0x34; /* 0x004DC2E2: lea edx, [esp + 0x34] */
    PUSH32(esp, edx); /* 0x004DC2E6: push edx */
    eax = edi + 0x38; /* 0x004DC2E7: lea eax, [edi + 0x38] */
    PUSH32(esp, eax); /* 0x004DC2EA: push eax */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC2EB: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC2F0: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC2F3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC301; /* 0x004DC2F5: je 0x4dc301 */
L_004DC2F7:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004DC2F7: add esi, 4 */
    _flag_k = FK_ADD;
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC2FA: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004DC2E0; /* 0x004DC2FD: jne 0x4dc2e0 */
L_004DC2FF:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x004DC2FF: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_004DC301:
    /* test MEM8(0x79D5C8), 2 */ /* 0x004DC301: test byte ptr [0x79d5c8], 2 */
    _flag_a = (uint32_t)(MEM8(0x79D5C8)) << 24; _flag_b = (uint32_t)(2) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    ecx = MEM32(esp + 0x1C); /* 0x004DC308: mov ecx, dword ptr [esp + 0x1c] */
    fp_push((double)(int32_t)MEM32(ecx + 0x70)); /* 0x004DC30C: fild dword ptr [ecx + 0x70] */
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x10) = _v; } /* 0x004DC30F: fstp dword ptr [esp + 0x10] */
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC33B; /* 0x004DC313: jne 0x4dc33b */
L_004DC315:
    fp_push(*(float*)&MEM32(esp + 0x10)); /* 0x004DC315: fld dword ptr [esp + 0x10] */
    MEM16(esp + 0x14) = _fpu_cw; /* 0x004DC319: fnstcw word ptr [esp + 0x14] */
    eax = (uint32_t)MEM16(esp + 0x14); /* 0x004DC31D: movzx eax, word ptr [esp + 0x14] */
    _flag_a = (uint32_t)((HI8(eax) | 0xCu)) << 24; _flag_b = (uint32_t)((HI8(eax) | 0xCu)) << 24;
    SET_HI8(eax, HI8(eax) | 0xCu); /* 0x004DC322: or ah, 0xc */
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    MEM32(esp + 0x10) = eax; /* 0x004DC325: mov dword ptr [esp + 0x10], eax */
    _fpu_cw = MEM16(esp + 0x10); /* 0x004DC329: fldcw word ptr [esp + 0x10] */
    MEM32(esp + 0x10) = (uint32_t)(int32_t)fp_to_int(fp_pop()); /* 0x004DC32D: fistp dword ptr [esp + 0x10] */
    eax = MEM32(esp + 0x10); /* 0x004DC331: mov eax, dword ptr [esp + 0x10] */
    _fpu_cw = MEM16(esp + 0x14); /* 0x004DC335: fldcw word ptr [esp + 0x14] */
    goto L_004DC341; /* 0x004DC339: jmp 0x4dc341 */
L_004DC33B:
    eax = (uint32_t)sse_cvt_i32((double)sse_f32(MEM32(esp + 0x10)), 0); /* 0x004DC33B: cvtss2si eax, dword ptr [esp + 0x10] */
L_004DC341:
    edx = esp + 0x34; /* 0x004DC341: lea edx, [esp + 0x34] */
    PUSH32(esp, edx); /* 0x004DC345: push edx */
    PUSH32(esp, eax); /* 0x004DC346: push eax */
    RECOMP_CALL(sub_004A3A30); /* 0x004DC347: call 0x4a3a30 */
    RECOMP_FLAGS_IN();
    ecx = edi + 0x10C; /* 0x004DC34C: lea ecx, [edi + 0x10c] */
    eax = esp + 0x34; /* 0x004DC352: lea eax, [esp + 0x34] */
    RECOMP_CALL(sub_0049A580); /* 0x004DC356: call 0x49a580 */
    RECOMP_FLAGS_IN();
    eax = MEM32(edi + 0x108); /* 0x004DC35B: mov eax, dword ptr [edi + 0x108] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    esi = 0; /* 0x004DC361: xor esi, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp eax, esi */ /* 0x004DC363: cmp eax, esi */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC381; /* 0x004DC365: je 0x4dc381 */
L_004DC367:
    ecx = MEM32(eax + 0x4); /* 0x004DC367: mov ecx, dword ptr [eax + 4] */
    MEM32(eax + 0x8) = ecx; /* 0x004DC36A: mov dword ptr [eax + 8], ecx */
    MEM32(eax + 0x18) = 1; /* 0x004DC36D: mov dword ptr [eax + 0x18], 1 */
    MEM32(eax + 0x1C) = esi; /* 0x004DC374: mov dword ptr [eax + 0x1c], esi */
    MEM32(eax + 0x20) = esi; /* 0x004DC377: mov dword ptr [eax + 0x20], esi */
    MEM32(eax + 0x24) = 0x3FC00000u; /* 0x004DC37A: mov dword ptr [eax + 0x24], 0x3fc00000 */
L_004DC381:
    edx = MEM32(esp + 0x1C); /* 0x004DC381: mov edx, dword ptr [esp + 0x1c] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0x2F0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 0x2F0u; /* 0x004DC385: add edx, 0x2f0 */
    _flag_k = FK_ADD;
    MEM32(esp + 0x10) = edx; /* 0x004DC38B: mov dword ptr [esp + 0x10], edx */
    MEM32(esp + 0x14) = ebp; /* 0x004DC38F: mov dword ptr [esp + 0x14], ebp */
    eax = MEM32(esp + 0x1C); /* 0x004DC393: mov eax, dword ptr [esp + 0x1c] */
    PUSH32(esp, 0); /* 0x004DC397: push 0 */
    ecx = esi; /* 0x004DC399: mov ecx, esi */
    RECOMP_CALL(sub_004BC110); /* 0x004DC39B: call 0x4bc110 */
    RECOMP_FLAGS_IN();
    edx = MEM32(esp + 0x18); /* 0x004DC3A0: mov edx, dword ptr [esp + 0x18] */
    ecx = MEM32(esp + 0x14); /* 0x004DC3A4: mov ecx, dword ptr [esp + 0x14] */
    ebx = esi + 0x1; /* 0x004DC3A8: lea ebx, [esi + 1] */
    PUSH32(esp, ebx); /* 0x004DC3AB: push ebx */
    PUSH32(esp, edx); /* 0x004DC3AC: push edx */
    PUSH32(esp, 0x006F4FC0u); /* 0x004DC3AD: push 0x6f4fc0 */
    edx = esp + 0x40; /* 0x004DC3B2: lea edx, [esp + 0x40] */
    MEM32(ecx) = eax; /* 0x004DC3B6: mov dword ptr [ecx], eax */
    RECOMP_CALL(sub_0059C000); /* 0x004DC3B8: call 0x59c000 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x004DC3BD: add esp, 0xc */
    _flag_k = FK_ADD;
    /* cmp MEM8(esp + 0x34), 0 */ /* 0x004DC3C0: cmp byte ptr [esp + 0x34], 0 */
    _flag_a = (uint32_t)(MEM8(esp + 0x34)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC3FA; /* 0x004DC3C5: je 0x4dc3fa */
L_004DC3C7:
    eax = MEM32(esp + 0x5C); /* 0x004DC3C7: mov eax, dword ptr [esp + 0x5c] */
    esi = MEM32(eax + 0x5C); /* 0x004DC3CB: mov esi, dword ptr [eax + 0x5c] */
    /* cmp esi, MEM32(eax + 0x60) */ /* 0x004DC3CE: cmp esi, dword ptr [eax + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(eax + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC3FA; /* 0x004DC3D1: je 0x4dc3fa */
L_004DC3D3:
    edi = MEM32(esi); /* 0x004DC3D3: mov edi, dword ptr [esi] */
    eax = esp + 0x34; /* 0x004DC3D5: lea eax, [esp + 0x34] */
    PUSH32(esp, eax); /* 0x004DC3D9: push eax */
    ecx = edi + 0x38; /* 0x004DC3DA: lea ecx, [edi + 0x38] */
    PUSH32(esp, ecx); /* 0x004DC3DD: push ecx */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC3DE: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC3E3: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC3E6: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC487; /* 0x004DC3E8: je 0x4dc487 */
L_004DC3EE:
    edx = MEM32(esp + 0x5C); /* 0x004DC3EE: mov edx, dword ptr [esp + 0x5c] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004DC3F2: add esi, 4 */
    _flag_k = FK_ADD;
    /* cmp esi, MEM32(edx + 0x60) */ /* 0x004DC3F5: cmp esi, dword ptr [edx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(edx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004DC3D3; /* 0x004DC3F8: jne 0x4dc3d3 */
L_004DC3FA:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x004DC3FA: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_004DC3FC:
    eax = MEM32(esp + 0x10); /* 0x004DC3FC: mov eax, dword ptr [esp + 0x10] */
    /* cmp MEM32(eax), 0 */ /* 0x004DC400: cmp dword ptr [eax], 0 */
    _flag_a = (uint32_t)(MEM32(eax)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = MEM32(ebp + 0xB4); /* 0x004DC403: mov eax, dword ptr [ebp + 0xb4] */
    edi = ebp + 0xB4; /* 0x004DC409: lea edi, [ebp + 0xb4] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC4D1; /* 0x004DC40F: je 0x4dc4d1 */
L_004DC415:
    /* test eax, eax */ /* 0x004DC415: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC4C6; /* 0x004DC417: je 0x4dc4c6 */
L_004DC41D:
    eax = MEM32(eax + 0x4); /* 0x004DC41D: mov eax, dword ptr [eax + 4] */
    /* test eax, eax */ /* 0x004DC420: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC429; /* 0x004DC422: jne 0x4dc429 */
L_004DC424:
    eax = 0x006ED8E8u; /* 0x004DC424: mov eax, 0x6ed8e8 */
L_004DC429:
    PUSH32(esp, eax); /* 0x004DC429: push eax */
    PUSH32(esp, 0x006EF734u); /* 0x004DC42A: push 0x6ef734 */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC42F: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC434: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC437: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC56B; /* 0x004DC439: je 0x4dc56b */
L_004DC43F:
    eax = MEM32(edi); /* 0x004DC43F: mov eax, dword ptr [edi] */
    ecx = MEM32(eax); /* 0x004DC441: mov ecx, dword ptr [eax] */
    edx = MEM32(0x79D2B0); /* 0x004DC443: mov edx, dword ptr [0x79d2b0] */
    esi = MEM32(ecx + 0x4); /* 0x004DC449: mov esi, dword ptr [ecx + 4] */
    PUSH32(esp, edx); /* 0x004DC44C: push edx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + eax; /* 0x004DC44D: add esi, eax */
    _flag_k = FK_ADD;
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x004DC44F: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(MEM32(esi + 0x4)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esi + 0x4) = MEM32(esi + 0x4) + 0xFFFFFFFFu; /* 0x004DC455: add dword ptr [esi + 4], -1 */
    _flag_k = FK_ADD;
    eax = MEM32(esi + 0x4); /* 0x004DC459: mov eax, dword ptr [esi + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x004DC45C: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC48E; /* 0x004DC461: je 0x4dc48e */
L_004DC463:
    /* test eax, 0x40000000u */ /* 0x004DC463: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC48E; /* 0x004DC468: jne 0x4dc48e */
L_004DC46A:
    eax = MEM32(0x79D2B0); /* 0x004DC46A: mov eax, dword ptr [0x79d2b0] */
    PUSH32(esp, eax); /* 0x004DC46F: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC470: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x004DC476: push edi */
    MEM32(edi) = 0; /* 0x004DC477: mov dword ptr [edi], 0 */
    PUSH32(esp, 0x006EF734u); /* 0x004DC47D: push 0x6ef734 */
    goto L_004DC55F; /* 0x004DC482: jmp 0x4dc55f */
L_004DC487:
    ebp = edi; /* 0x004DC487: mov ebp, edi */
    RECOMP_BACKEDGE();
    goto L_004DC3FC; /* 0x004DC489: jmp 0x4dc3fc */
L_004DC48E:
    ecx = MEM32(0x79D2B0); /* 0x004DC48E: mov ecx, dword ptr [0x79d2b0] */
    PUSH32(esp, ecx); /* 0x004DC494: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC495: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    /* test MEM8(esi + 0x7), 0x80u */ /* 0x004DC49B: test byte ptr [esi + 7], 0x80 */
    _flag_a = (uint32_t)(MEM8(esi + 0x7)) << 24; _flag_b = (uint32_t)(0x80u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    ecx = esi; /* 0x004DC49F: mov ecx, esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC4BA; /* 0x004DC4A1: je 0x4dc4ba */
L_004DC4A3:
    edx = MEM32(esi); /* 0x004DC4A3: mov edx, dword ptr [esi] */
    PUSH32(esp, 0); /* 0x004DC4A5: push 0 */
    RECOMP_ICALL(MEM32(edx)); /* 0x004DC4A7: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x004DC4A9: push edi */
    MEM32(edi) = 0; /* 0x004DC4AA: mov dword ptr [edi], 0 */
    PUSH32(esp, 0x006EF734u); /* 0x004DC4B0: push 0x6ef734 */
    goto L_004DC55F; /* 0x004DC4B5: jmp 0x4dc55f */
L_004DC4BA:
    eax = MEM32(esi); /* 0x004DC4BA: mov eax, dword ptr [esi] */
    PUSH32(esp, 1); /* 0x004DC4BC: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x004DC4BE: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    MEM32(edi) = 0; /* 0x004DC4C0: mov dword ptr [edi], 0 */
L_004DC4C6:
    PUSH32(esp, edi); /* 0x004DC4C6: push edi */
    PUSH32(esp, 0x006EF734u); /* 0x004DC4C7: push 0x6ef734 */
    goto L_004DC55F; /* 0x004DC4CC: jmp 0x4dc55f */
L_004DC4D1:
    /* test eax, eax */ /* 0x004DC4D1: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC559; /* 0x004DC4D3: je 0x4dc559 */
L_004DC4D9:
    eax = MEM32(eax + 0x4); /* 0x004DC4D9: mov eax, dword ptr [eax + 4] */
    /* test eax, eax */ /* 0x004DC4DC: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC4E5; /* 0x004DC4DE: jne 0x4dc4e5 */
L_004DC4E0:
    eax = 0x006ED8E8u; /* 0x004DC4E0: mov eax, 0x6ed8e8 */
L_004DC4E5:
    PUSH32(esp, eax); /* 0x004DC4E5: push eax */
    PUSH32(esp, 0x006F27C8u); /* 0x004DC4E6: push 0x6f27c8 */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC4EB: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC4F0: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC4F3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC56B; /* 0x004DC4F5: je 0x4dc56b */
L_004DC4F7:
    eax = MEM32(edi); /* 0x004DC4F7: mov eax, dword ptr [edi] */
    ecx = MEM32(eax); /* 0x004DC4F9: mov ecx, dword ptr [eax] */
    edx = MEM32(0x79D2B0); /* 0x004DC4FB: mov edx, dword ptr [0x79d2b0] */
    esi = MEM32(ecx + 0x4); /* 0x004DC501: mov esi, dword ptr [ecx + 4] */
    PUSH32(esp, edx); /* 0x004DC504: push edx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + eax; /* 0x004DC505: add esi, eax */
    _flag_k = FK_ADD;
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x004DC507: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(MEM32(esi + 0x4)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esi + 0x4) = MEM32(esi + 0x4) + 0xFFFFFFFFu; /* 0x004DC50D: add dword ptr [esi + 4], -1 */
    _flag_k = FK_ADD;
    eax = MEM32(esi + 0x4); /* 0x004DC511: mov eax, dword ptr [esi + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x004DC514: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC530; /* 0x004DC519: je 0x4dc530 */
L_004DC51B:
    /* test eax, 0x40000000u */ /* 0x004DC51B: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC530; /* 0x004DC520: jne 0x4dc530 */
L_004DC522:
    eax = MEM32(0x79D2B0); /* 0x004DC522: mov eax, dword ptr [0x79d2b0] */
    PUSH32(esp, eax); /* 0x004DC527: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC528: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    goto L_004DC553; /* 0x004DC52E: jmp 0x4dc553 */
L_004DC530:
    ecx = MEM32(0x79D2B0); /* 0x004DC530: mov ecx, dword ptr [0x79d2b0] */
    PUSH32(esp, ecx); /* 0x004DC536: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC537: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    /* test MEM8(esi + 0x7), 0x80u */ /* 0x004DC53D: test byte ptr [esi + 7], 0x80 */
    _flag_a = (uint32_t)(MEM8(esi + 0x7)) << 24; _flag_b = (uint32_t)(0x80u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    ecx = esi; /* 0x004DC541: mov ecx, esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC54D; /* 0x004DC543: je 0x4dc54d */
L_004DC545:
    edx = MEM32(esi); /* 0x004DC545: mov edx, dword ptr [esi] */
    PUSH32(esp, 0); /* 0x004DC547: push 0 */
    RECOMP_ICALL(MEM32(edx)); /* 0x004DC549: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    goto L_004DC553; /* 0x004DC54B: jmp 0x4dc553 */
L_004DC54D:
    eax = MEM32(esi); /* 0x004DC54D: mov eax, dword ptr [esi] */
    PUSH32(esp, 1); /* 0x004DC54F: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x004DC551: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_004DC553:
    MEM32(edi) = 0; /* 0x004DC553: mov dword ptr [edi], 0 */
L_004DC559:
    PUSH32(esp, edi); /* 0x004DC559: push edi */
    PUSH32(esp, 0x006F27C8u); /* 0x004DC55A: push 0x6f27c8 */
L_004DC55F:
    ecx = MEM32(ebp + 0x30); /* 0x004DC55F: mov ecx, dword ptr [ebp + 0x30] */
    edx = MEM32(ecx + 0x40); /* 0x004DC562: mov edx, dword ptr [ecx + 0x40] */
    PUSH32(esp, edx); /* 0x004DC565: push edx */
    RECOMP_CALL(sub_005A8920); /* 0x004DC566: call 0x5a8920 */
    RECOMP_FLAGS_IN();
L_004DC56B:
    goto L_004189DB; /* 0x004DC56B: jmp 0x4189db */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_004189DB: RECOMP_ITAIL(0x004189DBu); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004DC393(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004DC393u);
    RECOMP_REGS_IN();

L_004DC393:
    eax = MEM32(esp + 0x1C); /* 0x004DC393: mov eax, dword ptr [esp + 0x1c] */
    PUSH32(esp, 0); /* 0x004DC397: push 0 */
    ecx = esi; /* 0x004DC399: mov ecx, esi */
    RECOMP_CALL(sub_004BC110); /* 0x004DC39B: call 0x4bc110 */
    RECOMP_FLAGS_IN();
    edx = MEM32(esp + 0x18); /* 0x004DC3A0: mov edx, dword ptr [esp + 0x18] */
    ecx = MEM32(esp + 0x14); /* 0x004DC3A4: mov ecx, dword ptr [esp + 0x14] */
    ebx = esi + 0x1; /* 0x004DC3A8: lea ebx, [esi + 1] */
    PUSH32(esp, ebx); /* 0x004DC3AB: push ebx */
    PUSH32(esp, edx); /* 0x004DC3AC: push edx */
    PUSH32(esp, 0x006F4FC0u); /* 0x004DC3AD: push 0x6f4fc0 */
    edx = esp + 0x40; /* 0x004DC3B2: lea edx, [esp + 0x40] */
    MEM32(ecx) = eax; /* 0x004DC3B6: mov dword ptr [ecx], eax */
    RECOMP_CALL(sub_0059C000); /* 0x004DC3B8: call 0x59c000 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x004DC3BD: add esp, 0xc */
    _flag_k = FK_ADD;
    /* cmp MEM8(esp + 0x34), 0 */ /* 0x004DC3C0: cmp byte ptr [esp + 0x34], 0 */
    _flag_a = (uint32_t)(MEM8(esp + 0x34)) << 24; _flag_b = (uint32_t)(0) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC3FA; /* 0x004DC3C5: je 0x4dc3fa */
L_004DC3C7:
    eax = MEM32(esp + 0x5C); /* 0x004DC3C7: mov eax, dword ptr [esp + 0x5c] */
    esi = MEM32(eax + 0x5C); /* 0x004DC3CB: mov esi, dword ptr [eax + 0x5c] */
    /* cmp esi, MEM32(eax + 0x60) */ /* 0x004DC3CE: cmp esi, dword ptr [eax + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(eax + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC3FA; /* 0x004DC3D1: je 0x4dc3fa */
L_004DC3D3:
    edi = MEM32(esi); /* 0x004DC3D3: mov edi, dword ptr [esi] */
    eax = esp + 0x34; /* 0x004DC3D5: lea eax, [esp + 0x34] */
    PUSH32(esp, eax); /* 0x004DC3D9: push eax */
    ecx = edi + 0x38; /* 0x004DC3DA: lea ecx, [edi + 0x38] */
    PUSH32(esp, ecx); /* 0x004DC3DD: push ecx */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC3DE: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC3E3: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC3E6: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC487; /* 0x004DC3E8: je 0x4dc487 */
L_004DC3EE:
    edx = MEM32(esp + 0x5C); /* 0x004DC3EE: mov edx, dword ptr [esp + 0x5c] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004DC3F2: add esi, 4 */
    _flag_k = FK_ADD;
    /* cmp esi, MEM32(edx + 0x60) */ /* 0x004DC3F5: cmp esi, dword ptr [edx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(edx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004DC3D3; /* 0x004DC3F8: jne 0x4dc3d3 */
L_004DC3FA:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x004DC3FA: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_004DC3FC:
    eax = MEM32(esp + 0x10); /* 0x004DC3FC: mov eax, dword ptr [esp + 0x10] */
    /* cmp MEM32(eax), 0 */ /* 0x004DC400: cmp dword ptr [eax], 0 */
    _flag_a = (uint32_t)(MEM32(eax)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = MEM32(ebp + 0xB4); /* 0x004DC403: mov eax, dword ptr [ebp + 0xb4] */
    edi = ebp + 0xB4; /* 0x004DC409: lea edi, [ebp + 0xb4] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC4D1; /* 0x004DC40F: je 0x4dc4d1 */
L_004DC415:
    /* test eax, eax */ /* 0x004DC415: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC4C6; /* 0x004DC417: je 0x4dc4c6 */
L_004DC41D:
    eax = MEM32(eax + 0x4); /* 0x004DC41D: mov eax, dword ptr [eax + 4] */
    /* test eax, eax */ /* 0x004DC420: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC429; /* 0x004DC422: jne 0x4dc429 */
L_004DC424:
    eax = 0x006ED8E8u; /* 0x004DC424: mov eax, 0x6ed8e8 */
L_004DC429:
    PUSH32(esp, eax); /* 0x004DC429: push eax */
    PUSH32(esp, 0x006EF734u); /* 0x004DC42A: push 0x6ef734 */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC42F: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC434: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC437: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC56B; /* 0x004DC439: je 0x4dc56b */
L_004DC43F:
    eax = MEM32(edi); /* 0x004DC43F: mov eax, dword ptr [edi] */
    ecx = MEM32(eax); /* 0x004DC441: mov ecx, dword ptr [eax] */
    edx = MEM32(0x79D2B0); /* 0x004DC443: mov edx, dword ptr [0x79d2b0] */
    esi = MEM32(ecx + 0x4); /* 0x004DC449: mov esi, dword ptr [ecx + 4] */
    PUSH32(esp, edx); /* 0x004DC44C: push edx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + eax; /* 0x004DC44D: add esi, eax */
    _flag_k = FK_ADD;
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x004DC44F: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(MEM32(esi + 0x4)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esi + 0x4) = MEM32(esi + 0x4) + 0xFFFFFFFFu; /* 0x004DC455: add dword ptr [esi + 4], -1 */
    _flag_k = FK_ADD;
    eax = MEM32(esi + 0x4); /* 0x004DC459: mov eax, dword ptr [esi + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x004DC45C: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC48E; /* 0x004DC461: je 0x4dc48e */
L_004DC463:
    /* test eax, 0x40000000u */ /* 0x004DC463: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC48E; /* 0x004DC468: jne 0x4dc48e */
L_004DC46A:
    eax = MEM32(0x79D2B0); /* 0x004DC46A: mov eax, dword ptr [0x79d2b0] */
    PUSH32(esp, eax); /* 0x004DC46F: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC470: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x004DC476: push edi */
    MEM32(edi) = 0; /* 0x004DC477: mov dword ptr [edi], 0 */
    PUSH32(esp, 0x006EF734u); /* 0x004DC47D: push 0x6ef734 */
    goto L_004DC55F; /* 0x004DC482: jmp 0x4dc55f */
L_004DC487:
    ebp = edi; /* 0x004DC487: mov ebp, edi */
    RECOMP_BACKEDGE();
    goto L_004DC3FC; /* 0x004DC489: jmp 0x4dc3fc */
L_004DC48E:
    ecx = MEM32(0x79D2B0); /* 0x004DC48E: mov ecx, dword ptr [0x79d2b0] */
    PUSH32(esp, ecx); /* 0x004DC494: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC495: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    /* test MEM8(esi + 0x7), 0x80u */ /* 0x004DC49B: test byte ptr [esi + 7], 0x80 */
    _flag_a = (uint32_t)(MEM8(esi + 0x7)) << 24; _flag_b = (uint32_t)(0x80u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    ecx = esi; /* 0x004DC49F: mov ecx, esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC4BA; /* 0x004DC4A1: je 0x4dc4ba */
L_004DC4A3:
    edx = MEM32(esi); /* 0x004DC4A3: mov edx, dword ptr [esi] */
    PUSH32(esp, 0); /* 0x004DC4A5: push 0 */
    RECOMP_ICALL(MEM32(edx)); /* 0x004DC4A7: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x004DC4A9: push edi */
    MEM32(edi) = 0; /* 0x004DC4AA: mov dword ptr [edi], 0 */
    PUSH32(esp, 0x006EF734u); /* 0x004DC4B0: push 0x6ef734 */
    goto L_004DC55F; /* 0x004DC4B5: jmp 0x4dc55f */
L_004DC4BA:
    eax = MEM32(esi); /* 0x004DC4BA: mov eax, dword ptr [esi] */
    PUSH32(esp, 1); /* 0x004DC4BC: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x004DC4BE: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    MEM32(edi) = 0; /* 0x004DC4C0: mov dword ptr [edi], 0 */
L_004DC4C6:
    PUSH32(esp, edi); /* 0x004DC4C6: push edi */
    PUSH32(esp, 0x006EF734u); /* 0x004DC4C7: push 0x6ef734 */
    goto L_004DC55F; /* 0x004DC4CC: jmp 0x4dc55f */
L_004DC4D1:
    /* test eax, eax */ /* 0x004DC4D1: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC559; /* 0x004DC4D3: je 0x4dc559 */
L_004DC4D9:
    eax = MEM32(eax + 0x4); /* 0x004DC4D9: mov eax, dword ptr [eax + 4] */
    /* test eax, eax */ /* 0x004DC4DC: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC4E5; /* 0x004DC4DE: jne 0x4dc4e5 */
L_004DC4E0:
    eax = 0x006ED8E8u; /* 0x004DC4E0: mov eax, 0x6ed8e8 */
L_004DC4E5:
    PUSH32(esp, eax); /* 0x004DC4E5: push eax */
    PUSH32(esp, 0x006F27C8u); /* 0x004DC4E6: push 0x6f27c8 */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC4EB: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC4F0: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC4F3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC56B; /* 0x004DC4F5: je 0x4dc56b */
L_004DC4F7:
    eax = MEM32(edi); /* 0x004DC4F7: mov eax, dword ptr [edi] */
    ecx = MEM32(eax); /* 0x004DC4F9: mov ecx, dword ptr [eax] */
    edx = MEM32(0x79D2B0); /* 0x004DC4FB: mov edx, dword ptr [0x79d2b0] */
    esi = MEM32(ecx + 0x4); /* 0x004DC501: mov esi, dword ptr [ecx + 4] */
    PUSH32(esp, edx); /* 0x004DC504: push edx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + eax; /* 0x004DC505: add esi, eax */
    _flag_k = FK_ADD;
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x004DC507: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(MEM32(esi + 0x4)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esi + 0x4) = MEM32(esi + 0x4) + 0xFFFFFFFFu; /* 0x004DC50D: add dword ptr [esi + 4], -1 */
    _flag_k = FK_ADD;
    eax = MEM32(esi + 0x4); /* 0x004DC511: mov eax, dword ptr [esi + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x004DC514: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC530; /* 0x004DC519: je 0x4dc530 */
L_004DC51B:
    /* test eax, 0x40000000u */ /* 0x004DC51B: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004DC530; /* 0x004DC520: jne 0x4dc530 */
L_004DC522:
    eax = MEM32(0x79D2B0); /* 0x004DC522: mov eax, dword ptr [0x79d2b0] */
    PUSH32(esp, eax); /* 0x004DC527: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC528: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    goto L_004DC553; /* 0x004DC52E: jmp 0x4dc553 */
L_004DC530:
    ecx = MEM32(0x79D2B0); /* 0x004DC530: mov ecx, dword ptr [0x79d2b0] */
    PUSH32(esp, ecx); /* 0x004DC536: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x004DC537: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
    /* test MEM8(esi + 0x7), 0x80u */ /* 0x004DC53D: test byte ptr [esi + 7], 0x80 */
    _flag_a = (uint32_t)(MEM8(esi + 0x7)) << 24; _flag_b = (uint32_t)(0x80u) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    ecx = esi; /* 0x004DC541: mov ecx, esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC54D; /* 0x004DC543: je 0x4dc54d */
L_004DC545:
    edx = MEM32(esi); /* 0x004DC545: mov edx, dword ptr [esi] */
    PUSH32(esp, 0); /* 0x004DC547: push 0 */
    RECOMP_ICALL(MEM32(edx)); /* 0x004DC549: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    goto L_004DC553; /* 0x004DC54B: jmp 0x4dc553 */
L_004DC54D:
    eax = MEM32(esi); /* 0x004DC54D: mov eax, dword ptr [esi] */
    PUSH32(esp, 1); /* 0x004DC54F: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x004DC551: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_004DC553:
    MEM32(edi) = 0; /* 0x004DC553: mov dword ptr [edi], 0 */
L_004DC559:
    PUSH32(esp, edi); /* 0x004DC559: push edi */
    PUSH32(esp, 0x006F27C8u); /* 0x004DC55A: push 0x6f27c8 */
L_004DC55F:
    ecx = MEM32(ebp + 0x30); /* 0x004DC55F: mov ecx, dword ptr [ebp + 0x30] */
    edx = MEM32(ecx + 0x40); /* 0x004DC562: mov edx, dword ptr [ecx + 0x40] */
    PUSH32(esp, edx); /* 0x004DC565: push edx */
    RECOMP_CALL(sub_005A8920); /* 0x004DC566: call 0x5a8920 */
    RECOMP_FLAGS_IN();
L_004DC56B:
    goto L_004189DB; /* 0x004DC56B: jmp 0x4189db */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_004189DB: RECOMP_ITAIL(0x004189DBu); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004DC570(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004DC570u);
    RECOMP_REGS_IN();

L_004DC570:
    _flag_a = (uint32_t)(MEM32(esp + 0x10)); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x10) = MEM32(esp + 0x10) + 0x1Cu; /* 0x004DC570: add dword ptr [esp + 0x10], 0x1c */
    _flag_k = FK_ADD;
    esi = ebx; /* 0x004DC575: mov esi, ebx */
    /* cmp esi, 3 */ /* 0x004DC577: cmp esi, 3 */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(3);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_004DC393; /* 0x004DC57A: jl 0x4dc393 */
L_004DC580:
    eax = MEM32(esp + 0x20); /* 0x004DC580: mov eax, dword ptr [esp + 0x20] */
    _flag_a = (uint32_t)(MEM32(esp + 0x18)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x18) = MEM32(esp + 0x18) + 1; /* 0x004DC584: add dword ptr [esp + 0x18], 1 */
    _flag_k = FK_ADD;
    ebp = MEM32(esp + 0x14); /* 0x004DC589: mov ebp, dword ptr [esp + 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 4; /* 0x004DC58D: add eax, 4 */
    _flag_k = FK_ADD;
    /* cmp eax, 0x2Cu */ /* 0x004DC590: cmp eax, 0x2c */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x20) = eax; /* 0x004DC593: mov dword ptr [esp + 0x20], eax */
    if (CMP_L(_flag_a, _flag_b)) goto L_004DC230; /* 0x004DC597: jl 0x4dc230 */
L_004DC59D:
    ebx = MEM32(esp + 0x5C); /* 0x004DC59D: mov ebx, dword ptr [esp + 0x5c] */
    esi = MEM32(ebx + 0x5C); /* 0x004DC5A1: mov esi, dword ptr [ebx + 0x5c] */
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC5A4: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    ebp = POP32_VAL(esp); /* 0x004DC5A7: pop ebp */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC5CF; /* 0x004DC5A8: je 0x4dc5cf */
L_004DC5AA:
    ebx = ebx; /* 0x004DC5AA: lea ebx, [ebx] */
L_004DC5B0:
    edi = MEM32(esi); /* 0x004DC5B0: mov edi, dword ptr [esi] */
    eax = edi + 0x38; /* 0x004DC5B2: lea eax, [edi + 0x38] */
    PUSH32(esp, 0x006F4FB4u); /* 0x004DC5B5: push 0x6f4fb4 */
    PUSH32(esp, eax); /* 0x004DC5BA: push eax */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC5BB: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC5C0: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC5C3: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC5D1; /* 0x004DC5C5: je 0x4dc5d1 */
L_004DC5C7:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004DC5C7: add esi, 4 */
    _flag_k = FK_ADD;
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC5CA: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004DC5B0; /* 0x004DC5CD: jne 0x4dc5b0 */
L_004DC5CF:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x004DC5CF: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_004DC5D1:
    RECOMP_CALL(sub_004BC9B0); /* 0x004DC5D1: call 0x4bc9b0 */
    RECOMP_FLAGS_IN();
    { float _v = (float)fp_pop(); *(float*)ADDR(esp + 0x58) = _v; } /* 0x004DC5D6: fstp dword ptr [esp + 0x58] */
    ecx = MEM32(esp + 0x58); /* 0x004DC5DA: mov ecx, dword ptr [esp + 0x58] */
    MEM32(edi + 0xF0) = ecx; /* 0x004DC5DE: mov dword ptr [edi + 0xf0], ecx */
    esi = MEM32(ebx + 0x5C); /* 0x004DC5E4: mov esi, dword ptr [ebx + 0x5c] */
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC5E7: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC60F; /* 0x004DC5EA: je 0x4dc60f */
L_004DC5EC:
    esp = esp; /* 0x004DC5EC: lea esp, [esp] */
L_004DC5F0:
    edi = MEM32(esi); /* 0x004DC5F0: mov edi, dword ptr [esi] */
    edx = edi + 0x38; /* 0x004DC5F2: lea edx, [edi + 0x38] */
    PUSH32(esp, 0x006F4FA8u); /* 0x004DC5F5: push 0x6f4fa8 */
    PUSH32(esp, edx); /* 0x004DC5FA: push edx */
    RECOMP_CALL(sub_005CBE06); /* 0x004DC5FB: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x004DC600: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x004DC603: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004DC611; /* 0x004DC605: je 0x4dc611 */
L_004DC607:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004DC607: add esi, 4 */
    _flag_k = FK_ADD;
    /* cmp esi, MEM32(ebx + 0x60) */ /* 0x004DC60A: cmp esi, dword ptr [ebx + 0x60] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebx + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004DC5F0; /* 0x004DC60D: jne 0x4dc5f0 */
L_004DC60F:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x004DC60F: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_004DC611:
    fp_push(*(float*)&MEM32(esp + 0x58)); /* 0x004DC611: fld dword ptr [esp + 0x58] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 8; /* 0x004DC615: sub esp, 8 */
    _flag_k = FK_CMP;
    _ST(0) *= (double)*(float*)ADDR(0x6FE8BC); /* 0x004DC618: fmul dword ptr [0x6fe8bc] */
    edx = esp + 0x38; /* 0x004DC61E: lea edx, [esp + 0x38] */
    { double _v = fp_pop(); *(double*)ADDR(esp) = _v; } /* 0x004DC622: fstp qword ptr [esp] */
    PUSH32(esp, 0x006F4FA0u); /* 0x004DC625: push 0x6f4fa0 */
    RECOMP_CALL(sub_0059C000); /* 0x004DC62A: call 0x59c000 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x004DC62F: add esp, 0xc */
    _flag_k = FK_ADD;
    eax = esp + 0x30; /* 0x004DC632: lea eax, [esp + 0x30] */
    ecx = esp + 0x20; /* 0x004DC636: lea ecx, [esp + 0x20] */
    RECOMP_CALL(sub_0040ABC0); /* 0x004DC63A: call 0x40abc0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(0x75FE90); /* 0x004DC63F: mov eax, dword ptr [0x75fe90] */
    edx = MEM32(0x75FE94); /* 0x004DC644: mov edx, dword ptr [0x75fe94] */
    PUSH32(esp, eax); /* 0x004DC64A: push eax */
    esi = esp + 0x24; /* 0x004DC64B: lea esi, [esp + 0x24] */
    RECOMP_CALL(sub_00429880); /* 0x004DC64F: call 0x429880 */
    RECOMP_FLAGS_IN();
    esi = MEM32(esp + 0x20); /* 0x004DC654: mov esi, dword ptr [esp + 0x20] */
    ecx = edi + 0x10C; /* 0x004DC658: lea ecx, [edi + 0x10c] */
    eax = esi; /* 0x004DC65E: mov eax, esi */
    RECOMP_CALL(sub_005B2390); /* 0x004DC660: call 0x5b2390 */
    RECOMP_FLAGS_IN();
    eax = MEM32(edi + 0x108); /* 0x004DC665: mov eax, dword ptr [edi + 0x108] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x004DC66B: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp eax, ecx */ /* 0x004DC66D: cmp eax, ecx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC68B; /* 0x004DC66F: je 0x4dc68b */
L_004DC671:
    edx = MEM32(eax + 0x4); /* 0x004DC671: mov edx, dword ptr [eax + 4] */
    MEM32(eax + 0x8) = edx; /* 0x004DC674: mov dword ptr [eax + 8], edx */
    MEM32(eax + 0x18) = 1; /* 0x004DC677: mov dword ptr [eax + 0x18], 1 */
    MEM32(eax + 0x1C) = ecx; /* 0x004DC67E: mov dword ptr [eax + 0x1c], ecx */
    MEM32(eax + 0x20) = ecx; /* 0x004DC681: mov dword ptr [eax + 0x20], ecx */
    MEM32(eax + 0x24) = 0x3FC00000u; /* 0x004DC684: mov dword ptr [eax + 0x24], 0x3fc00000 */
L_004DC68B:
    /* cmp esi, ecx */ /* 0x004DC68B: cmp esi, ecx */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004DC696; /* 0x004DC68D: je 0x4dc696 */
L_004DC68F:
    ecx = esi; /* 0x004DC68F: mov ecx, esi */
    RECOMP_CALL(sub_0059ADE0); /* 0x004DC691: call 0x59ade0 */
    RECOMP_FLAGS_IN();
L_004DC696:
    ecx = MEM32(esp + 0x50); /* 0x004DC696: mov ecx, dword ptr [esp + 0x50] */
    edi = POP32_VAL(esp); /* 0x004DC69A: pop edi */
    esi = POP32_VAL(esp); /* 0x004DC69B: pop esi */
    eax = 1; /* 0x004DC69C: mov eax, 1 */
    ebx = POP32_VAL(esp); /* 0x004DC6A1: pop ebx */
    RECOMP_CALL(sub_005D181B); /* 0x004DC6A2: call 0x5d181b */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x48u; /* 0x004DC6A7: add esp, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004DC6AA: ret 4 */
    L_004DC230: RECOMP_ITAIL(0x004DC230u); { RECOMP_REGS_OUT(); return; }
    L_004DC393: RECOMP_ITAIL(0x004DC393u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004E6960(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004E6960u);
    RECOMP_REGS_IN();

L_004E6960:
    PUSH32(esp, esi); /* 0x004E6960: push esi */
    PUSH32(esp, edi); /* 0x004E6961: push edi */
    edi = eax; /* 0x004E6962: mov edi, eax */
    esi = ecx; /* 0x004E6964: mov esi, ecx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edi = edi - ecx; /* 0x004E6966: sub edi, ecx */
    _flag_k = FK_CMP;
L_004E6968:
    SET_LO8(edx, MEM8(esi)); /* 0x004E6968: mov dl, byte ptr [esi] */
    MEM8(esi + edi) = (uint8_t)(LO8(edx)); /* 0x004E696A: mov byte ptr [esi + edi], dl */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 1; /* 0x004E696D: add esi, 1 */
    _flag_k = FK_ADD;
    /* test LO8(edx), LO8(edx) */ /* 0x004E6970: test dl, dl */
    _flag_a = (uint32_t)(LO8(edx)) << 24; _flag_b = (uint32_t)(LO8(edx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    RECOMP_BACKEDGE();
    if (TEST_NZ(_flag_a, _flag_b)) goto L_004E6968; /* 0x004E6972: jne 0x4e6968 */
L_004E6974:
    edx = MEM32(ecx + 0x30); /* 0x004E6974: mov edx, dword ptr [ecx + 0x30] */
    MEM32(eax + 0x30) = edx; /* 0x004E6977: mov dword ptr [eax + 0x30], edx */
    edx = MEM32(ecx + 0x34); /* 0x004E697A: mov edx, dword ptr [ecx + 0x34] */
    MEM32(eax + 0x34) = edx; /* 0x004E697D: mov dword ptr [eax + 0x34], edx */
    edx = MEM32(ecx + 0x38); /* 0x004E6980: mov edx, dword ptr [ecx + 0x38] */
    MEM32(eax + 0x38) = edx; /* 0x004E6983: mov dword ptr [eax + 0x38], edx */
    edx = MEM32(ecx + 0x2C); /* 0x004E6986: mov edx, dword ptr [ecx + 0x2c] */
    MEM32(eax + 0x2C) = edx; /* 0x004E6989: mov dword ptr [eax + 0x2c], edx */
    edx = MEM32(ecx + 0x3C); /* 0x004E698C: mov edx, dword ptr [ecx + 0x3c] */
    MEM32(eax + 0x3C) = edx; /* 0x004E698F: mov dword ptr [eax + 0x3c], edx */
    edx = MEM32(ecx + 0x40); /* 0x004E6992: mov edx, dword ptr [ecx + 0x40] */
    MEM32(eax + 0x40) = edx; /* 0x004E6995: mov dword ptr [eax + 0x40], edx */
    edx = MEM32(ecx + 0x44); /* 0x004E6998: mov edx, dword ptr [ecx + 0x44] */
    MEM32(eax + 0x44) = edx; /* 0x004E699B: mov dword ptr [eax + 0x44], edx */
    edx = MEM32(ecx + 0x48); /* 0x004E699E: mov edx, dword ptr [ecx + 0x48] */
    MEM32(eax + 0x48) = edx; /* 0x004E69A1: mov dword ptr [eax + 0x48], edx */
    edx = MEM32(ecx + 0x4C); /* 0x004E69A4: mov edx, dword ptr [ecx + 0x4c] */
    MEM32(eax + 0x4C) = edx; /* 0x004E69A7: mov dword ptr [eax + 0x4c], edx */
    edx = MEM32(ecx + 0x50); /* 0x004E69AA: mov edx, dword ptr [ecx + 0x50] */
    MEM32(eax + 0x50) = edx; /* 0x004E69AD: mov dword ptr [eax + 0x50], edx */
    edx = MEM32(ecx + 0x54); /* 0x004E69B0: mov edx, dword ptr [ecx + 0x54] */
    MEM32(eax + 0x54) = edx; /* 0x004E69B3: mov dword ptr [eax + 0x54], edx */
    edx = MEM32(ecx + 0x58); /* 0x004E69B6: mov edx, dword ptr [ecx + 0x58] */
    MEM32(eax + 0x58) = edx; /* 0x004E69B9: mov dword ptr [eax + 0x58], edx */
    edx = MEM32(ecx + 0x5C); /* 0x004E69BC: mov edx, dword ptr [ecx + 0x5c] */
    MEM32(eax + 0x5C) = edx; /* 0x004E69BF: mov dword ptr [eax + 0x5c], edx */
    edx = MEM32(ecx + 0x60); /* 0x004E69C2: mov edx, dword ptr [ecx + 0x60] */
    MEM32(eax + 0x60) = edx; /* 0x004E69C5: mov dword ptr [eax + 0x60], edx */
    edx = MEM32(ecx + 0x64); /* 0x004E69C8: mov edx, dword ptr [ecx + 0x64] */
    MEM32(eax + 0x64) = edx; /* 0x004E69CB: mov dword ptr [eax + 0x64], edx */
    edx = MEM32(ecx + 0x68); /* 0x004E69CE: mov edx, dword ptr [ecx + 0x68] */
    MEM32(eax + 0x68) = edx; /* 0x004E69D1: mov dword ptr [eax + 0x68], edx */
    edx = MEM32(ecx + 0x6C); /* 0x004E69D4: mov edx, dword ptr [ecx + 0x6c] */
    MEM32(eax + 0x6C) = edx; /* 0x004E69D7: mov dword ptr [eax + 0x6c], edx */
    edx = MEM32(ecx + 0x70); /* 0x004E69DA: mov edx, dword ptr [ecx + 0x70] */
    MEM32(eax + 0x70) = edx; /* 0x004E69DD: mov dword ptr [eax + 0x70], edx */
    edx = (uint32_t)MEM8(ecx + 0x18); /* 0x004E69E0: movzx edx, byte ptr [ecx + 0x18] */
    MEM8(eax + 0x18) = (uint8_t)(LO8(edx)); /* 0x004E69E4: mov byte ptr [eax + 0x18], dl */
    edx = (uint32_t)MEM8(ecx + 0x19); /* 0x004E69E7: movzx edx, byte ptr [ecx + 0x19] */
    MEM8(eax + 0x19) = (uint8_t)(LO8(edx)); /* 0x004E69EB: mov byte ptr [eax + 0x19], dl */
    edx = (uint32_t)MEM8(ecx + 0x1A); /* 0x004E69EE: movzx edx, byte ptr [ecx + 0x1a] */
    MEM8(eax + 0x1A) = (uint8_t)(LO8(edx)); /* 0x004E69F2: mov byte ptr [eax + 0x1a], dl */
    edx = (uint32_t)MEM8(ecx + 0x1B); /* 0x004E69F5: movzx edx, byte ptr [ecx + 0x1b] */
    MEM8(eax + 0x1B) = (uint8_t)(LO8(edx)); /* 0x004E69F9: mov byte ptr [eax + 0x1b], dl */
    edx = (uint32_t)MEM8(ecx + 0x1C); /* 0x004E69FC: movzx edx, byte ptr [ecx + 0x1c] */
    MEM8(eax + 0x1C) = (uint8_t)(LO8(edx)); /* 0x004E6A00: mov byte ptr [eax + 0x1c], dl */
    edx = (uint32_t)MEM8(ecx + 0x1D); /* 0x004E6A03: movzx edx, byte ptr [ecx + 0x1d] */
    MEM8(eax + 0x1D) = (uint8_t)(LO8(edx)); /* 0x004E6A07: mov byte ptr [eax + 0x1d], dl */
    edx = (uint32_t)MEM8(ecx + 0x1E); /* 0x004E6A0A: movzx edx, byte ptr [ecx + 0x1e] */
    MEM8(eax + 0x1E) = (uint8_t)(LO8(edx)); /* 0x004E6A0E: mov byte ptr [eax + 0x1e], dl */
    edx = (uint32_t)MEM8(ecx + 0x1F); /* 0x004E6A11: movzx edx, byte ptr [ecx + 0x1f] */
    MEM8(eax + 0x1F) = (uint8_t)(LO8(edx)); /* 0x004E6A15: mov byte ptr [eax + 0x1f], dl */
    edx = (uint32_t)MEM8(ecx + 0x20); /* 0x004E6A18: movzx edx, byte ptr [ecx + 0x20] */
    MEM8(eax + 0x20) = (uint8_t)(LO8(edx)); /* 0x004E6A1C: mov byte ptr [eax + 0x20], dl */
    edx = (uint32_t)MEM8(ecx + 0x21); /* 0x004E6A1F: movzx edx, byte ptr [ecx + 0x21] */
    MEM8(eax + 0x21) = (uint8_t)(LO8(edx)); /* 0x004E6A23: mov byte ptr [eax + 0x21], dl */
    edx = (uint32_t)MEM8(ecx + 0x22); /* 0x004E6A26: movzx edx, byte ptr [ecx + 0x22] */
    MEM8(eax + 0x22) = (uint8_t)(LO8(edx)); /* 0x004E6A2A: mov byte ptr [eax + 0x22], dl */
    edx = (uint32_t)MEM8(ecx + 0x23); /* 0x004E6A2D: movzx edx, byte ptr [ecx + 0x23] */
    MEM8(eax + 0x23) = (uint8_t)(LO8(edx)); /* 0x004E6A31: mov byte ptr [eax + 0x23], dl */
    edx = (uint32_t)MEM8(ecx + 0x24); /* 0x004E6A34: movzx edx, byte ptr [ecx + 0x24] */
    MEM8(eax + 0x24) = (uint8_t)(LO8(edx)); /* 0x004E6A38: mov byte ptr [eax + 0x24], dl */
    edx = (uint32_t)MEM8(ecx + 0x25); /* 0x004E6A3B: movzx edx, byte ptr [ecx + 0x25] */
    MEM8(eax + 0x25) = (uint8_t)(LO8(edx)); /* 0x004E6A3F: mov byte ptr [eax + 0x25], dl */
    edx = (uint32_t)MEM8(ecx + 0x26); /* 0x004E6A42: movzx edx, byte ptr [ecx + 0x26] */
    MEM8(eax + 0x26) = (uint8_t)(LO8(edx)); /* 0x004E6A46: mov byte ptr [eax + 0x26], dl */
    edx = (uint32_t)MEM8(ecx + 0x27); /* 0x004E6A49: movzx edx, byte ptr [ecx + 0x27] */
    MEM8(eax + 0x27) = (uint8_t)(LO8(edx)); /* 0x004E6A4D: mov byte ptr [eax + 0x27], dl */
    edx = (uint32_t)MEM8(ecx + 0x28); /* 0x004E6A50: movzx edx, byte ptr [ecx + 0x28] */
    MEM8(eax + 0x28) = (uint8_t)(LO8(edx)); /* 0x004E6A54: mov byte ptr [eax + 0x28], dl */
    edx = (uint32_t)MEM8(ecx + 0x29); /* 0x004E6A57: movzx edx, byte ptr [ecx + 0x29] */
    MEM8(eax + 0x29) = (uint8_t)(LO8(edx)); /* 0x004E6A5B: mov byte ptr [eax + 0x29], dl */
    edx = (uint32_t)MEM8(ecx + 0x2A); /* 0x004E6A5E: movzx edx, byte ptr [ecx + 0x2a] */
    MEM8(eax + 0x2A) = (uint8_t)(LO8(edx)); /* 0x004E6A62: mov byte ptr [eax + 0x2a], dl */
    SET_LO8(ecx, MEM8(ecx + 0x2B)); /* 0x004E6A65: mov cl, byte ptr [ecx + 0x2b] */
    edi = POP32_VAL(esp); /* 0x004E6A68: pop edi */
    MEM8(eax + 0x2B) = (uint8_t)(LO8(ecx)); /* 0x004E6A69: mov byte ptr [eax + 0x2b], cl */
    esi = POP32_VAL(esp); /* 0x004E6A6C: pop esi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x004E6A6D: ret  */
    RECOMP_REGS_OUT();
}

void sub_004E7A20(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004E7A20u);
    RECOMP_REGS_IN();

L_004E7A20:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x004E7A20: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, ebp); /* 0x004E7A22: push ebp */
    ebp = MEM32(esp + 0x8); /* 0x004E7A23: mov ebp, dword ptr [esp + 8] */
    PUSH32(esp, esi); /* 0x004E7A27: push esi */
    PUSH32(esp, edi); /* 0x004E7A28: push edi */
    edi = ebp + 0x24; /* 0x004E7A29: lea edi, [ebp + 0x24] */
    MEM32(edi) = 1; /* 0x004E7A2C: mov dword ptr [edi], 1 */
    MEM32(edi + 0x4) = edx; /* 0x004E7A32: mov dword ptr [edi + 4], edx */
    MEM32(edi + 0x8) = edx; /* 0x004E7A35: mov dword ptr [edi + 8], edx */
    MEM32(edi + 0xC) = edx; /* 0x004E7A38: mov dword ptr [edi + 0xc], edx */
    MEM32(edi + 0x10) = edx; /* 0x004E7A3B: mov dword ptr [edi + 0x10], edx */
    MEM32(edi + 0x14) = edx; /* 0x004E7A3E: mov dword ptr [edi + 0x14], edx */
    MEM32(edi + 0x18) = edx; /* 0x004E7A41: mov dword ptr [edi + 0x18], edx */
    MEM32(edi + 0x1C) = edx; /* 0x004E7A44: mov dword ptr [edi + 0x1c], edx */
    MEM32(edi + 0x20) = edx; /* 0x004E7A47: mov dword ptr [edi + 0x20], edx */
    MEM32(edi + 0x24) = edx; /* 0x004E7A4A: mov dword ptr [edi + 0x24], edx */
    MEM32(edi + 0x28) = edx; /* 0x004E7A4D: mov dword ptr [edi + 0x28], edx */
    MEM32(edi + 0x2C) = edx; /* 0x004E7A50: mov dword ptr [edi + 0x2c], edx */
    MEM32(edi + 0x30) = edx; /* 0x004E7A53: mov dword ptr [edi + 0x30], edx */
    MEM8(ebp) = (uint8_t)(1); /* 0x004E7A56: mov byte ptr [ebp], 1 */
    eax = MEM32(ebx + 0x4); /* 0x004E7A5A: mov eax, dword ptr [ebx + 4] */
    MEM32(ebp + 0x4) = eax; /* 0x004E7A5D: mov dword ptr [ebp + 4], eax */
    /* cmp MEM16(ebx + 0x14), LO16(edx) */ /* 0x004E7A60: cmp word ptr [ebx + 0x14], dx */
    _flag_a = (uint32_t)(MEM16(ebx + 0x14)) << 16; _flag_b = (uint32_t)(LO16(edx)) << 16;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 16);
    eax = ebx + 0x14; /* 0x004E7A64: lea eax, [ebx + 0x14] */
    esi = ebp + 0x8; /* 0x004E7A67: lea esi, [ebp + 8] */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004E7A7F; /* 0x004E7A6A: je 0x4e7a7f */
L_004E7A6C:
    esp = esp; /* 0x004E7A6C: lea esp, [esp] */
L_004E7A70:
    SET_LO8(ecx, MEM8(eax)); /* 0x004E7A70: mov cl, byte ptr [eax] */
    MEM8(esi) = (uint8_t)(LO8(ecx)); /* 0x004E7A72: mov byte ptr [esi], cl */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 2; /* 0x004E7A74: add eax, 2 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 1; /* 0x004E7A77: add esi, 1 */
    _flag_k = FK_ADD;
    /* cmp MEM16(eax), LO16(edx) */ /* 0x004E7A7A: cmp word ptr [eax], dx */
    _flag_a = (uint32_t)(MEM16(eax)) << 16; _flag_b = (uint32_t)(LO16(edx)) << 16;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 16);
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004E7A70; /* 0x004E7A7D: jne 0x4e7a70 */
L_004E7A7F:
    /* cmp MEM32(0x75DF64), edx */ /* 0x004E7A7F: cmp dword ptr [0x75df64], edx */
    _flag_a = (uint32_t)(MEM32(0x75DF64)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM8(esi) = (uint8_t)(LO8(edx)); /* 0x004E7A85: mov byte ptr [esi], dl */
    esi = ebx + 0xBC; /* 0x004E7A87: lea esi, [ebx + 0xbc] */
    ecx = 0xDu; /* 0x004E7A8D: mov ecx, 0xd */
    { uint32_t _b = ecx * 4u; /* 0x004E7A92: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004E7AEF; /* 0x004E7A94: je 0x4e7aef */
L_004E7A96:
    ecx = MEM32(0x75E020); /* 0x004E7A96: mov ecx, dword ptr [0x75e020] */
    /* cmp ecx, edx */ /* 0x004E7A9C: cmp ecx, edx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004E7AEF; /* 0x004E7A9E: je 0x4e7aef */
L_004E7AA0:
    /* cmp MEM32(ebx + 0xC), 0xFFFFFFFFu */ /* 0x004E7AA0: cmp dword ptr [ebx + 0xc], -1 */
    _flag_a = (uint32_t)(MEM32(ebx + 0xC)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004E7AEF; /* 0x004E7AA4: je 0x4e7aef */
L_004E7AA6:
    MEM32(ebp + 0x58) = 1; /* 0x004E7AA6: mov dword ptr [ebp + 0x58], 1 */
    edx = MEM32(ecx); /* 0x004E7AAD: mov edx, dword ptr [ecx] */
    RECOMP_ICALL(MEM32(edx + 0x20)); /* 0x004E7AAF: call dword ptr [edx + 0x20] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(0x75E020); /* 0x004E7AB2: mov ecx, dword ptr [0x75e020] */
    eax = MEM32(ecx); /* 0x004E7AB8: mov eax, dword ptr [ecx] */
    esi = ecx; /* 0x004E7ABA: mov esi, ecx */
    RECOMP_ICALL(MEM32(eax + 0x20)); /* 0x004E7ABC: call dword ptr [eax + 0x20] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(ebx + 0xC); /* 0x004E7ABF: mov ecx, dword ptr [ebx + 0xc] */
    edx = MEM32(esi); /* 0x004E7AC2: mov edx, dword ptr [esi] */
    PUSH32(esp, ecx); /* 0x004E7AC4: push ecx */
    ecx = esi; /* 0x004E7AC5: mov ecx, esi */
    MEM32(esp + 0x14) = eax; /* 0x004E7AC7: mov dword ptr [esp + 0x14], eax */
    RECOMP_ICALL(MEM32(edx + 0x24)); /* 0x004E7ACB: call dword ptr [edx + 0x24] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x004E7ACE: mov esi, eax */
    eax = MEM32(esp + 0x10); /* 0x004E7AD0: mov eax, dword ptr [esp + 0x10] */
    ecx = eax; /* 0x004E7AD4: mov ecx, eax */
    edx = ecx; /* 0x004E7AD6: mov edx, ecx */
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x004E7AD8: shr ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack((ecx >> 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx >> 2u; /* 0x004E7AD8: shr ecx, 2 */
    edi = ebp + 0x5C; /* 0x004E7ADB: lea edi, [ebp + 0x5c] */
    { uint32_t _b = ecx * 4u; /* 0x004E7ADE: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    ecx = edx; /* 0x004E7AE0: mov ecx, edx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(3);
    ecx = ecx & 3; /* 0x004E7AE2: and ecx, 3 */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _b = ecx * 1u; /* 0x004E7AE5: rep movsb byte ptr es:[edi], byte ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 1u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    edi = POP32_VAL(esp); /* 0x004E7AE7: pop edi */
    esi = POP32_VAL(esp); /* 0x004E7AE8: pop esi */
    eax = ebp; /* 0x004E7AE9: mov eax, ebp */
    ebp = POP32_VAL(esp); /* 0x004E7AEB: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004E7AEC: ret 4 */
L_004E7AEF:
    edi = POP32_VAL(esp); /* 0x004E7AEF: pop edi */
    esi = POP32_VAL(esp); /* 0x004E7AF0: pop esi */
    MEM32(ebp + 0x58) = edx; /* 0x004E7AF1: mov dword ptr [ebp + 0x58], edx */
    eax = ebp; /* 0x004E7AF4: mov eax, ebp */
    ebp = POP32_VAL(esp); /* 0x004E7AF6: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004E7AF7: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004E85D0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004E85D0u);
    RECOMP_REGS_IN();

L_004E85D0:
    eax = MEM32(0x75DC74); /* 0x004E85D0: mov eax, dword ptr [0x75dc74] */
    /* cmp MEM32(eax + 0x3C), 0 */ /* 0x004E85D5: cmp dword ptr [eax + 0x3c], 0 */
    _flag_a = (uint32_t)(MEM32(eax + 0x3C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004E8652; /* 0x004E85D9: je 0x4e8652 */
L_004E85DB:
    eax = MEM32(0x7691D0); /* 0x004E85DB: mov eax, dword ptr [0x7691d0] */
    /* cmp eax, MEM32(0x7691D4) */ /* 0x004E85E0: cmp eax, dword ptr [0x7691d4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(0x7691D4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004E85F9; /* 0x004E85E6: je 0x4e85f9 */
L_004E85E8:
    MEM16(eax) = (uint16_t)(0); /* 0x004E85E8: mov word ptr [eax], 0 */
    ecx = MEM32(0x7691D0); /* 0x004E85ED: mov ecx, dword ptr [0x7691d0] */
    MEM32(0x7691D4) = ecx; /* 0x004E85F3: mov dword ptr [0x7691d4], ecx */
L_004E85F9:
    ecx = MEM32(0x75EDDC); /* 0x004E85F9: mov ecx, dword ptr [0x75eddc] */
    eax = MEM32(0x75EDE0); /* 0x004E85FF: mov eax, dword ptr [0x75ede0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - ecx; /* 0x004E8604: sub eax, ecx */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(0xFEu) << 24;
    SET_LO8(eax, LO8(eax) & 0xFEu); /* 0x004E8606: and al, 0xfe */
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(eax);
    _cf = (eax) != 0;
    eax = (uint32_t)(0u - (uint32_t)eax); /* 0x004E8608: neg eax */
    _flag_k = FK_CMP;
    { uint32_t _sa = eax, _sb = eax, _sc = (uint32_t)CMP_B(_flag_a, _flag_b); /* 0x004E860A: sbb eax, eax */
      eax = _sc ? 0xFFFFFFFFu : 0;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    eax = eax & ecx; /* 0x004E860C: and eax, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = 0x007691D0u; /* 0x004E860E: mov ecx, 0x7691d0 */
    RECOMP_CALL(sub_0042E410); /* 0x004E8613: call 0x42e410 */
    RECOMP_FLAGS_IN();
    eax = 0x006F1FE8u; /* 0x004E8618: mov eax, 0x6f1fe8 */
    ecx = 0x007691D0u; /* 0x004E861D: mov ecx, 0x7691d0 */
    RECOMP_CALL(sub_0042E410); /* 0x004E8622: call 0x42e410 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esp + 0x4); /* 0x004E8627: mov eax, dword ptr [esp + 4] */
    ecx = 0x007691D0u; /* 0x004E862B: mov ecx, 0x7691d0 */
    RECOMP_CALL(sub_0042E410); /* 0x004E8630: call 0x42e410 */
    RECOMP_FLAGS_IN();
    edx = MEM32(0x75DC74); /* 0x004E8635: mov edx, dword ptr [0x75dc74] */
    ecx = MEM32(edx + 0x3C); /* 0x004E863B: mov ecx, dword ptr [edx + 0x3c] */
    ecx = MEM32(ecx + 0xC); /* 0x004E863E: mov ecx, dword ptr [ecx + 0xc] */
    PUSH32(esp, 0x40000000u); /* 0x004E8641: push 0x40000000 */
    PUSH32(esp, 0x007691D0u); /* 0x004E8646: push 0x7691d0 */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x004E864B: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_00456200); /* 0x004E864D: call 0x456200 */
    RECOMP_FLAGS_IN();
L_004E8652:
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004E8652: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004EA1F0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004EA1F0u);
    RECOMP_REGS_IN();

L_004EA1F0:
    goto L_01069150; /* 0x004EA1F0: jmp 0x1069150 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01069150: RECOMP_ITAIL(0x01069150u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004EC020(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004EC020u);
    RECOMP_REGS_IN();

L_004EC020:
    goto L_01068B90; /* 0x004EC020: jmp 0x1068b90 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_01068B90: RECOMP_ITAIL(0x01068B90u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004EC0C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004EC0C0u);
    RECOMP_REGS_IN();

L_004EC0C0:
    goto L_010586B0; /* 0x004EC0C0: jmp 0x10586b0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010586B0: RECOMP_ITAIL(0x010586B0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004EC1E0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004EC1E0u);
    RECOMP_REGS_IN();

L_004EC1E0:
    goto L_010638E0; /* 0x004EC1E0: jmp 0x10638e0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_010638E0: RECOMP_ITAIL(0x010638E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_004EE180(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004EE180u);
    RECOMP_REGS_IN();

L_004EE180:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x14u; /* 0x004EE180: sub esp, 0x14 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x004EE183: push ebx */
    PUSH32(esp, ebp); /* 0x004EE184: push ebp */
    ebp = MEM32(esp + 0x20); /* 0x004EE185: mov ebp, dword ptr [esp + 0x20] */
    ebx = ecx; /* 0x004EE189: mov ebx, ecx */
    /* test ebx, ebx */ /* 0x004EE18B: test ebx, ebx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ebx);
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, edi); /* 0x004EE18D: push edi */
    edi = edx; /* 0x004EE18E: mov edi, edx */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004EE283; /* 0x004EE190: je 0x4ee283 */
L_004EE196:
    ecx = MEM32(edi + 0xC); /* 0x004EE196: mov ecx, dword ptr [edi + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(edi + 0x4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - MEM32(edi + 0x4); /* 0x004EE199: sub ecx, dword ptr [edi + 4] */
    _flag_k = FK_CMP;
    if (4u) _cf = (((ecx) >> 3) & 1u); /* 0x004EE19C: sar ecx, 4 */
    if (4u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ecx >> 4u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = (uint32_t)((int32_t)ecx >> 4u);
    /* cmp ecx, ebx */ /* 0x004EE19F: cmp ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_004EE278; /* 0x004EE1A1: jb 0x4ee278 */
L_004EE1A7:
    PUSH32(esp, esi); /* 0x004EE1A7: push esi */
    esi = esp + 0x14; /* 0x004EE1A8: lea esi, [esp + 0x14] */
    RECOMP_CALL(sub_005646C0); /* 0x004EE1AC: call 0x5646c0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(edi + 0x4); /* 0x004EE1B1: mov ecx, dword ptr [edi + 4] */
    esi = MEM32(edi + 0x4); /* 0x004EE1B4: mov esi, dword ptr [edi + 4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - ebp; /* 0x004EE1B7: sub ecx, ebp */
    _flag_k = FK_CMP;
    if (4u) _cf = (((ecx) >> 3) & 1u); /* 0x004EE1B9: sar ecx, 4 */
    if (4u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ecx >> 4u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = (uint32_t)((int32_t)ecx >> 4u);
    /* cmp ecx, ebx */ /* 0x004EE1BC: cmp ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x10) = ecx; /* 0x004EE1BE: mov dword ptr [esp + 0x10], ecx */
    if (CMP_BE(_flag_a, _flag_b)) goto L_004EE213; /* 0x004EE1C2: jbe 0x4ee213 */
L_004EE1C4:
    if (4u) _cf = (((ebx) >> 28) & 1u); /* 0x004EE1C4: shl ebx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((ebx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ebx = ebx << 4u; /* 0x004EE1C4: shl ebx, 4 */
    eax = esi; /* 0x004EE1C7: mov eax, esi */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - ebx; /* 0x004EE1C9: sub eax, ebx */
    _flag_k = FK_CMP;
    MEM32(esp + 0x28) = ebx; /* 0x004EE1CB: mov dword ptr [esp + 0x28], ebx */
    ecx = esi; /* 0x004EE1CF: mov ecx, esi */
    ebx = esi; /* 0x004EE1D1: mov ebx, esi */
    MEM32(esp + 0x10) = eax; /* 0x004EE1D3: mov dword ptr [esp + 0x10], eax */
    RECOMP_CALL(sub_004EE480); /* 0x004EE1D7: call 0x4ee480 */
    RECOMP_FLAGS_IN();
    ebx = MEM32(esp + 0x28); /* 0x004EE1DC: mov ebx, dword ptr [esp + 0x28] */
    ecx = MEM32(esp + 0x10); /* 0x004EE1E0: mov ecx, dword ptr [esp + 0x10] */
    _flag_a = (uint32_t)(MEM32(edi + 0x4)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x4) = MEM32(edi + 0x4) + ebx; /* 0x004EE1E4: add dword ptr [edi + 4], ebx */
    _flag_k = FK_ADD;
    PUSH32(esp, ebp); /* 0x004EE1E7: push ebp */
    eax = esi; /* 0x004EE1E8: mov eax, esi */
    RECOMP_CALL(sub_004EE4B0); /* 0x004EE1EA: call 0x4ee4b0 */
    RECOMP_FLAGS_IN();
    esi = ebx + ebp; /* 0x004EE1EF: lea esi, [ebx + ebp] */
    /* cmp ebp, esi */ /* 0x004EE1F2: cmp ebp, esi */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edi = ebp; /* 0x004EE1F4: mov edi, ebp */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004EE261; /* 0x004EE1F6: je 0x4ee261 */
L_004EE1F8:
    goto L_004EE200; /* 0x004EE1F8: jmp 0x4ee200 */
L_004EE200:
    edx = esp + 0x14; /* 0x004EE200: lea edx, [esp + 0x14] */
    PUSH32(esp, edx); /* 0x004EE204: push edx */
    RECOMP_CALL(sub_004EE5E0); /* 0x004EE205: call 0x4ee5e0 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 0x10u; /* 0x004EE20A: add edi, 0x10 */
    _flag_k = FK_ADD;
    /* cmp edi, esi */ /* 0x004EE20D: cmp edi, esi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE200; /* 0x004EE20F: jne 0x4ee200 */
L_004EE211:
    goto L_004EE261; /* 0x004EE211: jmp 0x4ee261 */
L_004EE213:
    eax = ebx; /* 0x004EE213: mov eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - ecx; /* 0x004EE215: sub eax, ecx */
    _flag_k = FK_CMP;
    ebx = esp + 0x14; /* 0x004EE217: lea ebx, [esp + 0x14] */
    ecx = esi; /* 0x004EE21B: mov ecx, esi */
    MEM32(esp + 0x28) = eax; /* 0x004EE21D: mov dword ptr [esp + 0x28], eax */
    RECOMP_CALL(sub_004EE4F0); /* 0x004EE221: call 0x4ee4f0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esp + 0x28); /* 0x004EE226: mov eax, dword ptr [esp + 0x28] */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x004EE22A: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x004EE22A: shl eax, 4 */
    _flag_a = (uint32_t)(MEM32(edi + 0x4)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x4) = MEM32(edi + 0x4) + eax; /* 0x004EE22D: add dword ptr [edi + 4], eax */
    _flag_k = FK_ADD;
    ecx = MEM32(edi + 0x4); /* 0x004EE230: mov ecx, dword ptr [edi + 4] */
    ebx = esi; /* 0x004EE233: mov ebx, esi */
    eax = ebp; /* 0x004EE235: mov eax, ebp */
    RECOMP_CALL(sub_004EE480); /* 0x004EE237: call 0x4ee480 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esp + 0x10); /* 0x004EE23C: mov eax, dword ptr [esp + 0x10] */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x004EE240: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x004EE240: shl eax, 4 */
    _flag_a = (uint32_t)(MEM32(edi + 0x4)); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(edi + 0x4) = MEM32(edi + 0x4) + eax; /* 0x004EE243: add dword ptr [edi + 4], eax */
    _flag_k = FK_ADD;
    /* cmp ebp, esi */ /* 0x004EE246: cmp ebp, esi */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edi = ebp; /* 0x004EE248: mov edi, ebp */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004EE261; /* 0x004EE24A: je 0x4ee261 */
L_004EE24C:
    esp = esp; /* 0x004EE24C: lea esp, [esp] */
L_004EE250:
    eax = esp + 0x14; /* 0x004EE250: lea eax, [esp + 0x14] */
    PUSH32(esp, eax); /* 0x004EE254: push eax */
    RECOMP_CALL(sub_004EE5E0); /* 0x004EE255: call 0x4ee5e0 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 0x10u; /* 0x004EE25A: add edi, 0x10 */
    _flag_k = FK_ADD;
    /* cmp edi, esi */ /* 0x004EE25D: cmp edi, esi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE250; /* 0x004EE25F: jne 0x4ee250 */
L_004EE261:
    ecx = MEM32(esp + 0x14); /* 0x004EE261: mov ecx, dword ptr [esp + 0x14] */
    /* test ecx, ecx */ /* 0x004EE265: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    esi = POP32_VAL(esp); /* 0x004EE267: pop esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_004EE283; /* 0x004EE268: je 0x4ee283 */
L_004EE26A:
    RECOMP_CALL(sub_0059ADE0); /* 0x004EE26A: call 0x59ade0 */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x004EE26F: pop edi */
    ebp = POP32_VAL(esp); /* 0x004EE270: pop ebp */
    ebx = POP32_VAL(esp); /* 0x004EE271: pop ebx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x14u; /* 0x004EE272: add esp, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004EE275: ret 4 */
L_004EE278:
    PUSH32(esp, 0); /* 0x004EE278: push 0 */
    PUSH32(esp, ebx); /* 0x004EE27A: push ebx */
    PUSH32(esp, eax); /* 0x004EE27B: push eax */
    PUSH32(esp, ebp); /* 0x004EE27C: push ebp */
    PUSH32(esp, edi); /* 0x004EE27D: push edi */
    RECOMP_CALL(sub_004EE380); /* 0x004EE27E: call 0x4ee380 */
    RECOMP_FLAGS_IN();
L_004EE283:
    edi = POP32_VAL(esp); /* 0x004EE283: pop edi */
    ebp = POP32_VAL(esp); /* 0x004EE284: pop ebp */
    ebx = POP32_VAL(esp); /* 0x004EE285: pop ebx */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x14u; /* 0x004EE286: add esp, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 8; { RECOMP_REGS_OUT(); return; } /* 0x004EE289: ret 4 */
    RECOMP_REGS_OUT();
}

void sub_004EE520(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004EE520u);
    RECOMP_REGS_IN();

L_004EE520:
    PUSH32(esp, ebp); /* 0x004EE520: push ebp */
    ebp = MEM32(esp + 0x8); /* 0x004EE521: mov ebp, dword ptr [esp + 8] */
    /* cmp ebx, MEM32(ebp + 0x4) */ /* 0x004EE525: cmp ebx, dword ptr [ebp + 4] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(ebp + 0x4));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, esi); /* 0x004EE528: push esi */
    PUSH32(esp, edi); /* 0x004EE529: push edi */
    esi = eax; /* 0x004EE52A: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_004EE577; /* 0x004EE52C: je 0x4ee577 */
L_004EE52E:
    /* cmp MEM32(esp + 0x1C), 0 */ /* 0x004EE52E: cmp dword ptr [esp + 0x1c], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x1C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE543; /* 0x004EE533: jne 0x4ee543 */
L_004EE535:
    /* cmp MEM32(esp + 0x18), 0 */ /* 0x004EE535: cmp dword ptr [esp + 0x18], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x18)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE577; /* 0x004EE53A: jne 0x4ee577 */
L_004EE53C:
    eax = MEM32(esi); /* 0x004EE53C: mov eax, dword ptr [esi] */
    /* cmp eax, MEM32(ebx + 0x10) */ /* 0x004EE53E: cmp eax, dword ptr [ebx + 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebx + 0x10));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_004EE577; /* 0x004EE541: jb 0x4ee577 */
L_004EE543:
    PUSH32(esp, 0x40u); /* 0x004EE543: push 0x40 */
    RECOMP_CALL(sub_004EEA60); /* 0x004EE545: call 0x4eea60 */
    RECOMP_FLAGS_IN();
    ecx = eax + 0x10; /* 0x004EE54A: lea ecx, [eax + 0x10] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x004EE54D: add esp, 4 */
    _flag_k = FK_ADD;
    /* test ecx, ecx */ /* 0x004EE550: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004EE565; /* 0x004EE552: je 0x4ee565 */
L_004EE554:
    edx = MEM32(esi); /* 0x004EE554: mov edx, dword ptr [esi] */
    MEM32(ecx) = edx; /* 0x004EE556: mov dword ptr [ecx], edx */
    edi = ecx + 0x4; /* 0x004EE558: lea edi, [ecx + 4] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004EE55B: add esi, 4 */
    _flag_k = FK_ADD;
    ecx = 0xBu; /* 0x004EE55E: mov ecx, 0xb */
    { uint32_t _b = ecx * 4u; /* 0x004EE563: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
L_004EE565:
    MEM32(ebx + 0xC) = eax; /* 0x004EE565: mov dword ptr [ebx + 0xc], eax */
    ecx = MEM32(ebp + 0x4); /* 0x004EE568: mov ecx, dword ptr [ebp + 4] */
    /* cmp ebx, MEM32(ecx + 0xC) */ /* 0x004EE56B: cmp ebx, dword ptr [ecx + 0xc] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(ecx + 0xC));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x004EE56E: mov esi, eax */
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE5B8; /* 0x004EE570: jne 0x4ee5b8 */
L_004EE572:
    MEM32(ecx + 0xC) = eax; /* 0x004EE572: mov dword ptr [ecx + 0xc], eax */
    goto L_004EE5B8; /* 0x004EE575: jmp 0x4ee5b8 */
L_004EE577:
    PUSH32(esp, 0x40u); /* 0x004EE577: push 0x40 */
    RECOMP_CALL(sub_004EEA60); /* 0x004EE579: call 0x4eea60 */
    RECOMP_FLAGS_IN();
    ecx = eax + 0x10; /* 0x004EE57E: lea ecx, [eax + 0x10] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x004EE581: add esp, 4 */
    _flag_k = FK_ADD;
    /* test ecx, ecx */ /* 0x004EE584: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_004EE599; /* 0x004EE586: je 0x4ee599 */
L_004EE588:
    edx = MEM32(esi); /* 0x004EE588: mov edx, dword ptr [esi] */
    MEM32(ecx) = edx; /* 0x004EE58A: mov dword ptr [ecx], edx */
    edi = ecx + 0x4; /* 0x004EE58C: lea edi, [ecx + 4] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x004EE58F: add esi, 4 */
    _flag_k = FK_ADD;
    ecx = 0xBu; /* 0x004EE592: mov ecx, 0xb */
    { uint32_t _b = ecx * 4u; /* 0x004EE597: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
L_004EE599:
    MEM32(ebx + 0x8) = eax; /* 0x004EE599: mov dword ptr [ebx + 8], eax */
    ecx = MEM32(ebp + 0x4); /* 0x004EE59C: mov ecx, dword ptr [ebp + 4] */
    /* cmp ebx, ecx */ /* 0x004EE59F: cmp ebx, ecx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x004EE5A1: mov esi, eax */
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE5B0; /* 0x004EE5A3: jne 0x4ee5b0 */
L_004EE5A5:
    MEM32(ecx + 0x4) = eax; /* 0x004EE5A5: mov dword ptr [ecx + 4], eax */
    ecx = MEM32(ebp + 0x4); /* 0x004EE5A8: mov ecx, dword ptr [ebp + 4] */
    MEM32(ecx + 0xC) = eax; /* 0x004EE5AB: mov dword ptr [ecx + 0xc], eax */
    goto L_004EE5B8; /* 0x004EE5AE: jmp 0x4ee5b8 */
L_004EE5B0:
    /* cmp ebx, MEM32(ecx + 0x8) */ /* 0x004EE5B0: cmp ebx, dword ptr [ecx + 8] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(ecx + 0x8));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_004EE5B8; /* 0x004EE5B3: jne 0x4ee5b8 */
L_004EE5B5:
    MEM32(ecx + 0x8) = eax; /* 0x004EE5B5: mov dword ptr [ecx + 8], eax */
L_004EE5B8:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x004EE5B8: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esi + 0x8) = eax; /* 0x004EE5BA: mov dword ptr [esi + 8], eax */
    MEM32(esi + 0xC) = eax; /* 0x004EE5BD: mov dword ptr [esi + 0xc], eax */
    MEM32(esi + 0x4) = ebx; /* 0x004EE5C0: mov dword ptr [esi + 4], ebx */
    edi = MEM32(ebp + 0x4); /* 0x004EE5C3: mov edi, dword ptr [ebp + 4] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 4; /* 0x004EE5C6: add edi, 4 */
    _flag_k = FK_ADD;
    eax = esi; /* 0x004EE5C9: mov eax, esi */
    RECOMP_CALL(sub_004234A0); /* 0x004EE5CB: call 0x4234a0 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(MEM32(ebp + 0x8)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ebp + 0x8) = MEM32(ebp + 0x8) + 1; /* 0x004EE5D0: add dword ptr [ebp + 8], 1 */
    _flag_k = FK_ADD;
    eax = MEM32(esp + 0x14); /* 0x004EE5D4: mov eax, dword ptr [esp + 0x14] */
    edi = POP32_VAL(esp); /* 0x004EE5D8: pop edi */
    MEM32(eax) = esi; /* 0x004EE5D9: mov dword ptr [eax], esi */
    esi = POP32_VAL(esp); /* 0x004EE5DB: pop esi */
    ebp = POP32_VAL(esp); /* 0x004EE5DC: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 20; { RECOMP_REGS_OUT(); return; } /* 0x004EE5DD: ret 0x10 */
    RECOMP_REGS_OUT();
}

void sub_0050FBC3(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0050FBC3u);
    RECOMP_REGS_IN();

L_0050FBC3:
    ecx = edx + eax + 0x4; /* 0x0050FBC3: lea ecx, [edx + eax + 4] */
    eax = MEM32(ecx + 0x4); /* 0x0050FBC7: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x0050FBCA: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0050FBD8; /* 0x0050FBCF: je 0x50fbd8 */
L_0050FBD1:
    /* test eax, 0x40000000u */ /* 0x0050FBD1: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0050FBEA; /* 0x0050FBD6: je 0x50fbea */
L_0050FBD8:
    /* test eax, eax */ /* 0x0050FBD8: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0050FBE4; /* 0x0050FBDA: jns 0x50fbe4 */
L_0050FBDC:
    eax = MEM32(ecx); /* 0x0050FBDC: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x0050FBDE: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x0050FBE0: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_0050FBEA; /* 0x0050FBE2: jmp 0x50fbea */
L_0050FBE4:
    edx = MEM32(ecx); /* 0x0050FBE4: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x0050FBE6: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x0050FBE8: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_0050FBEA:
    /* test esi, esi */ /* 0x0050FBEA: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0050FBFD; /* 0x0050FBEC: je 0x50fbfd */
L_0050FBEE:
    eax = MEM32(esi + 0x4); /* 0x0050FBEE: mov eax, dword ptr [esi + 4] */
    ecx = MEM32(eax + 0x4); /* 0x0050FBF1: mov ecx, dword ptr [eax + 4] */
    _flag_a = (uint32_t)(MEM32(ecx + esi + 0x8)); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + esi + 0x8) = MEM32(ecx + esi + 0x8) + 1; /* 0x0050FBF4: add dword ptr [ecx + esi + 8], 1 */
    _flag_k = FK_ADD;
    eax = ecx + esi + 0x4; /* 0x0050FBF9: lea eax, [ecx + esi + 4] */
L_0050FBFD:
    MEM32(ebx + edi * 4 + 0x8) = esi; /* 0x0050FBFD: mov dword ptr [ebx + edi*4 + 8], esi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0050FC01: ret  */
    RECOMP_REGS_OUT();
}

void sub_00535270(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00535270u);
    RECOMP_REGS_IN();

L_00535270:
    MEM32(esi) = 0x006F8C5Cu; /* 0x00535270: mov dword ptr [esi], 0x6f8c5c */
    MEM32(esi + 0x1C) = eax; /* 0x00535276: mov dword ptr [esi + 0x1c], eax */
    MEM32(esi + 0x24) = eax; /* 0x00535279: mov dword ptr [esi + 0x24], eax */
    eax = MEM32(ebx); /* 0x0053527C: mov eax, dword ptr [ebx] */
    ebp = esi + 0x8; /* 0x0053527E: lea ebp, [esi + 8] */
    PUSH32(esp, ebp); /* 0x00535281: push ebp */
    ecx = ebx; /* 0x00535282: mov ecx, ebx */
    RECOMP_ICALL(MEM32(eax)); /* 0x00535284: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(ebp); /* 0x00535286: mov ecx, dword ptr [ebp] */
    MEM32(esp + 0x8) = ecx; /* 0x00535289: mov dword ptr [esp + 8], ecx */
    RECOMP_CALL(sub_0059AF90); /* 0x0053528D: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x00535292: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edi = eax; /* 0x00535299: mov edi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005352B4; /* 0x0053529B: je 0x5352b4 */
L_0053529D:
    edx = MEM32(0x79D2B8); /* 0x0053529D: mov edx, dword ptr [0x79d2b8] */
    PUSH32(esp, edx); /* 0x005352A3: push edx */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x005352A4: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x10) = 1; /* 0x005352AA: mov dword ptr [esp + 0x10], 1 */
    goto L_005352BC; /* 0x005352B2: jmp 0x5352bc */
L_005352B4:
    MEM32(esp + 0x10) = 0; /* 0x005352B4: mov dword ptr [esp + 0x10], 0 */
L_005352BC:
    edx = MEM32(esp + 0x8); /* 0x005352BC: mov edx, dword ptr [esp + 8] */
    ecx = MEM32(edi); /* 0x005352C0: mov ecx, dword ptr [edi] */
    eax = MEM32(ecx); /* 0x005352C2: mov eax, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x005352C4: push 8 */
    if (4u) _cf = (((edx) >> 28) & 1u); /* 0x005352C6: shl edx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((edx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = edx << 4u; /* 0x005352C6: shl edx, 4 */
    PUSH32(esp, edx); /* 0x005352C9: push edx */
    RECOMP_ICALL(MEM32(eax + 0x4)); /* 0x005352CA: call dword ptr [eax + 4] */
    RECOMP_FLAGS_IN();
    edi = eax; /* 0x005352CD: mov edi, eax */
    /* test edi, edi */ /* 0x005352CF: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_005352D8; /* 0x005352D1: jne 0x5352d8 */
L_005352D3:
    RECOMP_CALL(sub_0059AD70); /* 0x005352D3: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_005352D8:
    /* cmp MEM32(esp + 0x10), 0 */ /* 0x005352D8: cmp dword ptr [esp + 0x10], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x10)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005352EB; /* 0x005352DD: je 0x5352eb */
L_005352DF:
    eax = MEM32(0x79D2B8); /* 0x005352DF: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x005352E4: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x005352E5: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_005352EB:
    /* test edi, edi */ /* 0x005352EB: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00535305; /* 0x005352ED: je 0x535305 */
L_005352EF:
    ecx = MEM32(esp + 0x8); /* 0x005352EF: mov ecx, dword ptr [esp + 8] */
    PUSH32(esp, 0x0050BEB0u); /* 0x005352F3: push 0x50beb0 */
    PUSH32(esp, ecx); /* 0x005352F8: push ecx */
    PUSH32(esp, 0x10u); /* 0x005352F9: push 0x10 */
    PUSH32(esp, edi); /* 0x005352FB: push edi */
    RECOMP_CALL(sub_00418260); /* 0x005352FC: call 0x418260 */
    RECOMP_FLAGS_IN();
    eax = edi; /* 0x00535301: mov eax, edi */
    goto L_00535307; /* 0x00535303: jmp 0x535307 */
L_00535305:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x00535305: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_00535307:
    ecx = MEM32(ebp); /* 0x00535307: mov ecx, dword ptr [ebp] */
    if (4u) _cf = (((ecx) >> 28) & 1u); /* 0x0053530A: shl ecx, 4 */
    if (4u) { _flag_a = recomp_flags_pack((ecx << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx << 4u; /* 0x0053530A: shl ecx, 4 */
    PUSH32(esp, ecx); /* 0x0053530D: push ecx */
    MEM32(esi + 0xC) = eax; /* 0x0053530E: mov dword ptr [esi + 0xc], eax */
    edx = MEM32(ebx); /* 0x00535311: mov edx, dword ptr [ebx] */
    PUSH32(esp, eax); /* 0x00535313: push eax */
    ecx = ebx; /* 0x00535314: mov ecx, ebx */
    RECOMP_ICALL(MEM32(edx)); /* 0x00535316: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    edx = MEM32(ebx); /* 0x00535318: mov edx, dword ptr [ebx] */
    PUSH32(esp, 4); /* 0x0053531A: push 4 */
    edi = esi + 0x10; /* 0x0053531C: lea edi, [esi + 0x10] */
    PUSH32(esp, edi); /* 0x0053531F: push edi */
    ecx = ebx; /* 0x00535320: mov ecx, ebx */
    RECOMP_ICALL(MEM32(edx)); /* 0x00535322: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    ebp = MEM32(edi); /* 0x00535324: mov ebp, dword ptr [edi] */
    MEM32(esp + 0xC) = ebp; /* 0x00535326: mov dword ptr [esp + 0xc], ebp */
    RECOMP_CALL(sub_0059AF90); /* 0x0053532A: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x0053532F: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0x8) = eax; /* 0x00535336: mov dword ptr [esp + 8], eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00535352; /* 0x0053533A: je 0x535352 */
L_0053533C:
    eax = MEM32(0x79D2B8); /* 0x0053533C: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x00535341: push eax */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x00535342: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x18) = 1; /* 0x00535348: mov dword ptr [esp + 0x18], 1 */
    goto L_0053535A; /* 0x00535350: jmp 0x53535a */
L_00535352:
    MEM32(esp + 0x18) = 0; /* 0x00535352: mov dword ptr [esp + 0x18], 0 */
L_0053535A:
    ecx = MEM32(esp + 0x8); /* 0x0053535A: mov ecx, dword ptr [esp + 8] */
    ecx = MEM32(ecx); /* 0x0053535E: mov ecx, dword ptr [ecx] */
    edx = MEM32(ecx); /* 0x00535360: mov edx, dword ptr [ecx] */
    eax = ebp * 8; /* 0x00535362: lea eax, [ebp*8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    eax = eax - ebp; /* 0x00535369: sub eax, ebp */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + eax; /* 0x0053536B: add eax, eax */
    _flag_k = FK_ADD;
    PUSH32(esp, 8); /* 0x0053536D: push 8 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + eax; /* 0x0053536F: add eax, eax */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x00535371: push eax */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x00535372: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    ebp = eax; /* 0x00535375: mov ebp, eax */
    /* test ebp, ebp */ /* 0x00535377: test ebp, ebp */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebp);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00535380; /* 0x00535379: jne 0x535380 */
L_0053537B:
    RECOMP_CALL(sub_0059AD70); /* 0x0053537B: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_00535380:
    /* cmp MEM32(esp + 0x18), 0 */ /* 0x00535380: cmp dword ptr [esp + 0x18], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x18)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00535394; /* 0x00535385: je 0x535394 */
L_00535387:
    ecx = MEM32(0x79D2B8); /* 0x00535387: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x0053538D: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x0053538E: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_00535394:
    /* test ebp, ebp */ /* 0x00535394: test ebp, ebp */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(ebp);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_005353AC; /* 0x00535396: je 0x5353ac */
L_00535398:
    edx = MEM32(esp + 0xC); /* 0x00535398: mov edx, dword ptr [esp + 0xc] */
    PUSH32(esp, 0x0050BEB0u); /* 0x0053539C: push 0x50beb0 */
    PUSH32(esp, edx); /* 0x005353A1: push edx */
    PUSH32(esp, 0x1Cu); /* 0x005353A2: push 0x1c */
    PUSH32(esp, ebp); /* 0x005353A4: push ebp */
    RECOMP_CALL(sub_00418260); /* 0x005353A5: call 0x418260 */
    RECOMP_FLAGS_IN();
    goto L_005353AE; /* 0x005353AA: jmp 0x5353ae */
L_005353AC:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x005353AC: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
L_005353AE:
    MEM32(esi + 0x14) = ebp; /* 0x005353AE: mov dword ptr [esi + 0x14], ebp */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebp = 0; /* 0x005353B1: xor ebp, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(edi), ebp */ /* 0x005353B3: cmp dword ptr [edi], ebp */
    _flag_a = (uint32_t)(MEM32(edi)); _flag_b = (uint32_t)(ebp);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0053541A; /* 0x005353B5: jbe 0x53541a */
L_005353B7:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x005353B7: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    esp = esp; /* 0x005353B9: lea esp, [esp] */
L_005353C0:
    eax = MEM32(ebx); /* 0x005353C0: mov eax, dword ptr [ebx] */
    PUSH32(esp, 0x20u); /* 0x005353C2: push 0x20 */
    ecx = esp + 0x20; /* 0x005353C4: lea ecx, [esp + 0x20] */
    PUSH32(esp, ecx); /* 0x005353C8: push ecx */
    ecx = ebx; /* 0x005353C9: mov ecx, ebx */
    RECOMP_ICALL(MEM32(eax)); /* 0x005353CB: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    edx = MEM32(esi + 0x14); /* 0x005353CD: mov edx, dword ptr [esi + 0x14] */
    eax = MEM32(esp + 0x1C); /* 0x005353D0: mov eax, dword ptr [esp + 0x1c] */
    MEM32(edi + edx) = eax; /* 0x005353D4: mov dword ptr [edi + edx], eax */
    ecx = MEM32(esi + 0x14); /* 0x005353D7: mov ecx, dword ptr [esi + 0x14] */
    edx = MEM32(esp + 0x20); /* 0x005353DA: mov edx, dword ptr [esp + 0x20] */
    MEM32(edi + ecx + 0x4) = edx; /* 0x005353DE: mov dword ptr [edi + ecx + 4], edx */
    eax = MEM32(esi + 0x14); /* 0x005353E2: mov eax, dword ptr [esi + 0x14] */
    ecx = MEM32(esp + 0x24); /* 0x005353E5: mov ecx, dword ptr [esp + 0x24] */
    MEM32(edi + eax + 0x8) = ecx; /* 0x005353E9: mov dword ptr [edi + eax + 8], ecx */
    edx = MEM32(esi + 0x14); /* 0x005353ED: mov edx, dword ptr [esi + 0x14] */
    ecx = MEM32(esp + 0x2C); /* 0x005353F0: mov ecx, dword ptr [esp + 0x2c] */
    eax = edi + edx + 0xC; /* 0x005353F4: lea eax, [edi + edx + 0xc] */
    MEM32(eax) = ecx; /* 0x005353F8: mov dword ptr [eax], ecx */
    edx = MEM32(esp + 0x30); /* 0x005353FA: mov edx, dword ptr [esp + 0x30] */
    MEM32(eax + 0x4) = edx; /* 0x005353FE: mov dword ptr [eax + 4], edx */
    ecx = MEM32(esp + 0x34); /* 0x00535401: mov ecx, dword ptr [esp + 0x34] */
    MEM32(eax + 0x8) = ecx; /* 0x00535405: mov dword ptr [eax + 8], ecx */
    edx = MEM32(esp + 0x38); /* 0x00535408: mov edx, dword ptr [esp + 0x38] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ebp = ebp + 1; /* 0x0053540C: add ebp, 1 */
    _flag_k = FK_ADD;
    MEM32(eax + 0xC) = edx; /* 0x0053540F: mov dword ptr [eax + 0xc], edx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 0x1Cu; /* 0x00535412: add edi, 0x1c */
    _flag_k = FK_ADD;
    /* cmp ebp, MEM32(esi + 0x10) */ /* 0x00535415: cmp ebp, dword ptr [esi + 0x10] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(esi + 0x10));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_005353C0; /* 0x00535418: jb 0x5353c0 */
L_0053541A:
    eax = MEM32(ebx); /* 0x0053541A: mov eax, dword ptr [ebx] */
    PUSH32(esp, 4); /* 0x0053541C: push 4 */
    ebp = esi + 0x18; /* 0x0053541E: lea ebp, [esi + 0x18] */
    PUSH32(esp, ebp); /* 0x00535421: push ebp */
    ecx = ebx; /* 0x00535422: mov ecx, ebx */
    RECOMP_ICALL(MEM32(eax)); /* 0x00535424: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x00535426: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0053553B; /* 0x00535428: je 0x53553b */
L_0053542E:
    /* cmp MEM32(ebp), 0 */ /* 0x0053542E: cmp dword ptr [ebp], 0 */
    _flag_a = (uint32_t)(MEM32(ebp)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005354AB; /* 0x00535432: je 0x5354ab */
L_00535434:
    RECOMP_CALL(sub_0059AF90); /* 0x00535434: call 0x59af90 */
    RECOMP_FLAGS_IN();
    edi = MEM32(ebp); /* 0x00535439: mov edi, dword ptr [ebp] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + edi; /* 0x0053543C: add edi, edi */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + edi; /* 0x0053543E: add edi, edi */
    _flag_k = FK_ADD;
    /* cmp MEM32(0x75E73C), 0 */ /* 0x00535440: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0xC) = eax; /* 0x00535447: mov dword ptr [esp + 0xc], eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00535464; /* 0x0053544B: je 0x535464 */
L_0053544D:
    ecx = MEM32(0x79D2B8); /* 0x0053544D: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x00535453: push ecx */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x00535454: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x18) = 1; /* 0x0053545A: mov dword ptr [esp + 0x18], 1 */
    goto L_0053546C; /* 0x00535462: jmp 0x53546c */
L_00535464:
    MEM32(esp + 0x18) = 0; /* 0x00535464: mov dword ptr [esp + 0x18], 0 */
L_0053546C:
    edx = MEM32(esp + 0xC); /* 0x0053546C: mov edx, dword ptr [esp + 0xc] */
    ecx = MEM32(edx); /* 0x00535470: mov ecx, dword ptr [edx] */
    eax = MEM32(ecx); /* 0x00535472: mov eax, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x00535474: push 8 */
    PUSH32(esp, edi); /* 0x00535476: push edi */
    RECOMP_ICALL(MEM32(eax + 0x4)); /* 0x00535477: call dword ptr [eax + 4] */
    RECOMP_FLAGS_IN();
    edi = eax; /* 0x0053547A: mov edi, eax */
    /* test edi, edi */ /* 0x0053547C: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00535485; /* 0x0053547E: jne 0x535485 */
L_00535480:
    RECOMP_CALL(sub_0059AD70); /* 0x00535480: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_00535485:
    /* cmp MEM32(esp + 0x18), 0 */ /* 0x00535485: cmp dword ptr [esp + 0x18], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x18)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00535499; /* 0x0053548A: je 0x535499 */
L_0053548C:
    ecx = MEM32(0x79D2B8); /* 0x0053548C: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x00535492: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x00535493: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_00535499:
    eax = MEM32(ebp); /* 0x00535499: mov eax, dword ptr [ebp] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + eax; /* 0x0053549C: add eax, eax */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + eax; /* 0x0053549E: add eax, eax */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x005354A0: push eax */
    MEM32(esi + 0x1C) = edi; /* 0x005354A1: mov dword ptr [esi + 0x1c], edi */
    edx = MEM32(ebx); /* 0x005354A4: mov edx, dword ptr [ebx] */
    PUSH32(esp, edi); /* 0x005354A6: push edi */
    ecx = ebx; /* 0x005354A7: mov ecx, ebx */
    RECOMP_ICALL(MEM32(edx)); /* 0x005354A9: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_005354AB:
    edx = MEM32(ebx); /* 0x005354AB: mov edx, dword ptr [ebx] */
    PUSH32(esp, 4); /* 0x005354AD: push 4 */
    ebp = esi + 0x20; /* 0x005354AF: lea ebp, [esi + 0x20] */
    PUSH32(esp, ebp); /* 0x005354B2: push ebp */
    ecx = ebx; /* 0x005354B3: mov ecx, ebx */
    RECOMP_ICALL(MEM32(edx)); /* 0x005354B5: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    edi = MEM32(ebp); /* 0x005354B7: mov edi, dword ptr [ebp] */
    /* test edi, edi */ /* 0x005354BA: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00535549; /* 0x005354BC: je 0x535549 */
L_005354C2:
    RECOMP_CALL(sub_0059AF90); /* 0x005354C2: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x005354C7: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esp + 0xC) = eax; /* 0x005354CE: mov dword ptr [esp + 0xc], eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005354EA; /* 0x005354D2: je 0x5354ea */
L_005354D4:
    eax = MEM32(0x79D2B8); /* 0x005354D4: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x005354D9: push eax */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x005354DA: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    MEM32(esp + 0x18) = 1; /* 0x005354E0: mov dword ptr [esp + 0x18], 1 */
    goto L_005354F2; /* 0x005354E8: jmp 0x5354f2 */
L_005354EA:
    MEM32(esp + 0x18) = 0; /* 0x005354EA: mov dword ptr [esp + 0x18], 0 */
L_005354F2:
    ecx = MEM32(esp + 0xC); /* 0x005354F2: mov ecx, dword ptr [esp + 0xc] */
    ecx = MEM32(ecx); /* 0x005354F6: mov ecx, dword ptr [ecx] */
    edx = MEM32(ecx); /* 0x005354F8: mov edx, dword ptr [ecx] */
    eax = edi + edi * 2; /* 0x005354FA: lea eax, [edi + edi*2] */
    PUSH32(esp, 8); /* 0x005354FD: push 8 */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x005354FF: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x005354FF: shl eax, 4 */
    PUSH32(esp, eax); /* 0x00535502: push eax */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x00535503: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    edi = eax; /* 0x00535506: mov edi, eax */
    /* test edi, edi */ /* 0x00535508: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00535511; /* 0x0053550A: jne 0x535511 */
L_0053550C:
    RECOMP_CALL(sub_0059AD70); /* 0x0053550C: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_00535511:
    /* cmp MEM32(esp + 0x18), 0 */ /* 0x00535511: cmp dword ptr [esp + 0x18], 0 */
    _flag_a = (uint32_t)(MEM32(esp + 0x18)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00535525; /* 0x00535516: je 0x535525 */
L_00535518:
    ecx = MEM32(0x79D2B8); /* 0x00535518: mov ecx, dword ptr [0x79d2b8] */
    PUSH32(esp, ecx); /* 0x0053551E: push ecx */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x0053551F: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_00535525:
    eax = MEM32(ebp); /* 0x00535525: mov eax, dword ptr [ebp] */
    eax = eax + eax * 2; /* 0x00535528: lea eax, [eax + eax*2] */
    if (4u) _cf = (((eax) >> 28) & 1u); /* 0x0053552B: shl eax, 4 */
    if (4u) { _flag_a = recomp_flags_pack((eax << 4u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 4u; /* 0x0053552B: shl eax, 4 */
    PUSH32(esp, eax); /* 0x0053552E: push eax */
    MEM32(esi + 0x24) = edi; /* 0x0053552F: mov dword ptr [esi + 0x24], edi */
    edx = MEM32(ebx); /* 0x00535532: mov edx, dword ptr [ebx] */
    PUSH32(esp, edi); /* 0x00535534: push edi */
    ecx = ebx; /* 0x00535535: mov ecx, ebx */
    RECOMP_ICALL(MEM32(edx)); /* 0x00535537: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
    goto L_00535549; /* 0x00535539: jmp 0x535549 */
L_0053553B:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0053553B: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(ebp) = eax; /* 0x0053553D: mov dword ptr [ebp], eax */
    MEM32(esi + 0x1C) = eax; /* 0x00535540: mov dword ptr [esi + 0x1c], eax */
    MEM32(esi + 0x20) = eax; /* 0x00535543: mov dword ptr [esi + 0x20], eax */
    MEM32(esi + 0x24) = eax; /* 0x00535546: mov dword ptr [esi + 0x24], eax */
L_00535549:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x00535549: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(esi + 0x8), edx */ /* 0x0053554B: cmp dword ptr [esi + 8], edx */
    _flag_a = (uint32_t)(MEM32(esi + 0x8)); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edi = POP32_VAL(esp); /* 0x0053554E: pop edi */
    MEM32(esi + 0x28) = 0x7F7FFFFFu; /* 0x0053554F: mov dword ptr [esi + 0x28], 0x7f7fffff */
    ebp = POP32_VAL(esp); /* 0x00535556: pop ebp */
    if (CMP_BE(_flag_a, _flag_b)) goto L_0053557C; /* 0x00535557: jbe 0x53557c */
L_00535559:
    ecx = MEM32(esi + 0xC); /* 0x00535559: mov ecx, dword ptr [esi + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0053555C: add ecx, 4 */
    _flag_k = FK_ADD;
    /* nop */ /* 0x0053555F: nop  */
L_00535560:
    fp_push(*(float*)&MEM32(ecx)); /* 0x00535560: fld dword ptr [ecx] */
    _fpu_cmp = FPU_CMP(_ST(0), (double)*(float*)ADDR(esi + 0x28)); /* 0x00535562: fcomp dword ptr [esi + 0x28] */
    fp_pop();
    eax = (eax & 0xFFFF0000u) | ((_fpu_cmp >= 0x10000) ? (uint32_t)(_fpu_cmp & 0x4700) : _fpu_cmp == 2 ? 0x4500u : _fpu_cmp < 0 ? 0x0100u : _fpu_cmp == 0 ? 0x4000u : 0x0000u); /* 0x00535565: fnstsw ax */
    /* test HI8(eax), 5 */ /* 0x00535567: test ah, 5 */
    _flag_a = (uint32_t)(HI8(eax)) << 24; _flag_b = (uint32_t)(5) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (RECOMP_PF((_flag_a & _flag_b), 24)) goto L_00535571; /* 0x0053556A: jp 0x535571 */
L_0053556C:
    eax = MEM32(ecx); /* 0x0053556C: mov eax, dword ptr [ecx] */
    MEM32(esi + 0x28) = eax; /* 0x0053556E: mov dword ptr [esi + 0x28], eax */
L_00535571:
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 1; /* 0x00535571: add edx, 1 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x10u; /* 0x00535574: add ecx, 0x10 */
    _flag_k = FK_ADD;
    /* cmp edx, MEM32(esi + 0x8) */ /* 0x00535577: cmp edx, dword ptr [esi + 8] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(esi + 0x8));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_00535560; /* 0x0053557A: jb 0x535560 */
L_0053557C:
    eax = esi; /* 0x0053557C: mov eax, esi */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x34u; /* 0x0053557E: add esp, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00535581: ret  */
    RECOMP_REGS_OUT();
}

void sub_0055A175(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0055A175u);
    RECOMP_REGS_IN();

L_0055A175:
    /* cmp MEM32(esi + 0x8), edi */ /* 0x0055A175: cmp dword ptr [esi + 8], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x8)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0055A1C4; /* 0x0055A178: je 0x55a1c4 */
L_0055A17A:
    eax = MEM32(esi + 0x4); /* 0x0055A17A: mov eax, dword ptr [esi + 4] */
    ecx = MEM32(eax + 0x4); /* 0x0055A17D: mov ecx, dword ptr [eax + 4] */
    PUSH32(esp, ecx); /* 0x0055A180: push ecx */
    ecx = esi; /* 0x0055A181: mov ecx, esi */
    RECOMP_CALL(sub_0055A470); /* 0x0055A183: call 0x55a470 */
    RECOMP_FLAGS_IN();
    /* cmp edi, edi */ /* 0x0055A188: cmp edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    eax = MEM32(esi + 0x4); /* 0x0055A18A: mov eax, dword ptr [esi + 4] */
    MEM32(eax + 0x8) = eax; /* 0x0055A18D: mov dword ptr [eax + 8], eax */
    edx = MEM32(esi + 0x4); /* 0x0055A190: mov edx, dword ptr [esi + 4] */
    MEM32(edx + 0x4) = edi; /* 0x0055A193: mov dword ptr [edx + 4], edi */
    eax = MEM32(esi + 0x4); /* 0x0055A196: mov eax, dword ptr [esi + 4] */
    MEM32(eax + 0xC) = eax; /* 0x0055A199: mov dword ptr [eax + 0xc], eax */
    MEM32(esi + 0x8) = edi; /* 0x0055A19C: mov dword ptr [esi + 8], edi */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0055A1C4; /* 0x0055A19F: je 0x55a1c4 */
L_0055A1A1:
    eax = MEM32(esi + 0x4); /* 0x0055A1A1: mov eax, dword ptr [esi + 4] */
    ecx = MEM32(eax + 0x4); /* 0x0055A1A4: mov ecx, dword ptr [eax + 4] */
    PUSH32(esp, ecx); /* 0x0055A1A7: push ecx */
    ecx = esi; /* 0x0055A1A8: mov ecx, esi */
    RECOMP_CALL(sub_0055A470); /* 0x0055A1AA: call 0x55a470 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esi + 0x4); /* 0x0055A1AF: mov eax, dword ptr [esi + 4] */
    MEM32(eax + 0x8) = eax; /* 0x0055A1B2: mov dword ptr [eax + 8], eax */
    edx = MEM32(esi + 0x4); /* 0x0055A1B5: mov edx, dword ptr [esi + 4] */
    MEM32(edx + 0x4) = edi; /* 0x0055A1B8: mov dword ptr [edx + 4], edi */
    eax = MEM32(esi + 0x4); /* 0x0055A1BB: mov eax, dword ptr [esi + 4] */
    MEM32(eax + 0xC) = eax; /* 0x0055A1BE: mov dword ptr [eax + 0xc], eax */
    MEM32(esi + 0x8) = edi; /* 0x0055A1C1: mov dword ptr [esi + 8], edi */
L_0055A1C4:
    ecx = MEM32(esi + 0x4); /* 0x0055A1C4: mov ecx, dword ptr [esi + 4] */
    /* cmp ecx, edi */ /* 0x0055A1C7: cmp ecx, edi */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    edi = POP32_VAL(esp); /* 0x0055A1C9: pop edi */
    esi = POP32_VAL(esp); /* 0x0055A1CA: pop esi */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0055A1D2; /* 0x0055A1CB: je 0x55a1d2 */
L_0055A1CD:
    goto L_0059ADE0; /* 0x0055A1CD: jmp 0x59ade0 */
L_0055A1D2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0055A1D2: ret  */
    L_0059ADE0: RECOMP_ITAIL(0x0059ADE0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0055C0E0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0055C0E0u);
    RECOMP_REGS_IN();

L_0055C0E0:
    SET_LO8(ecx, MEM8(edx)); /* 0x0055C0E0: mov cl, byte ptr [edx] */
    /* test LO8(ecx), LO8(ecx) */ /* 0x0055C0E2: test cl, cl */
    _flag_a = (uint32_t)(LO8(ecx)) << 24; _flag_b = (uint32_t)(LO8(ecx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    eax = 0x0075E1D0u; /* 0x0055C0E4: mov eax, 0x75e1d0 */
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055C103; /* 0x0055C0E9: je 0x55c103 */
L_0055C0EB:
    goto L_0055C0F0; /* 0x0055C0EB: jmp 0x55c0f0 */
L_0055C0F0:
    SET_LO16(ecx, (int32_t)(int8_t)LO8(ecx)); /* 0x0055C0F0: movsx cx, cl */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 1; /* 0x0055C0F4: add edx, 1 */
    _flag_k = FK_ADD;
    MEM16(eax) = (uint16_t)(LO16(ecx)); /* 0x0055C0F7: mov word ptr [eax], cx */
    SET_LO8(ecx, MEM8(edx)); /* 0x0055C0FA: mov cl, byte ptr [edx] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 2; /* 0x0055C0FC: add eax, 2 */
    _flag_k = FK_ADD;
    /* test LO8(ecx), LO8(ecx) */ /* 0x0055C0FF: test cl, cl */
    _flag_a = (uint32_t)(LO8(ecx)) << 24; _flag_b = (uint32_t)(LO8(ecx)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    RECOMP_BACKEDGE();
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0055C0F0; /* 0x0055C101: jne 0x55c0f0 */
L_0055C103:
    MEM16(eax) = (uint16_t)(0); /* 0x0055C103: mov word ptr [eax], 0 */
    SET_LO8(eax, MEM8(esi)); /* 0x0055C108: mov al, byte ptr [esi] */
    /* test LO8(eax), LO8(eax) */ /* 0x0055C10A: test al, al */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    edx = esi; /* 0x0055C10C: mov edx, esi */
    ecx = 0x0075E210u; /* 0x0055C10E: mov ecx, 0x75e210 */
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055C128; /* 0x0055C113: je 0x55c128 */
L_0055C115:
    SET_LO16(eax, (int32_t)(int8_t)LO8(eax)); /* 0x0055C115: movsx ax, al */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 1; /* 0x0055C119: add edx, 1 */
    _flag_k = FK_ADD;
    MEM16(ecx) = (uint16_t)(LO16(eax)); /* 0x0055C11C: mov word ptr [ecx], ax */
    SET_LO8(eax, MEM8(edx)); /* 0x0055C11F: mov al, byte ptr [edx] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(2);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 2; /* 0x0055C121: add ecx, 2 */
    _flag_k = FK_ADD;
    /* test LO8(eax), LO8(eax) */ /* 0x0055C124: test al, al */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    RECOMP_BACKEDGE();
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0055C115; /* 0x0055C126: jne 0x55c115 */
L_0055C128:
    MEM16(ecx) = (uint16_t)(0); /* 0x0055C128: mov word ptr [ecx], 0 */
    MEM32(0x75E250) = edi; /* 0x0055C12D: mov dword ptr [0x75e250], edi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0055C133: ret  */
    RECOMP_REGS_OUT();
}

void sub_0055DD60(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0055DD60u);
    RECOMP_REGS_IN();

L_0055DD60:
    ecx = MEM32(0x75E1C4); /* 0x0055DD60: mov ecx, dword ptr [0x75e1c4] */
    /* test ecx, ecx */ /* 0x0055DD66: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055DD9B; /* 0x0055DD68: je 0x55dd9b */
L_0055DD6A:
    _flag_a = (uint32_t)(MEM32(ecx + 0x4)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + 0x4) = MEM32(ecx + 0x4) + 0xFFFFFFFFu; /* 0x0055DD6A: add dword ptr [ecx + 4], -1 */
    _flag_k = FK_ADD;
    eax = MEM32(ecx + 0x4); /* 0x0055DD6E: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x0055DD71: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055DD7F; /* 0x0055DD76: je 0x55dd7f */
L_0055DD78:
    /* test eax, 0x40000000u */ /* 0x0055DD78: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055DD91; /* 0x0055DD7D: je 0x55dd91 */
L_0055DD7F:
    /* test eax, eax */ /* 0x0055DD7F: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0055DD8B; /* 0x0055DD81: jns 0x55dd8b */
L_0055DD83:
    eax = MEM32(ecx); /* 0x0055DD83: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x0055DD85: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x0055DD87: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_0055DD91; /* 0x0055DD89: jmp 0x55dd91 */
L_0055DD8B:
    edx = MEM32(ecx); /* 0x0055DD8B: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x0055DD8D: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x0055DD8F: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_0055DD91:
    MEM32(0x75E1C4) = 0; /* 0x0055DD91: mov dword ptr [0x75e1c4], 0 */
L_0055DD9B:
    PUSH32(esp, esi); /* 0x0055DD9B: push esi */
    PUSH32(esp, edi); /* 0x0055DD9C: push edi */
    RECOMP_CALL(sub_0059AF90); /* 0x0055DD9D: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x0055DDA2: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x0055DDA9: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0055DDC0; /* 0x0055DDAB: je 0x55ddc0 */
L_0055DDAD:
    eax = MEM32(0x79D2B8); /* 0x0055DDAD: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x0055DDB2: push eax */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x0055DDB3: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    edi = 1; /* 0x0055DDB9: mov edi, 1 */
    goto L_0055DDC2; /* 0x0055DDBE: jmp 0x55ddc2 */
L_0055DDC0:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0055DDC0: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_0055DDC2:
    ecx = MEM32(esi); /* 0x0055DDC2: mov ecx, dword ptr [esi] */
    edx = MEM32(ecx); /* 0x0055DDC4: mov edx, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x0055DDC6: push 8 */
    PUSH32(esp, 0x1C0u); /* 0x0055DDC8: push 0x1c0 */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x0055DDCD: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x0055DDD0: mov esi, eax */
    /* test esi, esi */ /* 0x0055DDD2: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0055DDDB; /* 0x0055DDD4: jne 0x55dddb */
L_0055DDD6:
    RECOMP_CALL(sub_0059AD70); /* 0x0055DDD6: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_0055DDDB:
    /* test edi, edi */ /* 0x0055DDDB: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055DDEB; /* 0x0055DDDD: je 0x55ddeb */
L_0055DDDF:
    eax = MEM32(0x79D2B8); /* 0x0055DDDF: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x0055DDE4: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x0055DDE5: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_0055DDEB:
    /* test esi, esi */ /* 0x0055DDEB: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0055DDFE; /* 0x0055DDED: je 0x55ddfe */
L_0055DDEF:
    eax = esi; /* 0x0055DDEF: mov eax, esi */
    RECOMP_CALL(sub_0055DE10); /* 0x0055DDF1: call 0x55de10 */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x0055DDF6: pop edi */
    MEM32(0x75E1C4) = eax; /* 0x0055DDF7: mov dword ptr [0x75e1c4], eax */
    esi = POP32_VAL(esp); /* 0x0055DDFC: pop esi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0055DDFD: ret  */
L_0055DDFE:
    edi = POP32_VAL(esp); /* 0x0055DDFE: pop edi */
    MEM32(0x75E1C4) = 0; /* 0x0055DDFF: mov dword ptr [0x75e1c4], 0 */
    esi = POP32_VAL(esp); /* 0x0055DE09: pop esi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0055DE0A: ret  */
    RECOMP_REGS_OUT();
}

void sub_00563CB0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00563CB0u);
    RECOMP_REGS_IN();

L_00563CB0:
    edx = MEM32(eax + 0x20); /* 0x00563CB0: mov edx, dword ptr [eax + 0x20] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(eax + 0x1C));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    edx = edx - MEM32(eax + 0x1C); /* 0x00563CB3: sub edx, dword ptr [eax + 0x1c] */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x00563CB6: push ebx */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x00563CB7: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    if (2u) _cf = (((edx) >> 1) & 1u); /* 0x00563CB9: sar edx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)edx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    edx = (uint32_t)((int32_t)edx >> 2u);
    PUSH32(esp, esi); /* 0x00563CBC: push esi */
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_00563CDD; /* 0x00563CBD: je 0x563cdd */
L_00563CBF:
    esi = MEM32(eax + 0x1C); /* 0x00563CBF: mov esi, dword ptr [eax + 0x1c] */
    edx = esi; /* 0x00563CC2: mov edx, esi */
L_00563CC4:
    ebx = MEM32(edx); /* 0x00563CC4: mov ebx, dword ptr [edx] */
    /* cmp MEM32(ebx), edi */ /* 0x00563CC6: cmp dword ptr [ebx], edi */
    _flag_a = (uint32_t)(MEM32(ebx)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00563CE2; /* 0x00563CC8: je 0x563ce2 */
L_00563CCA:
    ebx = MEM32(eax + 0x20); /* 0x00563CCA: mov ebx, dword ptr [eax + 0x20] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(eax + 0x1C));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebx = ebx - MEM32(eax + 0x1C); /* 0x00563CCD: sub ebx, dword ptr [eax + 0x1c] */
    _flag_k = FK_CMP;
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 1; /* 0x00563CD0: add ecx, 1 */
    _flag_k = FK_ADD;
    if (2u) _cf = (((ebx) >> 1) & 1u); /* 0x00563CD3: sar ebx, 2 */
    if (2u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)ebx >> 2u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ebx = (uint32_t)((int32_t)ebx >> 2u);
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 4; /* 0x00563CD6: add edx, 4 */
    _flag_k = FK_ADD;
    /* cmp ecx, ebx */ /* 0x00563CD9: cmp ecx, ebx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_00563CC4; /* 0x00563CDB: jb 0x563cc4 */
L_00563CDD:
    esi = POP32_VAL(esp); /* 0x00563CDD: pop esi */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x00563CDE: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    ebx = POP32_VAL(esp); /* 0x00563CE0: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00563CE1: ret  */
L_00563CE2:
    eax = MEM32(esi + ecx * 4); /* 0x00563CE2: mov eax, dword ptr [esi + ecx*4] */
    esi = POP32_VAL(esp); /* 0x00563CE5: pop esi */
    ebx = POP32_VAL(esp); /* 0x00563CE6: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00563CE7: ret  */
    RECOMP_REGS_OUT();
}

void sub_00599D10(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00599D10u);
    RECOMP_REGS_IN();

L_00599D10:
    ecx = MEM32(0x75E738); /* 0x00599D10: mov ecx, dword ptr [0x75e738] */
    /* test ecx, ecx */ /* 0x00599D16: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00599D4B; /* 0x00599D18: je 0x599d4b */
L_00599D1A:
    _flag_a = (uint32_t)(MEM32(ecx + 0x4)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ecx + 0x4) = MEM32(ecx + 0x4) + 0xFFFFFFFFu; /* 0x00599D1A: add dword ptr [ecx + 4], -1 */
    _flag_k = FK_ADD;
    eax = MEM32(ecx + 0x4); /* 0x00599D1E: mov eax, dword ptr [ecx + 4] */
    /* test eax, 0x0FFFFFFFu */ /* 0x00599D21: test eax, 0xfffffff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0FFFFFFFu);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00599D2F; /* 0x00599D26: je 0x599d2f */
L_00599D28:
    /* test eax, 0x40000000u */ /* 0x00599D28: test eax, 0x40000000 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00599D41; /* 0x00599D2D: je 0x599d41 */
L_00599D2F:
    /* test eax, eax */ /* 0x00599D2F: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_00599D3B; /* 0x00599D31: jns 0x599d3b */
L_00599D33:
    eax = MEM32(ecx); /* 0x00599D33: mov eax, dword ptr [ecx] */
    PUSH32(esp, 0); /* 0x00599D35: push 0 */
    RECOMP_ICALL(MEM32(eax)); /* 0x00599D37: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
    goto L_00599D41; /* 0x00599D39: jmp 0x599d41 */
L_00599D3B:
    edx = MEM32(ecx); /* 0x00599D3B: mov edx, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x00599D3D: push 1 */
    RECOMP_ICALL(MEM32(edx)); /* 0x00599D3F: call dword ptr [edx] */
    RECOMP_FLAGS_IN();
L_00599D41:
    MEM32(0x75E738) = 0; /* 0x00599D41: mov dword ptr [0x75e738], 0 */
L_00599D4B:
    PUSH32(esp, esi); /* 0x00599D4B: push esi */
    PUSH32(esp, edi); /* 0x00599D4C: push edi */
    RECOMP_CALL(sub_0059AF90); /* 0x00599D4D: call 0x59af90 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(0x75E73C), 0 */ /* 0x00599D52: cmp dword ptr [0x75e73c], 0 */
    _flag_a = (uint32_t)(MEM32(0x75E73C)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    esi = eax; /* 0x00599D59: mov esi, eax */
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00599D70; /* 0x00599D5B: je 0x599d70 */
L_00599D5D:
    eax = MEM32(0x79D2B8); /* 0x00599D5D: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x00599D62: push eax */
    RECOMP_ICALL(MEM32(0x6C9158)); /* 0x00599D63: call dword ptr [0x6c9158] */
    RECOMP_FLAGS_IN();
    edi = 1; /* 0x00599D69: mov edi, 1 */
    goto L_00599D72; /* 0x00599D6E: jmp 0x599d72 */
L_00599D70:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x00599D70: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_00599D72:
    ecx = MEM32(esi); /* 0x00599D72: mov ecx, dword ptr [esi] */
    edx = MEM32(ecx); /* 0x00599D74: mov edx, dword ptr [ecx] */
    PUSH32(esp, 8); /* 0x00599D76: push 8 */
    PUSH32(esp, 0x10Cu); /* 0x00599D78: push 0x10c */
    RECOMP_ICALL(MEM32(edx + 0x4)); /* 0x00599D7D: call dword ptr [edx + 4] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x00599D80: mov esi, eax */
    /* test esi, esi */ /* 0x00599D82: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00599D8B; /* 0x00599D84: jne 0x599d8b */
L_00599D86:
    RECOMP_CALL(sub_0059AD70); /* 0x00599D86: call 0x59ad70 */
    RECOMP_FLAGS_IN();
L_00599D8B:
    /* test edi, edi */ /* 0x00599D8B: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00599D9B; /* 0x00599D8D: je 0x599d9b */
L_00599D8F:
    eax = MEM32(0x79D2B8); /* 0x00599D8F: mov eax, dword ptr [0x79d2b8] */
    PUSH32(esp, eax); /* 0x00599D94: push eax */
    RECOMP_ICALL(MEM32(0x6C9154)); /* 0x00599D95: call dword ptr [0x6c9154] */
    RECOMP_FLAGS_IN();
L_00599D9B:
    /* test esi, esi */ /* 0x00599D9B: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00599DBA; /* 0x00599D9D: je 0x599dba */
L_00599D9F:
    ecx = MEM32(esp + 0x10); /* 0x00599D9F: mov ecx, dword ptr [esp + 0x10] */
    edx = MEM32(esp + 0xC); /* 0x00599DA3: mov edx, dword ptr [esp + 0xc] */
    PUSH32(esp, ecx); /* 0x00599DA7: push ecx */
    PUSH32(esp, edx); /* 0x00599DA8: push edx */
    ecx = esi; /* 0x00599DA9: mov ecx, esi */
    RECOMP_CALL(sub_0059A1E0); /* 0x00599DAB: call 0x59a1e0 */
    RECOMP_FLAGS_IN();
    edi = POP32_VAL(esp); /* 0x00599DB0: pop edi */
    MEM32(0x75E738) = eax; /* 0x00599DB1: mov dword ptr [0x75e738], eax */
    esi = POP32_VAL(esp); /* 0x00599DB6: pop esi */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00599DB7: ret 8 */
L_00599DBA:
    edi = POP32_VAL(esp); /* 0x00599DBA: pop edi */
    MEM32(0x75E738) = 0; /* 0x00599DBB: mov dword ptr [0x75e738], 0 */
    esi = POP32_VAL(esp); /* 0x00599DC5: pop esi */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00599DC6: ret 8 */
    RECOMP_REGS_OUT();
}

void sub_005A1340(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x005A1340u);
    RECOMP_REGS_IN();

L_005A1340:
    PUSH32(esp, esi); /* 0x005A1340: push esi */
    PUSH32(esp, 0); /* 0x005A1341: push 0 */
    PUSH32(esp, 0x80u); /* 0x005A1343: push 0x80 */
    PUSH32(esp, 2); /* 0x005A1348: push 2 */
    PUSH32(esp, 0); /* 0x005A134A: push 0 */
    PUSH32(esp, 0); /* 0x005A134C: push 0 */
    PUSH32(esp, 0x40000000u); /* 0x005A134E: push 0x40000000 */
    PUSH32(esp, eax); /* 0x005A1353: push eax */
    RECOMP_ICALL(MEM32(0x6C9104)); /* 0x005A1354: call dword ptr [0x6c9104] */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x005A135A: mov esi, eax */
    /* cmp esi, 0xFFFFFFFFu */ /* 0x005A135C: cmp esi, -1 */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_005A136D; /* 0x005A135F: jne 0x5a136d */
L_005A1361:
    RECOMP_ICALL(MEM32(0x6C90FC)); /* 0x005A1361: call dword ptr [0x6c90fc] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x005A1367: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    esi = POP32_VAL(esp); /* 0x005A1369: pop esi */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x005A136A: ret 8 */
L_005A136D:
    edx = MEM32(esp + 0xC); /* 0x005A136D: mov edx, dword ptr [esp + 0xc] */
    eax = MEM32(esp + 0x8); /* 0x005A1371: mov eax, dword ptr [esp + 8] */
    PUSH32(esp, edi); /* 0x005A1375: push edi */
    PUSH32(esp, 0); /* 0x005A1376: push 0 */
    ecx = esp + 0x14; /* 0x005A1378: lea ecx, [esp + 0x14] */
    PUSH32(esp, ecx); /* 0x005A137C: push ecx */
    PUSH32(esp, edx); /* 0x005A137D: push edx */
    PUSH32(esp, eax); /* 0x005A137E: push eax */
    PUSH32(esp, esi); /* 0x005A137F: push esi */
    RECOMP_ICALL(MEM32(0x6C9118)); /* 0x005A1380: call dword ptr [0x6c9118] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, esi); /* 0x005A1386: push esi */
    edi = eax; /* 0x005A1387: mov edi, eax */
    RECOMP_ICALL(MEM32(0x6C910C)); /* 0x005A1389: call dword ptr [0x6c910c] */
    RECOMP_FLAGS_IN();
    eax = edi; /* 0x005A138F: mov eax, edi */
    edi = POP32_VAL(esp); /* 0x005A1391: pop edi */
    esi = POP32_VAL(esp); /* 0x005A1392: pop esi */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x005A1393: ret 8 */
    RECOMP_REGS_OUT();
}

void sub_005A99C0(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x005A99C0u);
    RECOMP_REGS_IN();

L_005A99C0:
    PUSH32(esp, ebp); /* 0x005A99C0: push ebp */
    ebp = MEM32(esp + 0x8); /* 0x005A99C1: mov ebp, dword ptr [esp + 8] */
    PUSH32(esp, edi); /* 0x005A99C5: push edi */
    edi = MEM32(ebp + 0x5C); /* 0x005A99C6: mov edi, dword ptr [ebp + 0x5c] */
    /* cmp edi, MEM32(ebp + 0x60) */ /* 0x005A99C9: cmp edi, dword ptr [ebp + 0x60] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(ebp + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005A9A21; /* 0x005A99CC: je 0x5a9a21 */
L_005A99CE:
    PUSH32(esp, ebx); /* 0x005A99CE: push ebx */
    PUSH32(esp, esi); /* 0x005A99CF: push esi */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x005A99D0: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
L_005A99D2:
    esi = MEM32(edi); /* 0x005A99D2: mov esi, dword ptr [edi] */
    eax = MEM32(esp + 0x18); /* 0x005A99D4: mov eax, dword ptr [esp + 0x18] */
    PUSH32(esp, eax); /* 0x005A99D8: push eax */
    ecx = esi + 0x38; /* 0x005A99D9: lea ecx, [esi + 0x38] */
    PUSH32(esp, ecx); /* 0x005A99DC: push ecx */
    RECOMP_CALL(sub_005CBE06); /* 0x005A99DD: call 0x5cbe06 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x005A99E2: add esp, 8 */
    _flag_k = FK_ADD;
    /* test eax, eax */ /* 0x005A99E5: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_005A9A17; /* 0x005A99E7: jne 0x5a9a17 */
L_005A99E9:
    /* cmp MEM32(esp + 0x1C), ebx */ /* 0x005A99E9: cmp dword ptr [esp + 0x1c], ebx */
    _flag_a = (uint32_t)(MEM32(esp + 0x1C)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005A9A10; /* 0x005A99ED: je 0x5a9a10 */
L_005A99EF:
    eax = MEM32(esi + 0x34); /* 0x005A99EF: mov eax, dword ptr [esi + 0x34] */
    /* cmp eax, ebx */ /* 0x005A99F2: cmp eax, ebx */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_005A9A10; /* 0x005A99F4: je 0x5a9a10 */
L_005A99F6:
    /* cmp MEM32(eax + 0x8), ebx */ /* 0x005A99F6: cmp dword ptr [eax + 8], ebx */
    _flag_a = (uint32_t)(MEM32(eax + 0x8)); _flag_b = (uint32_t)(ebx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_005A9A17; /* 0x005A99F9: jne 0x5a9a17 */
L_005A99FB:
    edx = MEM32(eax + 0xC); /* 0x005A99FB: mov edx, dword ptr [eax + 0xc] */
    MEM32(eax + 0x8) = 1; /* 0x005A99FE: mov dword ptr [eax + 8], 1 */
    MEM32(eax + 0x10) = edx; /* 0x005A9A05: mov dword ptr [eax + 0x10], edx */
    MEM32(eax + 0x24) = ebx; /* 0x005A9A08: mov dword ptr [eax + 0x24], ebx */
    MEM32(eax + 0x18) = ebx; /* 0x005A9A0B: mov dword ptr [eax + 0x18], ebx */
    goto L_005A9A17; /* 0x005A9A0E: jmp 0x5a9a17 */
L_005A9A10:
    MEM32(esi + 0x58) = 1; /* 0x005A9A10: mov dword ptr [esi + 0x58], 1 */
L_005A9A17:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 4; /* 0x005A9A17: add edi, 4 */
    _flag_k = FK_ADD;
    /* cmp edi, MEM32(ebp + 0x60) */ /* 0x005A9A1A: cmp edi, dword ptr [ebp + 0x60] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(ebp + 0x60));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_NE(_flag_a, _flag_b)) goto L_005A99D2; /* 0x005A9A1D: jne 0x5a99d2 */
L_005A9A1F:
    esi = POP32_VAL(esp); /* 0x005A9A1F: pop esi */
    ebx = POP32_VAL(esp); /* 0x005A9A20: pop ebx */
L_005A9A21:
    edi = POP32_VAL(esp); /* 0x005A9A21: pop edi */
    ebp = POP32_VAL(esp); /* 0x005A9A22: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 16; { RECOMP_REGS_OUT(); return; } /* 0x005A9A23: ret 0xc */
    RECOMP_REGS_OUT();
}

void sub_005CA817(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x005CA817u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_005CA817:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_005CE865; /* 0x005CA817: je 0x5ce865 */
L_005CA81D:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 8; /* 0x005CA81D: sub esp, 8 */
    _flag_k = FK_CMP;
    MEM32(esp + 0x4) = g_mxcsr; /* 0x005CA820: stmxcsr dword ptr [esp + 4] */
    eax = MEM32(esp + 0x4); /* 0x005CA825: mov eax, dword ptr [esp + 4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1F80u);
    eax = eax & 0x1F80u; /* 0x005CA829: and eax, 0x1f80 */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp eax, 0x1F80u */ /* 0x005CA82E: cmp eax, 0x1f80 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1F80u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_005CA844; /* 0x005CA833: jne 0x5ca844 */
L_005CA835:
    MEM16(esp) = _fpu_cw; /* 0x005CA835: fnstcw word ptr [esp] */
    SET_LO16(eax, MEM16(esp)); /* 0x005CA838: mov ax, word ptr [esp] */
    _flag_a = (uint32_t)(LO16(eax)) << 16; _flag_b = (uint32_t)(0x7Fu) << 16;
    SET_LO16(eax, LO16(eax) & 0x7Fu); /* 0x005CA83C: and ax, 0x7f */
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 16);
    /* cmp LO16(eax), 0x7Fu */ /* 0x005CA840: cmp ax, 0x7f */
    _flag_a = (uint32_t)(LO16(eax)) << 16; _flag_b = (uint32_t)(0x7Fu) << 16;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 16);
L_005CA844:
    esp = esp + 0x8; /* 0x005CA844: lea esp, [esp + 8] */
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_005CE865; /* 0x005CA848: jne 0x5ce865 */
L_005CA84E:
    goto L_005CA850; /* 0x005CA84E: jmp 0x5ca850 */
L_005CA850:
    _xmm[0].u64[0] = MEM64(esp + 0x4); _xmm[0].u64[1] = 0; /* 0x005CA850: movq xmm0, qword ptr [esp + 4] */
    _xmm[2] = xmm_ld(0x6C93D0); /* 0x005CA856: movapd xmm2, xmmword ptr [0x6c93d0] */
    _xmm[1] = _xmm[0]; /* 0x005CA85E: movapd xmm1, xmm0 */
    _xmm[7] = _xmm[0]; /* 0x005CA862: movapd xmm7, xmm0 */
    { uint64_t _c = 52u; for (int _k = 0; _k < 2; _k++) _xmm[0].u64[_k] = _c > 63 ? 0 : (uint64_t)(_xmm[0].u64[_k] >> _c); } /* 0x005CA866: psrlq xmm0, 0x34 */
    eax = _xmm[0].u32[0]; /* 0x005CA86B: movd eax, xmm0 */
    { xmm_t _s = xmm_ld(0x6C9400); for (int _k = 0; _k < 4; _k++) _xmm[0].u32[_k] = _xmm[0].u32[_k] & _s.u32[_k]; } /* 0x005CA86F: andpd xmm0, xmmword ptr [0x6c9400] */
    { xmm_t _s = _xmm[0]; for (int _k = 0; _k < 4; _k++) _xmm[2].u32[_k] -= _s.u32[_k]; } /* 0x005CA877: psubd xmm2, xmm0 */
    { uint64_t _c = _xmm[2].u64[0]; for (int _k = 0; _k < 2; _k++) _xmm[1].u64[_k] = _c > 63 ? 0 : (uint64_t)(_xmm[1].u64[_k] >> _c); } /* 0x005CA87B: psrlq xmm1, xmm2 */
    /* test eax, 0x800u */ /* 0x005CA87F: test eax, 0x800 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x800u);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_005CA8D2; /* 0x005CA884: jne 0x5ca8d2 */
L_005CA886:
    /* cmp eax, 0x3FFu */ /* 0x005CA886: cmp eax, 0x3ff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x3FFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_005CA90A; /* 0x005CA88B: jl 0x5ca90a */
L_005CA88D:
    { uint64_t _c = _xmm[2].u64[0]; for (int _k = 0; _k < 2; _k++) _xmm[1].u64[_k] = _c > 63 ? 0 : (uint64_t)(_xmm[1].u64[_k] << _c); } /* 0x005CA88D: psllq xmm1, xmm2 */
    /* cmp eax, 0x432u */ /* 0x005CA891: cmp eax, 0x432 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x432u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_G(_flag_a, _flag_b)) goto L_005CA8A3; /* 0x005CA896: jg 0x5ca8a3 */
L_005CA898:
    MEM64(esp + 0x4) = _xmm[1].u64[0]; /* 0x005CA898: movq qword ptr [esp + 4], xmm1 */
    fp_push(*(double*)ADDR(esp + 0x4)); /* 0x005CA89E: fld qword ptr [esp + 4] */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x005CA8A2: ret  */
L_005CA8A3:
    _flag_a = SSE_COMI(_xmm[7].f64[0], _xmm[7].f64[0]); _flag_b = 0; _cf = _flag_a & 1u; /* 0x005CA8A3: ucomisd xmm7, xmm7 */
    _flag_k = FK_EFLAGS;
    if ((!((_flag_a >> 2) & 1u))) goto L_005CA8CD; /* 0x005CA8A7: jnp 0x5ca8cd */
L_005CA8A9:
    edx = 0x3EDu; /* 0x005CA8A9: mov edx, 0x3ed */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x10u; /* 0x005CA8AE: sub esp, 0x10 */
    _flag_k = FK_CMP;
    MEM32(esp + 0xC) = edx; /* 0x005CA8B1: mov dword ptr [esp + 0xc], edx */
    edx = esp; /* 0x005CA8B5: mov edx, esp */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edx = edx + 0x14u; /* 0x005CA8B7: add edx, 0x14 */
    _flag_k = FK_ADD;
    MEM32(esp + 0x8) = edx; /* 0x005CA8BA: mov dword ptr [esp + 8], edx */
    MEM32(esp + 0x4) = edx; /* 0x005CA8BE: mov dword ptr [esp + 4], edx */
    MEM32(esp) = edx; /* 0x005CA8C2: mov dword ptr [esp], edx */
    RECOMP_CALL(sub_005CE4D4); /* 0x005CA8C5: call 0x5ce4d4 */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0x10u; /* 0x005CA8CA: add esp, 0x10 */
    _flag_k = FK_ADD;
L_005CA8CD:
    fp_push(*(double*)ADDR(esp + 0x4)); /* 0x005CA8CD: fld qword ptr [esp + 4] */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x005CA8D1: ret  */
L_005CA8D2:
    _xmm[0].u64[0] = MEM64(esp + 0x4); _xmm[0].u64[1] = 0; /* 0x005CA8D2: movq xmm0, qword ptr [esp + 4] */
    { uint64_t _c = _xmm[2].u64[0]; for (int _k = 0; _k < 2; _k++) _xmm[1].u64[_k] = _c > 63 ? 0 : (uint64_t)(_xmm[1].u64[_k] << _c); } /* 0x005CA8D8: psllq xmm1, xmm2 */
    _xmm[3] = _xmm[0]; /* 0x005CA8DC: movapd xmm3, xmm0 */
    { double _s0 = _xmm[1].f64[0]; double _s1 = _xmm[1].f64[1]; _xmm[0].u64[0] = (uint64_t)(int64_t)(int32_t)sse_cmp_pred(_xmm[0].f64[0], _s0, 1); _xmm[0].u64[1] = (uint64_t)(int64_t)(int32_t)sse_cmp_pred(_xmm[0].f64[1], _s1, 1); } /* 0x005CA8E0: cmpltpd xmm0, xmm1 */
    /* cmp eax, 0xBFFu */ /* 0x005CA8E5: cmp eax, 0xbff */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xBFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_L(_flag_a, _flag_b)) goto L_005CA90D; /* 0x005CA8EA: jl 0x5ca90d */
L_005CA8EC:
    /* cmp eax, 0xC32u */ /* 0x005CA8EC: cmp eax, 0xc32 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xC32u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_G(_flag_a, _flag_b)) goto L_005CA8A3; /* 0x005CA8F1: jg 0x5ca8a3 */
L_005CA8F3:
    { xmm_t _s = xmm_ld(0x6C93C0); for (int _k = 0; _k < 4; _k++) _xmm[0].u32[_k] = _xmm[0].u32[_k] & _s.u32[_k]; } /* 0x005CA8F3: andpd xmm0, xmmword ptr [0x6c93c0] */
    { double _s = _xmm[0].f64[0]; _xmm[1].f64[0] = (double)(_xmm[1].f64[0] - _s); } /* 0x005CA8FB: subsd xmm1, xmm0 */
    MEM64(esp + 0x4) = _xmm[1].u64[0]; /* 0x005CA8FF: movq qword ptr [esp + 4], xmm1 */
    fp_push(*(double*)ADDR(esp + 0x4)); /* 0x005CA905: fld qword ptr [esp + 4] */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x005CA909: ret  */
L_005CA90A:
    fp_push(0.0); /* 0x005CA90A: fldz  */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x005CA90C: ret  */
L_005CA90D:
    { double _s0 = sse_f64(MEM64(0x6C93F0)); double _s1 = sse_f64(MEM64(0x6C93F0 + 8)); _xmm[3].u64[0] = (uint64_t)(int64_t)(int32_t)sse_cmp_pred(_xmm[3].f64[0], _s0, 1); _xmm[3].u64[1] = (uint64_t)(int64_t)(int32_t)sse_cmp_pred(_xmm[3].f64[1], _s1, 1); } /* 0x005CA90D: cmpltpd xmm3, xmmword ptr [0x6c93f0] */
    { xmm_t _s = xmm_ld(0x6C93F0); for (int _k = 0; _k < 4; _k++) _xmm[3].u32[_k] = _xmm[3].u32[_k] | _s.u32[_k]; } /* 0x005CA916: orpd xmm3, xmmword ptr [0x6c93f0] */
    { xmm_t _s = xmm_ld(0x6C93E0); for (int _k = 0; _k < 4; _k++) _xmm[3].u32[_k] = _xmm[3].u32[_k] & _s.u32[_k]; } /* 0x005CA91E: andpd xmm3, xmmword ptr [0x6c93e0] */
    MEM64(esp + 0x4) = _xmm[3].u64[0]; /* 0x005CA926: movq qword ptr [esp + 4], xmm3 */
    fp_push(*(double*)ADDR(esp + 0x4)); /* 0x005CA92C: fld qword ptr [esp + 4] */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x005CA930: ret  */
    L_005CE865: RECOMP_ITAIL(0x005CE865u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00610985(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00610985u);
    RECOMP_REGS_IN();

L_00610985:
    goto L_00610B64; /* 0x00610985: jmp 0x610b64 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_00610B64: RECOMP_ITAIL(0x00610B64u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00643DB7(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00643DB7u);
    RECOMP_REGS_IN();

L_00643DB7:
    /* cmp ecx, MEM32(eax) */ /* 0x00643DB7: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643DC7; /* 0x00643DB9: jne 0x643dc7 */
L_00643DBB:
    PUSH32(esp, edi); /* 0x00643DBB: push edi */
    PUSH32(esp, MEM32(ebp + 0xC)); /* 0x00643DBC: push dword ptr [ebp + 0xc] */
    PUSH32(esp, esi); /* 0x00643DBF: push esi */
    RECOMP_CALL(sub_00679205); /* 0x00643DC0: call 0x679205 */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643DC5: jmp 0x643d8a */
L_00643DC7:
    ecx = MEM32(ebx); /* 0x00643DC7: mov ecx, dword ptr [ebx] */
    eax = 0x006DFBACu; /* 0x00643DC9: mov eax, 0x6dfbac */
    /* cmp ecx, MEM32(eax) */ /* 0x00643DCE: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643DDE; /* 0x00643DD0: jne 0x643dde */
L_00643DD2:
    PUSH32(esp, edi); /* 0x00643DD2: push edi */
    PUSH32(esp, MEM32(ebp + 0xC)); /* 0x00643DD3: push dword ptr [ebp + 0xc] */
    PUSH32(esp, esi); /* 0x00643DD6: push esi */
    RECOMP_CALL(sub_006793FD); /* 0x00643DD7: call 0x6793fd */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643DDC: jmp 0x643d8a */
L_00643DDE:
    ecx = MEM32(ebx); /* 0x00643DDE: mov ecx, dword ptr [ebx] */
    eax = 0x006DFBA4u; /* 0x00643DE0: mov eax, 0x6dfba4 */
    /* cmp ecx, MEM32(eax) */ /* 0x00643DE5: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643DF5; /* 0x00643DE7: jne 0x643df5 */
L_00643DE9:
    PUSH32(esp, edi); /* 0x00643DE9: push edi */
    PUSH32(esp, MEM32(ebp + 0xC)); /* 0x00643DEA: push dword ptr [ebp + 0xc] */
    PUSH32(esp, esi); /* 0x00643DED: push esi */
    RECOMP_CALL(sub_00679518); /* 0x00643DEE: call 0x679518 */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643DF3: jmp 0x643d8a */
L_00643DF5:
    ecx = MEM32(ebx); /* 0x00643DF5: mov ecx, dword ptr [ebx] */
    eax = 0x006DFB9Cu; /* 0x00643DF7: mov eax, 0x6dfb9c */
    /* cmp ecx, MEM32(eax) */ /* 0x00643DFC: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_00643E4C; /* 0x00643DFE: je 0x643e4c */
L_00643E00:
    PUSH32(esp, edi); /* 0x00643E00: push edi */
    PUSH32(esp, MEM32(ebp + 0xC)); /* 0x00643E01: push dword ptr [ebp + 0xc] */
    eax = 0x006DFBB4u; /* 0x00643E04: mov eax, 0x6dfbb4 */
    /* cmp ecx, MEM32(eax) */ /* 0x00643E09: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, esi); /* 0x00643E0B: push esi */
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643E18; /* 0x00643E0C: jne 0x643e18 */
L_00643E0E:
    RECOMP_CALL(sub_00679560); /* 0x00643E0E: call 0x679560 */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643E13: jmp 0x643d8a */
L_00643E18:
    ecx = MEM32(ebx); /* 0x00643E18: mov ecx, dword ptr [ebx] */
    eax = 0x006DFBBCu; /* 0x00643E1A: mov eax, 0x6dfbbc */
    /* cmp ecx, MEM32(eax) */ /* 0x00643E1F: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643E2D; /* 0x00643E21: jne 0x643e2d */
L_00643E23:
    RECOMP_CALL(sub_00679663); /* 0x00643E23: call 0x679663 */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643E28: jmp 0x643d8a */
L_00643E2D:
    ecx = MEM32(ebx); /* 0x00643E2D: mov ecx, dword ptr [ebx] */
    eax = 0x006DFBC4u; /* 0x00643E2F: mov eax, 0x6dfbc4 */
    /* cmp ecx, MEM32(eax) */ /* 0x00643E34: cmp ecx, dword ptr [eax] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643E42; /* 0x00643E36: jne 0x643e42 */
L_00643E38:
    RECOMP_CALL(sub_00679747); /* 0x00643E38: call 0x679747 */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643E3D: jmp 0x643d8a */
L_00643E42:
    RECOMP_CALL(sub_006798EC); /* 0x00643E42: call 0x6798ec */
    RECOMP_FLAGS_IN();
    goto L_00643D8A; /* 0x00643E47: jmp 0x643d8a */
L_00643E4C:
    eax = MEM32(esi + 0x58); /* 0x00643E4C: mov eax, dword ptr [esi + 0x58] */
    /* test LO8(eax), 1 */ /* 0x00643E4F: test al, 1 */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(1) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00643E5A; /* 0x00643E51: jne 0x643e5a */
L_00643E53:
    PUSH32(esp, 0x006DFC2Cu); /* 0x00643E53: push 0x6dfc2c */
    goto L_00643E6C; /* 0x00643E58: jmp 0x643e6c */
L_00643E5A:
    /* cmp MEM8(esi + 0x116), 3 */ /* 0x00643E5A: cmp byte ptr [esi + 0x116], 3 */
    _flag_a = (uint32_t)(MEM8(esi + 0x116)) << 24; _flag_b = (uint32_t)(3) << 24;
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_NARROW(FK_CMP, 24);
    if (CMP_NE(_flag_a, _flag_b)) goto L_00643E72; /* 0x00643E61: jne 0x643e72 */
L_00643E63:
    /* test LO8(eax), 2 */ /* 0x00643E63: test al, 2 */
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(2) << 24;
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    if (TEST_NZ(_flag_a, _flag_b)) goto L_00643E72; /* 0x00643E65: jne 0x643e72 */
L_00643E67:
    PUSH32(esp, 0x006DFC10u); /* 0x00643E67: push 0x6dfc10 */
L_00643E6C:
    PUSH32(esp, esi); /* 0x00643E6C: push esi */
    RECOMP_CALL(sub_006430F5); /* 0x00643E6D: call 0x6430f5 */
    RECOMP_FLAGS_IN();
L_00643E72:
    _flag_a = (uint32_t)((MEM32(esi + 0x58) | 4)); _flag_b = (uint32_t)((MEM32(esi + 0x58) | 4));
    MEM32(esi + 0x58) = MEM32(esi + 0x58) | 4; /* 0x00643E72: or dword ptr [esi + 0x58], 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(esi + 0xFC) = edi; /* 0x00643E76: mov dword ptr [esi + 0xfc], edi */
    edi = POP32_VAL(esp); /* 0x00643E7C: pop edi */
    esi = POP32_VAL(esp); /* 0x00643E7D: pop esi */
    ebx = POP32_VAL(esp); /* 0x00643E7E: pop ebx */
    ebp = POP32_VAL(esp); /* 0x00643E7F: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x00643E80: ret 8 */
    L_00643D8A: RECOMP_ITAIL(0x00643D8Au); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0066B78C(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0066B78Cu);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_0066B78C:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_0066B7C8; /* 0x0066B78C: je 0x66b7c8 */
L_0066B78E:
    /* test eax, eax */ /* 0x0066B78E: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_S(_flag_a, _flag_b)) goto L_0066B79E; /* 0x0066B790: jl 0x66b79e */
L_0066B792:
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    ebx = ebx + 1; /* 0x0066B792: inc ebx */
    _flag_k = FK_INC;
    /* cmp ebx, MEM32(ebp + 0xC) */ /* 0x0066B793: cmp ebx, dword ptr [ebp + 0xc] */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(MEM32(ebp + 0xC));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_0066B49D; /* 0x0066B796: jb 0x66b49d */
L_0066B79C:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0066B79C: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_0066B79E:
    edi = POP32_VAL(esp); /* 0x0066B79E: pop edi */
    esi = POP32_VAL(esp); /* 0x0066B79F: pop esi */
    ebx = POP32_VAL(esp); /* 0x0066B7A0: pop ebx */
    ebp = POP32_VAL(esp); /* 0x0066B7A1: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 12; { RECOMP_REGS_OUT(); return; } /* 0x0066B7A2: ret 8 */
    L_0066B49D: RECOMP_ITAIL(0x0066B49Du); { RECOMP_REGS_OUT(); return; }
    L_0066B7C8: RECOMP_ITAIL(0x0066B7C8u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0067E2C8(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0067E2C8u);
    RECOMP_REGS_IN();

L_0067E2C8:
    eax = MEM32(ebp + (-0x4)); /* 0x0067E2C8: mov eax, dword ptr [ebp - 4] */
    eax = MEM32(ebp + eax * 4 + (-0x5C)); /* 0x0067E2CB: mov eax, dword ptr [ebp + eax*4 - 0x5c] */
    /* cmp eax, 0xFFFFFFFFu */ /* 0x0067E2CF: cmp eax, -1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E411; /* 0x0067E2D2: je 0x67e411 */
L_0067E2D8:
    ecx = MEM32(ebp + (-0x14)); /* 0x0067E2D8: mov ecx, dword ptr [ebp - 0x14] */
    ecx = MEM32(ecx + 0x18); /* 0x0067E2DB: mov ecx, dword ptr [ecx + 0x18] */
    eax = MEM32(ecx + eax * 4); /* 0x0067E2DE: mov eax, dword ptr [ecx + eax*4] */
    ecx = MEM32(eax); /* 0x0067E2E1: mov ecx, dword ptr [eax] */
    /* nop */ /* 0x0067E2E3: nop  */
    goto L_0041D658; /* 0x0067E2E4: jmp 0x41d658 */
L_0067E411:
    PUSH32(esp, 0x74u); /* 0x0067E411: push 0x74 */
    RECOMP_CALL(sub_0064A88C); /* 0x0067E413: call 0x64a88c */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0067E418: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0067E427; /* 0x0067E41A: je 0x67e427 */
L_0067E41C:
    ecx = eax; /* 0x0067E41C: mov ecx, eax */
    RECOMP_CALL(sub_0064A3F2); /* 0x0067E41E: call 0x64a3f2 */
    RECOMP_FLAGS_IN();
    ebx = eax; /* 0x0067E423: mov ebx, eax */
    goto L_0067E429; /* 0x0067E425: jmp 0x67e429 */
L_0067E427:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0067E427: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
L_0067E429:
    /* test ebx, ebx */ /* 0x0067E429: test ebx, ebx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ebx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0067E435; /* 0x0067E42B: jne 0x67e435 */
L_0067E42D:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0067E42D: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax + 1; /* 0x0067E42F: inc eax */
    _flag_k = FK_INC;
    goto L_0067E5C9; /* 0x0067E430: jmp 0x67e5c9 */
L_0067E435:
    eax = MEM32(ebp + (-0x2C)); /* 0x0067E435: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, 0); /* 0x0067E438: push 0 */
    PUSH32(esp, MEM32(ebp + (-0x2C))); /* 0x0067E43A: push dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x000FFFFFu);
    eax = eax & 0x000FFFFFu; /* 0x0067E43D: and eax, 0xfffff */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, MEM32(ebp + (-0x2C))); /* 0x0067E442: push dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)((eax | 0x10000000u)); _flag_b = (uint32_t)((eax | 0x10000000u));
    eax = eax | 0x10000000u; /* 0x0067E445: or eax, 0x10000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x0067E44A: push eax */
    ecx = ebx; /* 0x0067E44B: mov ecx, ebx */
    RECOMP_CALL(sub_0064A8D7); /* 0x0067E44D: call 0x64a8d7 */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x0067E452: mov esi, eax */
    /* test esi, esi */ /* 0x0067E454: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebx; /* 0x0067E456: mov ecx, ebx */
    if (TEST_S(_flag_a, _flag_b)) goto L_0067E470; /* 0x0067E458: jl 0x67e470 */
L_0067E45A:
    eax = MEM32(ebp + (-0x14)); /* 0x0067E45A: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, MEM32(eax + 0x100)); /* 0x0067E45D: push dword ptr [eax + 0x100] */
    RECOMP_CALL(sub_0064A428); /* 0x0067E463: call 0x64a428 */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x0067E468: mov esi, eax */
    /* test esi, esi */ /* 0x0067E46A: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0067E47E; /* 0x0067E46C: jge 0x67e47e */
L_0067E46E:
    ecx = ebx; /* 0x0067E46E: mov ecx, ebx */
L_0067E470:
    PUSH32(esp, 1); /* 0x0067E470: push 1 */
    RECOMP_CALL(sub_005FFAF1); /* 0x0067E472: call 0x5ffaf1 */
    RECOMP_FLAGS_IN();
    eax = esi; /* 0x0067E477: mov eax, esi */
    goto L_0067E5C9; /* 0x0067E479: jmp 0x67e5c9 */
L_0067E47E:
    eax = MEM32(ebp + (-0x2C)); /* 0x0067E47E: mov eax, dword ptr [ebp - 0x2c] */
    edi = MEM32(ebx + 0x8); /* 0x0067E481: mov edi, dword ptr [ebx + 8] */
    esi = MEM32(ebp + (-0x1C)); /* 0x0067E484: mov esi, dword ptr [ebp - 0x1c] */
    if (2u) _cf = (((eax) >> 30) & 1u); /* 0x0067E487: shl eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack((eax << 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 2u; /* 0x0067E487: shl eax, 2 */
    ecx = eax; /* 0x0067E48A: mov ecx, eax */
    edx = ecx; /* 0x0067E48C: mov edx, ecx */
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x0067E48E: shr ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack((ecx >> 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx >> 2u; /* 0x0067E48E: shr ecx, 2 */
    { uint32_t _b = ecx * 4u; /* 0x0067E491: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    ecx = edx; /* 0x0067E493: mov ecx, edx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(3);
    ecx = ecx & 3; /* 0x0067E495: and ecx, 3 */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _b = ecx * 1u; /* 0x0067E498: rep movsb byte ptr es:[edi], byte ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 1u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    edi = MEM32(ebx + 0x10); /* 0x0067E49A: mov edi, dword ptr [ebx + 0x10] */
    ecx = eax; /* 0x0067E49D: mov ecx, eax */
    eax = MEM32(ebp + (-0x14)); /* 0x0067E49F: mov eax, dword ptr [ebp - 0x14] */
    edx = MEM32(eax + 0x100); /* 0x0067E4A2: mov edx, dword ptr [eax + 0x100] */
    esi = MEM32(edx + 0x10); /* 0x0067E4A8: mov esi, dword ptr [edx + 0x10] */
    edx = ecx; /* 0x0067E4AB: mov edx, ecx */
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x0067E4AD: shr ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack((ecx >> 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx >> 2u; /* 0x0067E4AD: shr ecx, 2 */
    { uint32_t _b = ecx * 4u; /* 0x0067E4B0: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    ecx = edx; /* 0x0067E4B2: mov ecx, edx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(3);
    ecx = ecx & 3; /* 0x0067E4B4: and ecx, 3 */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _b = ecx * 1u; /* 0x0067E4B7: rep movsb byte ptr es:[edi], byte ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 1u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0067E4B9: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0067E4BB: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x2C)), edi */ /* 0x0067E4BD: cmp dword ptr [ebp - 0x2c], edi */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E4D8; /* 0x0067E4C0: jbe 0x67e4d8 */
L_0067E4C2:
    ecx = MEM32(ebx + 0x10); /* 0x0067E4C2: mov ecx, dword ptr [ebx + 0x10] */
    ecx = MEM32(ecx + edx * 4); /* 0x0067E4C5: mov ecx, dword ptr [ecx + edx*4] */
    esi = MEM32(eax + 0x14); /* 0x0067E4C8: mov esi, dword ptr [eax + 0x14] */
    ecx = MEM32(esi + ecx * 4); /* 0x0067E4CB: mov ecx, dword ptr [esi + ecx*4] */
    _flag_a = (uint32_t)((MEM8(ecx + 0x3D) | 2)) << 24; _flag_b = (uint32_t)((MEM8(ecx + 0x3D) | 2)) << 24;
    MEM8(ecx + 0x3D) = (uint8_t)(MEM8(ecx + 0x3D) | 2); /* 0x0067E4CE: or byte ptr [ecx + 0x3d], 2 */
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    edx = edx + 1; /* 0x0067E4D2: inc edx */
    _flag_k = FK_INC;
    /* cmp edx, MEM32(ebp + (-0x2C)) */ /* 0x0067E4D3: cmp edx, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ebp + (-0x2C)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E4C2; /* 0x0067E4D6: jb 0x67e4c2 */
L_0067E4D8:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x0067E4D8: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x40)), edi */ /* 0x0067E4DA: cmp dword ptr [ebp - 0x40], edi */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x40))); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E4EE; /* 0x0067E4DD: jbe 0x67e4ee */
L_0067E4DF:
    edx = MEM32(ebp + ecx * 4 + (-0xEC)); /* 0x0067E4DF: mov edx, dword ptr [ebp + ecx*4 - 0xec] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    ecx = ecx + 1; /* 0x0067E4E6: inc ecx */
    _flag_k = FK_INC;
    /* cmp ecx, MEM32(ebp + (-0x40)) */ /* 0x0067E4E7: cmp ecx, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(ebp + (-0x40)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(edx) = edi; /* 0x0067E4EA: mov dword ptr [edx], edi */
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E4DF; /* 0x0067E4EC: jb 0x67e4df */
L_0067E4EE:
    edx = MEM32(eax + 0x18); /* 0x0067E4EE: mov edx, dword ptr [eax + 0x18] */
    esi = eax + 0xFC; /* 0x0067E4F1: lea esi, [eax + 0xfc] */
    ecx = MEM32(esi); /* 0x0067E4F7: mov ecx, dword ptr [esi] */
    ecx = MEM32(edx + ecx * 4); /* 0x0067E4F9: mov ecx, dword ptr [edx + ecx*4] */
    /* cmp ecx, edi */ /* 0x0067E4FC: cmp ecx, edi */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E50A; /* 0x0067E4FE: je 0x67e50a */
L_0067E500:
    PUSH32(esp, 1); /* 0x0067E500: push 1 */
    RECOMP_CALL(sub_005FFAF1); /* 0x0067E502: call 0x5ffaf1 */
    RECOMP_FLAGS_IN();
    eax = MEM32(ebp + (-0x14)); /* 0x0067E507: mov eax, dword ptr [ebp - 0x14] */
L_0067E50A:
    ecx = MEM32(esi); /* 0x0067E50A: mov ecx, dword ptr [esi] */
    eax = MEM32(eax + 0x18); /* 0x0067E50C: mov eax, dword ptr [eax + 0x18] */
    MEM32(eax + ecx * 4) = ebx; /* 0x0067E50F: mov dword ptr [eax + ecx*4], ebx */
    goto L_0067E5C7; /* 0x0067E512: jmp 0x67e5c7 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_0041D658: RECOMP_ITAIL(0x0041D658u); { RECOMP_REGS_OUT(); return; }
    L_0067E5C7: RECOMP_ITAIL(0x0067E5C7u); { RECOMP_REGS_OUT(); return; }
    L_0067E5C9: RECOMP_ITAIL(0x0067E5C9u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0067E2E9(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0067E2E9u);
    RECOMP_REGS_IN();

L_0067E2E9:
    /* cmp ecx, 0x60000000u */ /* 0x0067E2E9: cmp ecx, 0x60000000 */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60000000u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E411; /* 0x0067E2EF: je 0x67e411 */
L_0067E2F5:
    esi = MEM32(eax + 0xC); /* 0x0067E2F5: mov esi, dword ptr [eax + 0xc] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0067E2F8: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x2C)), edx */ /* 0x0067E2FA: cmp dword ptr [ebp - 0x2c], edx */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + (-0x18)) = edx; /* 0x0067E2FD: mov dword ptr [ebp - 0x18], edx */
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E327; /* 0x0067E300: jbe 0x67e327 */
L_0067E302:
    /* test esi, esi */ /* 0x0067E302: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0067E321; /* 0x0067E304: jbe 0x67e321 */
L_0067E306:
    ecx = MEM32(ebp + (-0x1C)); /* 0x0067E306: mov ecx, dword ptr [ebp - 0x1c] */
    edi = MEM32(ecx + edx * 4); /* 0x0067E309: mov edi, dword ptr [ecx + edx*4] */
    ecx = MEM32(eax + 0x10); /* 0x0067E30C: mov ecx, dword ptr [eax + 0x10] */
    MEM32(ebp + (-0x38)) = esi; /* 0x0067E30F: mov dword ptr [ebp - 0x38], esi */
L_0067E312:
    /* cmp MEM32(ecx), edi */ /* 0x0067E312: cmp dword ptr [ecx], edi */
    _flag_a = (uint32_t)(MEM32(ecx)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0067E319; /* 0x0067E314: jne 0x67e319 */
L_0067E316:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x18))); _flag_b = (uint32_t)(1);
    MEM32(ebp + (-0x18)) = MEM32(ebp + (-0x18)) + 1; /* 0x0067E316: inc dword ptr [ebp - 0x18] */
    _flag_k = FK_INC;
L_0067E319:
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0067E319: add ecx, 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(1);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) - 1; /* 0x0067E31C: dec dword ptr [ebp - 0x38] */
    _flag_k = FK_DEC;
    RECOMP_BACKEDGE();
    if (/* dec result */ CMP_NE(_flag_a, _flag_b)) goto L_0067E312; /* 0x0067E31F: jne 0x67e312 */
L_0067E321:
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    edx = edx + 1; /* 0x0067E321: inc edx */
    _flag_k = FK_INC;
    /* cmp edx, MEM32(ebp + (-0x2C)) */ /* 0x0067E322: cmp edx, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ebp + (-0x2C)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E302; /* 0x0067E325: jb 0x67e302 */
L_0067E327:
    /* cmp MEM32(ebp + (-0x18)), esi */ /* 0x0067E327: cmp dword ptr [ebp - 0x18], esi */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x18))); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0067E339; /* 0x0067E32A: jne 0x67e339 */
L_0067E32C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x4))); _flag_b = (uint32_t)(1);
    MEM32(ebp + (-0x4)) = MEM32(ebp + (-0x4)) + 1; /* 0x0067E32C: inc dword ptr [ebp - 4] */
    _flag_k = FK_INC;
    eax = MEM32(ebp + (-0x4)); /* 0x0067E32F: mov eax, dword ptr [ebp - 4] */
    /* cmp eax, MEM32(ebp + (-0x44)) */ /* 0x0067E332: cmp eax, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebp + (-0x44)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E2C8; /* 0x0067E335: jb 0x67e2c8 */
L_0067E337:
    goto L_0067E340; /* 0x0067E337: jmp 0x67e340 */
L_0067E339:
    MEM32(ebp + (-0x48)) = 1; /* 0x0067E339: mov dword ptr [ebp - 0x48], 1 */
L_0067E340:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0067E340: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x48)), edx */ /* 0x0067E342: cmp dword ptr [ebp - 0x48], edx */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0067E411; /* 0x0067E345: jne 0x67e411 */
L_0067E34B:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0067E34B: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)((ebx | 0xFFFFFFFFu)); _flag_b = (uint32_t)((ebx | 0xFFFFFFFFu));
    ebx = ebx | 0xFFFFFFFFu; /* 0x0067E34D: or ebx, 0xffffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x2C)), edx */ /* 0x0067E350: cmp dword ptr [ebp - 0x2c], edx */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E37C; /* 0x0067E353: jbe 0x67e37c */
L_0067E355:
    eax = MEM32(ebp + (-0x14)); /* 0x0067E355: mov eax, dword ptr [ebp - 0x14] */
    esi = MEM32(eax + 0x14); /* 0x0067E358: mov esi, dword ptr [eax + 0x14] */
L_0067E35B:
    eax = MEM32(ebp + (-0x1C)); /* 0x0067E35B: mov eax, dword ptr [ebp - 0x1c] */
    eax = MEM32(eax + edx * 4); /* 0x0067E35E: mov eax, dword ptr [eax + edx*4] */
    eax = MEM32(esi + eax * 4); /* 0x0067E361: mov eax, dword ptr [esi + eax*4] */
    ecx = MEM32(eax + 0x58); /* 0x0067E364: mov ecx, dword ptr [eax + 0x58] */
    /* cmp edi, ecx */ /* 0x0067E367: cmp edi, ecx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_AE(_flag_a, _flag_b)) goto L_0067E36D; /* 0x0067E369: jae 0x67e36d */
L_0067E36B:
    edi = ecx; /* 0x0067E36B: mov edi, ecx */
L_0067E36D:
    eax = MEM32(eax + 0x54); /* 0x0067E36D: mov eax, dword ptr [eax + 0x54] */
    /* cmp ebx, eax */ /* 0x0067E370: cmp ebx, eax */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E376; /* 0x0067E372: jbe 0x67e376 */
L_0067E374:
    ebx = eax; /* 0x0067E374: mov ebx, eax */
L_0067E376:
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    edx = edx + 1; /* 0x0067E376: inc edx */
    _flag_k = FK_INC;
    /* cmp edx, MEM32(ebp + (-0x2C)) */ /* 0x0067E377: cmp edx, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ebp + (-0x2C)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E35B; /* 0x0067E37A: jb 0x67e35b */
L_0067E37C:
    eax = MEM32(ebp + (-0x14)); /* 0x0067E37C: mov eax, dword ptr [ebp - 0x14] */
    eax = MEM32(eax + 0xC); /* 0x0067E37F: mov eax, dword ptr [eax + 0xc] */
    /* test eax, eax */ /* 0x0067E382: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0067E517; /* 0x0067E384: jbe 0x67e517 */
L_0067E38A:
    ecx = MEM32(ebp + (-0x14)); /* 0x0067E38A: mov ecx, dword ptr [ebp - 0x14] */
    ecx = MEM32(ecx + 0x18); /* 0x0067E38D: mov ecx, dword ptr [ecx + 0x18] */
    MEM32(ebp + (-0x18)) = ecx; /* 0x0067E390: mov dword ptr [ebp - 0x18], ecx */
    MEM32(ebp + (-0x30)) = eax; /* 0x0067E393: mov dword ptr [ebp - 0x30], eax */
L_0067E396:
    eax = MEM32(ebp + (-0x18)); /* 0x0067E396: mov eax, dword ptr [ebp - 0x18] */
    eax = MEM32(eax); /* 0x0067E399: mov eax, dword ptr [eax] */
    /* cmp MEM32(eax), 0 */ /* 0x0067E39B: cmp dword ptr [eax], 0 */
    _flag_a = (uint32_t)(MEM32(eax)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E3FE; /* 0x0067E39E: je 0x67e3fe */
L_0067E3A0:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x0067E3A0: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp ecx, MEM32(ebp + (-0x40)) */ /* 0x0067E3A2: cmp ecx, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(ebp + (-0x40)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_AE(_flag_a, _flag_b)) goto L_0067E3B9; /* 0x0067E3A5: jae 0x67e3b9 */
L_0067E3A7:
    /* cmp eax, MEM32(ebp + ecx * 4 + (-0xEC)) */ /* 0x0067E3A7: cmp eax, dword ptr [ebp + ecx*4 - 0xec] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebp + ecx * 4 + (-0xEC)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E3B6; /* 0x0067E3AE: je 0x67e3b6 */
L_0067E3B0:
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    ecx = ecx + 1; /* 0x0067E3B0: inc ecx */
    _flag_k = FK_INC;
    /* cmp ecx, MEM32(ebp + (-0x40)) */ /* 0x0067E3B1: cmp ecx, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(ebp + (-0x40)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E3A7; /* 0x0067E3B4: jb 0x67e3a7 */
L_0067E3B6:
    /* cmp ecx, MEM32(ebp + (-0x40)) */ /* 0x0067E3B6: cmp ecx, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(ebp + (-0x40)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_0067E3B9:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_0067E3FE; /* 0x0067E3B9: jne 0x67e3fe */
L_0067E3BB:
    ecx = MEM32(eax + 0x4); /* 0x0067E3BB: mov ecx, dword ptr [eax + 4] */
    /* test ecx, ecx */ /* 0x0067E3BE: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0067E3FE; /* 0x0067E3C0: jbe 0x67e3fe */
L_0067E3C2:
    edx = MEM32(ebp + (-0x14)); /* 0x0067E3C2: mov edx, dword ptr [ebp - 0x14] */
    edx = MEM32(edx + 0x14); /* 0x0067E3C5: mov edx, dword ptr [edx + 0x14] */
    eax = MEM32(eax + 0x8); /* 0x0067E3C8: mov eax, dword ptr [eax + 8] */
    MEM32(ebp + (-0x38)) = ecx; /* 0x0067E3CB: mov dword ptr [ebp - 0x38], ecx */
L_0067E3CE:
    ecx = MEM32(eax); /* 0x0067E3CE: mov ecx, dword ptr [eax] */
    ebx = MEM32(edx + ecx * 4); /* 0x0067E3D0: mov ebx, dword ptr [edx + ecx*4] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    esi = 0; /* 0x0067E3D3: xor esi, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x2C)), esi */ /* 0x0067E3D5: cmp dword ptr [ebp - 0x2c], esi */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(esi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E3F6; /* 0x0067E3D8: jbe 0x67e3f6 */
L_0067E3DA:
    edi = MEM32(ebp + (-0x1C)); /* 0x0067E3DA: mov edi, dword ptr [ebp - 0x1c] */
    edi = MEM32(edi + esi * 4); /* 0x0067E3DD: mov edi, dword ptr [edi + esi*4] */
    /* cmp edi, ecx */ /* 0x0067E3E0: cmp edi, ecx */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(ecx);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E3E9; /* 0x0067E3E2: je 0x67e3e9 */
L_0067E3E4:
    /* cmp MEM32(ebx + 0x38), edi */ /* 0x0067E3E4: cmp dword ptr [ebx + 0x38], edi */
    _flag_a = (uint32_t)(MEM32(ebx + 0x38)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0067E3F0; /* 0x0067E3E7: jne 0x67e3f0 */
L_0067E3E9:
    MEM32(ebp + (-0x48)) = 1; /* 0x0067E3E9: mov dword ptr [ebp - 0x48], 1 */
L_0067E3F0:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(1);
    esi = esi + 1; /* 0x0067E3F0: inc esi */
    _flag_k = FK_INC;
    /* cmp esi, MEM32(ebp + (-0x2C)) */ /* 0x0067E3F1: cmp esi, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebp + (-0x2C)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E3DA; /* 0x0067E3F4: jb 0x67e3da */
L_0067E3F6:
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 4; /* 0x0067E3F6: add eax, 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(1);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) - 1; /* 0x0067E3F9: dec dword ptr [ebp - 0x38] */
    _flag_k = FK_DEC;
    RECOMP_BACKEDGE();
    if (/* dec result */ CMP_NE(_flag_a, _flag_b)) goto L_0067E3CE; /* 0x0067E3FC: jne 0x67e3ce */
L_0067E3FE:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x18))); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(ebp + (-0x18)) = MEM32(ebp + (-0x18)) + 4; /* 0x0067E3FE: add dword ptr [ebp - 0x18], 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(MEM32(ebp + (-0x30))); _flag_b = (uint32_t)(1);
    MEM32(ebp + (-0x30)) = MEM32(ebp + (-0x30)) - 1; /* 0x0067E402: dec dword ptr [ebp - 0x30] */
    _flag_k = FK_DEC;
    RECOMP_BACKEDGE();
    if (/* dec result */ CMP_NE(_flag_a, _flag_b)) goto L_0067E396; /* 0x0067E405: jne 0x67e396 */
L_0067E407:
    /* cmp MEM32(ebp + (-0x48)), 0 */ /* 0x0067E407: cmp dword ptr [ebp - 0x48], 0 */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E517; /* 0x0067E40B: je 0x67e517 */
L_0067E411:
    PUSH32(esp, 0x74u); /* 0x0067E411: push 0x74 */
    RECOMP_CALL(sub_0064A88C); /* 0x0067E413: call 0x64a88c */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0067E418: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0067E427; /* 0x0067E41A: je 0x67e427 */
L_0067E41C:
    ecx = eax; /* 0x0067E41C: mov ecx, eax */
    RECOMP_CALL(sub_0064A3F2); /* 0x0067E41E: call 0x64a3f2 */
    RECOMP_FLAGS_IN();
    ebx = eax; /* 0x0067E423: mov ebx, eax */
    goto L_0067E429; /* 0x0067E425: jmp 0x67e429 */
L_0067E427:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ebx = 0; /* 0x0067E427: xor ebx, ebx */
    _cf = 0;
    _flag_k = FK_TEST;
L_0067E429:
    /* test ebx, ebx */ /* 0x0067E429: test ebx, ebx */
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(ebx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0067E435; /* 0x0067E42B: jne 0x67e435 */
L_0067E42D:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0067E42D: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax + 1; /* 0x0067E42F: inc eax */
    _flag_k = FK_INC;
    goto L_0067E5C9; /* 0x0067E430: jmp 0x67e5c9 */
L_0067E435:
    eax = MEM32(ebp + (-0x2C)); /* 0x0067E435: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, 0); /* 0x0067E438: push 0 */
    PUSH32(esp, MEM32(ebp + (-0x2C))); /* 0x0067E43A: push dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x000FFFFFu);
    eax = eax & 0x000FFFFFu; /* 0x0067E43D: and eax, 0xfffff */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, MEM32(ebp + (-0x2C))); /* 0x0067E442: push dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)((eax | 0x10000000u)); _flag_b = (uint32_t)((eax | 0x10000000u));
    eax = eax | 0x10000000u; /* 0x0067E445: or eax, 0x10000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x0067E44A: push eax */
    ecx = ebx; /* 0x0067E44B: mov ecx, ebx */
    RECOMP_CALL(sub_0064A8D7); /* 0x0067E44D: call 0x64a8d7 */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x0067E452: mov esi, eax */
    /* test esi, esi */ /* 0x0067E454: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebx; /* 0x0067E456: mov ecx, ebx */
    if (TEST_S(_flag_a, _flag_b)) goto L_0067E470; /* 0x0067E458: jl 0x67e470 */
L_0067E45A:
    eax = MEM32(ebp + (-0x14)); /* 0x0067E45A: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, MEM32(eax + 0x100)); /* 0x0067E45D: push dword ptr [eax + 0x100] */
    RECOMP_CALL(sub_0064A428); /* 0x0067E463: call 0x64a428 */
    RECOMP_FLAGS_IN();
    esi = eax; /* 0x0067E468: mov esi, eax */
    /* test esi, esi */ /* 0x0067E46A: test esi, esi */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(esi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NS(_flag_a, _flag_b)) goto L_0067E47E; /* 0x0067E46C: jge 0x67e47e */
L_0067E46E:
    ecx = ebx; /* 0x0067E46E: mov ecx, ebx */
L_0067E470:
    PUSH32(esp, 1); /* 0x0067E470: push 1 */
    RECOMP_CALL(sub_005FFAF1); /* 0x0067E472: call 0x5ffaf1 */
    RECOMP_FLAGS_IN();
    eax = esi; /* 0x0067E477: mov eax, esi */
    goto L_0067E5C9; /* 0x0067E479: jmp 0x67e5c9 */
L_0067E47E:
    eax = MEM32(ebp + (-0x2C)); /* 0x0067E47E: mov eax, dword ptr [ebp - 0x2c] */
    edi = MEM32(ebx + 0x8); /* 0x0067E481: mov edi, dword ptr [ebx + 8] */
    esi = MEM32(ebp + (-0x1C)); /* 0x0067E484: mov esi, dword ptr [ebp - 0x1c] */
    if (2u) _cf = (((eax) >> 30) & 1u); /* 0x0067E487: shl eax, 2 */
    if (2u) { _flag_a = recomp_flags_pack((eax << 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = eax << 2u; /* 0x0067E487: shl eax, 2 */
    ecx = eax; /* 0x0067E48A: mov ecx, eax */
    edx = ecx; /* 0x0067E48C: mov edx, ecx */
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x0067E48E: shr ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack((ecx >> 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx >> 2u; /* 0x0067E48E: shr ecx, 2 */
    { uint32_t _b = ecx * 4u; /* 0x0067E491: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    ecx = edx; /* 0x0067E493: mov ecx, edx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(3);
    ecx = ecx & 3; /* 0x0067E495: and ecx, 3 */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _b = ecx * 1u; /* 0x0067E498: rep movsb byte ptr es:[edi], byte ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 1u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    edi = MEM32(ebx + 0x10); /* 0x0067E49A: mov edi, dword ptr [ebx + 0x10] */
    ecx = eax; /* 0x0067E49D: mov ecx, eax */
    eax = MEM32(ebp + (-0x14)); /* 0x0067E49F: mov eax, dword ptr [ebp - 0x14] */
    edx = MEM32(eax + 0x100); /* 0x0067E4A2: mov edx, dword ptr [eax + 0x100] */
    esi = MEM32(edx + 0x10); /* 0x0067E4A8: mov esi, dword ptr [edx + 0x10] */
    edx = ecx; /* 0x0067E4AB: mov edx, ecx */
    if (2u) _cf = (((ecx) >> 1) & 1u); /* 0x0067E4AD: shr ecx, 2 */
    if (2u) { _flag_a = recomp_flags_pack((ecx >> 2u), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    ecx = ecx >> 2u; /* 0x0067E4AD: shr ecx, 2 */
    { uint32_t _b = ecx * 4u; /* 0x0067E4B0: rep movsd dword ptr es:[edi], dword ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 4u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    ecx = edx; /* 0x0067E4B2: mov ecx, edx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(3);
    ecx = ecx & 3; /* 0x0067E4B4: and ecx, 3 */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _b = ecx * 1u; /* 0x0067E4B7: rep movsb byte ptr es:[edi], byte ptr [esi] */ recomp_rep_movs(edi, esi, ecx, 1u, _df); if (_df > 0) { esi += _b; edi += _b; } else { esi -= _b; edi -= _b; } ecx = 0; }
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0067E4B9: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edx = 0; /* 0x0067E4BB: xor edx, edx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x2C)), edi */ /* 0x0067E4BD: cmp dword ptr [ebp - 0x2c], edi */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E4D8; /* 0x0067E4C0: jbe 0x67e4d8 */
L_0067E4C2:
    ecx = MEM32(ebx + 0x10); /* 0x0067E4C2: mov ecx, dword ptr [ebx + 0x10] */
    ecx = MEM32(ecx + edx * 4); /* 0x0067E4C5: mov ecx, dword ptr [ecx + edx*4] */
    esi = MEM32(eax + 0x14); /* 0x0067E4C8: mov esi, dword ptr [eax + 0x14] */
    ecx = MEM32(esi + ecx * 4); /* 0x0067E4CB: mov ecx, dword ptr [esi + ecx*4] */
    _flag_a = (uint32_t)((MEM8(ecx + 0x3D) | 2)) << 24; _flag_b = (uint32_t)((MEM8(ecx + 0x3D) | 2)) << 24;
    MEM8(ecx + 0x3D) = (uint8_t)(MEM8(ecx + 0x3D) | 2); /* 0x0067E4CE: or byte ptr [ecx + 0x3d], 2 */
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(1);
    edx = edx + 1; /* 0x0067E4D2: inc edx */
    _flag_k = FK_INC;
    /* cmp edx, MEM32(ebp + (-0x2C)) */ /* 0x0067E4D3: cmp edx, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(MEM32(ebp + (-0x2C)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E4C2; /* 0x0067E4D6: jb 0x67e4c2 */
L_0067E4D8:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    ecx = 0; /* 0x0067E4D8: xor ecx, ecx */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x40)), edi */ /* 0x0067E4DA: cmp dword ptr [ebp - 0x40], edi */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x40))); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E4EE; /* 0x0067E4DD: jbe 0x67e4ee */
L_0067E4DF:
    edx = MEM32(ebp + ecx * 4 + (-0xEC)); /* 0x0067E4DF: mov edx, dword ptr [ebp + ecx*4 - 0xec] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(1);
    ecx = ecx + 1; /* 0x0067E4E6: inc ecx */
    _flag_k = FK_INC;
    /* cmp ecx, MEM32(ebp + (-0x40)) */ /* 0x0067E4E7: cmp ecx, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(ebp + (-0x40)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(edx) = edi; /* 0x0067E4EA: mov dword ptr [edx], edi */
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E4DF; /* 0x0067E4EC: jb 0x67e4df */
L_0067E4EE:
    edx = MEM32(eax + 0x18); /* 0x0067E4EE: mov edx, dword ptr [eax + 0x18] */
    esi = eax + 0xFC; /* 0x0067E4F1: lea esi, [eax + 0xfc] */
    ecx = MEM32(esi); /* 0x0067E4F7: mov ecx, dword ptr [esi] */
    ecx = MEM32(edx + ecx * 4); /* 0x0067E4F9: mov ecx, dword ptr [edx + ecx*4] */
    /* cmp ecx, edi */ /* 0x0067E4FC: cmp ecx, edi */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_0067E50A; /* 0x0067E4FE: je 0x67e50a */
L_0067E500:
    PUSH32(esp, 1); /* 0x0067E500: push 1 */
    RECOMP_CALL(sub_005FFAF1); /* 0x0067E502: call 0x5ffaf1 */
    RECOMP_FLAGS_IN();
    eax = MEM32(ebp + (-0x14)); /* 0x0067E507: mov eax, dword ptr [ebp - 0x14] */
L_0067E50A:
    ecx = MEM32(esi); /* 0x0067E50A: mov ecx, dword ptr [esi] */
    eax = MEM32(eax + 0x18); /* 0x0067E50C: mov eax, dword ptr [eax + 0x18] */
    MEM32(eax + ecx * 4) = ebx; /* 0x0067E50F: mov dword ptr [eax + ecx*4], ebx */
    goto L_0067E5C7; /* 0x0067E512: jmp 0x67e5c7 */
L_0067E517:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0067E517: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x44)), eax */ /* 0x0067E519: cmp dword ptr [ebp - 0x44], eax */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x44))); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + (-0x38)) = eax; /* 0x0067E51C: mov dword ptr [ebp - 0x38], eax */
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E5B0; /* 0x0067E51F: jbe 0x67e5b0 */
L_0067E525:
    edx = MEM32(ebp + (-0x14)); /* 0x0067E525: mov edx, dword ptr [ebp - 0x14] */
L_0067E528:
    ecx = MEM32(edx + 0x18); /* 0x0067E528: mov ecx, dword ptr [edx + 0x18] */
    eax = MEM32(ebp + eax * 4 + (-0x5C)); /* 0x0067E52B: mov eax, dword ptr [ebp + eax*4 - 0x5c] */
    eax = MEM32(ecx + eax * 4); /* 0x0067E52F: mov eax, dword ptr [ecx + eax*4] */
    ecx = MEM32(edx + 0x100); /* 0x0067E532: mov ecx, dword ptr [edx + 0x100] */
    ecx = MEM32(ecx + 0xC); /* 0x0067E538: mov ecx, dword ptr [ecx + 0xc] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    esi = 0; /* 0x0067E53B: xor esi, esi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* test ecx, ecx */ /* 0x0067E53D: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(ebp + (-0x4C)) = ecx; /* 0x0067E53F: mov dword ptr [ebp - 0x4c], ecx */
    MEM32(ebp + (-0x8)) = esi; /* 0x0067E542: mov dword ptr [ebp - 8], esi */
    if (TEST_Z(_flag_a, _flag_b)) goto L_0067E5A0; /* 0x0067E545: jbe 0x67e5a0 */
L_0067E547:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0067E547: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(eax + 0xC), edi */ /* 0x0067E549: cmp dword ptr [eax + 0xc], edi */
    _flag_a = (uint32_t)(MEM32(eax + 0xC)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + (-0x18)) = edi; /* 0x0067E54C: mov dword ptr [ebp - 0x18], edi */
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E594; /* 0x0067E54F: jbe 0x67e594 */
L_0067E551:
    ecx = MEM32(ebp + (-0x1C)); /* 0x0067E551: mov ecx, dword ptr [ebp - 0x1c] */
    esi = ecx + esi * 4; /* 0x0067E554: lea esi, [ecx + esi*4] */
L_0067E557:
    ecx = MEM32(eax + 0x10); /* 0x0067E557: mov ecx, dword ptr [eax + 0x10] */
    ecx = MEM32(ecx + edi * 4); /* 0x0067E55A: mov ecx, dword ptr [ecx + edi*4] */
    /* cmp ecx, MEM32(esi) */ /* 0x0067E55D: cmp ecx, dword ptr [esi] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(esi));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_0067E58B; /* 0x0067E55F: jne 0x67e58b */
L_0067E561:
    ecx = MEM32(edx + 0x100); /* 0x0067E561: mov ecx, dword ptr [edx + 0x100] */
    ecx = MEM32(ecx + 0x10); /* 0x0067E567: mov ecx, dword ptr [ecx + 0x10] */
    ebx = MEM32(ebp + (-0x8)); /* 0x0067E56A: mov ebx, dword ptr [ebp - 8] */
    ecx = MEM32(ecx + ebx * 4); /* 0x0067E56D: mov ecx, dword ptr [ecx + ebx*4] */
    edi = MEM32(eax + 0x10); /* 0x0067E570: mov edi, dword ptr [eax + 0x10] */
    ebx = MEM32(ebp + (-0x18)); /* 0x0067E573: mov ebx, dword ptr [ebp - 0x18] */
    MEM32(edi + ebx * 4) = ecx; /* 0x0067E576: mov dword ptr [edi + ebx*4], ecx */
    ecx = MEM32(eax + 0x10); /* 0x0067E579: mov ecx, dword ptr [eax + 0x10] */
    edi = ebx; /* 0x0067E57C: mov edi, ebx */
    ecx = MEM32(ecx + edi * 4); /* 0x0067E57E: mov ecx, dword ptr [ecx + edi*4] */
    ebx = MEM32(edx + 0x14); /* 0x0067E581: mov ebx, dword ptr [edx + 0x14] */
    ecx = MEM32(ebx + ecx * 4); /* 0x0067E584: mov ecx, dword ptr [ebx + ecx*4] */
    _flag_a = (uint32_t)((MEM8(ecx + 0x3D) | 2)) << 24; _flag_b = (uint32_t)((MEM8(ecx + 0x3D) | 2)) << 24;
    MEM8(ecx + 0x3D) = (uint8_t)(MEM8(ecx + 0x3D) | 2); /* 0x0067E587: or byte ptr [ecx + 0x3d], 2 */
    _cf = 0;
    _flag_k = FK_NARROW(FK_TEST, 24);
L_0067E58B:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    edi = edi + 1; /* 0x0067E58B: inc edi */
    _flag_k = FK_INC;
    /* cmp edi, MEM32(eax + 0xC) */ /* 0x0067E58C: cmp edi, dword ptr [eax + 0xc] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(eax + 0xC));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + (-0x18)) = edi; /* 0x0067E58F: mov dword ptr [ebp - 0x18], edi */
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E557; /* 0x0067E592: jb 0x67e557 */
L_0067E594:
    esi = MEM32(ebp + (-0x8)); /* 0x0067E594: mov esi, dword ptr [ebp - 8] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(1);
    esi = esi + 1; /* 0x0067E597: inc esi */
    _flag_k = FK_INC;
    /* cmp esi, MEM32(ebp + (-0x4C)) */ /* 0x0067E598: cmp esi, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(ebp + (-0x4C)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + (-0x8)) = esi; /* 0x0067E59B: mov dword ptr [ebp - 8], esi */
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E547; /* 0x0067E59E: jb 0x67e547 */
L_0067E5A0:
    eax = MEM32(ebp + (-0x38)); /* 0x0067E5A0: mov eax, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax + 1; /* 0x0067E5A3: inc eax */
    _flag_k = FK_INC;
    /* cmp eax, MEM32(ebp + (-0x44)) */ /* 0x0067E5A4: cmp eax, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebp + (-0x44)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(ebp + (-0x38)) = eax; /* 0x0067E5A7: mov dword ptr [ebp - 0x38], eax */
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E528; /* 0x0067E5AA: jb 0x67e528 */
L_0067E5B0:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0067E5B0: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(ebp + (-0x40)), eax */ /* 0x0067E5B2: cmp dword ptr [ebp - 0x40], eax */
    _flag_a = (uint32_t)(MEM32(ebp + (-0x40))); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_0067E5C7; /* 0x0067E5B5: jbe 0x67e5c7 */
L_0067E5B7:
    ecx = MEM32(ebp + eax * 4 + (-0xEC)); /* 0x0067E5B7: mov ecx, dword ptr [ebp + eax*4 - 0xec] */
    _flag_a = (uint32_t)(MEM32(ecx)); _flag_b = (uint32_t)(0);
    MEM32(ecx) = MEM32(ecx) & 0; /* 0x0067E5BE: and dword ptr [ecx], 0 */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax + 1; /* 0x0067E5C1: inc eax */
    _flag_k = FK_INC;
    /* cmp eax, MEM32(ebp + (-0x40)) */ /* 0x0067E5C2: cmp eax, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(MEM32(ebp + (-0x40)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_0067E5B7; /* 0x0067E5C5: jb 0x67e5b7 */
L_0067E5C7:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0067E5C7: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_0067E5C9:
    edi = POP32_VAL(esp); /* 0x0067E5C9: pop edi */
    esi = POP32_VAL(esp); /* 0x0067E5CA: pop esi */
    ebx = POP32_VAL(esp); /* 0x0067E5CB: pop ebx */
    esp = ebp; ebp = POP32_VAL(esp); /* 0x0067E5CC: leave  */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0067E5CD: ret  */
    L_0067E2C8: RECOMP_ITAIL(0x0067E2C8u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0069DEC6(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0069DEC6u);
    RECOMP_REGS_IN();

L_0069DEC6:
    PUSH32(esp, esi); /* 0x0069DEC6: push esi */
    esi = MEM32(ebx + 0x1C0); /* 0x0069DEC7: mov esi, dword ptr [ebx + 0x1c0] */
    eax = MEM32(esi + 0x10); /* 0x0069DECD: mov eax, dword ptr [esi + 0x10] */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0; /* 0x0069DED0: cdq  */
    PUSH32(esp, edi); /* 0x0069DED1: push edi */
    edi = MEM32(ecx + 0x18); /* 0x0069DED2: mov edi, dword ptr [ecx + 0x18] */
    _flag_a = (uint32_t)(edx); _flag_b = (uint32_t)(7);
    edx = edx & 7; /* 0x0069DED5: and edx, 7 */
    _cf = 0;
    _flag_k = FK_TEST;
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(edx);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + edx; /* 0x0069DED8: add eax, edx */
    _flag_k = FK_ADD;
    if (3u) _cf = (((eax) >> 2) & 1u); /* 0x0069DEDA: sar eax, 3 */
    if (3u) { _flag_a = recomp_flags_pack(((uint32_t)((int32_t)eax >> 3u)), _cf, 0, 0); _flag_b = 0; _flag_k = FK_EFLAGS; }
    eax = (uint32_t)((int32_t)eax >> 3u);
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(eax);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + eax; /* 0x0069DEDD: add edi, eax */
    _flag_k = FK_ADD;
    MEM32(ecx + 0x18) = edi; /* 0x0069DEDF: mov dword ptr [ecx + 0x18], edi */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0069DEE2: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, ebx); /* 0x0069DEE4: push ebx */
    MEM32(esi + 0x10) = edi; /* 0x0069DEE5: mov dword ptr [esi + 0x10], edi */
    RECOMP_ICALL(MEM32(ecx + 0x8)); /* 0x0069DEE8: call dword ptr [ecx + 8] */
    RECOMP_FLAGS_IN();
    /* test eax, eax */ /* 0x0069DEEB: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_NZ(_flag_a, _flag_b)) goto L_0069DEF2; /* 0x0069DEED: jne 0x69def2 */
L_0069DEEF:
    edi = POP32_VAL(esp); /* 0x0069DEEF: pop edi */
    esi = POP32_VAL(esp); /* 0x0069DEF0: pop esi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0069DEF1: ret  */
L_0069DEF2:
    ecx = MEM32(ebx + 0x14C); /* 0x0069DEF2: mov ecx, dword ptr [ebx + 0x14c] */
    /* cmp ecx, edi */ /* 0x0069DEF8: cmp ecx, edi */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_LE(_flag_a, _flag_b)) goto L_0069DF05; /* 0x0069DEFA: jle 0x69df05 */
L_0069DEFC:
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    eax = 0; /* 0x0069DEFC: xor eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    edi = esi + 0x18; /* 0x0069DEFE: lea edi, [esi + 0x18] */
    { uint32_t _n = ecx, _b = _n * 4u; /* 0x0069DF01: rep stosd dword ptr es:[edi], eax */ if (_df > 0) { MEMSET32((void*)ADDR(edi), eax, _n); edi += _b; } else { MEMSET32((void*)ADDR(edi - _b + 4u), eax, _n); edi -= _b; } ecx = 0; }
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x0069DF03: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
L_0069DF05:
    eax = MEM32(ebx + 0x118); /* 0x0069DF05: mov eax, dword ptr [ebx + 0x118] */
    MEM32(esi + 0x28) = eax; /* 0x0069DF0B: mov dword ptr [esi + 0x28], eax */
    /* cmp MEM32(ebx + 0x1A4), edi */ /* 0x0069DF0E: cmp dword ptr [ebx + 0x1a4], edi */
    _flag_a = (uint32_t)(MEM32(ebx + 0x1A4)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    MEM32(esi + 0x14) = edi; /* 0x0069DF14: mov dword ptr [esi + 0x14], edi */
    if (CMP_NE(_flag_a, _flag_b)) goto L_0069DF1C; /* 0x0069DF17: jne 0x69df1c */
L_0069DF19:
    MEM32(esi + 0x8) = edi; /* 0x0069DF19: mov dword ptr [esi + 8], edi */
L_0069DF1C:
    edi = POP32_VAL(esp); /* 0x0069DF1C: pop edi */
    eax = 1; /* 0x0069DF1D: mov eax, 1 */
    esi = POP32_VAL(esp); /* 0x0069DF22: pop esi */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0069DF23: ret  */
    RECOMP_REGS_OUT();
}

void sub_006AF370(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x006AF370u);
    RECOMP_REGS_IN();

L_006AF370:
    _flag_a = (uint32_t)(LO8(eax)) << 24; _flag_b = (uint32_t)(0x86u) << 24;
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    SET_LO8(eax, LO8(eax) + 0x86u); /* 0x006AF370: add al, 0x86 */
    _flag_k = FK_NARROW(FK_ADD, 24);
    /* outsb: no port I/O under Win32 */ /* 0x006AF372: outsb dx, byte ptr [esi] */
    _flag_a = (uint32_t)(MEM8(eax)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM8(eax) = (uint8_t)(MEM8(eax) + LO8(eax)); /* 0x006AF373: add byte ptr [eax], al */
    _flag_k = FK_NARROW(FK_ADD, 24);
    _flag_a = (uint32_t)(MEM8(eax)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM8(eax) = (uint8_t)(MEM8(eax) + LO8(eax)); /* 0x006AF375: add byte ptr [eax], al */
    _flag_k = FK_NARROW(FK_ADD, 24);
    _flag_a = (uint32_t)(MEM8(ebx)) << 24; _flag_b = (uint32_t)(LO8(eax)) << 24;
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM8(ebx) = (uint8_t)(MEM8(ebx) + LO8(eax)); /* 0x006AF377: add byte ptr [ebx], al */
    _flag_k = FK_NARROW(FK_ADD, 24);
    RECOMP_ITAIL(0x006AF379u); { RECOMP_REGS_OUT(); return; } /* falls through */
    RECOMP_REGS_OUT();
}

void sub_006B1114(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x006B1114u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_006B1114:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_006B111F; /* 0x006B1114: je 0x6b111f */
L_006B1116:
    PUSH32(esp, esi); /* 0x006B1116: push esi */
L_006B1117:
    RECOMP_CALL(sub_005D4068); /* 0x006B1117: call 0x5d4068 */
    RECOMP_FLAGS_IN();
L_006B111C:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006B111C: add esp, 4 */
    _flag_k = FK_ADD;
L_006B111F:
    /* cmp esi, 0 */ /* 0x006B111F: cmp esi, 0 */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_006B1122:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_006B1154; /* 0x006B1122: je 0x6b1154 */
L_006B1124:
    eax = ebx + 0x20; /* 0x006B1124: lea eax, [ebx + 0x20] */
L_006B1127:
    PUSH32(esp, eax); /* 0x006B1127: push eax */
L_006B1128:
    RECOMP_CALL(sub_006B223C); /* 0x006B1128: call 0x6b223c */
    RECOMP_FLAGS_IN();
L_006B112D:
    _flag_a = (uint32_t)((eax | eax)); _flag_b = (uint32_t)((eax | eax));
    eax = eax | eax; /* 0x006B112D: or eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_006B112F:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_006B1147; /* 0x006B112F: je 0x6b1147 */
L_006B1131:
    eax = MEM32(ebx + 0x20); /* 0x006B1131: mov eax, dword ptr [ebx + 0x20] */
L_006B1134:
    /* cmp eax, 0x56433230u */ /* 0x006B1134: cmp eax, 0x56433230 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x56433230u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_006B1139:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_NE, _cf)) goto L_006B1147; /* 0x006B1139: jne 0x6b1147 */
L_006B113B:
    eax = MEM32(ebx + 0x24); /* 0x006B113B: mov eax, dword ptr [ebx + 0x24] */
L_006B113E:
    _flag_a = (uint32_t)((eax | eax)); _flag_b = (uint32_t)((eax | eax));
    eax = eax | eax; /* 0x006B113E: or eax, eax */
    _cf = 0;
    _flag_k = FK_TEST;
L_006B1140:
    if (recomp_cond_cf(_flag_k, _flag_a, _flag_b, CC_E, _cf)) goto L_006B1154; /* 0x006B1140: je 0x6b1154 */
L_006B1142:
    PUSH32(esp, ebx); /* 0x006B1142: push ebx */
L_006B1143:
    RECOMP_ICALL(eax); /* 0x006B1143: call eax */
    RECOMP_FLAGS_IN();
L_006B1145:
    goto L_006B1154; /* 0x006B1145: jmp 0x6b1154 */
L_006B1147:
    eax = MEM32(ebx + 0x1C); /* 0x006B1147: mov eax, dword ptr [ebx + 0x1c] */
L_006B114A:
    PUSH32(esp, eax); /* 0x006B114A: push eax */
L_006B114B:
    PUSH32(esp, esi); /* 0x006B114B: push esi */
L_006B114C:
    RECOMP_CALL(sub_005D40AA); /* 0x006B114C: call 0x5d40aa */
    RECOMP_FLAGS_IN();
L_006B1151:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x006B1151: add esp, 8 */
    _flag_k = FK_ADD;
L_006B1154:
    PUSH32(esp, 0); /* 0x006B1154: push 0 */
L_006B1156:
    eax = MEM32(ebx + 0x14); /* 0x006B1156: mov eax, dword ptr [ebx + 0x14] */
L_006B1159:
    RECOMP_CALL(sub_005D413E); /* 0x006B1159: call 0x5d413e */
    RECOMP_FLAGS_IN();
L_006B115E:
    edx = ebx; /* 0x006B115E: mov edx, ebx */
L_006B1160:
    ebx = MEM32(edx + 0x4); /* 0x006B1160: mov ebx, dword ptr [edx + 4] */
L_006B1163:
    edi = MEM32(edx + 0x8); /* 0x006B1163: mov edi, dword ptr [edx + 8] */
L_006B1166:
    esi = MEM32(edx + 0xC); /* 0x006B1166: mov esi, dword ptr [edx + 0xc] */
L_006B1169:
    eax = MEM32(esp + 0x8); /* 0x006B1169: mov eax, dword ptr [esp + 8] */
L_006B116D:
    /* cmp eax, 1 */ /* 0x006B116D: cmp eax, 1 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
L_006B1170:
    { uint32_t _aa = eax, _ab = 0, _ac = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x006B1170: adc eax, 0 */
      eax = _aa + _ab + _ac;
      _flag_a = recomp_flags_adc(_aa, _ab, _ac); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
L_006B1173:
    esp = MEM32(edx + 0x10); /* 0x006B1173: mov esp, dword ptr [edx + 0x10] */
L_006B1176:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006B1176: add esp, 4 */
    _flag_k = FK_ADD;
L_006B1179:
    { _itail_tgt = (uint32_t)(MEM32(edx + 0x14)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      case 0x006B1114u: goto L_006B1114;
      case 0x006B1116u: goto L_006B1116;
      case 0x006B1117u: goto L_006B1117;
      case 0x006B111Cu: goto L_006B111C;
      case 0x006B111Fu: goto L_006B111F;
      case 0x006B1122u: goto L_006B1122;
      case 0x006B1124u: goto L_006B1124;
      case 0x006B1127u: goto L_006B1127;
      case 0x006B1128u: goto L_006B1128;
      case 0x006B112Du: goto L_006B112D;
      case 0x006B112Fu: goto L_006B112F;
      case 0x006B1131u: goto L_006B1131;
      case 0x006B1134u: goto L_006B1134;
      case 0x006B1139u: goto L_006B1139;
      case 0x006B113Bu: goto L_006B113B;
      case 0x006B113Eu: goto L_006B113E;
      case 0x006B1140u: goto L_006B1140;
      case 0x006B1142u: goto L_006B1142;
      case 0x006B1143u: goto L_006B1143;
      case 0x006B1145u: goto L_006B1145;
      case 0x006B1147u: goto L_006B1147;
      case 0x006B114Au: goto L_006B114A;
      case 0x006B114Bu: goto L_006B114B;
      case 0x006B114Cu: goto L_006B114C;
      case 0x006B1151u: goto L_006B1151;
      case 0x006B1154u: goto L_006B1154;
      case 0x006B1156u: goto L_006B1156;
      case 0x006B1159u: goto L_006B1159;
      case 0x006B115Eu: goto L_006B115E;
      case 0x006B1160u: goto L_006B1160;
      case 0x006B1163u: goto L_006B1163;
      case 0x006B1166u: goto L_006B1166;
      case 0x006B1169u: goto L_006B1169;
      case 0x006B116Du: goto L_006B116D;
      case 0x006B1170u: goto L_006B1170;
      case 0x006B1173u: goto L_006B1173;
      case 0x006B1176u: goto L_006B1176;
      case 0x006B1179u: goto L_006B1179;
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_006C7359(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x006C7359u);
    RECOMP_REGS_IN();

L_006C7359:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006C7359: ret  */
    RECOMP_REGS_OUT();
}

static void fix_004010EF(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004010EFu);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_004010EF:
    MEM32(ebp + (-0x4)) = 1; /* 0x004010EF: mov dword ptr [ebp - 4], 1 */
    PUSH32(esp, ebx); /* 0x004010F6: push ebx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x004010F7: pushfd  */
    { _cf = 0; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x004010F8: clc  */
    ebx = MEM32(0x1056E30); /* 0x004010F9: mov ebx, dword ptr [0x1056e30] */
    { uint32_t _sa = ebx, _sb = MEM32(0x5D3211), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x004010FF: sbb ebx, dword ptr [0x5d3211] */
      ebx = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x00401105: xchg dword ptr [esp + 4], ebx */
      MEM32(esp + 0x4) = ebx;
      ebx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x00401109: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040110A: ret  */
    RECOMP_REGS_OUT();
}

static void fix_004010F9(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004010F9u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_004010F9:
    ebx = MEM32(0x1056E30); /* 0x004010F9: mov ebx, dword ptr [0x1056e30] */
    { uint32_t _sa = ebx, _sb = MEM32(0x5D3211), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x004010FF: sbb ebx, dword ptr [0x5d3211] */
      ebx = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x00401105: xchg dword ptr [esp + 4], ebx */
      MEM32(esp + 0x4) = ebx;
      ebx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x00401109: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040110A: ret  */
    RECOMP_REGS_OUT();
}

static void fix_00401105(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00401105u);
    RECOMP_REGS_IN();

L_00401105:
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x00401105: xchg dword ptr [esp + 4], ebx */
      MEM32(esp + 0x4) = ebx;
      ebx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x00401109: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040110A: ret  */
    RECOMP_REGS_OUT();
}

static void fix_004012CE(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004012CEu);
    RECOMP_REGS_IN();

L_004012CE:
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0x1A0u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esp = esp - 0x1A0u; /* 0x004012CE: sub esp, 0x1a0 */
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x004012D4: push ebx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x004012D5: pushfd  */
    { _cf = 1; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x004012D6: stc  */
    ebx = MEM32(0x1056E40); /* 0x004012D7: mov ebx, dword ptr [0x1056e40] */
    { uint32_t _aa = ebx, _ab = MEM32(0x43154A), _ac = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x004012DD: adc ebx, dword ptr [0x43154a] */
      ebx = _aa + _ab + _ac;
      _flag_a = recomp_flags_adc(_aa, _ab, _ac); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x004012E3: xchg dword ptr [esp + 4], ebx */
      MEM32(esp + 0x4) = ebx;
      ebx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x004012E7: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x004012E8: ret  */
    RECOMP_REGS_OUT();
}

static void fix_00408E65(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00408E65u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_00408E65:
    MEM32(esi + 0x4) = 1; /* 0x00408E65: mov dword ptr [esi + 4], 1 */
    PUSH32(esp, ebp); /* 0x00408E6C: push ebp */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x00408E6D: pushfd  */
    { _cf = 1; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x00408E6E: stc  */
    ebp = MEM32(0x1056E6C); /* 0x00408E6F: mov ebp, dword ptr [0x1056e6c] */
    { uint32_t _sa = ebp, _sb = MEM32(0x580AC2), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x00408E75: sbb ebp, dword ptr [0x580ac2] */
      ebp = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x00408E7B: xchg dword ptr [esp + 4], ebp */
      MEM32(esp + 0x4) = ebp;
      ebp = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x00408E7F: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x00408E80: ret  */
    RECOMP_REGS_OUT();
}

static void fix_00409F95(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00409F95u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_00409F95:
    eax = 0x006DFB94u; /* 0x00409F95: mov eax, 0x6dfb94 */
    PUSH32(esp, esi); /* 0x00409F9A: push esi */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x00409F9B: pushfd  */
    esi = MEM32(0x1056EC0); /* 0x00409F9C: mov esi, dword ptr [0x1056ec0] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(0x42B233));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    esi = esi - MEM32(0x42B233); /* 0x00409FA2: sub esi, dword ptr [0x42b233] */
    _flag_k = FK_CMP;
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x00409FA8: xchg dword ptr [esp + 4], esi */
      MEM32(esp + 0x4) = esi;
      esi = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x00409FAC: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x00409FAD: ret  */
    RECOMP_REGS_OUT();
}

static void fix_00409FE8(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00409FE8u);
    RECOMP_REGS_IN();

L_00409FE8:
    /* cmp esi, MEM32(FS_BASE + (0)) */ /* 0x00409FE8: cmp esi, dword ptr fs:[0] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(FS_BASE + (0)));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, esi); /* 0x00409FEF: push esi */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x00409FF0: pushfd  */
    { _cf = 1; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x00409FF1: stc  */
    esi = MEM32(0x1056EC4); /* 0x00409FF2: mov esi, dword ptr [0x1056ec4] */
    { uint32_t _sa = esi, _sb = MEM32(0x1064817), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x00409FF8: sbb esi, dword ptr [0x1064817] */
      esi = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x00409FFE: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _tmp = MEM32(esp); /* 0x00409FFF: xchg dword ptr [esp], esi */
      MEM32(esp) = esi;
      esi = _tmp; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040A002: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0040A3C5(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0040A3C5u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_0040A3C5:
    eax = 1; /* 0x0040A3C5: mov eax, 1 */
    PUSH32(esp, esi); /* 0x0040A3CA: push esi */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0040A3CB: pushfd  */
    { _cf = 1; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x0040A3CC: stc  */
    esi = MEM32(0x1056ED4); /* 0x0040A3CD: mov esi, dword ptr [0x1056ed4] */
    { uint32_t _sa = esi, _sb = MEM32(0x4E2691), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x0040A3D3: sbb esi, dword ptr [0x4e2691] */
      esi = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x0040A3D9: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _tmp = MEM32(esp); /* 0x0040A3DA: xchg dword ptr [esp], esi */
      MEM32(esp) = esi;
      esi = _tmp; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040A3DD: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0040AD85(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0040AD85u);
    RECOMP_REGS_IN();

L_0040AD85:
    _flag_a = (uint32_t)(MEM32(eax + edx + 0x8)); _flag_b = (uint32_t)(0xFFFFFFFFu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(eax + edx + 0x8) = MEM32(eax + edx + 0x8) + 0xFFFFFFFFu; /* 0x0040AD85: add dword ptr [eax + edx + 8], -1 */
    _flag_k = FK_ADD;
    PUSH32(esp, ebx); /* 0x0040AD8A: push ebx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0040AD8B: pushfd  */
    { _cf = 0; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x0040AD8C: clc  */
    ebx = MEM32(0x1056F08); /* 0x0040AD8D: mov ebx, dword ptr [0x1056f08] */
    { uint32_t _sa = ebx, _sb = MEM32(0x59737A), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x0040AD93: sbb ebx, dword ptr [0x59737a] */
      ebx = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x0040AD99: xchg dword ptr [esp + 4], ebx */
      MEM32(esp + 0x4) = ebx;
      ebx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x0040AD9D: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040AD9E: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0040AE67(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0040AE67u);
    RECOMP_REGS_IN();

L_0040AE67:
    /* cmp MEM32(0x7A22C0), 0 */ /* 0x0040AE67: cmp dword ptr [0x7a22c0], 0 */
    _flag_a = (uint32_t)(MEM32(0x7A22C0)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, ebx); /* 0x0040AE6E: push ebx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0040AE6F: pushfd  */
    { _cf = 1; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x0040AE70: stc  */
    ebx = MEM32(0x1056F14); /* 0x0040AE71: mov ebx, dword ptr [0x1056f14] */
    { uint32_t _sa = ebx, _sb = MEM32(0x45F8A9), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x0040AE77: sbb ebx, dword ptr [0x45f8a9] */
      ebx = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x0040AE7D: xchg dword ptr [esp + 4], ebx */
      MEM32(esp + 0x4) = ebx;
      ebx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x0040AE81: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0040AE82: ret  */
    RECOMP_REGS_OUT();
}

static void fix_004189DB(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004189DBu);
    RECOMP_REGS_IN();

L_004189DB:
    _flag_a = (uint32_t)(MEM32(esp + 0x14)); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 4; /* 0x004189DB: add dword ptr [esp + 0x14], 4 */
    _flag_k = FK_ADD;
    PUSH32(esp, edx); /* 0x004189E0: push edx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x004189E1: pushfd  */
    { _cf = 0; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x004189E2: clc  */
    edx = MEM32(0x1056F60); /* 0x004189E3: mov edx, dword ptr [0x1056f60] */
    { uint32_t _aa = edx, _ab = MEM32(0x453CF1), _ac = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x004189E9: adc edx, dword ptr [0x453cf1] */
      edx = _aa + _ab + _ac;
      _flag_a = recomp_flags_adc(_aa, _ab, _ac); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x004189EF: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _tmp = MEM32(esp); /* 0x004189F0: xchg dword ptr [esp], edx */
      MEM32(esp) = edx;
      edx = _tmp; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x004189F3: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0041BF36(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041BF36u);
    RECOMP_REGS_IN();

L_0041BF36:
    /* cmp eax, 0x80004001u */ /* 0x0041BF36: cmp eax, 0x80004001 */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x80004001u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    PUSH32(esp, ebp); /* 0x0041BF3B: push ebp */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0041BF3C: pushfd  */
    ebp = MEM32(0x1056FA4); /* 0x0041BF3D: mov ebp, dword ptr [0x1056fa4] */
    _flag_a = (uint32_t)(ebp); _flag_b = (uint32_t)(MEM32(0x51C842));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ebp = ebp - MEM32(0x51C842); /* 0x0041BF43: sub ebp, dword ptr [0x51c842] */
    _flag_k = FK_CMP;
    { uint32_t _fl = POP32_VAL(esp); /* 0x0041BF49: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _tmp = MEM32(esp); /* 0x0041BF4A: xchg dword ptr [esp], ebp */
      MEM32(esp) = ebp;
      ebp = _tmp; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0041BF4D: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0041D1DA(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D1DAu);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_0041D1DA:
    ecx = MEM32(ebx + 0x1BC); /* 0x0041D1DA: mov ecx, dword ptr [ebx + 0x1bc] */
    PUSH32(esp, esi); /* 0x0041D1E0: push esi */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0041D1E1: pushfd  */
    { _cf = 0; _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } /* 0x0041D1E2: clc  */
    esi = MEM32(0x1056FE4); /* 0x0041D1E3: mov esi, dword ptr [0x1056fe4] */
    { uint32_t _sa = esi, _sb = MEM32(0x59B7BF), _sc = recomp_carry(_flag_k, _flag_a, _flag_b, _cf); /* 0x0041D1E9: sbb esi, dword ptr [0x59b7bf] */
      esi = _sa - _sb - _sc;
      _flag_a = recomp_flags_sbb(_sa, _sb, _sc); _flag_b = 0;
      _flag_k = FK_EFLAGS; _cf = _flag_a & 1u; }
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x0041D1EF: xchg dword ptr [esp + 4], esi */
      MEM32(esp + 0x4) = esi;
      esi = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x0041D1F3: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0041D1F4: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0041D375(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D375u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_0041D375:
    MEM32(ecx + edx + (-0x24)) = 0x006F92C0u; /* 0x0041D375: mov dword ptr [ecx + edx - 0x24], 0x6f92c0 */
    PUSH32(esp, ecx); /* 0x0041D37D: push ecx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0041D37E: pushfd  */
    ecx = MEM32(0x1057004); /* 0x0041D37F: mov ecx, dword ptr [0x1057004] */
    _flag_a = (uint32_t)((ecx ^ MEM32(0x105E597))); _flag_b = (uint32_t)((ecx ^ MEM32(0x105E597)));
    ecx = ecx ^ MEM32(0x105E597); /* 0x0041D385: xor ecx, dword ptr [0x105e597] */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x0041D38B: xchg dword ptr [esp + 4], ecx */
      MEM32(esp + 0x4) = ecx;
      ecx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x0041D38F: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0041D390: ret  */
    RECOMP_REGS_OUT();
}

static void fix_0041D658(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0041D658u);
    RECOMP_REGS_IN();

L_0041D658:
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF0000000u);
    ecx = ecx & 0xF0000000u; /* 0x0041D658: and ecx, 0xf0000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, esi); /* 0x0041D65E: push esi */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0041D65F: pushfd  */
    esi = MEM32(0x105704C); /* 0x0041D660: mov esi, dword ptr [0x105704c] */
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(MEM32(0x4962A2));
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + MEM32(0x4962A2); /* 0x0041D666: add esi, dword ptr [0x4962a2] */
    _flag_k = FK_ADD;
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x0041D66C: xchg dword ptr [esp + 4], esi */
      MEM32(esp + 0x4) = esi;
      esi = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x0041D670: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x0041D671: ret  */
    RECOMP_REGS_OUT();
}

static void fix_004201C3(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x004201C3u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_004201C3:
    MEM32(0x7666C0) = 0; /* 0x004201C3: mov dword ptr [0x7666c0], 0 */
    PUSH32(esp, esi); /* 0x004201CD: push esi */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x004201CE: pushfd  */
    esi = MEM32(0x1057068); /* 0x004201CF: mov esi, dword ptr [0x1057068] */
    PUSH32(esp, ecx); /* 0x004201D5: push ecx */
    ecx = MEM32(0x4FC723); /* 0x004201D6: mov ecx, dword ptr [0x4fc723] */
    { uint32_t _rv = (esi) & 0xFFFFFFFFu, _rn = ((LO8(ecx)) & 31) % 32u; for (uint32_t _i=0;_i<_rn;_i++){ uint32_t _rb = (_rv >> 31) & 1u; _rv = ((_rv << 1) | _rb) & 0xFFFFFFFFu; _cf = _rb; } if (_rn) { _flag_a = recomp_eflags_setcf(_flag_k, _flag_a, _flag_b, _cf, _df); _flag_b = 0; _flag_k = FK_EFLAGS; } esi = _rv; } /* 0x004201DC: rol esi, cl */
    ecx = POP32_VAL(esp); /* 0x004201DE: pop ecx */
    { uint32_t _fl = POP32_VAL(esp); /* 0x004201DF: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _tmp = MEM32(esp); /* 0x004201E0: xchg dword ptr [esp], esi */
      MEM32(esp) = esi;
      esi = _tmp; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x004201E3: ret  */
    RECOMP_REGS_OUT();
}

static void fix_00420295(void) {
    int _fpu_cmp = 0;
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00420295u);
    RECOMP_REGS_IN();
    RECOMP_FLAGS_IN();   /* the entry reads flags its caller or jumper set */

L_00420295:
    ebx = 0x8007000Eu; /* 0x00420295: mov ebx, 0x8007000e */
    PUSH32(esp, edx); /* 0x0042029A: push edx */
    PUSH32(esp, recomp_eflags(_flag_k, _flag_a, _flag_b, _cf, _df)); /* 0x0042029B: pushfd  */
    edx = MEM32(0x6C30CF); /* 0x0042029C: mov edx, dword ptr [0x6c30cf] */
    _flag_a = (uint32_t)((edx ^ MEM32(0x1057074))); _flag_b = (uint32_t)((edx ^ MEM32(0x1057074)));
    edx = edx ^ MEM32(0x1057074); /* 0x004202A2: xor edx, dword ptr [0x1057074] */
    _cf = 0;
    _flag_k = FK_TEST;
    { uint32_t _tmp = MEM32(esp + 0x4); /* 0x004202A8: xchg dword ptr [esp + 4], edx */
      MEM32(esp + 0x4) = edx;
      edx = _tmp; }
    { uint32_t _fl = POP32_VAL(esp); /* 0x004202AC: popfd  */
      _flag_k = FK_EFLAGS; _flag_a = _fl; _flag_b = 0;
      _cf = _fl & 1u; _df = (_fl & 0x400u) ? -1 : 1; }
    { uint32_t _ret_tgt = POP32_VAL(esp); RECOMP_ITAIL(_ret_tgt); RECOMP_REGS_OUT(); return; } /* 0x004202AD: ret  */
    RECOMP_REGS_OUT();
}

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
static void register_securom_pushret_fixes(void) {
    native32_replace(0x00409600u, sub_00409600);
    native32_replace(0x00409FC0u, sub_00409FC0);
    native32_replace(0x0040A140u, sub_0040A140);
    native32_replace(0x0040A8D0u, sub_0040A8D0);
    native32_replace(0x0040B0B0u, sub_0040B0B0);
    native32_replace(0x00418850u, sub_00418850);
    native32_replace(0x004189C0u, sub_004189C0);
    native32_replace(0x00419156u, sub_00419156);
    native32_replace(0x0041BE00u, sub_0041BE00);
    native32_replace(0x0041CFC0u, sub_0041CFC0);
    native32_replace(0x0041D0A0u, sub_0041D0A0);
    native32_replace(0x0041D0E0u, sub_0041D0E0);
    native32_replace(0x0041D340u, sub_0041D340);
    native32_replace(0x0041D450u, sub_0041D450);
    native32_replace(0x0041D4A0u, sub_0041D4A0);
    native32_replace(0x00420220u, sub_00420220);
    native32_replace(0x00420250u, sub_00420250);
    native32_replace(0x00420290u, sub_00420290);
    native32_replace(0x00420460u, sub_00420460);
    native32_replace(0x00422F50u, sub_00422F50);
    native32_replace(0x00423340u, sub_00423340);
    native32_replace(0x00423450u, sub_00423450);
    native32_replace(0x00423640u, sub_00423640);
    native32_replace(0x00426500u, sub_00426500);
    native32_replace(0x0042B8C0u, sub_0042B8C0);
    native32_replace(0x00447720u, sub_00447720);
    native32_replace(0x0045A5A0u, sub_0045A5A0);
    native32_replace(0x00462680u, sub_00462680);
    native32_replace(0x00473160u, sub_00473160);
    native32_replace(0x004735F0u, sub_004735F0);
    native32_replace(0x0047F380u, sub_0047F380);
    native32_replace(0x004813E0u, sub_004813E0);
    native32_replace(0x00489120u, sub_00489120);
    native32_replace(0x00489990u, sub_00489990);
    native32_replace(0x0048F550u, sub_0048F550);
    native32_replace(0x00498850u, sub_00498850);
    native32_replace(0x00498A40u, sub_00498A40);
    native32_replace(0x00498F10u, sub_00498F10);
    native32_replace(0x0049A900u, sub_0049A900);
    native32_replace(0x0049AEC0u, sub_0049AEC0);
    native32_replace(0x0049AFD0u, sub_0049AFD0);
    native32_replace(0x0049AFF0u, sub_0049AFF0);
    native32_replace(0x0049B120u, sub_0049B120);
    native32_replace(0x0049B5B0u, sub_0049B5B0);
    native32_replace(0x0049BC20u, sub_0049BC20);
    native32_replace(0x0049C450u, sub_0049C450);
    native32_replace(0x0049D8E0u, sub_0049D8E0);
    native32_replace(0x0049E3D0u, sub_0049E3D0);
    native32_replace(0x0049E8C0u, sub_0049E8C0);
    native32_replace(0x004A0AC0u, sub_004A0AC0);
    native32_replace(0x004A26F0u, sub_004A26F0);
    native32_replace(0x004A64F0u, sub_004A64F0);
    native32_replace(0x004A6590u, sub_004A6590);
    native32_replace(0x004A65E0u, sub_004A65E0);
    native32_replace(0x004A6830u, sub_004A6830);
    native32_replace(0x004A6A70u, sub_004A6A70);
    native32_replace(0x004A6C40u, sub_004A6C40);
    native32_replace(0x004A93C0u, sub_004A93C0);
    native32_replace(0x004AA2F0u, sub_004AA2F0);
    native32_replace(0x004AA400u, sub_004AA400);
    native32_replace(0x004AA630u, sub_004AA630);
    native32_replace(0x004ABFE0u, sub_004ABFE0);
    native32_replace(0x004B0DD0u, sub_004B0DD0);
    native32_replace(0x004B82C0u, sub_004B82C0);
    native32_replace(0x004BB090u, sub_004BB090);
    native32_replace(0x004BDB00u, sub_004BDB00);
    native32_replace(0x004BDDD0u, sub_004BDDD0);
    native32_replace(0x004BE930u, sub_004BE930);
    native32_replace(0x004BE9F0u, sub_004BE9F0);
    native32_replace(0x004C53A0u, sub_004C53A0);
    native32_replace(0x004C7E50u, sub_004C7E50);
    native32_replace(0x004DC230u, sub_004DC230);
    native32_replace(0x004DC393u, sub_004DC393);
    native32_replace(0x004DC570u, sub_004DC570);
    native32_replace(0x004E6960u, sub_004E6960);
    native32_replace(0x004E7A20u, sub_004E7A20);
    native32_replace(0x004E85D0u, sub_004E85D0);
    native32_replace(0x004EA1F0u, sub_004EA1F0);
    native32_replace(0x004EC020u, sub_004EC020);
    native32_replace(0x004EC0C0u, sub_004EC0C0);
    native32_replace(0x004EC1E0u, sub_004EC1E0);
    native32_replace(0x004EE180u, sub_004EE180);
    native32_replace(0x004EE520u, sub_004EE520);
    native32_replace(0x0050FBC3u, sub_0050FBC3);
    native32_replace(0x00535270u, sub_00535270);
    native32_replace(0x0055A175u, sub_0055A175);
    native32_replace(0x0055C0E0u, sub_0055C0E0);
    native32_replace(0x0055DD60u, sub_0055DD60);
    native32_replace(0x00563CB0u, sub_00563CB0);
    native32_replace(0x00599D10u, sub_00599D10);
    native32_replace(0x005A1340u, sub_005A1340);
    native32_replace(0x005A99C0u, sub_005A99C0);
    native32_replace(0x005CA817u, sub_005CA817);
    native32_replace(0x00610985u, sub_00610985);
    native32_replace(0x00643DB7u, sub_00643DB7);
    native32_replace(0x0066B78Cu, sub_0066B78C);
    native32_replace(0x0067E2C8u, sub_0067E2C8);
    native32_replace(0x0067E2E9u, sub_0067E2E9);
    native32_replace(0x0069DEC6u, sub_0069DEC6);
    native32_replace(0x006AF370u, sub_006AF370);
    native32_replace(0x006B1114u, sub_006B1114);
    native32_replace(0x006C7359u, sub_006C7359);
    native32_replace(0x004010EFu, fix_004010EF);
    native32_replace(0x004010F9u, fix_004010F9);
    native32_replace(0x00401105u, fix_00401105);
    native32_replace(0x004012CEu, fix_004012CE);
    native32_replace(0x00408E65u, fix_00408E65);
    native32_replace(0x00409F95u, fix_00409F95);
    native32_replace(0x00409FE8u, fix_00409FE8);
    native32_replace(0x0040A3C5u, fix_0040A3C5);
    native32_replace(0x0040AD85u, fix_0040AD85);
    native32_replace(0x0040AE67u, fix_0040AE67);
    native32_replace(0x004189DBu, fix_004189DB);
    native32_replace(0x0041BF36u, fix_0041BF36);
    native32_replace(0x0041D1DAu, fix_0041D1DA);
    native32_replace(0x0041D375u, fix_0041D375);
    native32_replace(0x0041D658u, fix_0041D658);
    native32_replace(0x004201C3u, fix_004201C3);
    native32_replace(0x00420295u, fix_00420295);
}
#pragma warning(pop)
