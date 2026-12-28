// fn_8b880
// address 0x8b880  size 0x17  instructions 4
// callers: fn_c6b20, fn_cf3e0_02x_02x_02x_02x
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b880(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b880 */ rax = *(u64*)(g_143850);
    /* 8b887 */ *(u32*)(rax + 0x1D38) |= 0x1;
    /* 8b88e */ *(f32*)(rax + 0x1D50) = xmm0;
    /* 8b896 */ return rax;
}
