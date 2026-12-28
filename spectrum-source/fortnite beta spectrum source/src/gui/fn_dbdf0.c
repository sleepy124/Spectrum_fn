// fn_dbdf0
// address 0xdbdf0  size 0x21  instructions 11
// callers: fn_dcd50_enabled_2fx_close_menu_last, fn_e3438_waiting_stable_playable_character
// global g_dfce70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dbdf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dbdf0 */ eax ^= eax;
    /* dbdf2 */ rdx = (u64)&g_dfce70;

    L_dbdf9:
    /* dbdf9 */ cl = *(u8*)(rdi rax);
    /* dbdfc */ /* test cl, cl */
    /* dbdfe */ if (((cl & cl) == 0)) goto L_dbe0c;
    /* dbe00 */ *(u8*)(rdx rax) = cl;
    /* dbe03 */ rax++;
    /* dbe06 */ /* cmp rax, 0x3F */
    /* dbe0a */ if ((rax != 0x3F)) goto L_dbdf9;

    L_dbe0c:
    /* dbe0c */ *(u8*)(rdx rax) = 0x0;
    /* dbe10 */ return rax;
}
