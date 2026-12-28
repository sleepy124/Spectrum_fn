// fn_b6c30
// address 0xb6c30  size 0x3f  instructions 19
// callers: fn_c1f40, fn_cba60
// calls:   fn_d6460
// global g_efb5c (width 4)
// global g_efb60 (width 8)
// global g_efe30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6c30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6c30 */ /* test edi, edi */
    /* b6c32 */ if (((edi & edi) /* s */)) goto L_b6c66;
    /* b6c34 */ /* cmp edi, 0x9 */
    /* b6c37 */ if (((s32)edi > (s32)0x9)) goto L_b6c48;
    /* b6c39 */ edi = edi;
    /* b6c3b */ rax = (u64)&g_efe30;
    /* b6c42 */ xmm0 = *(f32*)(rax rdi * 4);
    /* b6c47 */ return rax;

    L_b6c48:
    /* b6c48 */ edi = -edi;
    /* b6c4a */ push(rax);
    /* b6c4b */ xmm0 = *(f64*)(g_efb60);
    /* b6c53 */ /* asm: xmm1, edi */
    /* b6c57 */ /* asm: xmm1, xmm1 */
    /* b6c5b */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* b6c60 */ pop(rdx);
    /* b6c61 */ /* asm: xmm0, xmm0 */
    /* b6c65 */ return rax;

    L_b6c66:
    /* b6c66 */ xmm0 = *(f32*)(g_efb5c);
    /* b6c6e */ return rax;
}
