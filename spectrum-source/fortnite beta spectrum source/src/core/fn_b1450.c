// fn_b1450
// address 0xb1450  size 0x1c  instructions 5
// callers: fn_b5ff8
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1450(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1450 */ *(u8*)(rdi + 0x239) = 0x1;
    /* b1457 */ *(u8*)(rdi + 0x241) = 0x0;
    /* b145e */ *(u16*)(rdi + 0x23E) = 0x100;
    /* b1467 */ *(u32*)(rdi + 0x60) &= 0x0;
    /* b146b */ return rax;
}
