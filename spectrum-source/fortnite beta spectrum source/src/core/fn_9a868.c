// fn_9a868
// address 0x9a868  size 0x1  instructions 65
// callers: (none)
// global g_e8648 (width 4)
// global g_e8670 (width 4)
// global g_e873c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9a868(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9a86a */ /* cmp *(u8*)(rsp), 0x0 */
    /* 9a86e */ if ((*(u8*)(rsp) != 0x0)) goto L_ext_9a877; /* outside */
    /* 9a870 */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* 9a875 */ if ((*(u8*)(rsp + 0x10) == 0x0)) goto L_ext_9a895; /* outside */
    /* 9a877 */ edi = *(u32*)(r15 + 0x20B4);
    /* 9a87e */ edi |= *(u32*)(r15 + 0x20B8);
    /* 9a885 */ edx ^= edx;
    /* 9a887 */ esi = r12d;
    /* 9a88a */ edi &= 0xF000;
    /* 9a890 */ fn_8acc0(a0, a1, a2, a3, a4, a5);
    /* 9a895 */ xmm0 = *(f32*)(r15 + 0x20D8);
    /* 9a89e */ /* asm: xmm0, dword ptr [r15 + 0x18] */
    /* 9a8a4 */ r12d ^= r12d;
    /* 9a8a7 */ r13 = *(u64*)(r15 + 0x20C0);
    /* 9a8ae */ *(f32*)(r15 + 0x20D8) = xmm0;
    /* 9a8b7 */ /* test r13, r13 */
    /* 9a8ba */ if (((r13 & r13) == 0)) goto L_ext_9a99b; /* outside */
    /* 9a8c0 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* 9a8c8 */ if ((*(u32*)(r15 + 0x1F28) == 0x3)) goto L_ext_9a8d5; /* outside */
    /* 9a8ca */ r12d ^= r12d;
    /* 9a8cd */ r13d ^= r13d;
    /* 9a8d0 */ goto L_ext_9a99b;
    /* 9a8d5 */ /* asm: xmm0, dword ptr [rip + 0x4dd93] */
    /* 9a8dd */ /* asm: xmm0, dword ptr [rip + 0x4de57] */
    /* 9a8e5 */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 9a8ea */ xmm1 = *(f32*)(r15 + 0x20DC);
    /* 9a8f3 */ /* asm: xmm1, xmm0 */
    /* 9a8f6 */ if (/* b */ flags) goto L_ext_9a8fb; /* outside */
    /* 9a8f8 */ xmm0 = xmm1;
    /* 9a8fb */ *(f32*)(r15 + 0x20DC) = xmm0;
    /* 9a904 */ edi = 0x282;
    /* 9a909 */ push(0x1);
    /* 9a90b */ pop(rsi);
    /* 9a90c */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* 9a911 */ push(0x1);
    /* 9a913 */ edi = 0x283;
    /* 9a918 */ pop(rsi);
    /* 9a919 */ r12d = eax;
    /* 9a91c */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* 9a921 */ edi = (u8)r12b;
    /* 9a925 */ eax = (u8)al;
    /* 9a928 */ edi -= eax;
    /* 9a92a */ if (/* e */ flags) goto L_ext_9a942; /* outside */
    /* 9a92c */ /* cmp bpl, 0x1 */
    /* 9a930 */ if ((bpl == 0x1)) goto L_ext_9a942; /* outside */
    /* 9a932 */ fn_8d190(a0, a1, a2, a3, a4, a5);
    /* 9a937 */ *(u32*)(r15 + 0x20DC) = 0x3F800000;
    /* 9a942 */ edi = 0x27A;
    /* 9a947 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 9a94c */ /* test al, al */
    /* 9a94e */ if (((al & al) != 0)) goto L_ext_9a8ca; /* outside */
    /* 9a954 */ xmm0 = *(f32*)(g_e8648);
    /* 9a95c */ /* asm: xmm0, dword ptr [r15 + 0x20dc] */
    /* 9a964 */ r12b = (/* a */ flags ? 1 : 0); /* seta */
    /* 9a968 */ r12d &= *(u32*)(r15 + 0x20E0);
    /* 9a96f */ *(u8*)(r15 + 0x20E0) = r12b;
    /* 9a976 */ /* test r12b, r12b */
    /* 9a979 */ if (((r12b & r12b) == 0)) goto L_ext_9a98c; /* outside */
    /* 9a97b */ /* cmp *(u64*)(r15 + 0x1EE8), 0x0 */
    /* 9a983 */ r12b = ((*(u64*)(r15 + 0x1EE8) != 0x0) ? 1 : 0); /* setne */
    /* 9a987 */ r13d ^= r13d;
    /* 9a98a */ goto L_ext_9a993;
    /* 9a98c */ r13 = *(u64*)(r15 + 0x20C0);
    /* 9a993 */ *(u64*)(r15 + 0x20C0) &= 0x0;
    /* 9a99b */ rcx = *(u64*)(r15 + 0x20C0);
}
