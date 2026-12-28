// fn_a7b0
// address 0xa7b0  size 0xa2  instructions 77
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a80, fn_15a90, fn_15ab0, fn_15ac0, fn_15b20, fn_15ba0, fn_15bb0, fn_6200, fn_9420_file_fortnitegame_plugins_gamefeatures_s
// global g_3c220 (width 8)
// global g_3c39e (width 8)
// global g_406a4 (width 8)
// global g_41a20 (width 8)
// global g_4e1c0 (width 8)
// global g_4e2c0 (width 4)
// global g_4e2c8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0a7b0 */ push(rbp);
    /* 0a7b1 */ rbp = rsp;
    /* 0a7b4 */ rsp -= 0x90;
    /* 0a7bb */ *(u64*)(rbp - 0x10) = rdi;
    /* 0a7bf */ *(u64*)(rbp - 0x18) = rsi;
    /* 0a7c3 */ rax = *(u64*)(rbp - 0x18);
    /* 0a7c7 */ eax = (s8)*(u8*)(rax);
    /* 0a7ca */ /* cmp eax, 0x2F */
    /* 0a7cd */ if ((eax != 0x2F)) goto L_a7e9;
    /* 0a7cf */ rdi = *(u64*)(rbp - 0x18);
    /* 0a7d3 */ rsi = (u64)&g_406a4;
    /* 0a7da */ edx = 0x6;
    /* 0a7df */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 0a7e4 */ /* cmp eax, 0x0 */
    /* 0a7e7 */ if ((eax != 0x0)) goto L_a7f2;

    L_a7e9:
    /* 0a7e9 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a7ed */ goto L_ext_a8fd;

    L_a7f2:
    /* 0a7f2 */ rdi = (u64)(rbp - 0x80);
    /* 0a7f6 */ esi ^= esi;
    /* 0a7f8 */ edx = 0x60;
    /* 0a7fd */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0a802 */ rdi = *(u64*)(rbp - 0x18);
    /* 0a806 */ rdi += 0x1;
    /* 0a80a */ esi = 0x2F;
    /* 0a80f */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0a814 */ *(u64*)(rbp - 0x88) = rax;
    /* 0a81b */ /* cmp *(u64*)(rbp - 0x88), 0x0 */
    /* 0a823 */ if ((*(u64*)(rbp - 0x88) == 0x0)) goto L_a83f;
    /* 0a825 */ rax = *(u64*)(rbp - 0x88);
    /* 0a82c */ rcx = *(u64*)(rbp - 0x18);
    /* 0a830 */ rcx += 0x1;
    /* 0a834 */ rax -= rcx;
    /* 0a837 */ *(u32*)(rbp - 0x90) = eax;
    /* 0a83d */ goto L_ext_a852;

    L_a83f:
    /* 0a83f */ rdi = *(u64*)(rbp - 0x18);
    /* 0a843 */ rdi += 0x1;
    /* 0a847 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0a84c */ *(u32*)(rbp - 0x90) = eax;
    /* 0a852 */ eax = *(u32*)(rbp - 0x90);
    /* 0a858 */ *(u32*)(rbp - 0x8C) = eax;
    /* 0a85e */ /* cmp *(u32*)(rbp - 0x8C), 0x0 */
    /* 0a865 */ if (((s32)*(u32*)(rbp - 0x8C) <= (s32)0x0)) goto L_ext_a870; /* outside */
    /* 0a867 */ /* cmp *(u32*)(rbp - 0x8C), 0x60 */
    /* 0a86e */ if (((s32)*(u32*)(rbp - 0x8C) < (s32)0x60)) goto L_ext_a879; /* outside */
    /* 0a870 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a874 */ goto L_ext_a8fd;
    /* 0a879 */ rdi = (u64)(rbp - 0x80);
    /* 0a87d */ rsi = *(u64*)(rbp - 0x18);
    /* 0a881 */ rsi += 0x1;
    /* 0a885 */ rdx = (s32)*(u32*)(rbp - 0x8C);
    /* 0a88c */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0a891 */ rdi = *(u64*)(rbp - 0x10);
    /* 0a895 */ rdx = (u64)(rbp - 0x80);
    /* 0a899 */ rsi = (u64)&g_3c39e;
    /* 0a8a0 */ al = 0x0;
    /* 0a8a2 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0a8a7 */ rdi = *(u64*)(rbp - 0x10);
    /* 0a8ab */ rsi = (u64)(rbp - 0x80);
    /* 0a8af */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 0a8b4 */ rcx = *(u64*)(rbp - 0x18);
    /* 0a8b8 */ rdi = (u64)&g_4e1c0;
    /* 0a8bf */ esi = 0x100;
    /* 0a8c4 */ rdx = (u64)&g_3c220;
    /* 0a8cb */ al = 0x0;
    /* 0a8cd */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a8d2 */ *(u32*)(g_4e2c0) = 0x1E;
    /* 0a8dc */ rax = *(u64*)(rbp - 0x10);
    /* 0a8e0 */ *(u64*)(g_4e2c8) = rax;
    /* 0a8e7 */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 0a8ec */ rax += 0xF4240;
    /* 0a8f2 */ *(u64*)(g_41a20) = rax;
    /* 0a8f9 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0a8fd */ al = *(u8*)(rbp - 0x1);
    /* 0a900 */ al &= 0x1;
    /* 0a902 */ rsp += 0x90;
    /* 0a909 */ pop(rbp);
    /* 0a90a */ return rax;
}
