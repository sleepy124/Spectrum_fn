// fn_94d60
// address 0x94d60  size 0xb0  instructions 47
// callers: fn_b96f0_333, fn_c3dc0, fn_c8160, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_840f0, fn_8cc70, fn_8ccd0, fn_93f00
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94d60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94d60 */ push(r13);
    /* 94d62 */ r13d = edi;
    /* 94d65 */ push(r12);
    /* 94d67 */ r12 = rsi;
    /* 94d6a */ push(rbp);
    /* 94d6b */ push(rbx);
    /* 94d6c */ push(rdx);
    /* 94d6d */ rbp = *(u64*)(g_143850);
    /* 94d74 */ /* cmp *(u64*)(rbp + 0x1EE8), rsi */
    /* 94d7b */ if ((*(u64*)(rbp + 0x1EE8) == rsi)) goto L_94d85;
    /* 94d7d */ rdi = rsi;
    /* 94d80 */ fn_8cc70(a0, a1, a2, a3, a4, a5);

    L_94d85:
    /* 94d85 */ rbx = (s32)*(u32*)(r12 + 0x170);
    /* 94d8d */ *(u32*)(rbp + 0x1EE4) = r13d;
    /* 94d94 */ edi = *(u32*)(rbp + 0x1D2C);
    /* 94d9a */ *(u32*)(rbp + 0x1EF4) = ebx;
    /* 94da0 */ fn_93f00(a0, a1, a2, a3, a4, a5);
    /* 94da5 */ *(u32*)(r12 rbx * 4 + 0x3E0) = r13d;
    /* 94dad */ /* cmp *(u32*)(rbp + 0x1D70), r13d */
    /* 94db4 */ if ((*(u32*)(rbp + 0x1D70) != r13d)) goto L_94dec;
    /* 94db6 */ xmm0 = *(f32*)(r12 + 0x128);
    /* 94dc0 */ rbx += 0x3E;
    /* 94dc4 */ xmm1 = *(f32*)(r12 + 0x12C);
    /* 94dce */ rdi = (u64)(rbp + 0x1D8C);
    /* 94dd5 */ rbx <<= 0x4;
    /* 94dd9 */ fn_840f0(a0, a1, a2, a3, a4, a5);
    /* 94dde */ *(f64*)(r12 rbx + 0x8) = xmm0;
    /* 94de5 */ *(f64*)(r12 rbx + 0x10) = xmm1;

    L_94dec:
    /* 94dec */ eax = *(u32*)(rbp + 0x1430);
    /* 94df2 */ eax -= 0x2;
    /* 94df5 */ /* cmp eax, 0x1 */
    /* 94df8 */ if (((u32)eax > (u32)0x1)) goto L_94e03;
    /* 94dfa */ *(u8*)(rbp + 0x1EE1) = 0x1;
    /* 94e01 */ goto L_ext_94e10;

    L_94e03:
    /* 94e03 */ /* cmp *(u8*)(rbp + 0x5D), 0x0 */
    /* 94e07 */ if ((*(u8*)(rbp + 0x5D) == 0x0)) goto L_ext_94e10; /* outside */
    /* 94e09 */ *(u8*)(rbp + 0x1EE0) = 0x0;
    /* 94e10 */ edi ^= edi;
    /* 94e12 */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* 94e17 */ push(0x1);
    /* 94e19 */ pop(rdi);
    /* 94e1a */ pop(rax);
    /* 94e1b */ pop(rbx);
    /* 94e1c */ pop(rbp);
    /* 94e1d */ pop(r12);
    /* 94e1f */ pop(r13);
    /* 94e21 */ return fn_8ccd0(a0, a1, a2, a3, a4, a5); /* tail */
}
