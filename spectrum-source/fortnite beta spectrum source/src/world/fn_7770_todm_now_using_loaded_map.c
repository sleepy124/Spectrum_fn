// fn_7770_todm_now_using_loaded_map
// address 0x7770  size 0xb4  instructions 39
// callers: fn_63810, fn_6f054, fn_d8940, fn_d9d90
// calls:   fn_6200, fn_c4d0_default_kismetsystemlibrary, fn_cef0_p_live, fn_efd0_todm_old_one_destroyed
// str 0x2d251 "[todm] now using the loaded map's time of day (fn.todm restore = back to the original)"
// str 0x32750 "[todm] its WorldTimeOfDayManager: %s"
// global g_3beac (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7770_todm_now_using_loaded_map(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07775 */ rdi += 0x888;
    /* 0777c */ fn_c4d0_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 07781 */ *(u64*)(rbp - 0xE8) = rax;
    /* 07788 */ goto L_7795;
    /* 0778a */ eax ^= eax;
    /* 0778c */ *(u64*)(rbp - 0xE8) = rax;
    /* 07793 */ goto L_7795;

    L_7795:
    /* 07795 */ rax = *(u64*)(rbp - 0xE8);
    /* 0779c */ *(u64*)(rbp - 0xC8) = rax;
    /* 077a3 */ rax = *(u64*)(rbp - 0x8);
    /* 077a7 */ *(u64*)(rbp - 0xF0) = rax;
    /* 077ae */ rdi = *(u64*)(rbp - 0xC8);
    /* 077b5 */ rsi = (u64)(rbp - 0xB0);
    /* 077bc */ edx = 0xA0;
    /* 077c1 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 077c6 */ rdi = *(u64*)(rbp - 0xF0);
    /* 077cd */ rdx = rax;
    /* 077d0 */ rsi = (u64)&str_32750; /* "[todm] its WorldTimeOfDayManager: %s" */
    /* 077d7 */ al = 0x0;
    /* 077d9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 077de */ /* cmp *(u64*)(rbp - 0xC8), 0x0 */
    /* 077e6 */ if ((*(u64*)(rbp - 0xC8) != 0x0)) goto L_77fc;
    /* 077e8 */ rdi = *(u64*)(rbp - 0x8);
    /* 077ec */ rsi = (u64)&g_3beac;
    /* 077f3 */ al = 0x0;
    /* 077f5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 077fa */ goto L_ext_7824;

    L_77fc:
    /* 077fc */ rdi = *(u64*)(rbp - 0x8);
    /* 07800 */ rsi = *(u64*)(rbp - 0xC8);
    /* 07807 */ fn_efd0_todm_old_one_destroyed(a0, a1, a2, a3, a4, a5);
    /* 0780c */ /* cmp rax, 0x0 */
    /* 07810 */ if ((rax == 0x0)) goto L_ext_7824; /* outside */
    /* 07812 */ rdi = *(u64*)(rbp - 0x8);
    /* 07816 */ rsi = (u64)&str_2d251; /* "[todm] now using the loaded map's time o" */
    /* 0781d */ al = 0x0;
    /* 0781f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07824 */ rsp += 0xF0;
    /* 0782b */ pop(rbp);
    /* 0782c */ return rax;
}
