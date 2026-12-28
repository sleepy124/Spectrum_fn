// fn_9f8e0
// address 0x9f8e0  size 0x1e  instructions 8
// callers: fn_a3480, fn_a3610, fn_a3880, fn_a6bc0, fn_a77e0, fn_a7890
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f8e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f8e0 */ /* asm: xmm1, xmm3 */
    /* 9f8e4 */ /* asm: xmm0, xmm2 */
    /* 9f8e8 */ rdx = xmm1;
    /* 9f8ed */ eax = xmm0;
    /* 9f8f1 */ rdx <<= 0x20;
    /* 9f8f5 */ rax |= rdx;
    /* 9f8f8 */ xmm0 = rax;
    /* 9f8fd */ return rax;
}
