// fn_d3d0
// address 0xd3d0  size 0x6a  instructions 42
// callers: fn_c4d0_default_kismetsystemlibrary, fn_c5e0, fn_c7c0_conv_softclasspathtosoftclassref
// calls:   fn_15a90, fn_15b80, fn_c080, imp_-14e0
// global g_406e7 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d3d0 */ push(rbp);
    /* 0d3d1 */ rbp = rsp;
    /* 0d3d4 */ rsp -= 0x60;
    /* 0d3d8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0d3dc */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 0d3e1 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_d3f0;
    /* 0d3e3 */ rdi = *(u64*)(rbp - 0x10);
    /* 0d3e7 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0d3ec */ /* test al, 0x1 */
    /* 0d3ee */ if (((al & 0x1) != 0)) goto L_d3f6;

    L_d3f0:
    /* 0d3f0 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0d3f4 */ goto L_ext_d456;

    L_d3f6:
    /* 0d3f6 */ rax = *(u64*)(rbp - 0x10);
    /* 0d3fa */ rax = *(u64*)(rax + 0x10);
    /* 0d3fe */ *(u64*)(rbp - 0x18) = rax;
    /* 0d402 */ rdi = (u64)(rbp - 0x60);
    /* 0d406 */ esi ^= esi;
    /* 0d408 */ edx = 0x40;
    /* 0d40d */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0d412 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0d417 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_d43a; /* outside */
    /* 0d419 */ rdi = *(u64*)(rbp - 0x18);
    /* 0d41d */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0d422 */ /* test al, 0x1 */
    /* 0d424 */ if (((al & 0x1) != 0)) goto L_d428;
    /* 0d426 */ goto L_ext_d43a;

    L_d428:
    /* 0d428 */ rdi = *(u64*)(rbp - 0x18);
    /* 0d42c */ rsi = (u64)(rbp - 0x60);
    /* 0d430 */ edx = 0x40;
    /* 0d435 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 0d43a */ rdi = (u64)(rbp - 0x60);
    /* 0d43e */ rsi = (u64)&g_406e7;
    /* 0d445 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0d44a */ /* cmp rax, 0x0 */
    /* 0d44e */ al = ((rax != 0x0) ? 1 : 0); /* setne */
    /* 0d451 */ al &= 0x1;
    /* 0d453 */ *(u8*)(rbp - 0x1) = al;
    /* 0d456 */ al = *(u8*)(rbp - 0x1);
    /* 0d459 */ al &= 0x1;
    /* 0d45b */ rsp += 0x60;
    /* 0d45f */ pop(rbp);
    /* 0d460 */ return rax;
}
