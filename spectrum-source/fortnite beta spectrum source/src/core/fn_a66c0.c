// fn_a66c0
// address 0xa66c0  size 0x2c  instructions 10
// callers: fn_88c30
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a66c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a66c0 */ eax = *(u32*)(rdi + 0xA8);
    /* a66c6 */ edx = 0x0;
    /* a66cb */ eax--;
    /* a66cd */ *(u32*)(rdi + 0xA8) = eax;
    /* a66d3 */ if (/* e */ flags) goto L_a66e3;
    /* a66d5 */ rdx = *(u64*)(rdi + 0xB0);
    /* a66dc */ rax = (s64)eax;
    /* a66de */ rdx = *(u64*)(rdx rax * 8 - 0x8);

    L_a66e3:
    /* a66e3 */ *(u64*)(rdi + 0x70) = rdx;
    /* a66e7 */ return fn_a6650(a0, a1, a2, a3, a4, a5); /* tail */
}
