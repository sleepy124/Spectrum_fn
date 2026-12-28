// fn_daad0
// address 0xdaad0  size 0x21  instructions 11
// callers: fn_daba0_infinity_landing_rejected_next_source, fn_dcd50_enabled_2fx_close_menu_last, fn_e3438_waiting_stable_playable_character
// global g_dfceb0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_daad0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* daad0 */ eax ^= eax;
    /* daad2 */ rdx = (u64)&g_dfceb0;

    L_daad9:
    /* daad9 */ cl = *(u8*)(rdi rax);
    /* daadc */ /* test cl, cl */
    /* daade */ if (((cl & cl) == 0)) goto L_daaec;
    /* daae0 */ *(u8*)(rdx rax) = cl;
    /* daae3 */ rax++;
    /* daae6 */ /* cmp rax, 0x3F */
    /* daaea */ if ((rax != 0x3F)) goto L_daad9;

    L_daaec:
    /* daaec */ *(u8*)(rdx rax) = 0x0;
    /* daaf0 */ return rax;
}
