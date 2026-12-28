// fn_96270
// address 0x96270  size 0x49  instructions 22
// callers: fn_9db10_popup_08x, fn_9dd20_s_menu_02d, fn_b0460, fn_bcc30_combo_02d, fn_bd360, fn_c9390_3ff_3ff_3ff_3ff, fn_cf3e0_02x_02x_02x_02x
// calls:   fn_8cfe0, fn_960f0_calling_end_too_many_times
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_96270(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 96270 */ push(rbp);
    /* 96271 */ push(rbx);
    /* 96272 */ push(rdx);
    /* 96273 */ rbx = *(u64*)(g_143850);
    /* 9627a */ rcx = *(u64*)(rbx + 0x1390);
    /* 96281 */ /* cmp *(u64*)(rbx + 0x1EE8), rcx */
    /* 96288 */ if ((*(u64*)(rbx + 0x1EE8) != rcx)) goto L_96295;
    /* 9628a */ push(0x2);
    /* 9628c */ rdi = rcx;
    /* 9628f */ pop(rsi);
    /* 96290 */ fn_8cfe0(a0, a1, a2, a3, a4, a5);

    L_96295:
    /* 96295 */ ebp = *(u32*)(rbx + 0x12E4);
    /* 9629b */ /* test *(u8*)(rcx + 0x17), 0x1 */
    /* 9629f */ if (((*(u8*)(rcx + 0x17) & 0x1) == 0)) goto L_962aa;
    /* 962a1 */ eax = *(u32*)(rcx + 0x10);
    /* 962a4 */ *(u32*)(rbx + 0x12E4) = eax;

    L_962aa:
    /* 962aa */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 962af */ *(u32*)(rbx + 0x12E4) = ebp;
    /* 962b5 */ pop(rax);
    /* 962b6 */ pop(rbx);
    /* 962b7 */ pop(rbp);
    /* 962b8 */ return rax;
}
