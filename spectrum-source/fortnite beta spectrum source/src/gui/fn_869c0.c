// fn_869c0
// address 0x869c0  size 0x1b  instructions 34
// callers: fn_bbc70, fn_cf3e0_02x_02x_02x_02x, fn_cffe0
// global g_e8650 (width 16)
// global g_e866c (width 4)
// global g_e8698 (width 4)
// global g_e869c (width 4)
// global g_e86a0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_869c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 869c0 */ /* asm: xmm2, xmm1 */
    /* 869c3 */ if (/* a */ flags) goto L_869d3;
    /* 869c5 */ xmm3 = xmm2;
    /* 869c8 */ xmm4 = 0;
    /* 869cb */ xmm2 = xmm1;
    /* 869ce */ xmm1 = xmm3;
    /* 869d1 */ goto L_ext_869db;

    L_869d3:
    /* 869d3 */ xmm4 = *(f32*)(g_e866c);
    /* 869db */ /* asm: xmm2, xmm0 */
    /* 869de */ if (/* be */ flags) goto L_ext_869f8; /* outside */
    /* 869e0 */ xmm3 = *(f32*)(g_e8698);
    /* 869e8 */ /* asm: xmm3, xmm4 */
    /* 869ec */ xmm4 = xmm3;
    /* 869ef */ xmm3 = xmm0;
    /* 869f2 */ xmm0 = xmm2;
    /* 869f5 */ xmm2 = xmm3;
    /* 869f8 */ xmm5 = xmm2;
    /* 869fb */ xmm3 = xmm0;
    /* 869fe */ /* asm: xmm2, xmm1 */
    /* 86a02 */ /* asm: xmm5, xmm1 */
    /* 86a06 */ xmm1 = *(f32*)(g_e86a0);
    /* 86a0e */ /* asm: xmm3, xmm5 */
    /* 86a12 */ xmm5 = *(f32*)(g_e869c);
    /* 86a1a */ /* asm: xmm5, xmm3 */
    /* 86a1e */ /* asm: xmm5, xmm1 */
    /* 86a22 */ /* asm: xmm1, xmm0 */
    /* 86a26 */ /* asm: xmm2, xmm5 */
    /* 86a2a */ /* asm: xmm3, xmm1 */
    /* 86a2e */ /* asm: xmm2, xmm4 */
    /* 86a32 */ /* asm: xmm2, xmmword ptr [rip + 0x61c17] */
    /* 86a39 */ *(f32*)(rdi) = xmm2;
    /* 86a3d */ *(f32*)(rsi) = xmm3;
    /* 86a41 */ *(f32*)(rdx) = xmm0;
    /* 86a45 */ return rax;
}
