// fn_8cf80
// address 0x8cf80  size 0x1d  instructions 4
// callers: fn_94150, fn_9def0_sourceextern, fn_bf2e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cf80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cf80 */ rax = *(u64*)(g_143850);
    /* 8cf87 */ *(u32*)(rax + 0x1D20) = 0xF;
    /* 8cf91 */ *(u8*)(rax + 0x1D24) = 0x1;
    /* 8cf98 */ return fn_8cf60(a0, a1, a2, a3, a4, a5); /* tail */
}
