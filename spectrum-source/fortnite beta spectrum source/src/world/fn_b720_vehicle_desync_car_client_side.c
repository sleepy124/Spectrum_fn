// fn_b720_vehicle_desync_car_client_side
// address 0xb720  size 0x5b  instructions 190
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a80, fn_15a90, fn_6200, fn_8e10_marker_position_unavailable, imp_-14e0, imp_-1590
// str 0x2d572 "FAILED"
// str 0x328d9 "vehicle desync ON (car is client-side now)"
// str 0x336ff "%s %s to marker %.0f %.0f %.0f"
// str 0x3371e "TeleportTo"
// global g_3bff3 (width 8)
// global g_3d2c9 (width 8)
// global g_40801 (width 8)
// global g_419f0 (width 1)
// global g_41d20 (width 8)
// global g_41d50 (width 8)
// global g_41d58 (width 4)
// global g_41d5c (width 4)
// global g_41d60 (width 4)
// global g_4e8a8 (width 8)
// global g_4e8b0 (width 8)
// global g_4e8b8 (width 8)
// global g_4e8d0 (width 8)
// global g_4e8d8 (width 8)
// global g_4e8e0 (width 8)
// global g_4e8e8 (width 8)
// global g_4e8f0 (width 8)
// global g_4e8f8 (width 8)
// global g_4e900 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b720_vehicle_desync_car_client_side(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0b720 */ push(rbp);
    /* 0b721 */ rbp = rsp;
    /* 0b724 */ rsp -= 0xC0;
    /* 0b72b */ al = sil;
    /* 0b72e */ *(u64*)(rbp - 0x8) = rdi;
    /* 0b732 */ *(f64*)(rbp - 0x10) = xmm0;
    /* 0b737 */ al &= 0x1;
    /* 0b739 */ *(u8*)(rbp - 0x11) = al;
    /* 0b73c */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0b741 */ *(u64*)(rbp - 0x20) = rax;
    /* 0b745 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0b74a */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_b751;
    /* 0b74c */ goto L_ext_ba6c;

    L_b751:
    /* 0b751 */ rax = *(u64*)(rbp - 0x20);
    /* 0b755 */ rdi = *(u64*)(rax + 0x310);
    /* 0b75c */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0b761 */ /* test al, 0x1 */
    /* 0b763 */ if (((al & 0x1) != 0)) goto L_b767;
    /* 0b765 */ goto L_ext_b77b;

    L_b767:
    /* 0b767 */ rax = *(u64*)(rbp - 0x20);
    /* 0b76b */ rax = *(u64*)(rax + 0x310);
    /* 0b772 */ *(u64*)(rbp - 0x90) = rax;
    /* 0b779 */ goto L_ext_b786;
    /* 0b77b */ eax ^= eax;
    /* 0b77d */ *(u64*)(rbp - 0x90) = rax;
    /* 0b784 */ goto L_ext_b786;
    /* 0b786 */ rax = *(u64*)(rbp - 0x90);
    /* 0b78d */ *(u64*)(rbp - 0x28) = rax;
    /* 0b791 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0b796 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_b7dd; /* outside */
    /* 0b798 */ rax = *(u64*)(rbp - 0x28);
    /* 0b79c */ rdi = *(u64*)(rax + 0x2CB0);
    /* 0b7a3 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0b7a8 */ /* test al, 0x1 */
    /* 0b7aa */ if (((al & 0x1) != 0)) goto L_ext_b7ae; /* outside */
    /* 0b7ac */ goto L_ext_b7c2;
    /* 0b7ae */ rax = *(u64*)(rbp - 0x28);
    /* 0b7b2 */ rax = *(u64*)(rax + 0x2CB0);
    /* 0b7b9 */ *(u64*)(rbp - 0x98) = rax;
    /* 0b7c0 */ goto L_ext_b7cd;
    /* 0b7c2 */ eax ^= eax;
    /* 0b7c4 */ *(u64*)(rbp - 0x98) = rax;
    /* 0b7cb */ goto L_ext_b7cd;
    /* 0b7cd */ rax = *(u64*)(rbp - 0x98);
    /* 0b7d4 */ *(u64*)(rbp - 0xA0) = rax;
    /* 0b7db */ goto L_ext_b7e8;
    /* 0b7dd */ eax ^= eax;
    /* 0b7df */ *(u64*)(rbp - 0xA0) = rax;
    /* 0b7e6 */ goto L_ext_b7e8;
    /* 0b7e8 */ rax = *(u64*)(rbp - 0xA0);
    /* 0b7ef */ *(u64*)(rbp - 0x30) = rax;
    /* 0b7f3 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0b7f8 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_ext_b811; /* outside */
    /* 0b7fa */ rdi = *(u64*)(rbp - 0x8);
    /* 0b7fe */ rsi = (u64)&g_3bff3;
    /* 0b805 */ al = 0x0;
    /* 0b807 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b80c */ goto L_ext_ba6c;
    /* 0b811 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b815 */ rsi = *(u64*)(rbp - 0x20);
    /* 0b819 */ rdx = (u64)(rbp - 0x48);
    /* 0b81d */ fn_8e10_marker_position_unavailable(a0, a1, a2, a3, a4, a5);
    /* 0b822 */ /* test al, 0x1 */
    /* 0b824 */ if (((al & 0x1) != 0)) goto L_ext_b82b; /* outside */
    /* 0b826 */ goto L_ext_ba6c;
    /* 0b82b */ xmm0 = *(f64*)(rbp - 0x10);
    /* 0b830 */ /* asm: xmm0, qword ptr [rbp - 0x38] */
    /* 0b835 */ *(f64*)(rbp - 0x38) = xmm0;
    /* 0b83a */ xmm0 = 0;
    /* 0b83d */ *(f64*)(rbp - 0x60) = xmm0;
    /* 0b842 */ rax = *(u64*)(rbp - 0x20);
    /* 0b846 */ xmm0 = *(f64*)(rax + 0x2E8);
    /* 0b84e */ *(f64*)(rbp - 0x58) = xmm0;
    /* 0b853 */ xmm0 = 0;
    /* 0b856 */ *(f64*)(rbp - 0x50) = xmm0;
    /* 0b85b */ rax = *(u64*)(rbp - 0x30);
    /* 0b85f */ *(u64*)(g_41d50) = rax;
    /* 0b866 */ /* test *(u8*)(g_419f0), 0x1 */
    /* 0b86d */ if (((*(u8*)(g_419f0) & 0x1) != 0)) goto L_ext_b8a6; /* outside */
    /* 0b86f */ *(u8*)(g_419f0) = 0x1;
    /* 0b876 */ *(u32*)(g_41d60) = 0x0;
    /* 0b880 */ *(u32*)(g_41d58) = 0x0;
    /* 0b88a */ *(u32*)(g_41d5c) = 0x0;
    /* 0b894 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b898 */ rsi = (u64)&str_328d9; /* "vehicle desync ON (car is client-side no" */
    /* 0b89f */ al = 0x0;
    /* 0b8a1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b8a6 */ *(u8*)(rbp - 0x61) = 0x1;
    /* 0b8aa */ /* test *(u8*)(rbp - 0x11), 0x1 */
    /* 0b8ae */ if (((*(u8*)(rbp - 0x11) & 0x1) == 0)) goto L_ext_b8db; /* outside */
    /* 0b8b0 */ rax = *(u64*)(rbp - 0x30);
    /* 0b8b4 */ rax = *(u64*)(rax);
    /* 0b8b7 */ rax = *(u64*)(rax + 0x5A8);
    /* 0b8be */ rdi = *(u64*)(rbp - 0x30);
    /* 0b8c2 */ rsi = (u64)(rbp - 0x48);
    /* 0b8c6 */ rdx = (u64)(rbp - 0x60);
    /* 0b8ca */ ecx ^= ecx;
    /* 0b8cc */ r8d = 0x1;
    /* 0b8d2 */ call rax;
    /* 0b8d4 */ al &= 0x1;
    /* 0b8d6 */ *(u8*)(rbp - 0x61) = al;
    /* 0b8d9 */ goto L_ext_b8fc;
    /* 0b8db */ rax = *(u64*)(rbp - 0x30);
    /* 0b8df */ rax = *(u64*)(rax);
    /* 0b8e2 */ rax = *(u64*)(rax + 0x8F0);
    /* 0b8e9 */ rdi = *(u64*)(rbp - 0x30);
    /* 0b8ed */ rsi = (u64)(rbp - 0x48);
    /* 0b8f1 */ rdx = (u64)(rbp - 0x60);
    /* 0b8f5 */ ecx = 0x1;
    /* 0b8fa */ call rax;
    /* 0b8fc */ rax = *(u64*)(rbp - 0x30);
    /* 0b900 */ rax = *(u64*)(rax + 0x1B0);
    /* 0b907 */ *(u64*)(rbp - 0x70) = rax;
    /* 0b90b */ /* cmp *(u64*)(rbp - 0x70), 0x0 */
    /* 0b910 */ if ((*(u64*)(rbp - 0x70) == 0x0)) goto L_ext_b999; /* outside */
    /* 0b916 */ rdi = (u64)(rbp - 0x88);
    /* 0b91d */ esi ^= esi;
    /* 0b91f */ edx = 0x18;
    /* 0b924 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0b929 */ rax = *(u64*)(rbp - 0x70);
    /* 0b92d */ rax = *(u64*)(rax);
    /* 0b930 */ rax = *(u64*)(rax + 0x798);
    /* 0b937 */ rdi = *(u64*)(rbp - 0x70);
    /* 0b93b */ rcx = (u64)(rbp - 0x88);
    /* 0b942 */ esi ^= esi;
    /* 0b944 */ edx ^= edx;
    /* 0b946 */ r8 = *(u64*)(rcx);
    /* 0b949 */ *(u64*)(rsp) = r8;
    /* 0b94d */ r8 = *(u64*)(rcx + 0x8);
    /* 0b951 */ *(u64*)(rsp + 0x8) = r8;
    /* 0b956 */ rcx = *(u64*)(rcx + 0x10);
    /* 0b95a */ *(u64*)(rsp + 0x10) = rcx;
    /* 0b95f */ call rax;
    /* 0b961 */ rax = *(u64*)(rbp - 0x70);
    /* 0b965 */ rax = *(u64*)(rax);
    /* 0b968 */ rax = *(u64*)(rax + 0x7A8);
    /* 0b96f */ rdi = *(u64*)(rbp - 0x70);
    /* 0b973 */ rcx = (u64)(rbp - 0x88);
    /* 0b97a */ esi ^= esi;
    /* 0b97c */ edx ^= edx;
    /* 0b97e */ r8 = *(u64*)(rcx);
    /* 0b981 */ *(u64*)(rsp) = r8;
    /* 0b985 */ r8 = *(u64*)(rcx + 0x8);
    /* 0b989 */ *(u64*)(rsp + 0x8) = r8;
    /* 0b98e */ rcx = *(u64*)(rcx + 0x10);
    /* 0b992 */ *(u64*)(rsp + 0x10) = rcx;
    /* 0b997 */ call rax;
    /* 0b999 */ xmm0 = 0;
    /* 0b99c */ *(f64*)(g_4e8b8) = xmm0;
    /* 0b9a4 */ xmm0 = 0;
    /* 0b9a7 */ *(f64*)(g_4e8b0) = xmm0;
    /* 0b9af */ xmm0 = 0;
    /* 0b9b2 */ *(f64*)(g_4e8a8) = xmm0;
    /* 0b9ba */ rax = *(u64*)(rbp - 0x30);
    /* 0b9be */ *(u64*)(g_4e8d0) = rax;
    /* 0b9c5 */ rax = *(u64*)(rbp - 0x48);
    /* 0b9c9 */ *(u64*)(g_4e8d8) = rax;
    /* 0b9d0 */ rax = *(u64*)(rbp - 0x40);
    /* 0b9d4 */ *(u64*)(g_4e8e0) = rax;
    /* 0b9db */ rax = *(u64*)(rbp - 0x38);
    /* 0b9df */ *(u64*)(g_4e8e8) = rax;
    /* 0b9e6 */ rax = *(u64*)(rbp - 0x60);
    /* 0b9ea */ *(u64*)(g_4e8f0) = rax;
    /* 0b9f1 */ rax = *(u64*)(rbp - 0x58);
    /* 0b9f5 */ *(u64*)(g_4e8f8) = rax;
    /* 0b9fc */ rax = *(u64*)(rbp - 0x50);
    /* 0ba00 */ *(u64*)(g_4e900) = rax;
    /* 0ba07 */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 0ba0c */ rax += 0x16E360;
    /* 0ba12 */ *(u64*)(g_41d20) = rax;
    /* 0ba19 */ rdi = *(u64*)(rbp - 0x8);
    /* 0ba1d */ cl = *(u8*)(rbp - 0x11);
    /* 0ba20 */ rdx = (u64)&g_40801;
    /* 0ba27 */ rax = (u64)&str_3371e; /* "TeleportTo" */
    /* 0ba2e */ /* test cl, 0x1 */
    /* 0ba31 */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 0ba35 */ sil = *(u8*)(rbp - 0x61);
    /* 0ba39 */ rcx = (u64)&str_2d572; /* "FAILED" */
    /* 0ba40 */ rax = (u64)&g_3d2c9;
    /* 0ba47 */ /* test sil, 0x1 */
    /* 0ba4b */ if (((sil & 0x1) != 0)) rcx = rax;
    /* 0ba4f */ xmm0 = *(f64*)(rbp - 0x48);
    /* 0ba54 */ xmm1 = *(f64*)(rbp - 0x40);
    /* 0ba59 */ xmm2 = *(f64*)(rbp - 0x38);
    /* 0ba5e */ rsi = (u64)&str_336ff; /* "%s %s to marker %.0f %.0f %.0f" */
    /* 0ba65 */ al = 0x3;
    /* 0ba67 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ba6c */ rsp += 0xC0;
    /* 0ba73 */ pop(rbp);
    /* 0ba74 */ return rax;
}
