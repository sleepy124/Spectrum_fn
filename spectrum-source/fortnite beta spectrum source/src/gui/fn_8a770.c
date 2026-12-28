// fn_8a770
// address 0x8a770  size 0xe  instructions 3
// callers: fn_ae760, fn_b31c0, fn_bbc70, fn_c3dc0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a770(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a770 */ rax = *(u64*)(g_143850);
    /* 8a777 */ *(u32*)(rax + 0x2348) = edi;
    /* 8a77d */ return rax;
}
