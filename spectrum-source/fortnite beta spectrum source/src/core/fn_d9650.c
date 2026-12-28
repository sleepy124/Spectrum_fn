// fn_d9650
// address 0xd9650  size 0x2b  instructions 10
// callers: fn_daba0_infinity_landing_rejected_next_source
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9650(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9650 */ xmm0 = *(f64*)(rsp + 0x8);
    /* d9656 */ xmm2 = *(f64*)(rsp + 0x10);
    /* d965c */ xmm1 = *(f64*)(rsp + 0x18);
    /* d9662 */ /* asm: xmm2, xmm2 */
    /* d9666 */ /* asm: xmm0, xmm0 */
    /* d966a */ /* asm: xmm1, xmm1 */
    /* d966e */ /* asm: xmm0, xmm2 */
    /* d9672 */ /* asm: xmm0, xmm1 */
    /* d9676 */ /* asm: xmm0, xmm0 */
    /* d967a */ return rax;
}
