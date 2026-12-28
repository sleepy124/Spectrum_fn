// fn_858b0
// address 0x858b0  size 0x8f  instructions 40
// callers: fn_85a70, fn_85ee0
// calls:   fn_84400
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_858b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 858b0 */ xmm5 = *(f32*)(rdi);
    /* 858b4 */ xmm6 = *(f32*)(rdi + 0x4);
    /* 858b9 */ xmm1 = *(f32*)(rdx + 0x4);
    /* 858be */ xmm0 = *(f32*)(rdx);
    /* 858c2 */ xmm3 = xmm6;
    /* 858c5 */ xmm2 = xmm5;
    /* 858c8 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 858cd */ xmm1 = *(f32*)(rsi + 0x4);
    /* 858d2 */ xmm4 = xmm0;
    /* 858d5 */ xmm0 = *(f32*)(rsi);
    /* 858d9 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 858de */ xmm1 = 0;
    /* 858e1 */ xmm2 = xmm0;
    /* 858e4 */ /* asm: xmm0, xmm0, 0x55 */
    /* 858e8 */ xmm3 = xmm0;
    /* 858eb */ xmm0 = xmm4;
    /* 858ee */ /* asm: xmm0, xmm2 */
    /* 858f2 */ /* asm: xmm4, xmm4, 0x55 */
    /* 858f6 */ /* asm: xmm4, xmm3 */
    /* 858fa */ /* asm: xmm0, xmm4 */
    /* 858fe */ /* asm: xmm1, xmm0 */
    /* 85901 */ if (/* be */ flags) goto L_85908;
    /* 85903 */ xmm0 = *(f64*)(rdi);
    /* 85907 */ return rax;

    L_85908:
    /* 85908 */ xmm4 = xmm3;
    /* 8590b */ xmm1 = xmm2;
    /* 8590e */ /* asm: xmm4, xmm3 */
    /* 85912 */ /* asm: xmm1, xmm2 */
    /* 85916 */ /* asm: xmm1, xmm4 */
    /* 8591a */ /* asm: xmm0, xmm1 */
    /* 8591d */ if (/* be */ flags) goto L_85924;
    /* 8591f */ xmm0 = *(f64*)(rsi);
    /* 85923 */ return rax;

    L_85924:
    /* 85924 */ /* asm: xmm3, xmm0 */
    /* 85928 */ /* asm: xmm2, xmm0 */
    /* 8592c */ xmm0 = xmm5;
    /* 8592f */ /* asm: xmm3, xmm1 */
    /* 85933 */ /* asm: xmm2, xmm1 */
    /* 85937 */ xmm1 = xmm6;
    /* 8593a */ return fn_84420(a0, a1, a2, a3, a4, a5); /* tail */
}
