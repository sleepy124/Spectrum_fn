// fn_b6a60
// address 0xb6a60  size 0x14  instructions 9
// callers: fn_c30d0, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6a60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6a60 */ eax = *(u32*)(rdi + 0x8);
    /* b6a63 */ /* cmp *(u32*)(rdi + 0x4), eax */
    /* b6a66 */ if ((*(u32*)(rdi + 0x4) != eax)) goto L_b6a71;
    /* b6a68 */ eax = *(u32*)(rdi);
    /* b6a6a */ *(u32*)(rdi + 0x8) = eax;
    /* b6a6d */ *(u32*)(rdi + 0x4) = eax;
    /* b6a70 */ return rax;

    L_b6a71:
    /* b6a71 */ *(u32*)(rdi) = eax;
    /* b6a73 */ return rax;
}
