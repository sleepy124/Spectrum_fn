// fn_8d660
// address 0x8d660  size 0x16  instructions 4
// callers: fn_b9d40, fn_bce50_combopopup, fn_c1940, fn_c3dc0, fn_ca290, fn_ca7e0_333, fn_ce840, fn_d36c0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d660(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d660 */ rax = *(u64*)(g_143850);
    /* 8d667 */ *(u64*)(rax + 0x2688) = rdi;
    /* 8d66e */ *(u64*)(rax + 0x2690) = rsi;
    /* 8d675 */ return rax;
}
