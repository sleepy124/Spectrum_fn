// fn_84630
// address 0x84630  size 0x42  instructions 15
// callers: fn_87570, fn_8a4d0, fn_8d360, fn_965b0_collapse, fn_b1990, fn_b5b35, fn_bf580, fn_c0920_menubar, fn_c3dc0
// calls:   fn_842b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84630(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84630 */ xmm3 = *(f32*)(rsi + 0x4);
    /* 84635 */ xmm2 = *(f32*)(rsi);
    /* 84639 */ xmm1 = *(f32*)(rdi + 0x4);
    /* 8463e */ xmm0 = *(f32*)(rdi);
    /* 84642 */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 84647 */ xmm3 = *(f32*)(rdi + 0x8);
    /* 8464c */ xmm1 = *(f32*)(rdi + 0xC);
    /* 84651 */ *(f64*)(rdi) = xmm0;
    /* 84655 */ xmm4 = *(f32*)(rsi + 0x8);
    /* 8465a */ xmm2 = *(f32*)(rsi + 0xC);
    /* 8465f */ /* asm: xmm3, xmm4 */
    /* 84663 */ /* asm: xmm1, xmm2 */
    /* 84667 */ *(f32*)(rdi + 0x8) = xmm3;
    /* 8466c */ *(f32*)(rdi + 0xC) = xmm1;
    /* 84671 */ return rax;
}
