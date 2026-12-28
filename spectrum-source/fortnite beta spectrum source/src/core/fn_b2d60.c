// fn_b2d60
// address 0xb2d60  size 0x39  instructions 14
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2d60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2d60 */ rax = *(u64*)(g_ef650);
    /* b2d67 */ rax = *(u64*)(rax);
    /* b2d6a */ rax = *(u64*)(rax + 0x1390);
    /* b2d71 */ rax = *(u64*)(rax + 0x1C0);
    /* b2d78 */ /* test edi, edi */
    /* b2d7a */ if (((edi & edi) /* ns */)) goto L_b2d7f;
    /* b2d7c */ edi = *(u32*)(rax + 0xC);

    L_b2d7f:
    /* b2d7f */ rdi = (s32)edi;
    /* b2d82 */ edx ^= edx;
    /* b2d84 */ /* asm: rdi, rdi, 0x1c */
    /* b2d88 */ rdi += *(u64*)(rax + 0x68);
    /* b2d8c */ rsi = (u64)(rdi + 0x14);
    /* b2d90 */ rdi += 0xC;
    /* b2d94 */ return fn_89080(a0, a1, a2, a3, a4, a5); /* tail */
}
