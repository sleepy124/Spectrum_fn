// fn_f720_trophy_lib_ctx_p_handle
// address 0xf720  size 0x195  instructions 80
// callers: fn_7f60_trophy_press_again_within_15
// calls:   fn_159f0, fn_15a20, fn_6200, fn_fb40_s_d_fn_console_ime
// str 0x2d2c3 "[trophy] lib: ctx=%p handle=%p register=%p unlock=%p state=%p user=%p"
// str 0x2d309 "[trophy] CreateHandle -> 0x%08x handle %d"
// str 0x2d89e "sceNpTrophyUnlockTrophy"
// str 0x31745 "sceNpTrophyCreateContext"
// str 0x32abc "libSceNpTrophy.sprx"
// global g_3c2f4 (width 8)
// global g_3c73c (width 8)
// global g_3c757 (width 8)
// global g_40075 (width 8)
// global g_40dc8 (width 8)
// global g_4b7e8 (width 8)
// global g_4b7f0 (width 8)
// global g_4b7f8 (width 8)
// global g_4b800 (width 8)
// global g_4b808 (width 8)
// global g_4b810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f720_trophy_lib_ctx_p_handle(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0f720 */ push(rbp);
    /* 0f721 */ rbp = rsp;
    /* 0f724 */ rsp -= 0x50;
    /* 0f728 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0f72c */ /* cmp *(u64*)(g_4b7e8), 0x0 */
    /* 0f734 */ if ((*(u64*)(g_4b7e8) != 0x0)) goto L_f7cc;
    /* 0f73a */ *(u32*)(rbp - 0xC) = 0x0;
    /* 0f741 */ rdi = (u64)&str_32abc; /* "libSceNpTrophy.sprx" */
    /* 0f748 */ rsi = (u64)(rbp - 0xC);
    /* 0f74c */ fn_15a20(a0, a1, a2, a3, a4, a5);
    /* 0f751 */ /* cmp eax, 0x0 */
    /* 0f754 */ if ((eax == 0x0)) goto L_f75c;
    /* 0f756 */ /* cmp *(u32*)(rbp - 0xC), 0x0 */
    /* 0f75a */ if ((*(u32*)(rbp - 0xC) == 0x0)) goto L_f7ca;

    L_f75c:
    /* 0f75c */ edi = *(u32*)(rbp - 0xC);
    /* 0f75f */ rsi = (u64)&str_31745; /* "sceNpTrophyCreateContext" */
    /* 0f766 */ rdx = (u64)&g_4b7f0;
    /* 0f76d */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0f772 */ edi = *(u32*)(rbp - 0xC);
    /* 0f775 */ rsi = (u64)&g_3c2f4;
    /* 0f77c */ rdx = (u64)&g_4b7f8;
    /* 0f783 */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0f788 */ edi = *(u32*)(rbp - 0xC);
    /* 0f78b */ rsi = (u64)&g_3c73c;
    /* 0f792 */ rdx = (u64)&g_4b800;
    /* 0f799 */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0f79e */ edi = *(u32*)(rbp - 0xC);
    /* 0f7a1 */ rsi = (u64)&str_2d89e; /* "sceNpTrophyUnlockTrophy" */
    /* 0f7a8 */ rdx = (u64)&g_4b7e8;
    /* 0f7af */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0f7b4 */ edi = *(u32*)(rbp - 0xC);
    /* 0f7b7 */ rsi = (u64)&g_40075;
    /* 0f7be */ rdx = (u64)&g_4b808;
    /* 0f7c5 */ fn_159f0(a0, a1, a2, a3, a4, a5);

    L_f7ca:
    /* 0f7ca */ goto L_f7cc;

    L_f7cc:
    /* 0f7cc */ fn_fb40_s_d_fn_console_ime(a0, a1, a2, a3, a4, a5);
    /* 0f7d1 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f7d5 */ rdx = *(u64*)(g_4b7f0);
    /* 0f7dc */ rcx = *(u64*)(g_4b7f8);
    /* 0f7e3 */ r8 = *(u64*)(g_4b800);
    /* 0f7ea */ r9 = *(u64*)(g_4b7e8);
    /* 0f7f1 */ r10 = *(u64*)(g_4b808);
    /* 0f7f8 */ rax = *(u64*)(g_4b810);
    /* 0f7ff */ rsi = (u64)&str_2d2c3; /* "[trophy] lib: ctx=%p handle=%p register=" */
    /* 0f806 */ *(u64*)(rsp) = r10;
    /* 0f80a */ *(u64*)(rsp + 0x8) = rax;
    /* 0f80f */ al = 0x0;
    /* 0f811 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f816 */ /* cmp *(u64*)(g_4b7f0), 0x0 */
    /* 0f81e */ if ((*(u64*)(g_4b7f0) == 0x0)) goto L_f852;
    /* 0f820 */ /* cmp *(u64*)(g_4b7f8), 0x0 */
    /* 0f828 */ if ((*(u64*)(g_4b7f8) == 0x0)) goto L_f852;
    /* 0f82a */ /* cmp *(u64*)(g_4b800), 0x0 */
    /* 0f832 */ if ((*(u64*)(g_4b800) == 0x0)) goto L_f852;
    /* 0f834 */ /* cmp *(u64*)(g_4b7e8), 0x0 */
    /* 0f83c */ if ((*(u64*)(g_4b7e8) == 0x0)) goto L_f852;
    /* 0f83e */ /* cmp *(u64*)(g_4b808), 0x0 */
    /* 0f846 */ if ((*(u64*)(g_4b808) == 0x0)) goto L_f852;
    /* 0f848 */ /* cmp *(u64*)(g_4b810), 0x0 */
    /* 0f850 */ if ((*(u64*)(g_4b810) != 0x0)) goto L_f869;

    L_f852:
    /* 0f852 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f856 */ rsi = (u64)&g_3c757;
    /* 0f85d */ al = 0x0;
    /* 0f85f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f864 */ goto L_ext_fb34;

    L_f869:
    /* 0f869 */ *(u32*)(rbp - 0x10) = 0xFFFFFFFF;
    /* 0f870 */ rdi = (u64)(rbp - 0x10);
    /* 0f874 */ (**(u64*)(g_4b810))();
    /* 0f87a */ /* cmp *(u32*)(g_40dc8), 0x0 */
    /* 0f881 */ if (((s32)*(u32*)(g_40dc8) >= (s32)0x0)) goto L_f8ae;
    /* 0f883 */ rdi = (u64)&g_40dc8;
    /* 0f88a */ (**(u64*)(g_4b7f8))();
    /* 0f890 */ *(u32*)(rbp - 0x14) = eax;
    /* 0f893 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f897 */ edx = *(u32*)(rbp - 0x14);
    /* 0f89a */ ecx = *(u32*)(g_40dc8);
    /* 0f8a0 */ rsi = (u64)&str_2d309; /* "[trophy] CreateHandle -> 0x%08x handle %" */
    /* 0f8a7 */ al = 0x0;
    /* 0f8a9 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_f8ae:
    /* 0f8ae */ *(u32*)(rbp - 0x18) = 0x0;
}
