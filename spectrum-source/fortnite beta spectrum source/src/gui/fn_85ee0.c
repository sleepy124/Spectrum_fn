// fn_85ee0
// address 0x85ee0  size 0x104  instructions 77
// callers: fn_cffe0
// calls:   fn_84400, fn_858b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85ee0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85ee0 */ push(r8);
    /* 85ee2 */ r10 = rsi;
    /* 85ee5 */ r8 = rdx;
    /* 85ee8 */ rdx = rcx;
    /* 85eeb */ r9 = rdi;
    /* 85eee */ fn_858b0(a0, a1, a2, a3, a4, a5);
    /* 85ef3 */ rdx = rcx;
    /* 85ef6 */ rsi = r8;
    /* 85ef9 */ rdi = r10;
    /* 85efc */ xmm8 = xmm0;
    /* 85f00 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85f04 */ xmm7 = xmm0;
    /* 85f07 */ fn_858b0(a0, a1, a2, a3, a4, a5);
    /* 85f0c */ rdx = rcx;
    /* 85f0f */ rsi = r9;
    /* 85f12 */ rdi = r8;
    /* 85f15 */ xmm10 = xmm0;
    /* 85f19 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85f1d */ xmm9 = xmm0;
    /* 85f21 */ fn_858b0(a0, a1, a2, a3, a4, a5);
    /* 85f26 */ xmm12 = *(f32*)(rcx);
    /* 85f2b */ xmm3 = xmm7;
    /* 85f2e */ xmm2 = xmm8;
    /* 85f32 */ xmm1 = *(f32*)(rcx + 0x4);
    /* 85f37 */ xmm11 = xmm0;
    /* 85f3b */ /* asm: xmm0, xmm0, 0x55 */
    /* 85f3f */ xmm4 = xmm0;
    /* 85f42 */ xmm0 = xmm12;
    /* 85f46 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 85f4c */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85f51 */ xmm1 = *(f32*)(rsp + 0x4);
    /* 85f57 */ xmm3 = xmm9;
    /* 85f5b */ xmm2 = xmm10;
    /* 85f5f */ xmm6 = xmm0;
    /* 85f62 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85f66 */ /* asm: xmm6, xmm6 */
    /* 85f6a */ /* asm: xmm0, xmm0 */
    /* 85f6e */ /* asm: xmm6, xmm0 */
    /* 85f72 */ xmm0 = xmm12;
    /* 85f76 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85f7b */ xmm1 = *(f32*)(rsp + 0x4);
    /* 85f81 */ xmm2 = xmm11;
    /* 85f85 */ xmm3 = xmm4;
    /* 85f88 */ xmm5 = xmm0;
    /* 85f8b */ /* asm: xmm0, xmm0, 0x55 */
    /* 85f8f */ /* asm: xmm5, xmm5 */
    /* 85f93 */ /* asm: xmm0, xmm0 */
    /* 85f97 */ /* asm: xmm5, xmm0 */
    /* 85f9b */ xmm0 = xmm12;
    /* 85f9f */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85fa4 */ xmm1 = xmm0;
    /* 85fa7 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85fab */ /* asm: xmm1, xmm1 */
    /* 85faf */ xmm2 = xmm5;
    /* 85fb2 */ /* asm: xmm0, xmm0 */
    /* 85fb6 */ /* asm: xmm1, xmm0 */
    /* 85fba */ xmm0 = xmm6;
    /* 85fbd */ /* asm: xmm2, xmm1 */
    /* 85fc1 */ /* asm: xmm0, xmm2 */
    /* 85fc5 */ /* asm: xmm0, xmm6 */
    /* 85fc8 */ if (/* p */ flags) goto L_85fcc;
    /* 85fca */ if (/* e */ flags) goto L_ext_85fe4; /* outside */

    L_85fcc:
    /* 85fcc */ /* asm: xmm0, xmm5 */
    /* 85fcf */ if (/* p */ flags) goto L_85fd3;
    /* 85fd1 */ if (/* e */ flags) goto L_85fdc;

    L_85fd3:
    /* 85fd3 */ xmm8 = xmm11;
    /* 85fd7 */ xmm7 = xmm4;
    /* 85fda */ goto L_ext_85fe4;

    L_85fdc:
    /* 85fdc */ xmm8 = xmm10;
    /* 85fe0 */ xmm7 = xmm9;
    /* 85fe4 */ edx = xmm7;
    /* 85fe8 */ eax = xmm8;
    /* 85fed */ rdx <<= 0x20;
    /* 85ff1 */ rax |= rdx;
    /* 85ff4 */ xmm0 = rax;
    /* 85ff9 */ pop(rax);
    /* 85ffa */ return rax;
}
