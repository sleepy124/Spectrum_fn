// fn_be360
// address 0xbe360  size 0x15  instructions 7
// callers: fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be360(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be360 */ rax = *(u64*)(rdi + 0x8);
    /* be364 */ *(u32*)(rax + 0x4) &= 0x0;
    /* be368 */ edx = *(u32*)(rdi + 0x18);
    /* be36b */ *(u8*)(rax + 0x16) = 0x0;
    /* be36f */ *(u32*)(rax + 0x8) = edx;
    /* be372 */ *(u32*)(rax) = edx;
    /* be374 */ return rax;
}
