// fn_d3c70
// address 0xd3c70  size 0x2f  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3c70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3c70 */ rsp -= 0x18;
    /* d3c74 */ *(f32*)(rsp + 0xC) = xmm0;
    /* d3c7a */ *(f32*)(rsp + 0x8) = xmm1;
    /* d3c80 */ push(rcx);
    /* d3c81 */ push(rdx);
    /* d3c82 */ rdx = rsi;
    /* d3c85 */ r9 = (u64)(rsp + 0x18);
    /* d3c8a */ r8 = (u64)(rsp + 0x1C);
    /* d3c8f */ push(0x2);
    /* d3c91 */ pop(rcx);
    /* d3c92 */ push(0x8);
    /* d3c94 */ pop(rsi);
    /* d3c95 */ fn_d3b40(a0, a1, a2, a3, a4, a5);
    /* d3c9a */ rsp += 0x28;
    /* d3c9e */ return rax;
}
