// fn_89ef0
// address 0x89ef0  size 0x25  instructions 7
// callers: fn_b5b35
// calls:   fn_841d0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89ef0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89ef0 */ rcx = *(u64*)(g_143850);
    /* 89ef7 */ xmm1 = *(f32*)(rdi + 0x4);
    /* 89efc */ xmm0 = *(f32*)(rdi);
    /* 89f00 */ *(u32*)(rcx + 0x1DC0) |= 0x4;
    /* 89f07 */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 89f0c */ *(f64*)(rcx + 0x1DE8) = xmm0;
    /* 89f14 */ return rax;
}
