// fn_84440
// address 0x84440  size 0x1e  instructions 8
// callers: fn_84d40, fn_8de00, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9d410_missing_text
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84440(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84440 */ /* asm: xmm0, xmm2 */
    /* 84444 */ /* asm: xmm2, xmm1 */
    /* 84448 */ eax = xmm0;
    /* 8444c */ rdx = xmm2;
    /* 84451 */ rdx <<= 0x20;
    /* 84455 */ rax |= rdx;
    /* 84458 */ xmm0 = rax;
    /* 8445d */ return rax;
}
