// fn_8bb30
// address 0x8bb30  size 0x17  instructions 4
// callers: fn_c3dc0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8bb30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8bb30 */ rax = *(u64*)(g_143850);
    /* 8bb37 */ rax = *(u64*)(rax + 0x1390);
    /* 8bb3e */ xmm0 = *(f32*)(rax + 0xA4);
    /* 8bb46 */ return rax;
}
