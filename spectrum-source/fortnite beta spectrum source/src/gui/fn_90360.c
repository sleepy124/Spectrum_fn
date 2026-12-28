// fn_90360
// address 0x90360  size 0x20  instructions 12
// callers: fn_90380, fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90360(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90360 */ rax = *(u64*)(rdi + 0x8);
    /* 90364 */ /* test rax, rax */
    /* 90367 */ if (((rax & rax) == 0)) goto L_9037f;
    /* 90369 */ push(rbx);
    /* 9036a */ rbx = rdi;
    /* 9036d */ *(u64*)(rdi) &= 0x0;
    /* 90371 */ /* asm: rdi, rax */
    /* 90373 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90378 */ *(u64*)(rbx + 0x8) &= 0x0;
    /* 9037d */ pop(rbx);
    /* 9037e */ return rax;

    L_9037f:
    /* 9037f */ return rax;
}
