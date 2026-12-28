// fn_9f140
// address 0x9f140  size 0x4b  instructions 22
// callers: fn_9ff60
// calls:   fn_9eff0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f140(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f140 */ /* asm: xmm1, dword ptr [rdi + 0x14] */
    /* 9f145 */ /* asm: xmm0, dword ptr [rdi + 0x10] */
    /* 9f14a */ /* asm: xmm3, xmm1 */
    /* 9f14e */ /* asm: xmm2, xmm0 */
    /* 9f152 */ /* asm: r9d, xmm1 */
    /* 9f157 */ /* asm: r8d, xmm0 */
    /* 9f15c */ /* asm: eax, xmm3 */
    /* 9f160 */ /* asm: xmm4, xmm2 */
    /* 9f164 */ /* asm: xmm5, xmm3 */
    /* 9f168 */ /* asm: edx, xmm4 */
    /* 9f16c */ *(f32*)(rdi + 0x10) = xmm4;
    /* 9f171 */ push(rax);
    /* 9f172 */ /* asm: eax, xmm2 */
    /* 9f176 */ /* asm: ecx, xmm5 */
    /* 9f17a */ *(f32*)(rdi + 0x14) = xmm5;
    /* 9f17f */ push(rax);
    /* 9f180 */ push(0x4);
    /* 9f182 */ pop(rsi);
    /* 9f183 */ fn_9eff0(a0, a1, a2, a3, a4, a5);
    /* 9f188 */ pop(rax);
    /* 9f189 */ pop(rdx);
    /* 9f18a */ return rax;
}
