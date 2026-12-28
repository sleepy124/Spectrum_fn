// fn_949e0
// address 0x949e0  size 0x76  instructions 206
// callers: fn_99e40_navupdatewindowing
// calls:   fn_84080, fn_878f0, fn_8bc70, fn_8cc50, fn_948e0
// global g_e8668 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_949e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 949e0 */ push(r15);
    /* 949e2 */ push(r14);
    /* 949e4 */ push(r13);
    /* 949e6 */ push(r12);
    /* 949e8 */ push(rbp);
    /* 949e9 */ push(rbx);
    /* 949ea */ rsp -= 0x38;
    /* 949ee */ rbx = *(u64*)(g_143850);
    /* 949f5 */ rax = (u64)(rbx + 0x1FC0);
    /* 949fc */ /* cmp *(u32*)(rbx + 0x1FC8), 0x0 */
    /* 94a03 */ if ((*(u32*)(rbx + 0x1FC8) != 0x0)) goto L_94a19;
    /* 94a05 */ edx ^= edx;
    /* 94a07 */ rax = (u64)(rbx + 0x2030);
    /* 94a0e */ /* cmp *(u32*)(rbx + 0x2038), 0x0 */
    /* 94a15 */ if ((*(u32*)(rbx + 0x2038) == 0x0)) rax = rdx;

    L_94a19:
    /* 94a19 */ r13d = *(u32*)(rbx + 0x1F7C);
    /* 94a20 */ edx = r13d;
    /* 94a23 */ edx &= 0x400;
    /* 94a29 */ if (/* e */ flags) goto L_ext_94a56; /* outside */
    /* 94a2b */ /* test rax, rax */
    /* 94a2e */ if (((rax & rax) != 0)) goto L_ext_94a56; /* outside */
    /* 94a30 */ /* cmp *(u32*)(rbx + 0x1FBC), 0x1 */
    /* 94a37 */ if ((*(u32*)(rbx + 0x1FBC) == 0x1)) goto L_94a46;
    /* 94a39 */ /* cmp *(u32*)(rbx + 0x1FB8), 0x0 */
    /* 94a40 */ if ((*(u32*)(rbx + 0x1FB8) == 0x0)) goto L_94a46;

    L_94a42:
    /* 94a42 */ eax ^= eax;
    /* 94a44 */ goto L_ext_94a56;

    L_94a46:
    /* 94a46 */ /* cmp *(u32*)(rbx + 0x2070), 0x0 */
    /* 94a4d */ if ((*(u32*)(rbx + 0x2070) == 0x0)) goto L_94a42;
    /* 94a4f */ rax = (u64)(rbx + 0x2068);
    /* 94a56 */ ecx = *(u32*)(rbx + 0x1F88);
    /* 94a5c */ esi = (u64)(rcx - 0x2);
    /* 94a5f */ /* cmp esi, 0x1 */
    /* 94a62 */ r14b = (((u32)esi <= (u32)0x1) ? 1 : 0); /* setbe */
    /* 94a66 */ /* test rax, rax */
    /* 94a69 */ if (((rax & rax) != 0)) goto L_ext_94aab; /* outside */
    /* 94a6b */ edi = (u8)r14b;
    /* 94a6f */ /* test edx, edx */
    /* 94a71 */ if (((edx & edx) == 0)) goto L_ext_94a81; /* outside */
    /* 94a73 */ r13d |= 0x4000;
    /* 94a7a */ *(u32*)(rbx + 0x1F7C) = r13d;
    /* 94a81 */ /* cmp *(u32*)(rbx + 0x1EE4), 0x0 */
    /* 94a88 */ if ((*(u32*)(rbx + 0x1EE4) == 0x0)) goto L_ext_94a98; /* outside */
    /* 94a8a */ /* test *(u8*)(rbx + 0x1F7D), 0x40 */
    /* 94a91 */ if (((*(u8*)(rbx + 0x1F7D) & 0x40) != 0)) goto L_ext_94a98; /* outside */
    /* 94a93 */ fn_8cc50(a0, a1, a2, a3, a4, a5);
    /* 94a98 */ rsp += 0x38;
    /* 94a9c */ pop(rbx);
    /* 94a9d */ pop(rbp);
    /* 94a9e */ pop(r12);
    /* 94aa0 */ pop(r13);
    /* 94aa2 */ pop(r14);
    /* 94aa4 */ pop(r15);
    /* 94aa6 */ return fn_8ccd0(a0, a1, a2, a3, a4, a5); /* tail */
    /* 94aab */ /* test r13d, 0x20 */
    /* 94ab2 */ if (((r13d & 0x20) == 0)) goto L_ext_94acd; /* outside */
    /* 94ab4 */ edx = *(u32*)(rbx + 0x2000);
    /* 94aba */ /* test edx, edx */
    /* 94abc */ if (((edx & edx) == 0)) goto L_ext_94acd; /* outside */
    /* 94abe */ /* cmp edx, *(u32*)(rbx + 0x1EE4) */
    /* 94ac4 */ if ((edx == *(u32*)(rbx + 0x1EE4))) goto L_ext_94acd; /* outside */
    /* 94ac6 */ rax = (u64)(rbx + 0x1FF8);
    /* 94acd */ rbp = (u64)(rbx + 0x2030);
    /* 94ad4 */ /* cmp rbp, rax */
    /* 94ad7 */ if ((rbp == rax)) goto L_ext_94af9; /* outside */
    /* 94ad9 */ /* cmp *(u32*)(rbx + 0x2038), 0x0 */
    /* 94ae0 */ if ((*(u32*)(rbx + 0x2038) == 0x0)) goto L_ext_94af9; /* outside */
    /* 94ae2 */ rdx = *(u64*)(rbx + 0x2030);
    /* 94ae9 */ rdi = *(u64*)(rbx + 0x1EE8);
    /* 94af0 */ /* cmp *(u64*)(rdx + 0x3A0), rdi */
    /* 94af7 */ if ((*(u64*)(rdx + 0x3A0) == rdi)) goto L_ext_94afd; /* outside */
    /* 94af9 */ /* asm: rbp, rax */
    /* 94afb */ goto L_ext_94b26;
    /* 94afd */ xmm1 = *(f32*)(rbx + 0x2054);
    /* 94b05 */ xmm0 = *(f32*)(rax + 0x24);
    /* 94b0a */ /* asm: xmm0, xmm1 */
    /* 94b0d */ if (/* a */ flags) goto L_ext_94b26; /* outside */
    /* 94b0f */ /* asm: xmm1, xmm0 */
    /* 94b12 */ if (/* p */ flags) goto L_ext_94af9; /* outside */
    /* 94b14 */ if (/* ne */ flags) goto L_ext_94af9; /* outside */
    /* 94b16 */ xmm0 = *(f32*)(rax + 0x28);
    /* 94b1b */ /* asm: xmm0, dword ptr [rbx + 0x2058] */
    /* 94b22 */ if (/* be */ flags) rbp = rax;
    /* 94b26 */ r12 = *(u64*)(rbp);
    /* 94b2a */ r15 = (u64)(rbp + 0x10);
    /* 94b2e */ /* cmp *(u32*)(rbx + 0x1EF4), 0x0 */
    /* 94b35 */ if ((*(u32*)(rbx + 0x1EF4) != 0x0)) goto L_ext_94bb5; /* outside */
    /* 94b37 */ xmm0 = *(f32*)(r12 + 0x128);
    /* 94b41 */ rdi = r15;
    /* 94b44 */ *(u32*)(rsp + 0xC) = ecx;
    /* 94b48 */ xmm1 = *(f32*)(r12 + 0x12C);
    /* 94b52 */ fn_84080(a0, a1, a2, a3, a4, a5);
    /* 94b57 */ edx = *(u32*)(rbx + 0x1F80);
    /* 94b5d */ rsi = (u64)(rsp + 0x20);
    /* 94b62 */ rdi = r12;
    /* 94b65 */ *(f64*)(rsp + 0x20) = xmm0;
    /* 94b6b */ *(f64*)(rsp + 0x28) = xmm1;
    /* 94b71 */ fn_8bc70(a0, a1, a2, a3, a4, a5);
    /* 94b76 */ /* test r13d, 0x40 */
    /* 94b7d */ if (((r13d & 0x40) == 0)) goto L_ext_94bb5; /* outside */
    /* 94b7f */ xmm0 = 0;
    /* 94b82 */ /* cmp *(u32*)(rsp + 0xC), 0x2 */
    /* 94b87 */ if ((*(u32*)(rsp + 0xC) != 0x2)) goto L_ext_94b93; /* outside */
    /* 94b89 */ xmm0 = *(f32*)(r12 + 0xA4);
    /* 94b93 */ *(u32*)(r12 + 0xB4) = 0x0;
    /* 94b9f */ *(u32*)(r12 + 0xBC) = 0x0;
    /* 94bab */ *(f32*)(r12 + 0xAC) = xmm0;
    /* 94bb5 */ /* cmp *(u64*)(rbx + 0x1EE8), r12 */
    /* 94bbc */ if ((*(u64*)(rbx + 0x1EE8) == r12)) goto L_ext_94bcd; /* outside */
    /* 94bbe */ *(u64*)(rbx + 0x1EE8) = r12;
    /* 94bc5 */ *(u64*)(rbx + 0x1F30) |= -0x1;
    /* 94bcd */ eax = *(u32*)(rbp + 0x8);
    /* 94bd0 */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* 94bd6 */ if ((*(u32*)(rbx + 0x1404) == eax)) goto L_ext_94be4; /* outside */
    /* 94bd8 */ /* r13d, 0xf */
    /* 94bdd */ if (/* b */ flags) goto L_ext_94be4; /* outside */
    /* 94bdf */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 94be4 */ eax = *(u32*)(rbx + 0x1F7C);
    /* 94bea */ esi = *(u32*)(rbp + 0x8);
    /* 94bed */ /* cmp *(u32*)(rbx + 0x1EE4), esi */
    /* 94bf3 */ if ((*(u32*)(rbx + 0x1EE4) != esi)) goto L_ext_94bfb; /* outside */
    /* 94bf5 */ /* eax, 0xb */
    /* 94bf9 */ if (/* ae */ flags) goto L_ext_94c46; /* outside */
    /* 94bfb */ /* eax, 0xd */
    /* 94bff */ if (/* b */ flags) goto L_ext_94c46; /* outside */
    /* 94c01 */ edx = *(u32*)(rbx + 0x1EF0);
    /* 94c07 */ eax >>= 0xA;
    /* 94c0a */ eax &= 0x1;
    /* 94c0d */ *(u32*)(rbx + 0x20A0) = edx;
    /* 94c13 */ edx = *(u32*)(rbp + 0x8);
    /* 94c16 */ *(u32*)(rbx + 0x20A4) = edx;
    /* 94c1c */ edx = *(u32*)(rbp + 0xC);
    /* 94c1f */ *(u8*)(rbx + 0x20B0) = al;
    /* 94c25 */ *(u32*)(rbx + 0x20A8) = edx;
    /* 94c2b */ edx = *(u32*)(rbx + 0x1F84);
    /* 94c31 */ *(u32*)(rbx + 0x20AC) = edx;
    /* 94c37 */ al = *(u8*)(rbp + 0x22);
    /* 94c3a */ al >>= 0x5;
    /* 94c3d */ eax &= 0x1;
    /* 94c40 */ *(u8*)(rbx + 0x20B1) = al;
    /* 94c46 */ rax = *(u64*)(rbx + 0x1EE8);
    /* 94c4d */ rdx = (s32)*(u32*)(rbx + 0x1EF4);
    /* 94c54 */ rcx = r15;
    /* 94c57 */ edi = *(u32*)(rbp + 0x8);
    /* 94c5a */ rax = *(u64*)(rax + 0x3C8);
    /* 94c61 */ rsi = rdx;
    /* 94c64 */ rax = *(u64*)(rax rdx * 8 + 0x408);
    /* 94c6c */ edx = *(u32*)(rbp + 0xC);
    /* 94c6f */ *(u64*)(rsp + 0x18) = rax;
    /* 94c74 */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* 94c79 */ rax = *(u64*)(rbp + 0x30);
    /* 94c7d */ /* cmp rax, -0x1 */
    /* 94c81 */ if ((rax == -0x1)) goto L_ext_94c8a; /* outside */
    /* 94c83 */ *(u64*)(rbx + 0x1F30) = rax;
    /* 94c8a */ eax = *(u32*)(rbx + 0x1F7C);
    /* 94c90 */ edx = eax;
    /* 94c92 */ edx &= 0x400;
    /* 94c98 */ if (/* e */ flags) goto L_ext_94cae; /* outside */
    /* 94c9a */ /* test *(u8*)(rbp + 0x22), 0x10 */
    /* 94c9e */ if (((*(u8*)(rbp + 0x22) & 0x10) != 0)) goto L_ext_94d12; /* outside */
    /* 94ca0 */ ah &= 0xEF;
    /* 94ca3 */ *(u32*)(rbx + 0x1F7C) = eax;
    /* 94ca9 */ goto L_ext_94d2e;
    /* 94cae */ xmm0 = *(f32*)(rbp + 0x14);
    /* 94cb3 */ xmm1 = *(f32*)(rbp + 0x10);
    /* 94cb8 */ r14d = (u8)r14b;
    /* 94cbc */ /* asm: xmm0, dword ptr [rbp + 0x1c] */
    /* 94cc1 */ /* asm: xmm1, dword ptr [rbp + 0x18] */
    /* 94cc6 */ xmm2 = *(f32*)(g_e8668);
    /* 94cce */ rcx = *(u64*)(rbx + 0x1EE8);
    /* 94cd5 */ rsi = (s32)*(u32*)(rbx + 0x1EF4);
    /* 94cdc */ /* asm: xmm0, xmm2 */
    /* 94ce0 */ rcx = *(u64*)(rcx + 0x3C8);
    /* 94ce7 */ /* asm: xmm1, xmm2 */
    /* 94ceb */ *(f32*)(rsp + 0x24) = xmm0;
    /* 94cf1 */ *(f32*)(rsp + 0x20) = xmm1;
    /* 94cf7 */ xmm0 = *(f32*)(rsp r14 * 4 + 0x20);
    /* 94cfe */ *(f32*)(rsp r14 * 4 + 0x18) = xmm0;
    /* 94d05 */ rdi = *(u64*)(rsp + 0x18);
    /* 94d0a */ *(u64*)(rcx rsi * 8 + 0x408) = rdi;
    /* 94d12 */ /* eax, 0xc */
    /* 94d16 */ if (/* ae */ flags) goto L_ext_94d2e; /* outside */
    /* 94d18 */ edx = -edx;
    /* 94d1a */ ecx = *(u32*)(rbp + 0x8);
    /* 94d1d */ /* asm: edx, edx */
    /* 94d1f */ edx &= 0xD;
    /* 94d22 */ *(u32*)(rbx + 0x1F20) = ecx;
    /* 94d28 */ *(u32*)(rbx + 0x1F24) = edx;
    /* 94d2e */ /* eax, 0xe */
    /* 94d32 */ if (/* b */ flags) goto L_ext_94d47; /* outside */
    /* 94d34 */ rsp += 0x38;
    /* 94d38 */ pop(rbx);
    /* 94d39 */ pop(rbp);
    /* 94d3a */ pop(r12);
    /* 94d3c */ pop(r13);
    /* 94d3e */ pop(r14);
    /* 94d40 */ pop(r15);
    /* 94d42 */ return fn_8cc50(a0, a1, a2, a3, a4, a5); /* tail */
    /* 94d47 */ rsp += 0x38;
    /* 94d4b */ pop(rbx);
    /* 94d4c */ pop(rbp);
    /* 94d4d */ pop(r12);
    /* 94d4f */ pop(r13);
    /* 94d51 */ pop(r14);
    /* 94d53 */ pop(r15);
    /* 94d55 */ return rax;
}
