// fn_a2e60
// address 0xa2e60  size 0x12  instructions 6
// callers: fn_a2f10, fn_a3070, fn_a3140
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2e60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2e60 */ rax = (s32)*(u32*)(rdi + 0x8);
    /* a2e64 */ rdx = *(u64*)(rdi);
    /* a2e67 */ ecx = (u64)(rax + 0x1);
    /* a2e6a */ *(u32*)(rdi + 0x8) = ecx;
    /* a2e6d */ *(u64*)(rdx rax * 8) = rsi;
    /* a2e71 */ return rax;
}
