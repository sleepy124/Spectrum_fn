// fn_c07a9
// address 0xc07a9  size 0x32  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c07a9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c07a9 */ rsp -= 0x50;
    /* c07ad */ *(f64*)(rsp + 0x8) = xmm0;
    /* c07b3 */ push(0x40);
    /* c07b5 */ pop(rsi);
    /* c07b6 */ rdi = (u64)(rsp + 0x10);
    /* c07bb */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* c07c0 */ xmm0 = *(f64*)(rsp + 0x8);
    /* c07c6 */ rsi = rbx;
    /* c07c9 */ al = 0x1;
    /* c07cb */ rdi = (u64)(rsp + 0x10);
    /* c07d0 */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* c07d5 */ rsp += 0x50;
    /* c07d9 */ pop(rbx);
    /* c07da */ return rax;
}
