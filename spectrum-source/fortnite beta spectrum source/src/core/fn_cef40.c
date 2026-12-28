// fn_cef40
// address 0xcef40  size 0x2f  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cef40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cef40 */ rsp -= 0x18;
    /* cef44 */ *(f32*)(rsp + 0xC) = xmm1;
    /* cef4a */ *(f32*)(rsp + 0x8) = xmm2;
    /* cef50 */ push(rcx);
    /* cef51 */ push(rdx);
    /* cef52 */ rdx = rsi;
    /* cef55 */ r9 = (u64)(rsp + 0x18);
    /* cef5a */ r8 = (u64)(rsp + 0x1C);
    /* cef5f */ push(0x3);
    /* cef61 */ pop(rcx);
    /* cef62 */ push(0x8);
    /* cef64 */ pop(rsi);
    /* cef65 */ fn_cede0(a0, a1, a2, a3, a4, a5);
    /* cef6a */ rsp += 0x28;
    /* cef6e */ return rax;
}
