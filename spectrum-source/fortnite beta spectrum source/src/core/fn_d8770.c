// fn_d8770
// address 0xd8770  size 0x4b  instructions 20
// callers: fn_d9f50_fortplayerpawnathena, fn_daba0_infinity_landing_rejected_next_source
// global g_107e60 (width 8)
// global g_107e68 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8770(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8770 */ xmm2 = *(f64*)(rsp + 0x8);
    /* d8776 */ xmm1 = *(f64*)(g_107e60);
    /* d877e */ /* asm: xmm2, xmm1 */
    /* d8782 */ if (/* a */ flags) goto L_d8787;

    L_d8784:
    /* d8784 */ eax ^= eax;
    /* d8786 */ return rax;

    L_d8787:
    /* d8787 */ xmm0 = *(f64*)(g_107e68);
    /* d878f */ /* asm: xmm0, xmm2 */
    /* d8793 */ if (/* be */ flags) goto L_d8784;
    /* d8795 */ xmm2 = *(f64*)(rsp + 0x10);
    /* d879b */ /* asm: xmm2, xmm1 */
    /* d879f */ if (/* be */ flags) goto L_d8784;
    /* d87a1 */ /* asm: xmm0, xmm2 */
    /* d87a5 */ if (/* be */ flags) goto L_d8784;
    /* d87a7 */ xmm2 = *(f64*)(rsp + 0x18);
    /* d87ad */ /* asm: xmm2, xmm1 */
    /* d87b1 */ if (/* be */ flags) goto L_d8784;
    /* d87b3 */ /* asm: xmm0, xmm2 */
    /* d87b7 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* d87ba */ return rax;
}
