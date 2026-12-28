// fn_cef10
// address 0xcef10  size 0x2f  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cef10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cef10 */ rsp -= 0x18;
    /* cef14 */ *(f32*)(rsp + 0xC) = xmm1;
    /* cef1a */ *(f32*)(rsp + 0x8) = xmm2;
    /* cef20 */ push(rcx);
    /* cef21 */ push(rdx);
    /* cef22 */ rdx = rsi;
    /* cef25 */ r9 = (u64)(rsp + 0x18);
    /* cef2a */ r8 = (u64)(rsp + 0x1C);
    /* cef2f */ push(0x2);
    /* cef31 */ pop(rcx);
    /* cef32 */ push(0x8);
    /* cef34 */ pop(rsi);
    /* cef35 */ fn_cede0(a0, a1, a2, a3, a4, a5);
    /* cef3a */ rsp += 0x28;
    /* cef3e */ return rax;
}
