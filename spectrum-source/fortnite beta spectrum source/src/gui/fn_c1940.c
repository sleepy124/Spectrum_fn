// fn_c1940
// address 0xc1940  size 0x174  instructions 215
// callers: fn_d4d80_close
// calls:   fn_86ef0, fn_89140, fn_8ab60, fn_8d660, fn_8f5f0, fn_a8570, fn_ba2e0
// global g_ef650 (width 8)
// global g_ef86b (width 8)
// global g_ef86d (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efc30 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c1940(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c1940 */ push(r15);
    /* c1942 */ r15d = edx;
    /* c1945 */ push(r14);
    /* c1947 */ push(r13);
    /* c1949 */ r13d = r8d;
    /* c194c */ push(r12);
    /* c194e */ push(rbp);
    /* c194f */ push(rbx);
    /* c1950 */ rsp -= 0xA8;
    /* c1957 */ rdx = *(u64*)(g_ef650);
    /* c195e */ *(u64*)(rsp + 0x10) = rcx;
    /* c1963 */ r12 = *(u64*)(rsp + 0xE8);
    /* c196b */ *(f32*)(rsp + 0x20) = xmm0;
    /* c1971 */ bl = *(u8*)(rsp + 0xE0);
    /* c1978 */ r14 = *(u64*)(rdx);
    /* c197b */ /* asm: xmm0, xmm0, 0x55 */
    /* c197f */ *(u64*)(rsp + 0x8) = rdi;
    /* c1984 */ *(u64*)(rsp + 0x28) = rsi;
    /* c1989 */ esi ^= esi;
    /* c198b */ *(u32*)(rsp + 0x24) = r9d;
    /* c1990 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* c1996 */ xmm0 = *(f32*)(g_efbd0);
    /* c199e */ push(0x1);
    /* c19a0 */ pop(rdx);
    /* c19a1 */ rdi = *(u64*)(rsp + 0x10);
    /* c19a6 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c19ab */ /* test r12, r12 */
    /* c19ae */ xmm2 = *(f32*)(rsp + 0x1C);
    /* c19b4 */ xmm3 = *(f32*)(rsp + 0x20);
    /* c19ba */ rcx = *(u64*)(rsp + 0xF0);
    /* c19c2 */ r9d = *(u32*)(rsp + 0x24);
    /* c19c7 */ *(f64*)(rsp + 0x30) = xmm0;
    /* c19cd */ rax = *(u64*)(rsp + 0x28);
    /* c19d2 */ if (/* e */ flags) goto L_c19d9;
    /* c19d4 */ *(u8*)(r12) = 0x0;

    L_c19d9:
    /* c19d9 */ /* test rcx, rcx */
    /* c19dc */ if (((rcx & rcx) == 0)) goto L_c19e1;
    /* c19de */ *(u8*)(rcx) = 0x0;

    L_c19e1:
    /* c19e1 */ xmm1 = *(f32*)(rax + 0x8);
    /* c19e6 */ xmm6 = *(f32*)(rax);
    /* c19ea */ xmm0 = *(f32*)(g_efb48);
    /* c19f2 */ xmm7 = xmm1;
    /* c19f5 */ /* asm: xmm7, xmm6 */
    /* c19f9 */ /* asm: xmm0, xmm7 */
    /* c19fc */ if (/* ae */ flags) goto L_ext_c1c94; /* outside */
    /* c1a02 */ xmm5 = xmm1;
    /* c1a05 */ /* asm: xmm2, dword ptr [rax + 4] */
    /* c1a0a */ xmm0 = *(f32*)(rax + 0xC);
    /* c1a0f */ /* asm: xmm5, xmm3 */
    /* c1a13 */ /* asm: xmm3, xmm6 */
    /* c1a17 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* c1a1d */ *(f32*)(rsp + 0x44) = xmm2;
    /* c1a23 */ ebp = xmm5;
    /* c1a27 */ *(f32*)(rsp + 0x40) = xmm3;
    /* c1a2d */ *(f32*)(rsp + 0x48) = xmm5;
    /* c1a33 */ /* test rcx, rcx */
    /* c1a36 */ if (((rcx & rcx) == 0)) goto L_c1a44;
    /* c1a38 */ /* asm: xmm3, dword ptr [rsp + 0x30] */
    /* c1a3e */ /* asm: xmm3, xmm5 */
    /* c1a41 */ *(u8*)(rcx) = (/* a */ flags ? 1 : 0); /* seta */

    L_c1a44:
    /* c1a44 */ xmm4 = *(f32*)(r14 + 0x10A8);
    /* c1a4d */ xmm5 = ebp;
    /* c1a51 */ /* asm: xmm5, xmm4 */
    /* c1a55 */ /* asm: xmm6, xmm5 */
    /* c1a58 */ if (/* b */ flags) goto L_c1a5d;
    /* c1a5a */ xmm5 = xmm6;

    L_c1a5d:
    /* c1a5d */ eax = *(u32*)(r14 + 0x13EC);
    /* c1a64 */ *(f32*)(rsp + 0x38) = xmm5;
    /* c1a6a */ *(f32*)(rsp + 0x3C) = xmm2;
    /* c1a70 */ /* cmp eax, r13d */
    /* c1a73 */ dl = ((eax == r13d) ? 1 : 0); /* sete */
    /* c1a76 */ /* cmp eax, r9d */
    /* c1a79 */ al = ((eax == r9d) ? 1 : 0); /* sete */
    /* c1a7c */ dl |= al;
    /* c1a7e */ if (/* ne */ flags) goto L_c1a95;
    /* c1a80 */ eax = *(u32*)(r14 + 0x1404);
    /* c1a87 */ /* cmp eax, r9d */
    /* c1a8a */ dl = ((eax == r9d) ? 1 : 0); /* sete */
    /* c1a8d */ /* cmp eax, r13d */
    /* c1a90 */ al = ((eax == r13d) ? 1 : 0); /* sete */
    /* c1a93 */ edx |= eax;

    L_c1a95:
    /* c1a95 */ /* test r9d, r9d */
    /* c1a98 */ if (((r9d & r9d) == 0)) goto L_ext_c1ad0; /* outside */
    /* c1a9a */ /* test bl, bl */
    /* c1a9c */ if (((bl & bl) == 0)) goto L_c1aa9;
    /* c1a9e */ xmm0 = *(f32*)(r14 + 0xCA8);
    /* c1aa7 */ goto L_ext_c1ab4;

    L_c1aa9:
    /* c1aa9 */ xmm0 = *(f32*)(r14 + 0xCAC);
    /* c1ab2 */ bl = 0x1;
    /* c1ab4 */ xmm3 = 0;
    /* c1ab7 */ /* asm: xmm3, xmm0 */
    /* c1aba */ if (/* a */ flags) goto L_ext_c1ad2; /* outside */
    /* c1abc */ /* test dl, dl */
    /* c1abe */ if (((dl & dl) == 0)) goto L_ext_c1ad0; /* outside */
    /* c1ac0 */ /* asm: xmm4, xmm0 */
    /* c1ac3 */ if (/* b */ flags) goto L_ext_c1ac8; /* outside */
    /* c1ac5 */ xmm0 = xmm4;
    /* c1ac8 */ /* asm: xmm7, xmm0 */
    /* c1acb */ bl = (/* ae */ flags ? 1 : 0); /* setae */
    /* c1ace */ goto L_ext_c1ad2;
    /* c1ad0 */ ebx ^= ebx;
    /* c1ad2 */ /* test r15d, 0x1 */
    /* c1ad9 */ if (((r15d & 0x1) == 0)) goto L_ext_c1b99; /* outside */
    /* c1adf */ xmm3 = xmm4;
    /* c1ae2 */ /* asm: xmm3, xmm5 */
    /* c1ae6 */ /* asm: xmm1, xmm3 */
    /* c1ae9 */ if (/* b */ flags) goto L_ext_c1b99; /* outside */
    /* c1aef */ r13d = ebx;
    /* c1af2 */ r13b &= dl;
    /* c1af5 */ if (/* ne */ flags) goto L_ext_c1b9d; /* outside */
    /* c1afb */ xmm6 = xmm2;
    /* c1afe */ xmm0 = *(f32*)(g_efb48);
    /* c1b06 */ edi ^= edi;
    /* c1b08 */ *(f32*)(rsp + 0x1C) = xmm4;
    /* c1b0e */ /* asm: xmm6, xmm4 */
    /* c1b12 */ *(f32*)(rsp + 0x28) = xmm5;
    /* c1b18 */ *(f32*)(rsp + 0x24) = xmm3;
    /* c1b1e */ *(f32*)(rsp + 0x20) = xmm2;
    /* c1b24 */ r15d = xmm6;
    /* c1b29 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c1b2e */ xmm2 = *(f32*)(rsp + 0x20);
    /* c1b34 */ xmm7 = r15d;
    /* c1b39 */ xmm0 = *(f32*)(g_efb54);
    /* c1b41 */ xmm3 = *(f32*)(rsp + 0x24);
    /* c1b47 */ /* asm: xmm3, dword ptr [rsp + 0x28] */
    /* c1b4d */ /* asm: esi, eax */
    /* c1b4e */ /* asm: xmm2, xmm7 */
    /* c1b52 */ rdi = *(u64*)(rsp + 0x8);
    /* c1b57 */ /* asm: xmm3, xmm0 */
    /* c1b5b */ /* asm: xmm2, xmm0 */
    /* c1b5f */ eax = xmm3;
    /* c1b63 */ edx = xmm2;
    /* c1b67 */ rdx <<= 0x20;
    /* c1b6b */ rax |= rdx;
    /* c1b6e */ xmm0 = rax;
    /* c1b73 */ fn_a8570(a0, a1, a2, a3, a4, a5);
    /* c1b78 */ xmm4 = *(f32*)(rsp + 0x1C);
    /* c1b7e */ xmm0 = xmm4;
    /* c1b81 */ /* test bl, bl */
    /* c1b83 */ if (((bl & bl) != 0)) goto L_ext_c1c16; /* outside */
    /* c1b89 */ xmm0 = *(f32*)(g_efc30);
    /* c1b91 */ bl = 0x1;
    /* c1b93 */ /* asm: xmm0, xmm4 */
    /* c1b97 */ goto L_ext_c1c16;
    /* c1b99 */ /* test bl, bl */
    /* c1b9b */ if (((bl & bl) == 0)) goto L_ext_c1c0c; /* outside */
    /* c1b9d */ *(u8*)(rsp + 0x1C) = dl;
    /* c1ba1 */ rdi = (u64)(rsp + 0x50);
    /* c1ba6 */ rsi = (u64)(r14 + 0x1D70);
    /* c1bad */ *(f32*)(rsp + 0x20) = xmm4;
    /* c1bb3 */ push(0x14);
    /* c1bb5 */ pop(rcx);
    /* c1bb6 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* c1bb8 */ edi = r9d;
    /* c1bbb */ rsi = (u64)(rsp + 0x38);
    /* c1bc0 */ fn_ba2e0(a0, a1, a2, a3, a4, a5);
    /* c1bc5 */ rsi = (u64)(rsp + 0x50);
    /* c1bca */ push(0x14);
    /* c1bcc */ pop(rcx);
    /* c1bcd */ /* cmp *(u8*)(rsp + 0x1C), 0x0 */
    /* c1bd2 */ rdi = (u64)(r14 + 0x1D70);
    /* c1bd9 */ xmm4 = *(f32*)(rsp + 0x20);
    /* c1bdf */ r13d = eax;
    /* c1be2 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* c1be4 */ if (/* e */ flags) goto L_ext_c1c05; /* outside */
    /* c1be6 */ r15d &= 0x4;
    /* c1bea */ if (/* ne */ flags) goto L_ext_c1c05; /* outside */
    /* c1bec */ *(f32*)(rsp + 0x1C) = xmm4;
    /* c1bf2 */ esi ^= esi;
    /* c1bf4 */ push(0x2);
    /* c1bf6 */ pop(rdi);
    /* c1bf7 */ fn_8ab60(a0, a1, a2, a3, a4, a5);
    /* c1bfc */ xmm4 = *(f32*)(rsp + 0x1C);
    /* c1c02 */ r13d |= eax;
    /* c1c05 */ xmm0 = xmm4;
    /* c1c08 */ ebx ^= ebx;
    /* c1c0a */ goto L_ext_c1c16;
    /* c1c0c */ /* asm: xmm1, dword ptr [rip + 0x2df34] */
    /* c1c14 */ goto L_ext_c1c47;
    /* c1c16 */ xmm1 = ebp;
    /* c1c1a */ xmm2 = 0;
    /* c1c1d */ /* asm: xmm1, xmm0 */
    /* c1c21 */ xmm0 = *(f32*)(rsp + 0x48);
    /* c1c27 */ /* test bl, bl */
    /* c1c29 */ if (((bl & bl) == 0)) goto L_ext_c1c36; /* outside */
    /* c1c2b */ /* asm: xmm4, dword ptr [rip + 0x2dffd] */
    /* c1c33 */ xmm2 = xmm4;
    /* c1c36 */ /* asm: xmm0, xmm2 */
    /* c1c3a */ ebx = r13d;
    /* c1c3d */ ebp = xmm1;
    /* c1c41 */ *(f32*)(rsp + 0x48) = xmm0;
    /* c1c47 */ rsi = (u64)&g_ef86b;
    /* c1c4e */ rdi = (u64)&g_ef86d;
    /* c1c55 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* c1c5b */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* c1c60 */ rcx = *(u64*)(rsp + 0x10);
    /* c1c65 */ rdi = *(u64*)(rsp + 0x8);
    /* c1c6a */ r8d ^= r8d;
    /* c1c6d */ xmm1 = *(f32*)(rsp + 0x1C);
    /* c1c73 */ rsi = (u64)(rsp + 0x40);
    /* c1c78 */ rdx = (u64)(rsp + 0x48);
    /* c1c7d */ xmm0 = ebp;
    /* c1c81 */ r9 = (u64)(rsp + 0x30);
    /* c1c86 */ fn_8f5f0(a0, a1, a2, a3, a4, a5);
    /* c1c8b */ /* test r12, r12 */
    /* c1c8e */ if (((r12 & r12) == 0)) goto L_ext_c1c94; /* outside */
    /* c1c90 */ *(u8*)(r12) = bl;
    /* c1c94 */ rsp += 0xA8;
    /* c1c9b */ pop(rbx);
    /* c1c9c */ pop(rbp);
    /* c1c9d */ pop(r12);
    /* c1c9f */ pop(r13);
    /* c1ca1 */ pop(r14);
    /* c1ca3 */ pop(r15);
    /* c1ca5 */ return rax;
}
