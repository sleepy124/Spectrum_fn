// fn_d8690
// address 0xd8690  size 0x2a  instructions 13
// callers: fn_d86c0, fn_dcbe0_choose_keyboard_menu_key, fn_df920_advanced_tabs
// calls:   fn_d8600
// global g_108850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8690(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8690 */ r9 = (u64)&g_108850;
    /* d8697 */ r8d ^= r8d;

    L_d869a:
    /* d869a */ rsi = *(u64*)(r9);
    /* d869d */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* d86a2 */ /* test al, al */
    /* d86a4 */ if (((al & al) != 0)) goto L_d86b7;
    /* d86a6 */ r8d++;
    /* d86a9 */ r9 += 0x18;
    /* d86ad */ /* cmp r8d, 0x5C */
    /* d86b1 */ if ((r8d != 0x5C)) goto L_d869a;
    /* d86b3 */ r8d |= 0xFFFFFFFF;

    L_d86b7:
    /* d86b7 */ /* asm: r8d, eax */
    /* d86b9 */ return rax;
}
