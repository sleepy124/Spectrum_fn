// fn_d8600
// address 0xd8600  size 0x19  instructions 11
// callers: fn_d8690, fn_d92c0, fn_daba0_infinity_landing_rejected_next_source, fn_dcbe0_choose_keyboard_menu_key, fn_de2d0_rightmousebutton, fn_de3c0_getinputmousedelta, fn_de790
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8600 */ eax ^= eax;

    L_d8602:
    /* d8602 */ dl = *(u8*)(rdi rax);
    /* d8605 */ cl = *(u8*)(rsi rax);
    /* d8608 */ /* test dl, dl */
    /* d860a */ if (((dl & dl) == 0)) goto L_d8613;
    /* d860c */ rax++;
    /* d860f */ /* cmp dl, cl */
    /* d8611 */ if ((dl == cl)) goto L_d8602;

    L_d8613:
    /* d8613 */ /* cmp cl, dl */
    /* d8615 */ al = ((cl == dl) ? 1 : 0); /* sete */
    /* d8618 */ return rax;
}
