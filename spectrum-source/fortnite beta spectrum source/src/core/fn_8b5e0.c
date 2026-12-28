// fn_8b5e0
// address 0x8b5e0  size 0x17  instructions 4
// callers: fn_d1c30_previewing_picker
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b5e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b5e0 */ rax = *(u64*)(g_143850);
    /* 8b5e7 */ rax = *(u64*)(rax + 0x1390);
    /* 8b5ee */ xmm0 = *(f64*)(rax + 0x118);
    /* 8b5f6 */ return rax;
}
