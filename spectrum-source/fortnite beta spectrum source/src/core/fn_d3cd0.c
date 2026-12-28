// fn_d3cd0
// address 0xd3cd0  size 0x2f  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3cd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3cd0 */ rsp -= 0x18;
    /* d3cd4 */ *(f32*)(rsp + 0xC) = xmm0;
    /* d3cda */ *(f32*)(rsp + 0x8) = xmm1;
    /* d3ce0 */ push(rcx);
    /* d3ce1 */ push(rdx);
    /* d3ce2 */ rdx = rsi;
    /* d3ce5 */ r9 = (u64)(rsp + 0x18);
    /* d3cea */ r8 = (u64)(rsp + 0x1C);
    /* d3cef */ push(0x4);
    /* d3cf1 */ pop(rcx);
    /* d3cf2 */ push(0x8);
    /* d3cf4 */ pop(rsi);
    /* d3cf5 */ fn_d3b40(a0, a1, a2, a3, a4, a5);
    /* d3cfa */ rsp += 0x28;
    /* d3cfe */ return rax;
}
