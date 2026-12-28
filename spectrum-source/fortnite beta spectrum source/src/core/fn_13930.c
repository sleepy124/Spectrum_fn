// fn_13930
// address 0x13930  size 0x59  instructions 26
// callers: (none)
// global g_2d078 (width 4)
// global g_40960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13930(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13930 */ push(rbp);
    /* 13931 */ rbp = rsp;
    /* 13934 */ rsp -= 0x20;
    /* 13938 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1393c */ rdi = *(u64*)(rbp - 0x8);
    /* 13940 */ esi = 0xA78;
    /* 13945 */ fn_13a80(a0, a1, a2, a3, a4, a5);
    /* 1394a */ *(u64*)(rbp - 0x10) = rax;
    /* 1394e */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 13953 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_1397a;
    /* 13955 */ rax = *(u64*)(rbp - 0x10);
    /* 13959 */ rdi = *(u64*)(rbp - 0x8);
    /* 1395d */ call rax;
    /* 1395f */ /* asm: xmm0, xmm0 */
    /* 13963 */ xmm1 = *(f64*)(g_40960);
    /* 1396b */ /* asm: xmm0, xmm1 */
    /* 1396f */ /* asm: xmm0, xmm0 */
    /* 13973 */ *(f32*)(rbp - 0x14) = xmm0;
    /* 13978 */ goto L_ext_13989;

    L_1397a:
    /* 1397a */ xmm0 = *(f32*)(g_2d078);
    /* 13982 */ *(f32*)(rbp - 0x14) = xmm0;
    /* 13987 */ goto L_ext_13989;
    /* 13989 */ xmm0 = *(f32*)(rbp - 0x14);
    /* 1398e */ rsp += 0x20;
    /* 13992 */ pop(rbp);
    /* 13993 */ return rax;
}
