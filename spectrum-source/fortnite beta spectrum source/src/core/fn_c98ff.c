// fn_c98ff
// address 0xc98ff  size 0xee  instructions 570
// callers: (none)
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_ef661 (width 8)
// global g_ef663 (width 8)
// global g_ef948 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efba0 (width 16)
// global g_efbcc (width 4)
// global g_efbd0 (width 4)
// global g_efbec (width 4)
// global g_efc00 (width 4)
// global g_efc68 (width 4)
// global g_efc6c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c98ff(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c98ff */ rsp -= 0xA8;
    /* c9906 */ *(u64*)(rsp) = rdi;
    /* c990a */ *(u8*)(rsp + 0x1F) = dl;
    /* c990e */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c9913 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* c991a */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_ca26c; /* outside */
    /* c9920 */ /* asm: rbx, rax */
    /* c9922 */ rsi = *(u64*)(rsp);
    /* c9926 */ rax = *(u64*)(g_ef650);
    /* c992d */ edx ^= edx;
    /* c992f */ rdi = rbx;
    /* c9932 */ r14 = *(u64*)(rax);
    /* c9935 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* c993a */ esi ^= esi;
    /* c993c */ *(u32*)(rsp + 0x34) = eax;
    /* c9940 */ /* asm: edi, eax */
    /* c9941 */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* c9946 */ r13 = *(u64*)(r14 + 0x2520);
    /* c994d */ edi = *(u32*)(rsp + 0x34);
    /* c9951 */ ebp = eax;
    /* c9953 */ eax = *(u32*)(rbx + 0x14);
    /* c9956 */ eax &= 0x10000000;
    /* c995b */ /* cmp eax, 0x1 */
    /* c995e */ /* asm: eax, eax */
    /* c9960 */ *(u32*)(rsp + 0x10) = eax;
    /* c9964 */ rax = (s32)*(u32*)(r14 + 0x2518);
    /* c996b */ *(u32*)(rsp + 0x10) &= 0xFF000000;
    /* c9973 */ *(u32*)(rsp + 0x10) += 0x11020145;
    /* c997b */ rcx = rax;
    /* c997e */ rdx = (u64)(r13 rax * 4);
    /* c9983 */ rax = r13;

    L_c9986:
    /* c9986 */ /* cmp rax, rdx */
    /* c9989 */ if (((u64)rax >= (u64)rdx)) goto L_c99ba;
    /* c998b */ rax += 0x4;
    /* c998f */ /* cmp edi, *(u32*)(rax - 0x4) */
    /* c9992 */ if ((edi != *(u32*)(rax - 0x4))) goto L_c9986;
    /* c9994 */ /* test bpl, bpl */
    /* c9997 */ if (((bpl & bpl) == 0)) goto L_c99ad;
    /* c9999 */ edx = *(u32*)(rsp + 0x10);
    /* c999d */ rsi = *(u64*)(rsp);
    /* c99a1 */ fn_9dd20_s_menu_02d(a0, a1, a2, a3, a4, a5);
    /* c99a6 */ ebp = eax;
    /* c99a8 */ goto L_ext_ca26c;

    L_c99ad:
    /* c99ad */ *(u32*)(r14 + 0x1DC0) &= 0x0;
    /* c99b5 */ goto L_ext_ca26c;

    L_c99ba:
    /* c99ba */ /* cmp ecx, *(u32*)(r14 + 0x251C) */
    /* c99c1 */ if ((ecx != *(u32*)(r14 + 0x251C))) goto L_ext_c9a34; /* outside */
    /* c99c3 */ r12d = (u64)(rcx + 0x1);
    /* c99c7 */ /* test ecx, ecx */
    /* c99c9 */ if (((ecx & ecx) != 0)) goto L_c99d7;
    /* c99cb */ push(0x8);
    /* c99cd */ pop(rax);
    /* c99ce */ /* cmp r12d, eax */
    /* c99d1 */ if (((s32)r12d < (s32)eax)) r12d = eax;
    /* c99d5 */ goto L_ext_c99ed;

    L_c99d7:
    /* c99d7 */ eax = ecx;
    /* c99d9 */ push(0x2);
    /* c99db */ pop(rsi);
    /* c99dc */ /* sign extend for idiv */
    /* c99dd */ /* rax = rdx:rax s/ esi */
    /* c99df */ eax += ecx;
    /* c99e1 */ /* cmp eax, r12d */
    /* c99e4 */ if (((s32)eax >= (s32)r12d)) r12d = eax;
    /* c99e8 */ /* cmp ecx, r12d */
    /* c99eb */ if (((s32)ecx >= (s32)r12d)) goto L_ext_c9a34; /* outside */
    /* c99ed */ rdi = (s32)r12d;
    /* c99f0 */ rdi <<= 0x2;
    /* c99f4 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c99f9 */ rsi = *(u64*)(r14 + 0x2520);
    /* c9a00 */ /* asm: r13, rax */
    /* c9a02 */ /* test rsi, rsi */
    /* c9a05 */ if (((rsi & rsi) == 0)) goto L_ext_c9a26; /* outside */
    /* c9a07 */ rdx = (s32)*(u32*)(r14 + 0x2518);
    /* c9a0e */ rdi = r13;
    /* c9a11 */ rdx <<= 0x2;
    /* c9a15 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c9a1a */ rdi = *(u64*)(r14 + 0x2520);
    /* c9a21 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* c9a26 */ *(u64*)(r14 + 0x2520) = r13;
    /* c9a2d */ *(u32*)(r14 + 0x251C) = r12d;
    /* c9a34 */ rsi = (u64)(rsp + 0x34);
    /* c9a39 */ rax = (s32)*(u32*)(r14 + 0x2518);
    /* c9a40 */ push(0x4);
    /* c9a42 */ pop(rdx);
    /* c9a43 */ rdi = (u64)(r13 rax * 4);
    /* c9a48 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c9a4d */ *(u32*)(r14 + 0x2518)++;
    /* c9a54 */ xmm0 = *(f32*)(g_efbd0);
    /* c9a5c */ esi ^= esi;
    /* c9a5e */ push(0x1);
    /* c9a60 */ pop(rdx);
    /* c9a61 */ rdi = *(u64*)(rsp);
    /* c9a65 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c9a6a */ r13d = xmm0;
    /* c9a6f */ /* asm: xmm0, xmm0, 0x55 */
    /* c9a73 */ *(f32*)(rsp + 0x28) = xmm0;
    /* c9a79 */ fn_b6a00(a0, a1, a2, a3, a4, a5);
    /* c9a7e */ r12d = eax;
    /* c9a81 */ /* test al, al */
    /* c9a83 */ if (((al & al) == 0)) goto L_ext_c9a92; /* outside */
    /* c9a85 */ push(0x1);
    /* c9a87 */ edi = 0x2000;
    /* c9a8c */ pop(rsi);
    /* c9a8d */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* c9a92 */ xmm6 = *(f32*)(rbx + 0x118);
    /* c9a9a */ rdi = *(u64*)(rsp);
    /* c9a9e */ *(u64*)(rsp + 0x38) &= 0x0;
    /* c9aa4 */ *(f32*)(rsp + 0xC) = xmm6;
    /* c9aaa */ xmm6 = *(f32*)(rbx + 0x11C);
    /* c9ab2 */ *(f32*)(rsp + 0x14) = xmm6;
    /* c9ab8 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* c9abd */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* c9ac2 */ if ((*(u8*)(rsp + 0x1F) != 0x0)) goto L_ext_c9acc; /* outside */
    /* c9ac4 */ push(0x1);
    /* c9ac6 */ pop(rdi);
    /* c9ac7 */ fn_939f0(a0, a1, a2, a3, a4, a5);
    /* c9acc */ /* cmp *(u32*)(rbx + 0x1CC), 0x0 */
    /* c9ad3 */ if ((*(u32*)(rbx + 0x1CC) != 0x0)) goto L_ext_c9c04; /* outside */
    /* c9ad9 */ xmm0 = *(f32*)(r14 + 0xC60);
    /* c9ae2 */ xmm1 = *(f32*)(g_efb54);
    /* c9aea */ xmm3 = *(f32*)(rsp + 0xC);
    /* c9af0 */ /* asm: xmm3, dword ptr [rip + 0x26050] */
    /* c9af8 */ /* asm: xmm1, xmm0 */
    /* c9afc */ xmm2 = *(f32*)(rsp + 0x14);
    /* c9b02 */ /* asm: xmm0, xmm0 */
    /* c9b06 */ /* asm: xmm2, dword ptr [r14 + 0xc54] */
    /* c9b0f */ /* asm: xmm2, dword ptr [rbx + 0x6c] */
    /* c9b14 */ *(f32*)(rsp + 0x3C) = xmm2;
    /* c9b1a */ /* asm: eax, xmm1 */
    /* c9b1e */ /* asm: xmm1, eax */
    /* c9b22 */ /* asm: xmm3, xmm1 */
    /* c9b26 */ /* asm: xmm1, dword ptr [rbx + 0x118] */
    /* c9b2e */ *(f32*)(rsp + 0x38) = xmm3;
    /* c9b34 */ *(f32*)(rbx + 0x118) = xmm1;
    /* c9b3c */ push(0xE);
    /* c9b3e */ pop(rdi);
    /* c9b3f */ fn_90210_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* c9b44 */ eax = (u16)*(u16*)(rbx + 0x190);
    /* c9b4b */ xmm6 = *(f32*)(rsp + 0x28);
    /* c9b51 */ rcx = (u64)(rsp + 0x50);
    /* c9b56 */ xmm0 = *(f32*)(rbx + 0x11C);
    /* c9b5e */ /* asm: xmm0, dword ptr [rbx + 0x150] */
    /* c9b66 */ esi = (u8)bpl;
    /* c9b6a */ rdi = (u64)&g_ef660;
    /* c9b71 */ /* asm: xmm1, eax */
    /* c9b75 */ /* asm: xmm1, dword ptr [rbx + 0x118] */
    /* c9b7d */ *(f32*)(rsp + 0x54) = xmm6;
    /* c9b83 */ *(u32*)(rsp + 0x50) = r13d;
    /* c9b88 */ rax = xmm0;
    /* c9b8d */ edx = xmm1;
    /* c9b91 */ rax <<= 0x20;
    /* c9b95 */ rdx |= rax;
    /* c9b98 */ r15 = rdx;
    /* c9b9b */ edx = 0x8500001;
    /* c9ba0 */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c9ba5 */ rsi = (u64)&g_ef661;
    /* c9bac */ rdi = (u64)&g_ef663;
    /* c9bb3 */ r13d = eax;
    /* c9bb6 */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* c9bbb */ push(0x1);
    /* c9bbd */ pop(rdx);
    /* c9bbe */ xmm0 = r15;
    /* c9bc3 */ rdi = *(u64*)(rsp);
    /* c9bc7 */ esi ^= esi;
    /* c9bc9 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* c9bce */ push(0x1);
    /* c9bd0 */ pop(rdi);
    /* c9bd1 */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c9bd6 */ xmm0 = *(f32*)(g_efbcc);
    /* c9bde */ /* asm: xmm0, dword ptr [r14 + 0xc60] */
    /* c9be7 */ /* asm: eax, xmm0 */
    /* c9beb */ /* asm: xmm0, eax */
    /* c9bef */ /* asm: xmm0, dword ptr [rbx + 0x118] */
    /* c9bf7 */ *(f32*)(rbx + 0x118) = xmm0;
    /* c9bff */ goto L_ext_c9df0;
    /* c9c04 */ xmm0 = *(f32*)(rsp + 0x14);
    /* c9c0a */ xmm5 = *(f32*)(rsp + 0xC);
    /* c9c10 */ /* asm: xmm0, dword ptr [r14 + 0xc1c] */
    /* c9c19 */ *(f32*)(rsp + 0x38) = xmm5;
    /* c9c1f */ *(f32*)(rsp + 0x3C) = xmm0;
    /* c9c25 */ /* test r15, r15 */
    /* c9c28 */ if (((r15 & r15) == 0)) goto L_ext_c9c30; /* outside */
    /* c9c2a */ /* cmp *(u8*)(r15), 0x0 */
    /* c9c2e */ if ((*(u8*)(r15) != 0x0)) goto L_ext_c9c35; /* outside */
    /* c9c30 */ xmm4 = 0;
    /* c9c33 */ goto L_ext_c9c4c;
    /* c9c35 */ xmm0 = *(f32*)(g_efbd0);
    /* c9c3d */ edx ^= edx;
    /* c9c3f */ esi ^= esi;
    /* c9c41 */ rdi = r15;
    /* c9c44 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c9c49 */ xmm4 = xmm0;
    /* c9c4c */ xmm0 = *(f32*)(g_efbec);
    /* c9c54 */ xmm1 = r13d;
    /* c9c59 */ rdi = (u64)(rbx + 0x184);
    /* c9c60 */ xmm2 = 0;
    /* c9c63 */ /* asm: xmm0, dword ptr [r14 + 0x10a8] */
    /* c9c6c */ *(f32*)(rsp + 0x2C) = xmm4;
    /* c9c72 */ /* asm: eax, xmm0 */
    /* c9c76 */ xmm0 = xmm4;
    /* c9c79 */ /* asm: xmm3, eax */
    /* c9c7d */ fn_c08c0(a0, a1, a2, a3, a4, a5);
    /* c9c82 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c9c88 */ fn_8b970(a0, a1, a2, a3, a4, a5);
    /* c9c8d */ xmm2 = *(f32*)(rsp + 0x18);
    /* c9c93 */ xmm1 = 0;
    /* c9c96 */ eax = (u16)*(u16*)(rbx + 0x190);
    /* c9c9d */ xmm5 = *(f32*)(rsp + 0x28);
    /* c9ca3 */ rcx = (u64)(rsp + 0x50);
    /* c9ca8 */ esi = (u8)bpl;
    /* c9cac */ rdi = (u64)&g_ef660;
    /* c9cb3 */ /* asm: xmm0, xmm2 */
    /* c9cb7 */ xmm3 = xmm0;
    /* c9cba */ /* asm: xmm3, xmm1 */
    /* c9cbf */ /* asm: xmm1, eax */
    /* c9cc3 */ /* asm: xmm1, dword ptr [rbx + 0x118] */
    /* c9ccb */ /* asm: xmm3, xmm0 */
    /* c9cce */ xmm0 = *(f32*)(rbx + 0x11C);
    /* c9cd6 */ edx = xmm1;
    /* c9cda */ /* asm: xmm0, dword ptr [rbx + 0x150] */
    /* c9ce2 */ *(f32*)(rsp + 0x18) = xmm3;
    /* c9ce8 */ *(f32*)(rsp + 0x50) = xmm2;
    /* c9cee */ rax = xmm0;
    /* c9cf3 */ *(f32*)(rsp + 0x54) = xmm5;
    /* c9cf9 */ rax <<= 0x20;
    /* c9cfd */ rdx |= rax;
    /* c9d00 */ *(u64*)(rsp + 0x20) = rdx;
    /* c9d05 */ edx = 0x9500001;
    /* c9d0a */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c9d0f */ rsi = (u64)&g_ef948;
    /* c9d16 */ rdi = (u64)&g_ef660;
    /* c9d1d */ r13d = eax;
    /* c9d20 */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* c9d25 */ push(0x1);
    /* c9d27 */ pop(rdx);
    /* c9d28 */ esi ^= esi;
    /* c9d2a */ rdi = *(u64*)(rsp);
    /* c9d2e */ xmm0 = *(f64*)(rsp + 0x20);
    /* c9d34 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* c9d39 */ xmm4 = *(f32*)(rsp + 0x2C);
    /* c9d3f */ xmm1 = 0;
    /* c9d42 */ /* asm: xmm4, xmm1 */
    /* c9d45 */ if (/* be */ flags) goto L_ext_c9d80; /* outside */
    /* c9d47 */ eax = (u16)*(u16*)(rbx + 0x18E);
    /* c9d4e */ /* asm: xmm1, dword ptr [rsp + 0x14] */
    /* c9d54 */ esi ^= esi;
    /* c9d56 */ rdi = r15;
    /* c9d59 */ /* asm: xmm0, eax */
    /* c9d5d */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* c9d63 */ push(0x1);
    /* c9d65 */ rdx = xmm1;
    /* c9d6a */ rdx <<= 0x20;
    /* c9d6e */ eax = xmm0;
    /* c9d72 */ rax |= rdx;
    /* c9d75 */ pop(rdx);
    /* c9d76 */ xmm0 = rax;
    /* c9d7b */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* c9d80 */ xmm0 = *(f32*)(g_efb48);
    /* c9d88 */ edi ^= edi;
    /* c9d8a */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c9d8f */ xmm1 = *(f32*)(g_efc00);
    /* c9d97 */ /* asm: xmm1, dword ptr [r14 + 0x10a8] */
    /* c9da0 */ /* asm: esi, eax */
    /* c9da1 */ eax = (u16)*(u16*)(rbx + 0x194);
    /* c9da8 */ rdi = *(u64*)(rbx + 0x2C0);
    /* c9daf */ /* asm: xmm0, eax */
    /* c9db3 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* c9db9 */ /* asm: xmm0, xmm1 */
    /* c9dbd */ xmm1 = 0;
    /* c9dc0 */ /* asm: xmm1, dword ptr [rsp + 0x14] */
    /* c9dc6 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* c9dcc */ push(0x1);
    /* c9dce */ edx = xmm1;
    /* c9dd2 */ xmm1 = *(f32*)(g_efb48);
    /* c9dda */ rdx <<= 0x20;
    /* c9dde */ eax = xmm0;
    /* c9de2 */ rax |= rdx;
    /* c9de5 */ pop(rdx);
    /* c9de6 */ xmm0 = rax;
    /* c9deb */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* c9df0 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* c9df5 */ if ((*(u8*)(rsp + 0x1F) != 0x0)) goto L_ext_c9e01; /* outside */
    /* c9df7 */ fn_8b230_calling_enddisabled_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c9dfc */ r15d ^= r15d;
    /* c9dff */ goto L_ext_c9e1c;
    /* c9e01 */ eax = *(u32*)(rsp + 0x34);
    /* c9e05 */ r15d ^= r15d;
    /* c9e08 */ /* cmp *(u32*)(r14 + 0x13EC), eax */
    /* c9e0f */ if ((*(u32*)(r14 + 0x13EC) != eax)) goto L_ext_c9e1c; /* outside */
    /* c9e11 */ r15b = *(u8*)(r14 + 0x1EE1);
    /* c9e18 */ r15d ^= 0x1;
    /* c9e1c */ /* test r12b, r12b */
    /* c9e1f */ if (((r12b & r12b) == 0)) goto L_ext_c9e26; /* outside */
    /* c9e21 */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c9e26 */ /* cmp *(u32*)(rbx + 0x1CC), 0x1 */
    /* c9e2d */ if ((*(u32*)(rbx + 0x1CC) != 0x1)) goto L_ext_ca0cd; /* outside */
    /* c9e33 */ rax = (s32)*(u32*)(r14 + 0x1EB0);
    /* c9e3a */ /* cmp eax, *(u32*)(r14 + 0x1EA0) */
    /* c9e41 */ if (((s32)eax >= (s32)*(u32*)(r14 + 0x1EA0))) goto L_ext_c9e50; /* outside */
    /* c9e43 */ /* asm: rax, rax, 0x38 */
    /* c9e47 */ rax += *(u64*)(r14 + 0x1EA8);
    /* c9e4e */ if (/* ne */ flags) goto L_ext_c9e57; /* outside */
    /* c9e50 */ eax ^= eax;
    /* c9e52 */ goto L_ext_ca022;
    /* c9e57 */ rcx = *(u64*)(rax + 0x8);
    /* c9e5b */ /* test rcx, rcx */
    /* c9e5e */ if (((rcx & rcx) == 0)) goto L_ext_c9e50; /* outside */
    /* c9e60 */ /* cmp *(u64*)(rcx + 0x3A0), rbx */
    /* c9e67 */ if ((*(u64*)(rcx + 0x3A0) != rbx)) goto L_ext_c9e50; /* outside */
    /* c9e69 */ /* cmp *(u64*)(r14 + 0x1398), rbx */
    /* c9e70 */ if ((*(u64*)(r14 + 0x1398) != rbx)) goto L_ext_c9e50; /* outside */
    /* c9e72 */ xmm1 = *(f32*)(r14 + 0x10A8);
    /* c9e7b */ xmm0 = *(f32*)(rcx + 0x28);
    /* c9e80 */ /* asm: xmm0, dword ptr [rbx + 0x28] */
    /* c9e84 */ if (/* be */ flags) goto L_ext_c9e90; /* outside */
    /* c9e86 */ xmm2 = *(f32*)(g_efb48);
    /* c9e8e */ goto L_ext_c9e98;
    /* c9e90 */ xmm2 = *(f32*)(g_efbd0);
    /* c9e98 */ edi = 0xFFFFFFFF;
    /* c9e9d */ xmm4 = *(f32*)(rcx + 0x2C);
    /* c9ea2 */ xmm7 = *(f32*)(rcx + 0x34);
    /* c9ea7 */ esi = xmm0;
    /* c9eab */ rdi <<= 0x20;
    /* c9eaf */ xmm5 = *(f32*)(rcx + 0x30);
    /* c9eb4 */ /* asm: rcx, rax */
    /* c9eb6 */ xmm8 = 0;
    /* c9eba */ xmm3 = *(f32*)(r14 + 0xEC);
    /* c9ec3 */ rcx &= rdi;
    /* c9ec6 */ /* asm: xmm7, xmm4 */
    /* c9eca */ /* asm: xmm3, dword ptr [r14 + 0xd8] */
    /* c9ed3 */ xmm6 = *(f32*)(r14 + 0xE8);
    /* c9edc */ rcx |= rsi;
    /* c9edf */ esi = xmm4;
    /* c9ee3 */ /* asm: xmm5, xmm0 */
    /* c9ee7 */ /* asm: xmm6, dword ptr [r14 + 0xd4] */
    /* c9ef0 */ /* asm: rcx, rax */
    /* c9ef2 */ rsi <<= 0x20;
    /* c9ef6 */ ecx = eax;
    /* c9ef8 */ *(f32*)(rsp + 0x44) = xmm3;
    /* c9efe */ rcx |= rsi;
    /* c9f01 */ esi = xmm5;
    /* c9f05 */ /* asm: rcx, rax */
    /* c9f07 */ rcx = rdx;
    /* c9f0a */ rcx &= rdi;
    /* c9f0d */ rcx |= rsi;
    /* c9f10 */ esi = xmm7;
    /* c9f14 */ rsi <<= 0x20;
    /* c9f18 */ ecx = ecx;
    /* c9f1a */ rcx |= rsi;
    /* c9f1d */ /* asm: xmm2, xmm8 */
    /* c9f21 */ rdx = rcx;
    /* c9f24 */ rcx = (u64)(r14 + 0xE8);
    /* c9f2b */ if (/* be */ flags) goto L_ext_c9f40; /* outside */
    /* c9f2d */ *(u64*)(rsp + 0x48) = rax;
    /* c9f32 */ *(f32*)(rsp + 0x50) = xmm0;
    /* c9f38 */ *(f32*)(rsp + 0x54) = xmm7;
    /* c9f3e */ goto L_ext_c9f51;
    /* c9f40 */ *(u64*)(rsp + 0x50) = rdx;
    /* c9f45 */ *(f32*)(rsp + 0x48) = xmm5;
    /* c9f4b */ *(f32*)(rsp + 0x4C) = xmm4;
    /* c9f51 */ xmm0 = *(f32*)(g_efb54);
    /* c9f59 */ xmm5 = *(f32*)(rsp + 0x48);
    /* c9f5f */ xmm4 = xmm6;
    /* c9f62 */ /* asm: xmm0, xmm1 */
    /* c9f66 */ /* asm: xmm4, xmm5 */
    /* c9f6a */ /* asm: xmm4, xmmword ptr [rip + 0x25c2f] */
    /* c9f71 */ /* asm: xmm4, dword ptr [rip + 0x25c87] */
    /* c9f79 */ /* asm: xmm0, xmm4 */
    /* c9f7c */ if (/* a */ flags) goto L_ext_c9f91; /* outside */
    /* c9f7e */ xmm7 = *(f32*)(g_efc68);
    /* c9f86 */ /* asm: xmm7, xmm1 */
    /* c9f8a */ /* asm: xmm7, xmm4 */
    /* c9f8e */ xmm0 = xmm7;
    /* c9f91 */ xmm4 = *(f32*)(g_efbcc);
    /* c9f99 */ /* asm: xmm4, xmm2 */
    /* c9f9d */ /* asm: xmm2, xmm1 */
    /* c9fa1 */ /* asm: xmm1, dword ptr [rip + 0x25cc3] */
    /* c9fa9 */ /* asm: xmm4, xmm6 */
    /* c9fad */ /* asm: xmm5, xmm2 */
    /* c9fb1 */ /* asm: xmm2, dword ptr [rsp + 0x50] */
    /* c9fb7 */ *(f32*)(rsp + 0x40) = xmm4;
    /* c9fbd */ xmm4 = xmm1;
    /* c9fc0 */ *(f32*)(rsp + 0x50) = xmm2;
    /* c9fc6 */ xmm2 = *(f32*)(rsp + 0x4C);
    /* c9fcc */ *(f32*)(rsp + 0x48) = xmm5;
    /* c9fd2 */ /* asm: xmm2, xmm0 */
    /* c9fd6 */ /* asm: xmm2, xmm3 */
    /* c9fda */ /* asm: xmm2, xmm1 */
    /* c9fdd */ if (/* b */ flags) goto L_ext_c9fe2; /* outside */
    /* c9fdf */ xmm4 = xmm2;
    /* c9fe2 */ /* asm: xmm1, xmmword ptr [rip + 0x25b97] */
    /* c9fe9 */ /* asm: xmm0, dword ptr [rsp + 0x54] */
    /* c9fef */ /* asm: xmm4, xmm3 */
    /* c9ff3 */ rdx = (u64)(rsp + 0x50);
    /* c9ff8 */ rsi = (u64)(rsp + 0x48);
    /* c9ffd */ rdi = (u64)(rsp + 0x40);
    /* ca002 */ /* asm: xmm0, xmm3 */
    /* ca006 */ *(f32*)(rsp + 0x4C) = xmm4;
    /* ca00c */ xmm2 = xmm0;
    /* ca00f */ /* asm: xmm2, xmm1 */
    /* ca013 */ /* asm: xmm2, xmm3 */
    /* ca017 */ *(f32*)(rsp + 0x54) = xmm2;
    /* ca01d */ fn_85d60(a0, a1, a2, a3, a4, a5);
    /* ca022 */ r12d = r15d;
    /* ca025 */ r12d ^= 0x1;
    /* ca029 */ r12b &= bpl;
    /* ca02c */ if (/* e */ flags) goto L_ext_ca059; /* outside */
    /* ca02e */ /* cmp *(u64*)(r14 + 0x1398), rbx */
    /* ca035 */ r12b = ((*(u64*)(r14 + 0x1398) != rbx) ? 1 : 0); /* setne */
    /* ca039 */ r12b |= al;
    /* ca03c */ if (/* ne */ flags) goto L_ext_ca056; /* outside */
    /* ca03e */ /* cmp *(u8*)(r14 + 0x1EE1), 0x0 */
    /* ca046 */ if ((*(u8*)(r14 + 0x1EE1) != 0x0)) goto L_ext_ca059; /* outside */
    /* ca048 */ /* cmp *(u32*)(r14 + 0x1404), 0x0 */
    /* ca050 */ r12b = ((*(u32*)(r14 + 0x1404) == 0x0) ? 1 : 0); /* sete */
    /* ca054 */ goto L_ext_ca059;
    /* ca056 */ r12d ^= r12d;
    /* ca059 */ edx = ebp;
    /* ca05b */ ecx = r13d;
    /* ca05e */ edx ^= 0x1;
    /* ca061 */ cl &= dl;
    /* ca063 */ if (/* ne */ flags) goto L_ext_ca083; /* outside */
    /* ca065 */ dl &= r15b;
    /* ca068 */ r13d = edx;
    /* ca06b */ if (/* e */ flags) goto L_ext_ca09c; /* outside */
    /* ca06d */ /* test al, al */
    /* ca06f */ if (((al & al) == 0)) goto L_ext_ca09c; /* outside */
    /* ca071 */ xmm0 = *(f32*)(r14 + 0x13F8);
    /* ca07a */ /* asm: xmm0, dword ptr [rip + 0x25b7f] */
    /* ca081 */ if (/* ae */ flags) goto L_ext_ca088; /* outside */
    /* ca083 */ r13d = ecx;
    /* ca086 */ goto L_ext_ca09c;
    /* ca088 */ xmm0 = *(f32*)(r14 + 0x234C);
    /* ca091 */ /* asm: xmm0, dword ptr [rip + 0x25b68] */
    /* ca098 */ r13b = (/* ae */ flags ? 1 : 0); /* setae */
    /* ca09c */ *(u8*)(rsp + 0xC) = 0x0;
    /* ca0a1 */ eax = *(u32*)(rsp + 0x34);
    /* ca0a5 */ /* cmp *(u32*)(r14 + 0x1EE4), eax */
    /* ca0ac */ if ((*(u32*)(r14 + 0x1EE4) != eax)) goto L_ext_ca138; /* outside */
    /* ca0b2 */ /* cmp *(u32*)(r14 + 0x1F88), 0x1 */
    /* ca0ba */ if ((*(u32*)(r14 + 0x1F88) != 0x1)) goto L_ext_ca138; /* outside */
    /* ca0bc */ fn_8cf60(a0, a1, a2, a3, a4, a5);
    /* ca0c1 */ fn_8cc50(a0, a1, a2, a3, a4, a5);
    /* ca0c6 */ *(u8*)(rsp + 0xC) = 0x1;
    /* ca0cb */ goto L_ext_ca130;
    /* ca0cd */ eax = r13d;
    /* ca0d0 */ al &= bpl;
    /* ca0d3 */ *(u8*)(rsp + 0xC) = al;
    /* ca0d7 */ if (/* e */ flags) goto L_ext_ca0ea; /* outside */
    /* ca0d9 */ /* test r12b, r12b */
    /* ca0dc */ if (((r12b & r12b) == 0)) goto L_ext_ca11f; /* outside */
    /* ca0de */ *(u8*)(rsp + 0xC) = 0x0;
    /* ca0e3 */ r13d ^= r13d;
    /* ca0e6 */ ebp ^= ebp;
    /* ca0e8 */ goto L_ext_ca138;
    /* ca0ea */ /* test r13b, r13b */
    /* ca0ed */ if (((r13b & r13b) != 0)) goto L_ext_ca135; /* outside */
    /* ca0ef */ r15d &= r12d;
    /* ca0f2 */ r15d ^= 0x1;
    /* ca0f6 */ r15b |= bpl;
    /* ca0f9 */ r12d = r15d;
    /* ca0fc */ if (/* e */ flags) goto L_ext_ca12e; /* outside */
    /* ca0fe */ eax = *(u32*)(rsp + 0x34);
    /* ca102 */ /* cmp *(u32*)(r14 + 0x1EE4), eax */
    /* ca109 */ if ((*(u32*)(r14 + 0x1EE4) != eax)) goto L_ext_ca135; /* outside */
    /* ca10b */ /* cmp *(u32*)(r14 + 0x1F88), 0x3 */
    /* ca113 */ if ((*(u32*)(r14 + 0x1F88) != 0x3)) goto L_ext_ca135; /* outside */
    /* ca115 */ fn_8cf60(a0, a1, a2, a3, a4, a5);
    /* ca11a */ r13d = r15d;
    /* ca11d */ goto L_ext_ca135;
    /* ca11f */ r13b = *(u8*)(rsp + 0xC);
    /* ca124 */ *(u8*)(rsp + 0xC) = 0x0;
    /* ca129 */ ebp = r13d;
    /* ca12c */ goto L_ext_ca138;
    /* ca12e */ ebp ^= ebp;
    /* ca130 */ r13b = 0x1;
    /* ca133 */ goto L_ext_ca138;
    /* ca135 */ r12d ^= r12d;
    /* ca138 */ /* cmp *(u8*)(rsp + 0x1F), 0x1 */
    /* ca13d */ if ((*(u8*)(rsp + 0x1F) != 0x1)) goto L_ext_ca144; /* outside */
    /* ca13f */ /* test r12b, r12b */
    /* ca142 */ if (((r12b & r12b) == 0)) goto L_ext_ca162; /* outside */
    /* ca144 */ edi = *(u32*)(rsp + 0x34);
    /* ca148 */ esi ^= esi;
    /* ca14a */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* ca14f */ /* test al, al */
    /* ca151 */ if (((al & al) == 0)) goto L_ext_ca162; /* outside */
    /* ca153 */ edi = *(u32*)(r14 + 0x1EB0);
    /* ca15a */ push(0x1);
    /* ca15c */ pop(rsi);
    /* ca15d */ fn_94380(a0, a1, a2, a3, a4, a5);
    /* ca162 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca167 */ /* cmp bpl, 0x1 */
    /* ca16b */ if ((bpl == 0x1)) goto L_ext_ca192; /* outside */
    /* ca16d */ /* test r13b, r13b */
    /* ca170 */ if (((r13b & r13b) == 0)) goto L_ext_ca1a5; /* outside */
    /* ca172 */ eax = *(u32*)(r14 + 0x1EB0);
    /* ca179 */ /* cmp *(u32*)(r14 + 0x1EA0), eax */
    /* ca180 */ if (((s32)*(u32*)(r14 + 0x1EA0) <= (s32)eax)) goto L_ext_ca197; /* outside */
    /* ca182 */ rdi = *(u64*)(rsp);
    /* ca186 */ esi ^= esi;
    /* ca188 */ fn_94550(a0, a1, a2, a3, a4, a5);
    /* ca18d */ goto L_ext_ca262;
    /* ca192 */ /* test r13b, r13b */
    /* ca195 */ if (((r13b & r13b) == 0)) goto L_ext_ca1ae; /* outside */
    /* ca197 */ push(0x20);
    /* ca199 */ pop(rsi);
    /* ca19a */ rdi = *(u64*)(rsp);
    /* ca19e */ fn_94550(a0, a1, a2, a3, a4, a5);
    /* ca1a3 */ goto L_ext_ca1ae;
    /* ca1a5 */ /* test bpl, bpl */
    /* ca1a8 */ if (((bpl & bpl) == 0)) goto L_ext_ca262; /* outside */
    /* ca1ae */ rdi = (u64)(rsp + 0x50);
    /* ca1b3 */ rsi = (u64)(r14 + 0x1D70);
    /* ca1ba */ push(0x14);
    /* ca1bc */ pop(rcx);
    /* ca1bd */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* ca1bf */ rdx = (u64)(rsp + 0x48);
    /* ca1c4 */ *(u64*)(rsp + 0x48) &= 0x0;
    /* ca1ca */ rdi = (u64)(rsp + 0x38);
    /* ca1cf */ push(0x1);
    /* ca1d1 */ pop(rsi);
    /* ca1d2 */ fn_89e40(a0, a1, a2, a3, a4, a5);
    /* ca1d7 */ xmm0 = *(f32*)(r14 + 0xC48);
    /* ca1e0 */ push(0x7);
    /* ca1e2 */ pop(rdi);
    /* ca1e3 */ fn_90190_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* ca1e8 */ edx = *(u32*)(rsp + 0x10);
    /* ca1ec */ rsi = *(u64*)(rsp);
    /* ca1f0 */ edi = *(u32*)(rsp + 0x34);
    /* ca1f4 */ fn_9dd20_s_menu_02d(a0, a1, a2, a3, a4, a5);
    /* ca1f9 */ push(0x1);
    /* ca1fb */ pop(rdi);
    /* ca1fc */ ebp = eax;
    /* ca1fe */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca203 */ /* test bpl, bpl */
    /* ca206 */ if (((bpl & bpl) == 0)) goto L_ext_ca26c; /* outside */
    /* ca208 */ /* test r13b, r13b */
    /* ca20b */ if (((r13b & r13b) == 0)) goto L_ext_ca23b; /* outside */
    /* ca20d */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* ca212 */ if ((*(u8*)(rsp + 0xC) == 0x0)) goto L_ext_ca23b; /* outside */
    /* ca214 */ /* cmp *(u8*)(r14 + 0x1F3A), 0x0 */
    /* ca21c */ if ((*(u8*)(r14 + 0x1F3A) != 0x0)) goto L_ext_ca23b; /* outside */
    /* ca21e */ rdi = *(u64*)(r14 + 0x1390);
    /* ca225 */ push(0x2);
    /* ca227 */ pop(rsi);
    /* ca228 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* ca22d */ rdi = *(u64*)(r14 + 0x1390);
    /* ca234 */ esi ^= esi;
    /* ca236 */ fn_94e30(a0, a1, a2, a3, a4, a5);
    /* ca23b */ push(0x14);
    /* ca23d */ pop(rcx);
    /* ca23e */ rdi = (u64)(r14 + 0x1D70);
    /* ca245 */ rsi = (u64)(rsp + 0x50);
    /* ca24a */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* ca24c */ /* cmp *(u64*)(r14 + 0x1398), rbx */
    /* ca253 */ if ((*(u64*)(r14 + 0x1398) != rbx)) goto L_ext_ca26c; /* outside */
    /* ca255 */ *(u32*)(r14 + 0x1D78) |= 0x80;
    /* ca260 */ goto L_ext_ca26c;
    /* ca262 */ *(u32*)(r14 + 0x1DC0) &= 0x0;
    /* ca26a */ ebp ^= ebp;
    /* ca26c */ rsp += 0xA8;
    /* ca273 */ eax = ebp;
    /* ca275 */ pop(rbx);
    /* ca276 */ pop(rbp);
    /* ca277 */ pop(r12);
    /* ca279 */ pop(r13);
    /* ca27b */ pop(r14);
    /* ca27d */ pop(r15);
    /* ca27f */ return rax;
}
