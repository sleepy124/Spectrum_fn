// fn_11db0_file_s_s_s_uplugin
// address 0x11db0  size 0x7f  instructions 51
// callers: fn_9420_file_fortnitegame_plugins_gamefeatures_s, fn_a0f0_plugins
// calls:   fn_15aa0, fn_15ab0, fn_15b80
// str 0x31be3 "file:../../../%s%s/%s.uplugin"
// global g_3d60f (width 8)
// global g_3dd87 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11db0_file_s_s_s_uplugin(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11db0 */ push(rbp);
    /* 11db1 */ rbp = rsp;
    /* 11db4 */ rsp -= 0x30;
    /* 11db8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 11dbc */ *(u64*)(rbp - 0x10) = rsi;
    /* 11dc0 */ *(u32*)(rbp - 0x14) = edx;

    L_11dc3:
    /* 11dc3 */ rax = *(u64*)(rbp - 0x8);
    /* 11dc7 */ eax = (s8)*(u8*)(rax);
    /* 11dca */ /* cmp eax, 0x2F */
    /* 11dcd */ if ((eax != 0x2F)) goto L_11ddd;
    /* 11dcf */ rax = *(u64*)(rbp - 0x8);
    /* 11dd3 */ rax += 0x1;
    /* 11dd7 */ *(u64*)(rbp - 0x8) = rax;
    /* 11ddb */ goto L_11dc3;

    L_11ddd:
    /* 11ddd */ rdi = *(u64*)(rbp - 0x8);
    /* 11de1 */ rsi = (u64)&g_3d60f;
    /* 11de8 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 11ded */ *(u64*)(rbp - 0x20) = rax;
    /* 11df1 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 11df6 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_11e00;
    /* 11df8 */ rax = *(u64*)(rbp - 0x20);
    /* 11dfc */ *(u64*)(rbp - 0x8) = rax;

    L_11e00:
    /* 11e00 */ rdi = *(u64*)(rbp - 0x8);
    /* 11e04 */ esi = 0x2F;
    /* 11e09 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 11e0e */ *(u64*)(rbp - 0x28) = rax;
    /* 11e12 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 11e17 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_11e27;
    /* 11e19 */ rax = *(u64*)(rbp - 0x28);
    /* 11e1d */ rax += 0x1;
    /* 11e21 */ *(u64*)(rbp - 0x30) = rax;
    /* 11e25 */ goto L_ext_11e2f;

    L_11e27:
    /* 11e27 */ rax = *(u64*)(rbp - 0x8);
    /* 11e2b */ *(u64*)(rbp - 0x30) = rax;
    /* 11e2f */ rax = *(u64*)(rbp - 0x30);
    /* 11e33 */ *(u64*)(rbp - 0x28) = rax;
    /* 11e37 */ rdi = *(u64*)(rbp - 0x10);
    /* 11e3b */ rsi = (s32)*(u32*)(rbp - 0x14);
    /* 11e3f */ rdx = *(u64*)(rbp - 0x20);
    /* 11e43 */ rcx = (u64)&g_3d60f;
    /* 11e4a */ rax = (u64)&g_3dd87;
    /* 11e51 */ /* cmp rdx, 0x0 */
    /* 11e55 */ if ((rdx != 0x0)) rcx = rax;
    /* 11e59 */ r8 = *(u64*)(rbp - 0x8);
    /* 11e5d */ r9 = *(u64*)(rbp - 0x28);
    /* 11e61 */ rdx = (u64)&str_31be3; /* "file:../../../%s%s/%s.uplugin" */
    /* 11e68 */ al = 0x0;
    /* 11e6a */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 11e6f */ rsp += 0x30;
    /* 11e73 */ pop(rbp);
    /* 11e74 */ return rax;
}
