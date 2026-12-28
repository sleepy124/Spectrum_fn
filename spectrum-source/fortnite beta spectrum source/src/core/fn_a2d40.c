// fn_a2d40
// address 0xa2d40  size 0xa2  instructions 39
// callers: fn_a5550
// global g_e9384 (width 4)
// global g_e93d8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2d40 */ xmm1 = *(f32*)(g_e9384);
    /* a2d48 */ xmm3 = *(f32*)(g_e93d8);
    /* a2d50 */ xmm2 = xmm0;
    /* a2d53 */ xmm4 = xmm2;
    /* a2d56 */ xmm5 = *(f32*)(rsi + 0x4);
    /* a2d5b */ /* asm: xmm1, xmm0 */
    /* a2d5f */ /* asm: xmm4, xmm2 */
    /* a2d63 */ /* asm: xmm3, xmm1 */
    /* a2d67 */ xmm0 = xmm1;
    /* a2d6a */ /* asm: xmm0, xmm1 */
    /* a2d6e */ /* asm: xmm4, xmm2 */
    /* a2d72 */ /* asm: xmm0, xmm1 */
    /* a2d76 */ /* asm: xmm1, xmm3 */
    /* a2d7a */ /* asm: xmm3, xmm2 */
    /* a2d7e */ /* asm: xmm1, xmm2 */
    /* a2d82 */ /* asm: xmm3, xmm2 */
    /* a2d86 */ xmm2 = *(f32*)(rdi + 0x4);
    /* a2d8b */ /* asm: xmm2, xmm0 */
    /* a2d8f */ /* asm: xmm0, dword ptr [rdi] */
    /* a2d93 */ /* asm: xmm5, xmm1 */
    /* a2d97 */ /* asm: xmm1, dword ptr [rsi] */
    /* a2d9b */ /* asm: xmm2, xmm5 */
    /* a2d9f */ xmm5 = *(f32*)(rdx + 0x4);
    /* a2da4 */ /* asm: xmm0, xmm1 */
    /* a2da8 */ /* asm: xmm5, xmm3 */
    /* a2dac */ /* asm: xmm3, dword ptr [rdx] */
    /* a2db0 */ /* asm: xmm2, xmm5 */
    /* a2db4 */ xmm5 = *(f32*)(rcx + 0x4);
    /* a2db9 */ /* asm: xmm0, xmm3 */
    /* a2dbd */ /* asm: xmm5, xmm4 */
    /* a2dc1 */ /* asm: xmm4, dword ptr [rcx] */
    /* a2dc5 */ /* asm: xmm2, xmm5 */
    /* a2dc9 */ /* asm: xmm0, xmm4 */
    /* a2dcd */ edx = xmm2;
    /* a2dd1 */ rdx <<= 0x20;
    /* a2dd5 */ eax = xmm0;
    /* a2dd9 */ rax |= rdx;
    /* a2ddc */ xmm0 = rax;
    /* a2de1 */ return rax;
}
