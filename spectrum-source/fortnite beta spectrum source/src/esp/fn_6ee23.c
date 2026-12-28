// fn_6ee23
// address 0x6ee23  size 0x4d  instructions 21
// callers: fn_6a5ca, fn_6b6e8, fn_6da59, fn_6e7f2, fn_6eba0
// global g_74020 (width 8)
// global g_74028 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ee23(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ee23 */ xmm2 = *(f64*)(rsp + 0x8);
    /* 6ee29 */ xmm1 = *(f64*)(g_74020);
    /* 6ee31 */ /* asm: xmm2, xmm1 */
    /* 6ee35 */ if (/* a */ flags) goto L_6ee3a;

    L_6ee37:
    /* 6ee37 */ eax ^= eax;
    /* 6ee39 */ return rax;

    L_6ee3a:
    /* 6ee3a */ xmm0 = *(f64*)(g_74028);
    /* 6ee42 */ /* asm: xmm0, xmm2 */
    /* 6ee46 */ if (/* be */ flags) goto L_6ee37;
    /* 6ee48 */ xmm2 = *(f64*)(rsp + 0x10);
    /* 6ee4e */ /* asm: xmm2, xmm1 */
    /* 6ee52 */ if (/* be */ flags) goto L_6ee37;
    /* 6ee54 */ /* asm: xmm0, xmm2 */
    /* 6ee58 */ if (/* be */ flags) goto L_6ee37;
    /* 6ee5a */ xmm2 = *(f64*)(rsp + 0x18);
    /* 6ee60 */ /* asm: xmm2, xmm1 */
    /* 6ee64 */ if (/* be */ flags) goto L_6ee37;
    /* 6ee66 */ eax ^= eax;
    /* 6ee68 */ /* asm: xmm0, xmm2 */
    /* 6ee6c */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 6ee6f */ return rax;
}
