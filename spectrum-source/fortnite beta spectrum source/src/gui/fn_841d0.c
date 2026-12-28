// fn_841d0
// address 0x841d0  size 0x25  instructions 10
// callers: fn_84200, fn_89ef0, fn_8d740, fn_8f5f0, fn_965b0_collapse, fn_99e40_navupdatewindowing
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_841d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 841d0 */ /* asm: eax, xmm0 */
    /* 841d4 */ /* asm: xmm0, eax */
    /* 841d8 */ /* asm: eax, xmm1 */
    /* 841dc */ /* asm: xmm2, eax */
    /* 841e0 */ eax = xmm0;
    /* 841e4 */ edx = xmm2;
    /* 841e8 */ rdx <<= 0x20;
    /* 841ec */ rax |= rdx;
    /* 841ef */ xmm0 = rax;
    /* 841f4 */ return rax;
}
