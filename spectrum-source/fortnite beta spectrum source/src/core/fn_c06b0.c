// fn_c06b0
// address 0xc06b0  size 0x3e  instructions 17
// callers: (none)
// global g_b65d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c06b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c06b0 */ rsp -= 0x28;
    /* c06b4 */ *(u64*)(rsp + 0x10) = rsi;
    /* c06b9 */ rsi = (u64)(rsp + 0x8);
    /* c06be */ *(u32*)(rsp + 0x18) = r9d;
    /* c06c3 */ r9d = ecx;
    /* c06c6 */ rcx = (u64)(rsp + 0x10);
    /* c06cb */ *(f64*)(rsp + 0x8) = xmm2;
    /* c06d1 */ push(rsi);
    /* c06d2 */ rsi = rdi;
    /* c06d5 */ push(r8);
    /* c06d7 */ r8d = edx;
    /* c06da */ rdx = (u64)&g_b65d0;
    /* c06e1 */ push(0x1);
    /* c06e3 */ pop(rdi);
    /* c06e4 */ fn_bfe90_d_8_4g(a0, a1, a2, a3, a4, a5);
    /* c06e9 */ rsp += 0x38;
    /* c06ed */ return rax;
}
