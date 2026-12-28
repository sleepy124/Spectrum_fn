// fn_9f0a0
// address 0x9f0a0  size 0x52  instructions 22
// callers: fn_9ff60
// calls:   fn_9eff0, fn_9f060
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f0a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f0a0 */ push(rax);
    /* 9f0a1 */ xmm2 = xmm0;
    /* 9f0a4 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 9f0aa */ fn_9f060(a0, a1, a2, a3, a4, a5);
    /* 9f0af */ /* asm: xmm2, dword ptr [rdi + 0x10] */
    /* 9f0b4 */ r9d ^= r9d;
    /* 9f0b7 */ r8d ^= r8d;
    /* 9f0ba */ xmm1 = *(f32*)(rsp + 0x4);
    /* 9f0c0 */ /* asm: xmm1, dword ptr [rdi + 0x14] */
    /* 9f0c5 */ push(0x0);
    /* 9f0c7 */ push(0x0);
    /* 9f0c9 */ /* asm: edx, xmm2 */
    /* 9f0cd */ push(0x1);
    /* 9f0cf */ pop(rsi);
    /* 9f0d0 */ /* asm: ecx, xmm1 */
    /* 9f0d4 */ *(f32*)(rdi + 0x10) = xmm2;
    /* 9f0d9 */ *(f32*)(rdi + 0x8) = xmm2;
    /* 9f0de */ *(f32*)(rdi + 0x14) = xmm1;
    /* 9f0e3 */ *(f32*)(rdi + 0xC) = xmm1;
    /* 9f0e8 */ fn_9eff0(a0, a1, a2, a3, a4, a5);
    /* 9f0ed */ rsp += 0x18;
    /* 9f0f1 */ return rax;
}
