// fn_b8080
// address 0xb8080  size 0x38  instructions 16
// callers: fn_b88b0, fn_bf2e0, fn_bfc10, fn_c7960_endmultiselect_focusscope_mismatch
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8080(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8080 */ xmm4 = xmm2;
    /* b8083 */ /* asm: xmm4, xmm0 */
    /* b8088 */ /* asm: xmm0, xmm4 */
    /* b808b */ /* asm: xmm4, xmm2 */
    /* b808e */ /* asm: xmm4, xmm0 */
    /* b8091 */ xmm0 = xmm3;
    /* b8094 */ /* asm: xmm0, xmm1 */
    /* b8099 */ eax = xmm4;
    /* b809d */ /* asm: xmm1, xmm0 */
    /* b80a0 */ /* asm: xmm0, xmm3 */
    /* b80a3 */ /* asm: xmm0, xmm1 */
    /* b80a6 */ rdx = xmm0;
    /* b80ab */ rdx <<= 0x20;
    /* b80af */ rax |= rdx;
    /* b80b2 */ xmm0 = rax;
    /* b80b7 */ return rax;
}
