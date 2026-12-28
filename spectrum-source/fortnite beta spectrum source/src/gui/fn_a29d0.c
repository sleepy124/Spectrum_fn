// fn_a29d0
// address 0xa29d0  size 0x29  instructions 15
// callers: fn_9e320, fn_a68b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a29d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a29d0 */ rcx = *(u64*)(rdi + 0x8);

    L_a29d4:
    /* a29d4 */ edx = *(u32*)(rdi);
    /* a29d6 */ /* test edx, edx */
    /* a29d8 */ if (((edx & edx) /* le */)) goto L_a29f8;
    /* a29da */ eax = edx;
    /* a29dc */ rax--;
    /* a29df */ rax <<= 0x6;
    /* a29e3 */ /* cmp *(u32*)(rcx rax + 0x20), 0x0 */
    /* a29e8 */ if ((*(u32*)(rcx rax + 0x20) != 0x0)) goto L_a29f8;
    /* a29ea */ /* cmp *(u64*)(rcx rax + 0x28), 0x0 */
    /* a29f0 */ if ((*(u64*)(rcx rax + 0x28) != 0x0)) goto L_a29f8;
    /* a29f2 */ edx--;
    /* a29f4 */ *(u32*)(rdi) = edx;
    /* a29f6 */ goto L_a29d4;

    L_a29f8:
    /* a29f8 */ return rax;
}
