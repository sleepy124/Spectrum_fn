// fn_12af0
// address 0x12af0  size 0x1ed  instructions 143
// callers: (none)
// global g_41f40 (width 8)
// global g_4aac4 (width 4)
// global g_4eb48 (width 8)
// global g_4eb50 (width 8)
// global g_4eb60 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12af0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12af0 */ push(rbp);
    /* 12af1 */ rbp = rsp;
    /* 12af4 */ rsp -= 0x130;
    /* 12afb */ *(u64*)(rbp - 0x10) = rdi;
    /* 12aff */ *(u64*)(rbp - 0x18) = rsi;
    /* 12b03 */ *(u32*)(rbp - 0x1C) = 0x0;

    L_12b0a:
    /* 12b0a */ eax = *(u32*)(rbp - 0x1C);
    /* 12b0d */ /* cmp eax, *(u32*)(g_4aac4) */
    /* 12b13 */ if (((s32)eax >= (s32)*(u32*)(g_4aac4))) goto L_12b77;
    /* 12b15 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 12b19 */ rax = (u64)&g_4eb60;
    /* 12b20 */ rcx <<= 0x4;
    /* 12b24 */ rax += rcx;
    /* 12b27 */ rax = *(u64*)(rax);
    /* 12b2a */ /* cmp rax, *(u64*)(rbp - 0x10) */
    /* 12b2e */ if ((rax != *(u64*)(rbp - 0x10))) goto L_12b6a;
    /* 12b30 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 12b34 */ rax = (u64)&g_4eb60;
    /* 12b3b */ rcx <<= 0x4;
    /* 12b3f */ rax += rcx;
    /* 12b42 */ ecx = (s8)*(u8*)(rax + 0x9);
    /* 12b46 */ rax = *(u64*)(rbp - 0x18);
    /* 12b4a */ *(u32*)(rax) = ecx;
    /* 12b4c */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 12b50 */ rax = (u64)&g_4eb60;
    /* 12b57 */ rcx <<= 0x4;
    /* 12b5b */ rax += rcx;
    /* 12b5e */ eax = (s8)*(u8*)(rax + 0x8);
    /* 12b62 */ *(u32*)(rbp - 0x4) = eax;
    /* 12b65 */ goto L_ext_12d59;

    L_12b6a:
    /* 12b6a */ goto L_12b6c;

    L_12b6c:
    /* 12b6c */ eax = *(u32*)(rbp - 0x1C);
    /* 12b6f */ eax += 0x1;
    /* 12b72 */ *(u32*)(rbp - 0x1C) = eax;
    /* 12b75 */ goto L_12b0a;

    L_12b77:
    /* 12b77 */ *(u32*)(rbp - 0x20) = 0x0;
    /* 12b7e */ eax ^= eax;
    /* 12b80 */ /* cmp *(u64*)(g_4eb50), 0x0 */
    /* 12b88 */ *(u8*)(rbp - 0x129) = al;
    /* 12b8e */ if (/* e */ flags) goto L_12ba6;
    /* 12b90 */ rdi = *(u64*)(rbp - 0x10);
    /* 12b94 */ rsi = *(u64*)(g_4eb50);
    /* 12b9b */ fn_12570(a0, a1, a2, a3, a4, a5);
    /* 12ba0 */ *(u8*)(rbp - 0x129) = al;

    L_12ba6:
    /* 12ba6 */ al = *(u8*)(rbp - 0x129);
    /* 12bac */ al &= 0x1;
    /* 12bae */ ecx = (u8)al;
    /* 12bb1 */ rax = *(u64*)(rbp - 0x18);
    /* 12bb5 */ *(u32*)(rax) = ecx;
    /* 12bb7 */ rax = *(u64*)(rbp - 0x18);
    /* 12bbb */ /* cmp *(u32*)(rax), 0x0 */
    /* 12bbe */ if ((*(u32*)(rax) != 0x0)) goto L_ext_12cdf; /* outside */
    /* 12bc4 */ /* cmp *(u8*)(g_41f40), 0x0 */
    /* 12bcb */ if ((*(u8*)(g_41f40) == 0x0)) goto L_12ca7;
    /* 12bd1 */ rdi = (u64)(rbp - 0x80);
    /* 12bd5 */ esi ^= esi;
    /* 12bd7 */ edx = 0x60;
    /* 12bdc */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 12be1 */ rdi = *(u64*)(rbp - 0x10);
    /* 12be5 */ rsi = (u64)(rbp - 0x80);
    /* 12be9 */ edx = 0x60;
    /* 12bee */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 12bf3 */ *(u32*)(rbp - 0x124) = 0x0;

    L_12bfd:
    /* 12bfd */ /* cmp *(u32*)(rbp - 0x124), 0x60 */
    /* 12c04 */ if (((s32)*(u32*)(rbp - 0x124) >= (s32)0x60)) goto L_12c38;
    /* 12c06 */ rax = (s32)*(u32*)(rbp - 0x124);
    /* 12c0d */ edi = (u8)*(u8*)(rbp rax - 0x80);
    /* 12c12 */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 12c17 */ cl = al;
    /* 12c19 */ rax = (s32)*(u32*)(rbp - 0x124);
    /* 12c20 */ *(u8*)(rbp rax - 0xE0) = cl;
    /* 12c27 */ eax = *(u32*)(rbp - 0x124);
    /* 12c2d */ eax += 0x1;
    /* 12c30 */ *(u32*)(rbp - 0x124) = eax;
    /* 12c36 */ goto L_12bfd;

    L_12c38:
    /* 12c38 */ *(u32*)(rbp - 0x128) = 0x0;

    L_12c42:
    /* 12c42 */ /* cmp *(u32*)(rbp - 0x128), 0x40 */
    /* 12c49 */ if (((s32)*(u32*)(rbp - 0x128) >= (s32)0x40)) goto L_12c83;
    /* 12c4b */ rcx = (s32)*(u32*)(rbp - 0x128);
    /* 12c52 */ rax = (u64)&g_41f40;
    /* 12c59 */ edi = (u8)*(u8*)(rax rcx);
    /* 12c5d */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 12c62 */ cl = al;
    /* 12c64 */ rax = (s32)*(u32*)(rbp - 0x128);
    /* 12c6b */ *(u8*)(rbp rax - 0x120) = cl;
    /* 12c72 */ eax = *(u32*)(rbp - 0x128);
    /* 12c78 */ eax += 0x1;
    /* 12c7b */ *(u32*)(rbp - 0x128) = eax;
    /* 12c81 */ goto L_12c42;

    L_12c83:
    /* 12c83 */ rdi = (u64)(rbp - 0xE0);
    /* 12c8a */ rsi = (u64)(rbp - 0x120);
    /* 12c91 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 12c96 */ /* cmp rax, 0x0 */
    /* 12c9a */ al = ((rax != 0x0) ? 1 : 0); /* setne */
    /* 12c9d */ al &= 0x1;
    /* 12c9f */ eax = (u8)al;
    /* 12ca2 */ *(u32*)(rbp - 0x20) = eax;
    /* 12ca5 */ goto L_ext_12cdd;

    L_12ca7:
    /* 12ca7 */ eax ^= eax;
    /* 12ca9 */ /* cmp *(u64*)(g_4eb48), 0x0 */
    /* 12cb1 */ *(u8*)(rbp - 0x12A) = al;
    /* 12cb7 */ if (/* e */ flags) goto L_12ccf;
    /* 12cb9 */ rdi = *(u64*)(rbp - 0x10);
    /* 12cbd */ rsi = *(u64*)(g_4eb48);
    /* 12cc4 */ fn_12570(a0, a1, a2, a3, a4, a5);
    /* 12cc9 */ *(u8*)(rbp - 0x12A) = al;

    L_12ccf:
    /* 12ccf */ al = *(u8*)(rbp - 0x12A);
    /* 12cd5 */ al &= 0x1;
    /* 12cd7 */ eax = (u8)al;
    /* 12cda */ *(u32*)(rbp - 0x20) = eax;
    /* 12cdd */ goto L_ext_12cdf;
    /* 12cdf */ /* cmp *(u32*)(g_4aac4), 0x300 */
    /* 12ce9 */ if (((s32)*(u32*)(g_4aac4) >= (s32)0x300)) goto L_ext_12d53; /* outside */
    /* 12ceb */ rcx = *(u64*)(rbp - 0x10);
    /* 12cef */ rdx = (s32)*(u32*)(g_4aac4);
    /* 12cf6 */ rax = (u64)&g_4eb60;
    /* 12cfd */ rdx <<= 0x4;
    /* 12d01 */ rax += rdx;
    /* 12d04 */ *(u64*)(rax) = rcx;
    /* 12d07 */ eax = *(u32*)(rbp - 0x20);
    /* 12d0a */ cl = al;
    /* 12d0c */ rdx = (s32)*(u32*)(g_4aac4);
    /* 12d13 */ rax = (u64)&g_4eb60;
    /* 12d1a */ rdx <<= 0x4;
    /* 12d1e */ rax += rdx;
    /* 12d21 */ *(u8*)(rax + 0x8) = cl;
    /* 12d24 */ rax = *(u64*)(rbp - 0x18);
    /* 12d28 */ eax = *(u32*)(rax);
    /* 12d2a */ cl = al;
    /* 12d2c */ rdx = (s32)*(u32*)(g_4aac4);
    /* 12d33 */ rax = (u64)&g_4eb60;
    /* 12d3a */ rdx <<= 0x4;
    /* 12d3e */ rax += rdx;
    /* 12d41 */ *(u8*)(rax + 0x9) = cl;
    /* 12d44 */ eax = *(u32*)(g_4aac4);
    /* 12d4a */ eax += 0x1;
    /* 12d4d */ *(u32*)(g_4aac4) = eax;
    /* 12d53 */ eax = *(u32*)(rbp - 0x20);
    /* 12d56 */ *(u32*)(rbp - 0x4) = eax;
    /* 12d59 */ eax = *(u32*)(rbp - 0x4);
    /* 12d5c */ rsp += 0x130;
    /* 12d63 */ pop(rbp);
    /* 12d64 */ return rax;
}
