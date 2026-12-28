// fn_9f900
// address 0x9f900  size 0x1e  instructions 8
// callers: fn_a6bc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f900(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f900 */ /* asm: xmm0, xmm2 */
    /* 9f904 */ /* asm: xmm2, xmm1 */
    /* 9f908 */ eax = xmm0;
    /* 9f90c */ rdx = xmm2;
    /* 9f911 */ rdx <<= 0x20;
    /* 9f915 */ rax |= rdx;
    /* 9f918 */ xmm0 = rax;
    /* 9f91d */ return rax;
}
