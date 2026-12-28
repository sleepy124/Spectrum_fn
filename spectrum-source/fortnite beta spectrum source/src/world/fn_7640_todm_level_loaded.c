// fn_7640_todm_level_loaded
// address 0x7640  size 0x3d  instructions 67
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_6200, fn_cef0_p_live, fn_e8b0, imp_-14e0
// str 0x33c00 "[todm] level not loaded"
// global g_3b671 (width 8)
// global g_3e4df (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7640_todm_level_loaded(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07640 */ push(rbp);
    /* 07641 */ rbp = rsp;
    /* 07644 */ rsp -= 0xF0;
    /* 0764b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0764f */ *(u64*)(rbp - 0x10) = rsi;
    /* 07653 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 07658 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_ext_767d; /* outside */
    /* 0765a */ rdi = *(u64*)(rbp - 0x10);
    /* 0765e */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 07663 */ /* test al, 0x1 */
    /* 07665 */ if (((al & 0x1) != 0)) goto L_7669;
    /* 07667 */ goto L_ext_767d;

    L_7669:
    /* 07669 */ rax = *(u64*)(rbp - 0x10);
    /* 0766d */ rax = *(u64*)(rax + 0x180);
    /* 07674 */ *(u64*)(rbp - 0xD0) = rax;
    /* 0767b */ goto L_ext_7688;
    /* 0767d */ eax ^= eax;
    /* 0767f */ *(u64*)(rbp - 0xD0) = rax;
    /* 07686 */ goto L_ext_7688;
    /* 07688 */ rax = *(u64*)(rbp - 0xD0);
    /* 0768f */ *(u64*)(rbp - 0xB8) = rax;
    /* 07696 */ /* cmp *(u64*)(rbp - 0xB8), 0x0 */
    /* 0769e */ if ((*(u64*)(rbp - 0xB8) == 0x0)) goto L_ext_76b0; /* outside */
    /* 076a0 */ rdi = *(u64*)(rbp - 0xB8);
    /* 076a7 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 076ac */ /* test al, 0x1 */
    /* 076ae */ if (((al & 0x1) != 0)) goto L_ext_76c7; /* outside */
    /* 076b0 */ rdi = *(u64*)(rbp - 0x8);
    /* 076b4 */ rsi = (u64)&str_33c00; /* "[todm] level not loaded" */
    /* 076bb */ al = 0x0;
    /* 076bd */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 076c2 */ goto L_ext_7824;
    /* 076c7 */ rax = *(u64*)(rbp - 0xB8);
    /* 076ce */ rdi = *(u64*)(rax + 0x2B8);
    /* 076d5 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 076da */ /* test al, 0x1 */
    /* 076dc */ if (((al & 0x1) != 0)) goto L_ext_76e0; /* outside */
    /* 076de */ goto L_ext_76f7;
    /* 076e0 */ rax = *(u64*)(rbp - 0xB8);
    /* 076e7 */ rax = *(u64*)(rax + 0x2B8);
    /* 076ee */ *(u64*)(rbp - 0xD8) = rax;
    /* 076f5 */ goto L_ext_7702;
    /* 076f7 */ eax ^= eax;
    /* 076f9 */ *(u64*)(rbp - 0xD8) = rax;
    /* 07700 */ goto L_ext_7702;
    /* 07702 */ rax = *(u64*)(rbp - 0xD8);
    /* 07709 */ *(u64*)(rbp - 0xC0) = rax;
    /* 07710 */ rax = *(u64*)(rbp - 0x8);
    /* 07714 */ *(u64*)(rbp - 0xE0) = rax;
    /* 0771b */ rdi = *(u64*)(rbp - 0xC0);
    /* 07722 */ rsi = (u64)(rbp - 0xB0);
    /* 07729 */ edx = 0xA0;
    /* 0772e */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 07733 */ rdi = *(u64*)(rbp - 0xE0);
    /* 0773a */ rdx = rax;
    /* 0773d */ rsi = (u64)&g_3b671;
    /* 07744 */ al = 0x0;
    /* 07746 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0774b */ /* cmp *(u64*)(rbp - 0xC0), 0x0 */
    /* 07753 */ if ((*(u64*)(rbp - 0xC0) == 0x0)) goto L_ext_778a; /* outside */
    /* 07755 */ rdi = *(u64*)(rbp - 0xC0);
    /* 0775c */ rsi = (u64)&g_3e4df;
    /* 07763 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 07768 */ /* test al, 0x1 */
    /* 0776a */ if (((al & 0x1) != 0)) goto L_ext_776e; /* outside */
    /* 0776c */ goto L_ext_778a;
    /* 0776e */ rdi = *(u64*)(rbp - 0xC0);
}
