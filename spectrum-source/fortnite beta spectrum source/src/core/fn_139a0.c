// fn_139a0
// address 0x139a0  size 0x59  instructions 26
// callers: (none)
// global g_2d078 (width 4)
// global g_40960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_139a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 139a0 */ push(rbp);
    /* 139a1 */ rbp = rsp;
    /* 139a4 */ rsp -= 0x20;
    /* 139a8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 139ac */ rdi = *(u64*)(rbp - 0x8);
    /* 139b0 */ esi = 0xA60;
    /* 139b5 */ fn_13a80(a0, a1, a2, a3, a4, a5);
    /* 139ba */ *(u64*)(rbp - 0x10) = rax;
    /* 139be */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 139c3 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_139ea;
    /* 139c5 */ rax = *(u64*)(rbp - 0x10);
    /* 139c9 */ rdi = *(u64*)(rbp - 0x8);
    /* 139cd */ call rax;
    /* 139cf */ /* asm: xmm0, xmm0 */
    /* 139d3 */ xmm1 = *(f64*)(g_40960);
    /* 139db */ /* asm: xmm0, xmm1 */
    /* 139df */ /* asm: xmm0, xmm0 */
    /* 139e3 */ *(f32*)(rbp - 0x14) = xmm0;
    /* 139e8 */ goto L_ext_139f9;

    L_139ea:
    /* 139ea */ xmm0 = *(f32*)(g_2d078);
    /* 139f2 */ *(f32*)(rbp - 0x14) = xmm0;
    /* 139f7 */ goto L_ext_139f9;
    /* 139f9 */ xmm0 = *(f32*)(rbp - 0x14);
    /* 139fe */ rsp += 0x20;
    /* 13a02 */ pop(rbp);
    /* 13a03 */ return rax;
}
