// fn_6e561
// address 0x6e561  size 0xa7  instructions 39
// callers: fn_68ef1_assault_rifle
// calls:   fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e561(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e561 */ push(rax);
    /* 6e562 */ r10 = xmm1;
    /* 6e567 */ rax = xmm0;
    /* 6e56c */ rsi = xmm3;
    /* 6e571 */ r11 = r10;
    /* 6e574 */ /* asm: r10, rax */
    /* 6e576 */ rax = xmm2;
    /* 6e57b */ r8 = rdi;
    /* 6e57e */ rdi = rsi;
    /* 6e581 */ /* asm: rsi, rax */
    /* 6e583 */ xmm3 = r10;
    /* 6e588 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e58d */ xmm0 = *(f64*)(rax + 0x6300);
    /* 6e595 */ xmm2 = *(f64*)(rax + 0x6308);
    /* 6e59d */ xmm1 = *(f64*)(rax + 0x6310);
    /* 6e5a5 */ /* asm: xmm3, xmm0 */
    /* 6e5a9 */ /* asm: xmm6, xmm0 */
    /* 6e5ad */ /* asm: xmm3, xmm2 */
    /* 6e5b1 */ /* asm: xmm6, xmm6 */
    /* 6e5b5 */ rdx = xmm3;
    /* 6e5ba */ xmm3 = r11;
    /* 6e5bf */ /* asm: xmm3, xmm0 */
    /* 6e5c3 */ /* asm: xmm3, xmm1 */
    /* 6e5c7 */ rax = xmm3;
    /* 6e5cc */ xmm3 = rsi;
    /* 6e5d1 */ /* asm: xmm3, xmm0 */
    /* 6e5d5 */ /* asm: rdx, rax */
    /* 6e5d7 */ /* asm: xmm3, xmm2 */
    /* 6e5db */ xmm2 = rdi;
    /* 6e5e0 */ rdi = r8;
    /* 6e5e3 */ /* asm: xmm2, xmm0 */
    /* 6e5e7 */ xmm0 = rax;
    /* 6e5ec */ /* asm: xmm2, xmm1 */
    /* 6e5f0 */ xmm1 = rdx;
    /* 6e5f5 */ pop(rdx);
    /* 6e5f6 */ rsi = xmm2;
    /* 6e5fb */ xmm2 = xmm3;
    /* 6e5fe */ xmm3 = rsi;
    /* 6e603 */ return fn_6e2a0(a0, a1, a2, a3, a4, a5); /* tail */
}
