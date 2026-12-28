// fn_89fc0
// address 0x89fc0  size 0xf  instructions 3
// callers: fn_6ca98, fn_6e068, fn_d8ae0, fn_df920_advanced_tabs
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89fc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89fc0 */ rax = *(u64*)(g_143850);
    /* 89fc7 */ rax = *(u64*)(rax + 0x10A0);
    /* 89fce */ return rax;
}
