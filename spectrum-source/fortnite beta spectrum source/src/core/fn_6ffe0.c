// fn_6ffe0
// address 0x6ffe0  size 0x12  instructions 3
// callers: fn_70120_loaded_config_02d
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ffe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ffe0 */ rax = (u64)&g_6fc10;
    /* 6ffe7 */ *(u32*)(rax - 0x13FFC) = 0x0;
    /* 6fff1 */ return rax;
}
