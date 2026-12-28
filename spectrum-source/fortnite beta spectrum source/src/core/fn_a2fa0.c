// fn_a2fa0
// address 0xa2fa0  size 0x39  instructions 17
// callers: fn_a3210
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2fa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2fa0 */ rax = *(u64*)(rdi + 0x8);
    /* a2fa4 */ rdx = *(u64*)(rax + 0x10);
    /* a2fa8 */ *(u64*)(rax + 0x18) = rax;
    /* a2fac */ rcx = rax;
    /* a2faf */ *(u64*)(rax + 0x10) = rax;

    L_a2fb3:
    /* a2fb3 */ /* cmp rdx, rax */
    /* a2fb6 */ if ((rdx == rax)) goto L_a2fd4;
    /* a2fb8 */ rsi = *(u64*)(rdx + 0x10);
    /* a2fbc */ *(u64*)(rdx + 0x10) = rcx;
    /* a2fc0 */ *(u64*)(rcx + 0x18) = rdx;
    /* a2fc4 */ rcx = rdx;
    /* a2fc7 */ *(u64*)(rax + 0x10) = rdx;
    /* a2fcb */ *(u64*)(rdx + 0x18) = rax;
    /* a2fcf */ rdx = rsi;
    /* a2fd2 */ goto L_a2fb3;

    L_a2fd4:
    /* a2fd4 */ *(u64*)(rdi + 0x8) = rcx;
    /* a2fd8 */ return rax;
}
