// fn_a2df0
// address 0xa2df0  size 0x6b  instructions 26
// callers: fn_a57c0
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2df0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2df0 */ xmm1 = *(f32*)(g_e9384);
    /* a2df8 */ xmm3 = *(f32*)(rdi + 0x4);
    /* a2dfd */ xmm4 = *(f32*)(rsi + 0x4);
    /* a2e02 */ /* asm: xmm1, xmm0 */
    /* a2e06 */ xmm2 = xmm1;
    /* a2e09 */ /* asm: xmm2, xmm1 */
    /* a2e0d */ /* asm: xmm1, xmm1 */
    /* a2e11 */ /* asm: xmm1, xmm0 */
    /* a2e15 */ /* asm: xmm0, xmm0 */
    /* a2e19 */ /* asm: xmm3, xmm2 */
    /* a2e1d */ /* asm: xmm2, dword ptr [rdi] */
    /* a2e21 */ /* asm: xmm4, xmm1 */
    /* a2e25 */ /* asm: xmm1, dword ptr [rsi] */
    /* a2e29 */ /* asm: xmm3, xmm4 */
    /* a2e2d */ xmm4 = *(f32*)(rdx + 0x4);
    /* a2e32 */ /* asm: xmm2, xmm1 */
    /* a2e36 */ /* asm: xmm4, xmm0 */
    /* a2e3a */ /* asm: xmm0, dword ptr [rdx] */
    /* a2e3e */ /* asm: xmm3, xmm4 */
    /* a2e42 */ /* asm: xmm2, xmm0 */
    /* a2e46 */ edx = xmm3;
    /* a2e4a */ rdx <<= 0x20;
    /* a2e4e */ eax = xmm2;
    /* a2e52 */ rax |= rdx;
    /* a2e55 */ xmm0 = rax;
    /* a2e5a */ return rax;
}
