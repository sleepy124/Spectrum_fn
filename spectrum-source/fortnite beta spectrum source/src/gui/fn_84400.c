// fn_84400
// address 0x84400  size 0x1e  instructions 8
// callers: fn_858b0, fn_85a70, fn_85e30, fn_85ee0, fn_8bc70, fn_8c580, fn_8d740, fn_8dc00, fn_8de00, fn_94150, fn_941d0, fn_965b0_collapse, fn_99e40_navupdatewindowing
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84400(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84400 */ /* asm: xmm1, xmm3 */
    /* 84404 */ /* asm: xmm0, xmm2 */
    /* 84408 */ rdx = xmm1;
    /* 8440d */ eax = xmm0;
    /* 84411 */ rdx <<= 0x20;
    /* 84415 */ rax |= rdx;
    /* 84418 */ xmm0 = rax;
    /* 8441d */ return rax;
}
