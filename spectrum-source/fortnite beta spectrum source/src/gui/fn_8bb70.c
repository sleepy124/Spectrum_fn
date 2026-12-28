// fn_8bb70
// address 0x8bb70  size 0x1d  instructions 4
// callers: fn_bf580, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8bb70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8bb70 */ *(u32*)(rdi + 0xB4) = 0x0;
    /* 8bb7a */ *(u32*)(rdi + 0xBC) = 0x0;
    /* 8bb84 */ *(f32*)(rdi + 0xAC) = xmm0;
    /* 8bb8c */ return rax;
}
