// fn_ab90
// address 0xab90  size 0x4c  instructions 80
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15ad0, fn_15ae0, fn_6200, imp_-14e0, imp_-1590
// global g_17df0 (width 8)
// global g_3dbc2 (width 8)
// global g_409e8 (width 8)
// global g_4e508 (width 8)
// global g_4e510 (width 8)
// global g_4e518 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ab90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ab90 */ push(rbp);
    /* 0ab91 */ rbp = rsp;
    /* 0ab94 */ rsp -= 0x60;
    /* 0ab98 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0ab9c */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0aba1 */ *(u64*)(rbp - 0x18) = rax;
    /* 0aba5 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0abaa */ if ((*(u64*)(rbp - 0x18) != 0x0)) goto L_abb5;
    /* 0abac */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0abb0 */ goto L_ext_acf6;

    L_abb5:
    /* 0abb5 */ rax = *(u64*)(rbp - 0x18);
    /* 0abb9 */ rdi = *(u64*)(rax + 0x310);
    /* 0abc0 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0abc5 */ /* test al, 0x1 */
    /* 0abc7 */ if (((al & 0x1) != 0)) goto L_abcb;
    /* 0abc9 */ goto L_ext_abdc;

    L_abcb:
    /* 0abcb */ rax = *(u64*)(rbp - 0x18);
    /* 0abcf */ rax = *(u64*)(rax + 0x310);
    /* 0abd6 */ *(u64*)(rbp - 0x50) = rax;
    /* 0abda */ goto L_ext_abe4;
    /* 0abdc */ eax ^= eax;
    /* 0abde */ *(u64*)(rbp - 0x50) = rax;
    /* 0abe2 */ goto L_ext_abe4;
    /* 0abe4 */ rax = *(u64*)(rbp - 0x50);
    /* 0abe8 */ *(u64*)(rbp - 0x20) = rax;
    /* 0abec */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0abf1 */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_ext_abfc; /* outside */
    /* 0abf3 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0abf7 */ goto L_ext_acf6;
    /* 0abfc */ rax = *(u64*)(rbp - 0x20);
    /* 0ac00 */ rax = *(u64*)(rax + 0x1B0);
    /* 0ac07 */ *(u64*)(rbp - 0x28) = rax;
    /* 0ac0b */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0ac10 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_ext_ac1b; /* outside */
    /* 0ac12 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0ac16 */ goto L_ext_acf6;
    /* 0ac1b */ rax = *(u64*)(rbp - 0x28);
    /* 0ac1f */ rcx = *(u64*)(rax + 0x138);
    /* 0ac26 */ *(u64*)(rbp - 0x40) = rcx;
    /* 0ac2a */ rcx = *(u64*)(rax + 0x140);
    /* 0ac31 */ *(u64*)(rbp - 0x38) = rcx;
    /* 0ac35 */ rax = *(u64*)(rax + 0x148);
    /* 0ac3c */ *(u64*)(rbp - 0x30) = rax;
    /* 0ac40 */ rax = *(u64*)(rbp - 0x18);
    /* 0ac44 */ xmm0 = *(f64*)(g_17df0);
    /* 0ac4c */ /* asm: xmm0, qword ptr [rax + 0x2e8] */
    /* 0ac54 */ *(f64*)(rbp - 0x48) = xmm0;
    /* 0ac59 */ xmm0 = *(f64*)(rbp - 0x40);
    /* 0ac5e */ *(f64*)(rbp - 0x60) = xmm0;
    /* 0ac63 */ xmm0 = *(f64*)(rbp - 0x48);
    /* 0ac68 */ fn_15ad0(a0, a1, a2, a3, a4, a5);
    /* 0ac6d */ xmm1 = *(f64*)(rbp - 0x60);
    /* 0ac72 */ xmm2 = *(f64*)(g_409e8);
    /* 0ac7a */ /* asm: xmm0, xmm2 */
    /* 0ac7e */ /* asm: xmm0, xmm1 */
    /* 0ac82 */ *(f64*)(g_4e508) = xmm0;
    /* 0ac8a */ xmm0 = *(f64*)(rbp - 0x38);
    /* 0ac8f */ *(f64*)(rbp - 0x58) = xmm0;
    /* 0ac94 */ xmm0 = *(f64*)(rbp - 0x48);
    /* 0ac99 */ fn_15ae0(a0, a1, a2, a3, a4, a5);
    /* 0ac9e */ xmm1 = *(f64*)(rbp - 0x58);
    /* 0aca3 */ xmm2 = *(f64*)(g_409e8);
    /* 0acab */ /* asm: xmm0, xmm2 */
    /* 0acaf */ /* asm: xmm0, xmm1 */
    /* 0acb3 */ *(f64*)(g_4e510) = xmm0;
    /* 0acbb */ xmm0 = *(f64*)(rbp - 0x30);
    /* 0acc0 */ *(f64*)(g_4e518) = xmm0;
    /* 0acc8 */ rdi = *(u64*)(rbp - 0x10);
    /* 0accc */ xmm0 = *(f64*)(g_4e508);
    /* 0acd4 */ xmm1 = *(f64*)(g_4e510);
    /* 0acdc */ xmm2 = *(f64*)(g_4e518);
    /* 0ace4 */ rsi = (u64)&g_3dbc2;
    /* 0aceb */ al = 0x3;
    /* 0aced */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0acf2 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0acf6 */ al = *(u8*)(rbp - 0x1);
    /* 0acf9 */ al &= 0x1;
    /* 0acfb */ rsp += 0x60;
    /* 0acff */ pop(rbp);
    /* 0ad00 */ return rax;
}
