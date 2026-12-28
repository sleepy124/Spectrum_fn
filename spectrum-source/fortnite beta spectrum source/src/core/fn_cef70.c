// fn_cef70
// address 0xcef70  size 0x2f  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cef70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cef70 */ rsp -= 0x18;
    /* cef74 */ *(f32*)(rsp + 0xC) = xmm1;
    /* cef7a */ *(f32*)(rsp + 0x8) = xmm2;
    /* cef80 */ push(rcx);
    /* cef81 */ push(rdx);
    /* cef82 */ rdx = rsi;
    /* cef85 */ r9 = (u64)(rsp + 0x18);
    /* cef8a */ r8 = (u64)(rsp + 0x1C);
    /* cef8f */ push(0x4);
    /* cef91 */ pop(rcx);
    /* cef92 */ push(0x8);
    /* cef94 */ pop(rsi);
    /* cef95 */ fn_cede0(a0, a1, a2, a3, a4, a5);
    /* cef9a */ rsp += 0x28;
    /* cef9e */ return rax;
}
