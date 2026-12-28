// fn_9f8c0
// address 0x9f8c0  size 0x1e  instructions 8
// callers: fn_a3340, fn_a3480, fn_a3610, fn_a6bc0, fn_a7890
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f8c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f8c0 */ /* asm: xmm1, xmm3 */
    /* 9f8c4 */ /* asm: xmm0, xmm2 */
    /* 9f8c8 */ rdx = xmm1;
    /* 9f8cd */ eax = xmm0;
    /* 9f8d1 */ rdx <<= 0x20;
    /* 9f8d5 */ rax |= rdx;
    /* 9f8d8 */ xmm0 = rax;
    /* 9f8dd */ return rax;
}
