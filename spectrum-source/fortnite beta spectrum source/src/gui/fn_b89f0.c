// fn_b89f0
// address 0xb89f0  size 0x28  instructions 11
// callers: fn_b91c0, fn_bae80, fn_bb0e0, fn_bb3e0, fn_bce50_combopopup, fn_be970_col3f, fn_bfe90_d_8_4g, fn_c3dc0, fn_c8560, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_8b470, fn_b89c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b89f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b89f0 */ push(rbx);
    /* b89f1 */ ebx = xmm0;
    /* b89f5 */ rsp -= 0x10;
    /* b89f9 */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* b89fe */ rdi = (u64)(rsp + 0x8);
    /* b8a03 */ *(f64*)(rsp + 0x8) = xmm0;
    /* b8a09 */ xmm0 = ebx;
    /* b8a0d */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b8a12 */ rsp += 0x10;
    /* b8a16 */ pop(rbx);
    /* b8a17 */ return rax;
}
