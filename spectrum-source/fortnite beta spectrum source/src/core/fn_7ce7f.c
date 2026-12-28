// fn_7ce7f
// address 0x7ce7f  size 0x14  instructions 19
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7ce7f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7ce7f */ push(rbp);
    /* 7ce80 */ rbp = rsp;
    /* 7ce83 */ push(r15);
    /* 7ce85 */ push(r14);
    /* 7ce87 */ push(r13);
    /* 7ce89 */ push(r12);
    /* 7ce8b */ push(rbx);
    /* 7ce8c */ rsp -= 0xF8;
    /* 7ce93 */ r15 = *(u64*)(g_e4ca99f);
    /* 7ce9a */ /* asm: xmm8, xmm8, xmm8 */
    /* 7ce9f */ /* asm: xmm2, xmm8 */
    /* 7cea4 */ rax = *(u64*)(r15);
    /* 7cea7 */ *(u64*)(rbp - 0x30) = rax;
    /* 7ceab */ if (/* be */ flags) goto L_ext_7cec1; /* outside */
    /* 7cead */ /* asm: xmm3, xmm8 */
    /* 7ceb2 */ if (/* be */ flags) goto L_ext_7cec1; /* outside */
    /* 7ceb4 */ /* cmp *(u64*)(rdi + 0x2E0), 0x0 */
    /* 7cebc */ r14 = rdi;
    /* 7cec1 */ if (/* g */ flags) goto L_ext_7cebb; /* outside */
}
