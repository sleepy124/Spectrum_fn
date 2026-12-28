// fn_b6520
// address 0xb6520  size 0x48  instructions 16
// callers: fn_bcc30_combo_02d
// global g_ef650 (width 8)
// global g_efb4c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6520(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6520 */ /* test edi, edi */
    /* b6522 */ if (((edi & edi) /* le */)) goto L_b655f;
    /* b6524 */ rax = *(u64*)(g_ef650);
    /* b652b */ /* asm: xmm2, edi */
    /* b652f */ rax = *(u64*)(rax);
    /* b6532 */ xmm1 = *(f32*)(rax + 0xC64);
    /* b653a */ xmm0 = *(f32*)(rax + 0x10A8);
    /* b6542 */ /* asm: xmm0, xmm1 */
    /* b6546 */ /* asm: xmm0, xmm2 */
    /* b654a */ /* asm: xmm0, xmm1 */
    /* b654e */ xmm1 = *(f32*)(rax + 0xC1C);
    /* b6556 */ /* asm: xmm1, xmm1 */
    /* b655a */ /* asm: xmm0, xmm1 */
    /* b655e */ return rax;

    L_b655f:
    /* b655f */ xmm0 = *(f32*)(g_efb4c);
    /* b6567 */ return rax;
}
