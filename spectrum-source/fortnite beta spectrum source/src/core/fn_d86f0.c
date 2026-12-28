// fn_d86f0
// address 0xd86f0  size 0x24  instructions 6
// callers: fn_df920_advanced_tabs
// global g_d71350 (width 1)
// global g_d71380 (width 4)
// global g_d71390 (width 4)
// global g_dfcf10 (width 4)
// global g_dfcf20 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d86f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d86f0 */ *(u8*)(g_d71350) = 0x0;
    /* d86f7 */ *(u32*)(g_d71380) &= 0x0;
    /* d86fe */ *(u32*)(g_d71390) &= 0x0;
    /* d8705 */ *(u32*)(g_dfcf10) &= 0x0;
    /* d870c */ *(u32*)(g_dfcf20) &= 0x0;
    /* d8713 */ return rax;
}
