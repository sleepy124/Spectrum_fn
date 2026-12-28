// fn_138c0
// address 0x138c0  size 0x59  instructions 26
// callers: (none)
// global g_2d078 (width 4)
// global g_40960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_138c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 138c0 */ push(rbp);
    /* 138c1 */ rbp = rsp;
    /* 138c4 */ rsp -= 0x20;
    /* 138c8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 138cc */ rdi = *(u64*)(rbp - 0x8);
    /* 138d0 */ esi = 0xAE0;
    /* 138d5 */ fn_13a80(a0, a1, a2, a3, a4, a5);
    /* 138da */ *(u64*)(rbp - 0x10) = rax;
    /* 138de */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 138e3 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_1390a;
    /* 138e5 */ rax = *(u64*)(rbp - 0x10);
    /* 138e9 */ rdi = *(u64*)(rbp - 0x8);
    /* 138ed */ call rax;
    /* 138ef */ /* asm: xmm0, xmm0 */
    /* 138f3 */ xmm1 = *(f64*)(g_40960);
    /* 138fb */ /* asm: xmm0, xmm1 */
    /* 138ff */ /* asm: xmm0, xmm0 */
    /* 13903 */ *(f32*)(rbp - 0x14) = xmm0;
    /* 13908 */ goto L_ext_13919;

    L_1390a:
    /* 1390a */ xmm0 = *(f32*)(g_2d078);
    /* 13912 */ *(f32*)(rbp - 0x14) = xmm0;
    /* 13917 */ goto L_ext_13919;
    /* 13919 */ xmm0 = *(f32*)(rbp - 0x14);
    /* 1391e */ rsp += 0x20;
    /* 13922 */ pop(rbp);
    /* 13923 */ return rax;
}
