// fn_b67b0
// address 0xb67b0  size 0xbd  instructions 51
// callers: fn_cf3e0_02x_02x_02x_02x, fn_cffe0
// calls:   fn_86940
// global g_ef650 (width 8)
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b67b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b67b0 */ push(r14);
    /* b67b2 */ push(r13);
    /* b67b4 */ push(r12);
    /* b67b6 */ push(rbp);
    /* b67b7 */ push(rbx);
    /* b67b8 */ rsp -= 0x10;
    /* b67bc */ rax = *(u64*)(g_ef650);
    /* b67c3 */ rbx = *(u64*)(rax);
    /* b67c6 */ eax = *(u32*)(rbx + 0x2478);
    /* b67cc */ /* cmp *(u32*)(rbx + 0x247C), eax */
    /* b67d2 */ if ((*(u32*)(rbx + 0x247C) != eax)) goto L_b6860;
    /* b67d8 */ xmm0 = *(f32*)(rdi + 0x8);
    /* b67dd */ rax = *(u64*)(rdi);
    /* b67e0 */ rdi = rsp;
    /* b67e3 */ r13 = rcx;
    /* b67e6 */ r14d = *(u32*)(rbx + 0x2488);
    /* b67ed */ *(u32*)(rsp + 0xC) = 0x0;
    /* b67f5 */ rbp = rdx;
    /* b67f8 */ r12 = rsi;
    /* b67fb */ *(u64*)(rsp) = rax;
    /* b67ff */ *(f32*)(rsp + 0x8) = xmm0;
    /* b6805 */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* b680a */ /* cmp r14d, eax */
    /* b680d */ if ((r14d != eax)) goto L_b6860;
    /* b680f */ xmm0 = 0;
    /* b6812 */ /* asm: xmm0, dword ptr [rbp] */
    /* b6816 */ if (/* p */ flags) goto L_b681a;
    /* b6818 */ if (/* e */ flags) goto L_b6839;

    L_b681a:
    /* b681a */ xmm0 = 0;
    /* b681d */ /* asm: xmm0, dword ptr [r12] */
    /* b6822 */ if (/* p */ flags) goto L_b6847;
    /* b6824 */ if (/* ne */ flags) goto L_b6847;
    /* b6826 */ xmm0 = *(f32*)(g_efb48);
    /* b682e */ /* asm: xmm0, dword ptr [rbx + 0x2480] */
    /* b6835 */ if (/* p */ flags) goto L_b6847;
    /* b6837 */ if (/* ne */ flags) goto L_b6847;

    L_b6839:
    /* b6839 */ xmm0 = *(f32*)(rbx + 0x2480);
    /* b6841 */ *(f32*)(r12) = xmm0;

    L_b6847:
    /* b6847 */ xmm0 = 0;
    /* b684a */ /* asm: xmm0, dword ptr [r13] */
    /* b684f */ if (/* p */ flags) goto L_b6860;
    /* b6851 */ if (/* ne */ flags) goto L_b6860;
    /* b6853 */ xmm0 = *(f32*)(rbx + 0x2484);
    /* b685b */ *(f32*)(rbp) = xmm0;

    L_b6860:
    /* b6860 */ rsp += 0x10;
    /* b6864 */ pop(rbx);
    /* b6865 */ pop(rbp);
    /* b6866 */ pop(r12);
    /* b6868 */ pop(r13);
    /* b686a */ pop(r14);
    /* b686c */ return rax;
}
