// fn_84ae0
// address 0x84ae0  size 0xf  instructions 3
// callers: fn_87eb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84ae0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84ae0 */ *(u64*)(rdi + 0x10) &= 0x0;
    /* 84ae5 */ *(u64*)(rdi + 0x18) &= 0x0;
    /* 84aea */ return fn_84ab0(a0, a1, a2, a3, a4, a5); /* tail */
}
