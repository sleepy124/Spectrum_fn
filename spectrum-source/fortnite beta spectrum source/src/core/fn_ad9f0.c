// fn_ad9f0
// address 0xad9f0  size 0x39  instructions 60
// callers: fn_b48b0
// global g_ef5e8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad9f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad9f0 */ eax = *(u32*)(rsi);
    /* ad9f2 */ ecx = edx;
    /* ad9f4 */ /* test dl, 0x1 */
    /* ad9f7 */ if (((dl & 0x1) == 0)) goto L_ext_ada47; /* outside */
    /* ad9f9 */ xmm0 = *(f32*)(rsi + 0x20);
    /* ad9fe */ /* test al, 0x10 */
    /* ada00 */ if (((al & 0x10) == 0)) goto L_ada1a;
    /* ada02 */ xmm1 = 0;
    /* ada05 */ /* asm: xmm0, xmm1 */
    /* ada08 */ if (/* be */ flags) goto L_ada11;
    /* ada0a */ *(f32*)(rsi + 0x10) = xmm0;
    /* ada0f */ goto L_ext_ada32;

    L_ada11:
    /* ada11 */ *(u32*)(rsi + 0x10) = 0xBF800000;
    /* ada18 */ goto L_ext_ada29;

    L_ada1a:
    /* ada1a */ xmm1 = 0;
    /* ada1d */ *(u32*)(rsi + 0x10) = 0xBF800000;
    /* ada24 */ /* asm: xmm0, xmm1 */
    /* ada27 */ if (/* a */ flags) goto L_ext_ada32; /* outside */
    /* ada29 */ *(u32*)(rsi + 0x1C) = 0xBF800000;
    /* ada30 */ goto L_ext_ada47;
    /* ada32 */ /* test al, 0x8 */
    /* ada34 */ if (((al & 0x8) != 0)) goto L_ext_ada3e; /* outside */
    /* ada36 */ xmm0 = *(f32*)(g_ef5e8);
    /* ada3e */ *(u8*)(rsi + 0x6F) = 0x0;
    /* ada42 */ *(f32*)(rsi + 0x1C) = xmm0;
    /* ada47 */ /* test cl, 0x2 */
    /* ada4a */ if (((cl & 0x2) == 0)) goto L_ext_ada69; /* outside */
    /* ada4c */ rdx = rsi;
    /* ada4f */ rdx -= *(u64*)(rdi + 0x18);
    /* ada53 */ rdi = 0x34F72C234F72C235;
    /* ada5d */ rdx >>= 0x2;
    /* ada61 */ rdx *= rdi;
    /* ada65 */ *(u16*)(rsi + 0x56) = dx;
    /* ada69 */ /* test cl, 0x4 */
    /* ada6c */ if (((cl & 0x4) == 0)) goto L_ext_ada7e; /* outside */
    /* ada6e */ edx = eax;
    /* ada70 */ edx >>= 0x1;
    /* ada72 */ edx &= 0x1;
    /* ada75 */ edx ^= 0x1;
    /* ada78 */ *(u8*)(rsi + 0x68) = dl;
    /* ada7b */ *(u8*)(rsi + 0x67) = dl;
    /* ada7e */ cl &= 0x8;
    /* ada81 */ if (/* e */ flags) goto L_ext_adaad; /* outside */
    /* ada83 */ /* test al, 0x4 */
    /* ada85 */ if (((al & 0x4) == 0)) goto L_ext_ada99; /* outside */
    /* ada87 */ eax >>= 0xF;
    /* ada8a */ edx ^= edx;
    /* ada8c */ eax &= 0x1;
    /* ada8f */ eax = -eax;
    /* ada91 */ eax &= 0x3;
    /* ada94 */ eax ^= 0x1;
    /* ada97 */ goto L_ext_ada9e;
    /* ada99 */ edx |= 0xFFFFFFFF;
    /* ada9c */ eax ^= eax;
    /* ada9e */ *(u16*)(rsi + 0x5E) = dx;
    /* adaa2 */ dl = *(u8*)(rsi + 0x71);
    /* adaa5 */ edx &= 0xFFFFFFFC;
    /* adaa8 */ eax |= edx;
    /* adaaa */ *(u8*)(rsi + 0x71) = al;
    /* adaad */ return rax;
}
