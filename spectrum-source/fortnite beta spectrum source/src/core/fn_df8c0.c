// fn_df8c0
// address 0xdf8c0  size 0x5c  instructions 34
// callers: fn_df920_advanced_tabs
// calls:   fn_6f366
// global g_1418a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_df8c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* df8c0 */ push(rbp);
    /* df8c1 */ ebp = esi;
    /* df8c3 */ push(rbx);
    /* df8c4 */ rbx = rdi;
    /* df8c7 */ push(rcx);
    /* df8c8 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* df8cd */ /* asm: rsi, rax */
    /* df8cf */ eax ^= eax;
    /* df8d1 */ /* test rsi, rsi */
    /* df8d4 */ if (((rsi & rsi) == 0)) goto L_df918;
    /* df8d6 */ /* test rbx, rbx */
    /* df8d9 */ rcx = *(u64*)(g_1418a0);
    /* df8e0 */ dil = (/* ne */ flags ? 1 : 0); /* setne */
    /* df8e4 */ edx ^= edx;

    L_df8e6:
    /* df8e6 */ /* cmp *(u32*)(rcx), 0x0 */
    /* df8e9 */ if ((*(u32*)(rcx) != 0x0)) goto L_df90a;
    /* df8eb */ r9d = *(u32*)(rsi + 0x62FC);
    /* df8f2 */ /* cmp *(u32*)(rcx + 0x4), r9d */
    /* df8f6 */ if ((*(u32*)(rcx + 0x4) != r9d)) goto L_df90a;
    /* df8f8 */ /* cmp ebp, eax */
    /* df8fa */ if (((s32)ebp <= (s32)eax)) goto L_df908;
    /* df8fc */ /* test dil, dil */
    /* df8ff */ if (((dil & dil) == 0)) goto L_df908;
    /* df901 */ r8d = eax;
    /* df904 */ *(u32*)(rbx r8 * 4) = edx;

    L_df908:
    /* df908 */ eax++;

    L_df90a:
    /* df90a */ edx++;
    /* df90c */ rcx += 0x18;
    /* df910 */ /* cmp edx, 0xA9 */
    /* df916 */ if ((edx != 0xA9)) goto L_df8e6;

    L_df918:
    /* df918 */ pop(rdx);
    /* df919 */ pop(rbx);
    /* df91a */ pop(rbp);
    /* df91b */ return rax;
}
