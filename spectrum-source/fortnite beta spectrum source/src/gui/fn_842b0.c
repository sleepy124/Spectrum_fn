// fn_842b0
// address 0x842b0  size 0x38  instructions 16
// callers: fn_84630, fn_89370, fn_95c90, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_842b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 842b0 */ xmm4 = xmm2;
    /* 842b3 */ /* asm: xmm4, xmm0 */
    /* 842b8 */ /* asm: xmm0, xmm4 */
    /* 842bb */ /* asm: xmm4, xmm2 */
    /* 842be */ /* asm: xmm4, xmm0 */
    /* 842c1 */ xmm0 = xmm3;
    /* 842c4 */ /* asm: xmm0, xmm1 */
    /* 842c9 */ eax = xmm4;
    /* 842cd */ /* asm: xmm1, xmm0 */
    /* 842d0 */ /* asm: xmm0, xmm3 */
    /* 842d3 */ /* asm: xmm0, xmm1 */
    /* 842d6 */ rdx = xmm0;
    /* 842db */ rdx <<= 0x20;
    /* 842df */ rax |= rdx;
    /* 842e2 */ xmm0 = rax;
    /* 842e7 */ return rax;
}
