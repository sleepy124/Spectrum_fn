// fn_83f00
// address 0x83f00  size 0x3c  instructions 16
// callers: fn_8a1b0, fn_8a250_s_s_s_s_s
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83f00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83f00 */ edx = (u64)(rdi - 0x20F);
    /* 83f06 */ eax = 0x1000;
    /* 83f0b */ edx &= 0xFFFFFFFB;
    /* 83f0e */ if (/* e */ flags) goto L_83f3b;
    /* 83f10 */ edi &= 0xFFFFFFFB;
    /* 83f13 */ eax = 0x2000;
    /* 83f18 */ /* cmp edi, 0x210 */
    /* 83f1e */ if ((edi == 0x210)) goto L_83f3b;
    /* 83f20 */ eax = 0x4000;
    /* 83f25 */ /* cmp edi, 0x211 */
    /* 83f2b */ if ((edi == 0x211)) goto L_83f3b;
    /* 83f2d */ eax ^= eax;
    /* 83f2f */ /* cmp edi, 0x212 */
    /* 83f35 */ al = ((edi == 0x212) ? 1 : 0); /* sete */
    /* 83f38 */ eax <<= 0xF;

    L_83f3b:
    /* 83f3b */ return rax;
}
