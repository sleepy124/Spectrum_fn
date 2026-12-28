// fn_8eb80
// address 0x8eb80  size 0x20  instructions 12
// callers: fn_904b0, fn_90530, fn_905d0, fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8eb80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8eb80 */ rax = *(u64*)(rdi + 0x8);
    /* 8eb84 */ /* test rax, rax */
    /* 8eb87 */ if (((rax & rax) == 0)) goto L_8eb9f;
    /* 8eb89 */ push(rbx);
    /* 8eb8a */ rbx = rdi;
    /* 8eb8d */ *(u64*)(rdi) &= 0x0;
    /* 8eb91 */ /* asm: rdi, rax */
    /* 8eb93 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8eb98 */ *(u64*)(rbx + 0x8) &= 0x0;
    /* 8eb9d */ pop(rbx);
    /* 8eb9e */ return rax;

    L_8eb9f:
    /* 8eb9f */ return rax;
}
