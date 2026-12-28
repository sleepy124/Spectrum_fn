// fn_8e730
// address 0x8e730  size 0x20  instructions 12
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e730(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e730 */ rax = *(u64*)(rdi + 0x8);
    /* 8e734 */ /* test rax, rax */
    /* 8e737 */ if (((rax & rax) == 0)) goto L_8e74f;
    /* 8e739 */ push(rbx);
    /* 8e73a */ rbx = rdi;
    /* 8e73d */ *(u64*)(rdi) &= 0x0;
    /* 8e741 */ /* asm: rdi, rax */
    /* 8e743 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8e748 */ *(u64*)(rbx + 0x8) &= 0x0;
    /* 8e74d */ pop(rbx);
    /* 8e74e */ return rax;

    L_8e74f:
    /* 8e74f */ return rax;
}
