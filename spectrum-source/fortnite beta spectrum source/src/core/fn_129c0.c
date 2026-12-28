// fn_129c0
// address 0x129c0  size 0x4b  instructions 63
// callers: (none)
// global g_41f04 (width 1)
// global g_42434 (width 4)
// global g_42438 (width 4)
// global g_42440 (width 8)
// global g_4eb00 (width 8)
// global g_4eb18 (width 4)
// global g_4eb1c (width 1)
// global g_4eb30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_129c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 129c0 */ push(rbp);
    /* 129c1 */ rbp = rsp;
    /* 129c4 */ rsp -= 0x40;
    /* 129c8 */ al = r8b;
    /* 129cb */ *(u64*)(rbp - 0x10) = rdi;
    /* 129cf */ *(u32*)(rbp - 0x14) = esi;
    /* 129d2 */ *(u64*)(rbp - 0x20) = rdx;
    /* 129d6 */ *(u32*)(rbp - 0x24) = ecx;
    /* 129d9 */ *(f32*)(rbp - 0x28) = xmm0;
    /* 129de */ al &= 0x1;
    /* 129e0 */ *(u8*)(rbp - 0x29) = al;
    /* 129e3 */ eax = *(u32*)(g_42434);
    /* 129e9 */ eax += 0x1;
    /* 129ec */ *(u32*)(g_42434) = eax;
    /* 129f2 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 129f7 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_12a04;
    /* 129f9 */ rax = *(u64*)(rbp - 0x20);
    /* 129fd */ eax = *(u32*)(rax);
    /* 129ff */ *(u32*)(rbp - 0x34) = eax;
    /* 12a02 */ goto L_ext_12a0b;

    L_12a04:
    /* 12a04 */ eax ^= eax;
    /* 12a06 */ *(u32*)(rbp - 0x34) = eax;
    /* 12a09 */ goto L_ext_12a0b;
    /* 12a0b */ eax = *(u32*)(rbp - 0x34);
    /* 12a0e */ *(u32*)(rbp - 0x30) = eax;
    /* 12a11 */ edx = *(u32*)(rbp - 0x30);
    /* 12a14 */ rcx = (s32)*(u32*)(g_42438);
    /* 12a1b */ rax = (u64)&g_42440;
    /* 12a22 */ *(u32*)(rax rcx * 8) = edx;
    /* 12a25 */ edx = *(u32*)(rbp - 0x24);
    /* 12a28 */ rcx = (s32)*(u32*)(g_42438);
    /* 12a2f */ rax = (u64)&g_42440;
    /* 12a36 */ *(u32*)(rax rcx * 8 + 0x4) = edx;
    /* 12a3a */ eax = *(u32*)(g_42438);
    /* 12a40 */ eax += 0x1;
    /* 12a43 */ eax &= 0x7;
    /* 12a46 */ *(u32*)(g_42438) = eax;
    /* 12a4c */ al = *(u8*)(g_41f04);
    /* 12a52 */ /* test al, 0x1 */
    /* 12a54 */ if (((al & 0x1) != 0)) goto L_ext_12a6d; /* outside */
    /* 12a56 */ edi = *(u32*)(rbp - 0x30);
    /* 12a59 */ esi = *(u32*)(rbp - 0x24);
    /* 12a5c */ fn_1050(a0, a1, a2, a3, a4, a5);
    /* 12a61 */ /* test al, 0x1 */
    /* 12a63 */ if (((al & 0x1) != 0)) goto L_ext_12a67; /* outside */
    /* 12a65 */ goto L_ext_12a6d;
    /* 12a67 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 12a6b */ goto L_ext_12add;
    /* 12a6d */ /* test *(u8*)(g_4eb1c), 0x1 */
    /* 12a74 */ if (((*(u8*)(g_4eb1c) & 0x1) == 0)) goto L_ext_12a8c; /* outside */
    /* 12a76 */ eax = *(u32*)(rbp - 0x30);
    /* 12a79 */ /* cmp eax, *(u32*)(g_4eb18) */
    /* 12a7f */ if ((eax != *(u32*)(g_4eb18))) goto L_ext_12a8c; /* outside */
    /* 12a81 */ rax = (u64)&g_4eb00;
    /* 12a88 */ *(u64*)(rbp - 0x20) = rax;
    /* 12a8c */ /* cmp *(u64*)(g_4eb30), 0x0 */
    /* 12a94 */ if ((*(u64*)(g_4eb30) == 0x0)) goto L_ext_12ac8; /* outside */
    /* 12a96 */ rax = *(u64*)(g_4eb30);
    /* 12a9d */ rdi = *(u64*)(rbp - 0x10);
    /* 12aa1 */ esi = *(u32*)(rbp - 0x14);
    /* 12aa4 */ rdx = *(u64*)(rbp - 0x20);
    /* 12aa8 */ ecx = *(u32*)(rbp - 0x24);
    /* 12aab */ xmm0 = *(f32*)(rbp - 0x28);
}
