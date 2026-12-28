// fn_b80c0
// address 0xb80c0  size 0x1e  instructions 8
// callers: fn_b91c0, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_ba2e0, fn_ba5b0, fn_bae80, fn_bb0e0, fn_bbf70, fn_bce50_combopopup, fn_be970_col3f, fn_bfc10, fn_bfe90_d_8_4g, fn_c3dc0, fn_ce840, fn_d32f0, fn_d36c0, fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b80c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b80c0 */ /* asm: xmm1, xmm3 */
    /* b80c4 */ /* asm: xmm0, xmm2 */
    /* b80c8 */ rdx = xmm1;
    /* b80cd */ eax = xmm0;
    /* b80d1 */ rdx <<= 0x20;
    /* b80d5 */ rax |= rdx;
    /* b80d8 */ xmm0 = rax;
    /* b80dd */ return rax;
}
