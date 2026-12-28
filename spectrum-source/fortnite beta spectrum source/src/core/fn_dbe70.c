// fn_dbe70
// address 0xdbe70  size 0x1a  instructions 10
// callers: fn_70490, fn_dcbe0_choose_keyboard_menu_key, fn_df920_advanced_tabs
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dbe70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dbe70 */ eax ^= eax;

    L_dbe72:
    /* dbe72 */ dl = *(u8*)(rsi rax);
    /* dbe75 */ /* test dl, dl */
    /* dbe77 */ if (((dl & dl) == 0)) goto L_dbe85;
    /* dbe79 */ *(u8*)(rdi rax) = dl;
    /* dbe7c */ rax++;
    /* dbe7f */ /* cmp rax, 0x3F */
    /* dbe83 */ if ((rax != 0x3F)) goto L_dbe72;

    L_dbe85:
    /* dbe85 */ *(u8*)(rdi rax) = 0x0;
    /* dbe89 */ return rax;
}
