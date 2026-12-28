// fn_b64a0
// address 0xb64a0  size 0x29  instructions 13
// callers: fn_b6870, fn_ba850, fn_bbc70, fn_be730_h_3f_s_3f_v, fn_bf580, fn_bfe90_d_8_4g, fn_c2960, fn_c9390_3ff_3ff_3ff_3ff, fn_cbf40, fn_cd8c6, fn_cffe0, fn_d2165, fn_d2550
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b64a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b64a0 */ xmm2 = xmm0;
    /* b64a3 */ xmm0 = 0;
    /* b64a6 */ /* asm: xmm0, xmm2 */
    /* b64a9 */ if (/* a */ flags) goto L_b64c5;
    /* b64ab */ xmm1 = *(f32*)(g_efb48);
    /* b64b3 */ xmm0 = xmm1;
    /* b64b6 */ /* asm: xmm0, xmm2 */
    /* b64bb */ /* asm: xmm1, xmm0 */
    /* b64be */ /* asm: xmm0, xmm2 */
    /* b64c1 */ /* asm: xmm0, xmm1 */
    /* b64c4 */ return rax;

    L_b64c5:
    /* b64c5 */ xmm0 = 0;
    /* b64c8 */ return rax;
}
