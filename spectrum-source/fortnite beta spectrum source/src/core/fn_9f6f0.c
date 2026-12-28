// fn_9f6f0
// address 0x9f6f0  size 0xe5  instructions 62
// callers: fn_ab810
// global g_e9384 (width 4)
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f6f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f6f0 */ /* asm: xmm1, xmm3 */
    /* 9f6f3 */ if (/* p */ flags) goto L_9f6fb;
    /* 9f6f5 */ if (/* e */ flags) goto L_9f7d4;

    L_9f6fb:
    /* 9f6fb */ xmm5 = *(f32*)(rdx + 0x1C);
    /* 9f700 */ /* asm: xmm1, xmm5 */
    /* 9f703 */ if (/* a */ flags) goto L_9f7d4;
    /* 9f709 */ xmm6 = *(f32*)(rdx + 0x18);
    /* 9f70e */ /* asm: xmm6, xmm3 */
    /* 9f711 */ if (/* a */ flags) goto L_9f7d4;
    /* 9f717 */ /* asm: xmm6, xmm1 */
    /* 9f71a */ if (/* be */ flags) goto L_9f740;
    /* 9f71c */ xmm4 = xmm2;
    /* 9f71f */ xmm7 = xmm6;
    /* 9f722 */ /* asm: xmm7, xmm1 */
    /* 9f726 */ /* asm: xmm4, xmm0 */
    /* 9f72a */ /* asm: xmm4, xmm7 */
    /* 9f72e */ xmm7 = xmm3;
    /* 9f731 */ /* asm: xmm7, xmm1 */
    /* 9f735 */ xmm1 = xmm6;
    /* 9f738 */ /* asm: xmm4, xmm7 */
    /* 9f73c */ /* asm: xmm0, xmm4 */

    L_9f740:
    /* 9f740 */ /* asm: xmm3, xmm5 */
    /* 9f743 */ if (/* be */ flags) goto L_9f766;
    /* 9f745 */ xmm4 = xmm2;
    /* 9f748 */ xmm6 = xmm5;
    /* 9f74b */ /* asm: xmm6, xmm3 */
    /* 9f74f */ /* asm: xmm4, xmm0 */
    /* 9f753 */ /* asm: xmm3, xmm1 */
    /* 9f757 */ /* asm: xmm4, xmm6 */
    /* 9f75b */ /* asm: xmm4, xmm3 */
    /* 9f75f */ xmm3 = xmm5;
    /* 9f762 */ /* asm: xmm2, xmm4 */

    L_9f766:
    /* 9f766 */ /* asm: xmm4, esi */
    /* 9f76a */ /* asm: xmm4, xmm0 */
    /* 9f76d */ if (/* b */ flags) goto L_9f78a;
    /* 9f76f */ /* asm: xmm4, xmm2 */
    /* 9f772 */ if (/* b */ flags) goto L_9f78a;
    /* 9f774 */ esi = esi;
    /* 9f776 */ /* asm: xmm3, xmm1 */
    /* 9f77a */ /* asm: xmm3, dword ptr [rdx + 0x14] */
    /* 9f77f */ /* asm: xmm3, dword ptr [rdi + rsi*4] */
    /* 9f784 */ *(f32*)(rdi rsi * 4) = xmm3;
    /* 9f789 */ return rax;

    L_9f78a:
    /* 9f78a */ eax = (u64)(rsi + 0x1);
    /* 9f78d */ /* asm: xmm5, eax */
    /* 9f791 */ /* asm: xmm0, xmm5 */
    /* 9f794 */ if (/* b */ flags) goto L_9f79b;
    /* 9f796 */ /* asm: xmm2, xmm5 */
    /* 9f799 */ if (/* ae */ flags) goto L_9f7d4;

    L_9f79b:
    /* 9f79b */ /* asm: xmm2, xmm4 */
    /* 9f79f */ /* asm: xmm0, xmm4 */
    /* 9f7a3 */ esi = esi;
    /* 9f7a5 */ /* asm: xmm3, xmm1 */
    /* 9f7a9 */ /* asm: xmm3, dword ptr [rdx + 0x14] */
    /* 9f7ae */ /* asm: xmm0, xmm2 */
    /* 9f7b2 */ /* asm: xmm0, dword ptr [rip + 0x49bce] */
    /* 9f7ba */ xmm2 = *(f32*)(g_e9384);
    /* 9f7c2 */ /* asm: xmm2, xmm0 */
    /* 9f7c6 */ /* asm: xmm2, xmm3 */
    /* 9f7ca */ /* asm: xmm2, dword ptr [rdi + rsi*4] */
    /* 9f7cf */ *(f32*)(rdi rsi * 4) = xmm2;

    L_9f7d4:
    /* 9f7d4 */ return rax;
}
