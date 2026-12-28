// fn_6dc47
// address 0x6dc47  size 0xa4  instructions 62
// callers: fn_13fd0
// global g_73ff0 (width 8)
// global g_74000 (width 16)
// global g_74010 (width 8)
// global g_74018 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6dc47(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6dc47 */ xmm2 = xmm0;
    /* 6dc4a */ /* cmp *(u32*)(rdi + 0x24), 0x0 */
    /* 6dc4e */ if ((*(u32*)(rdi + 0x24) == 0x0)) goto L_6dc8a;
    /* 6dc50 */ cl &= 0x1;
    /* 6dc53 */ if (/* ne */ flags) goto L_6dc8a;
    /* 6dc55 */ /* cmp *(u32*)(rdi + 0x20), esi */
    /* 6dc58 */ if ((*(u32*)(rdi + 0x20) != esi)) goto L_6dc8a;
    /* 6dc5a */ rax = *(u64*)(rdi + 0x18);
    /* 6dc5e */ /* cmp rdx, rax */
    /* 6dc61 */ if (((u64)rdx < (u64)rax)) goto L_6dc8a;
    /* 6dc63 */ /* asm: xmm1, qword ptr [rip + 0x6385] */
    /* 6dc6b */ xmm0 = *(f64*)(rdi + 0x8);
    /* 6dc70 */ xmm3 = xmm2;
    /* 6dc73 */ /* asm: xmm3, xmm0 */
    /* 6dc77 */ /* asm: xmm3, xmm1 */
    /* 6dc7b */ if (/* a */ flags) goto L_6dc8a;
    /* 6dc7d */ /* asm: xmm1, xmmword ptr [rip + 0x637c] */
    /* 6dc84 */ /* asm: xmm1, xmm3 */
    /* 6dc88 */ if (/* be */ flags) goto L_6dcaa;

    L_6dc8a:
    /* 6dc8a */ *(u64*)(rdi + 0x18) = rdx;
    /* 6dc8e */ xmm0 = xmm2;
    /* 6dc91 */ *(u32*)(rdi + 0x20) = esi;
    /* 6dc94 */ *(u32*)(rdi + 0x24) = 0x1;
    /* 6dc9b */ *(f64*)(rdi + 0x10) = xmm2;
    /* 6dca0 */ *(f64*)(rdi + 0x8) = xmm2;
    /* 6dca5 */ *(f64*)(rdi) = xmm2;
    /* 6dca9 */ return rax;

    L_6dcaa:
    /* 6dcaa */ /* asm: xmm0, xmm2 */
    /* 6dcae */ if (/* p */ flags) goto L_6dcb2;
    /* 6dcb0 */ if (/* e */ flags) goto L_6dcca;

    L_6dcb2:
    /* 6dcb2 */ xmm0 = *(f64*)(rdi + 0x10);
    /* 6dcb7 */ *(u64*)(rdi + 0x18) = rdx;
    /* 6dcbb */ rax = rdx;
    /* 6dcbe */ *(f64*)(rdi + 0x8) = xmm2;
    /* 6dcc3 */ *(f64*)(rdi) = xmm0;
    /* 6dcc7 */ xmm0 = xmm2;

    L_6dcca:
    /* 6dcca */ rdx -= rax;
    /* 6dccd */ if (/* s */ flags) goto L_6dcd6;
    /* 6dccf */ /* asm: xmm1, rdx */
    /* 6dcd4 */ goto L_ext_6dceb;

    L_6dcd6:
    /* 6dcd6 */ rax = rdx;
    /* 6dcd9 */ edx &= 0x1;
    /* 6dcdc */ rax >>= 0x1;
    /* 6dcdf */ rax |= rdx;
    /* 6dce2 */ /* asm: xmm1, rax */
    /* 6dce7 */ /* asm: xmm1, xmm1 */
    /* 6dceb */ xmm2 = *(f64*)(g_74018);
    /* 6dcf3 */ /* asm: xmm1, qword ptr [rip + 0x6315] */
    /* 6dcfb */ /* asm: xmm1, xmm2 */
    /* 6dcff */ if (/* ae */ flags) goto L_ext_6dd27; /* outside */
    /* 6dd01 */ xmm3 = xmm2;
    /* 6dd04 */ xmm4 = *(f64*)(rdi);
    /* 6dd08 */ /* asm: xmm3, xmm1 */
    /* 6dd0c */ /* asm: xmm0, xmm4 */
    /* 6dd10 */ xmm1 = xmm3;
    /* 6dd13 */ /* asm: xmm1, xmm3 */
    /* 6dd17 */ /* asm: xmm1, xmm3 */
    /* 6dd1b */ /* asm: xmm2, xmm1 */
    /* 6dd1f */ /* asm: xmm0, xmm2 */
    /* 6dd23 */ /* asm: xmm0, xmm4 */
    /* 6dd27 */ *(f64*)(rdi + 0x10) = xmm0;
    /* 6dd2c */ return rax;
}
