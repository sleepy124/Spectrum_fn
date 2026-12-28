// fn_b8040
// address 0xb8040  size 0x37  instructions 15
// callers: fn_cffe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8040(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8040 */ xmm4 = xmm0;
    /* b8043 */ xmm5 = xmm3;
    /* b8046 */ xmm0 = xmm2;
    /* b8049 */ /* asm: xmm3, xmm4 */
    /* b804d */ /* asm: xmm2, xmm1 */
    /* b8051 */ /* asm: xmm0, xmm4 */
    /* b8055 */ /* asm: xmm5, xmm1 */
    /* b8059 */ /* asm: xmm3, xmm2 */
    /* b805d */ /* asm: xmm0, xmm5 */
    /* b8061 */ rax = xmm3;
    /* b8066 */ rax <<= 0x20;
    /* b806a */ edx = xmm0;
    /* b806e */ rdx |= rax;
    /* b8071 */ xmm0 = rdx;
    /* b8076 */ return rax;
}
