// fn_5970
// address 0x5970  size 0x55  instructions 37
// callers: (none)
// calls:   fn_15b60, fn_b410_vtp_flying_marker_0f_m
// global g_17cf8 (width 8)
// global g_33b8b (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_5970(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 05970 */ rdi += 0x4;
    /* 05974 */ eax ^= eax;
    /* 05976 */ esi = eax;
    /* 05978 */ fn_15b60(a0, a1, a2, a3, a4, a5);
    /* 0597d */ *(f64*)(rbp - 0xF58) = xmm0;
    /* 05985 */ rax = *(u64*)(rbp - 0x10);
    /* 05989 */ *(u64*)(rbp - 0x10E8) = rax;
    /* 05990 */ xmm0 = *(f64*)(rbp - 0xF58);
    /* 05998 */ xmm1 = 0;
    /* 0599b */ /* asm: xmm0, xmm1 */
    /* 0599f */ if (/* be */ flags) goto L_59b3;
    /* 059a1 */ xmm0 = *(f64*)(rbp - 0xF58);
    /* 059a9 */ *(f64*)(rbp - 0x10F0) = xmm0;
    /* 059b1 */ goto L_ext_59c5;

    L_59b3:
    /* 059b3 */ xmm0 = *(f64*)(g_17cf8);
    /* 059bb */ *(f64*)(rbp - 0x10F0) = xmm0;
    /* 059c3 */ goto L_ext_59c5;
    /* 059c5 */ rdi = *(u64*)(rbp - 0x10E8);
    /* 059cc */ xmm0 = *(f64*)(rbp - 0x10F0);
    /* 059d4 */ esi = 0x1;
    /* 059d9 */ fn_b410_vtp_flying_marker_0f_m(a0, a1, a2, a3, a4, a5);
    /* 059de */ *(u8*)(rbp - 0x1) = 0x1;
    /* 059e2 */ goto L_ext_61ea;
    /* 059e7 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 059ec */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_5a08; /* outside */
    /* 059ee */ rdi = *(u64*)(rbp - 0x28);
    /* 059f2 */ rsi = (u64)&g_33b8b;
    /* 059f9 */ edx = 0x2;
    /* 059fe */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 05a03 */ /* cmp eax, 0x0 */
    /* 05a06 */ if ((eax == 0x0)) goto L_ext_5a62; /* outside */
    /* 05a08 */ rax = *(u64*)(rbp - 0x10);
    /* 05a0c */ *(u64*)(rbp - 0x10F8) = rax;
    /* 05a13 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 05a18 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_5a31; /* outside */
    /* 05a1a */ rdi = *(u64*)(rbp - 0x28);
    /* 05a1e */ eax ^= eax;
}
