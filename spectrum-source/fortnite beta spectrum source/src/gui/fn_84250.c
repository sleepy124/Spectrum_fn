// fn_84250
// address 0x84250  size 0x2e  instructions 12
// callers: fn_84460, fn_84d40, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84250(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84250 */ /* asm: xmm3, xmm1 */
    /* 84254 */ /* asm: xmm2, xmm0 */
    /* 84258 */ /* asm: xmm3, xmm5 */
    /* 8425c */ /* asm: xmm2, xmm4 */
    /* 84260 */ /* asm: xmm3, xmm1 */
    /* 84264 */ /* asm: xmm2, xmm0 */
    /* 84268 */ rdx = xmm3;
    /* 8426d */ rdx <<= 0x20;
    /* 84271 */ eax = xmm2;
    /* 84275 */ rax |= rdx;
    /* 84278 */ xmm0 = rax;
    /* 8427d */ return rax;
}
