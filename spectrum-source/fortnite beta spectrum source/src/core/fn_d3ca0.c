// fn_d3ca0
// address 0xd3ca0  size 0x2f  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3ca0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3ca0 */ rsp -= 0x18;
    /* d3ca4 */ *(f32*)(rsp + 0xC) = xmm0;
    /* d3caa */ *(f32*)(rsp + 0x8) = xmm1;
    /* d3cb0 */ push(rcx);
    /* d3cb1 */ push(rdx);
    /* d3cb2 */ rdx = rsi;
    /* d3cb5 */ r9 = (u64)(rsp + 0x18);
    /* d3cba */ r8 = (u64)(rsp + 0x1C);
    /* d3cbf */ push(0x3);
    /* d3cc1 */ pop(rcx);
    /* d3cc2 */ push(0x8);
    /* d3cc4 */ pop(rsi);
    /* d3cc5 */ fn_d3b40(a0, a1, a2, a3, a4, a5);
    /* d3cca */ rsp += 0x28;
    /* d3cce */ return rax;
}
