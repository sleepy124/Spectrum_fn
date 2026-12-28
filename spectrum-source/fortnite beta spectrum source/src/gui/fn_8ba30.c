// fn_8ba30
// address 0x8ba30  size 0x31  instructions 48
// callers: fn_9cbc0_s_s_08x, fn_b9d40, fn_b9fd0, fn_bfc10, fn_bfe90_d_8_4g, fn_c3dc0
// calls:   fn_8b970
// global g_e864c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ba30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ba30 */ xmm7 = xmm0;
    /* 8ba33 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8ba37 */ xmm6 = xmm0;
    /* 8ba3a */ xmm0 = 0;
    /* 8ba3d */ /* asm: xmm0, xmm7 */
    /* 8ba40 */ xmm4 = xmm1;
    /* 8ba43 */ xmm5 = xmm2;
    /* 8ba46 */ if (/* a */ flags) goto L_8ba4d;
    /* 8ba48 */ /* asm: xmm0, xmm6 */
    /* 8ba4b */ if (/* be */ flags) goto L_8ba5b;

    L_8ba4d:
    /* 8ba4d */ fn_8b970(a0, a1, a2, a3, a4, a5);
    /* 8ba52 */ xmm1 = xmm0;
    /* 8ba55 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8ba59 */ goto L_ext_8ba61;

    L_8ba5b:
    /* 8ba5b */ xmm0 = 0;
    /* 8ba5e */ xmm1 = xmm0;
    /* 8ba61 */ xmm2 = 0;
    /* 8ba64 */ /* asm: xmm7, xmm2 */
    /* 8ba67 */ if (/* p */ flags) goto L_ext_8ba86; /* outside */
    /* 8ba69 */ if (/* e */ flags) goto L_ext_8ba89; /* outside */
    /* 8ba6b */ if (/* a */ flags) goto L_ext_8ba86; /* outside */
    /* 8ba6d */ /* asm: xmm1, xmm7 */
    /* 8ba71 */ xmm2 = *(f32*)(g_e864c);
    /* 8ba79 */ /* asm: xmm2, xmm1 */
    /* 8ba7c */ xmm4 = xmm1;
    /* 8ba7f */ if (/* b */ flags) goto L_ext_8ba89; /* outside */
    /* 8ba81 */ xmm4 = xmm2;
    /* 8ba84 */ goto L_ext_8ba89;
    /* 8ba86 */ xmm4 = xmm7;
    /* 8ba89 */ xmm1 = 0;
    /* 8ba8c */ /* asm: xmm6, xmm1 */
    /* 8ba8f */ if (/* p */ flags) goto L_ext_8baae; /* outside */
    /* 8ba91 */ if (/* e */ flags) goto L_ext_8bab1; /* outside */
    /* 8ba93 */ if (/* a */ flags) goto L_ext_8baae; /* outside */
    /* 8ba95 */ /* asm: xmm0, xmm6 */
    /* 8ba99 */ xmm1 = *(f32*)(g_e864c);
    /* 8baa1 */ /* asm: xmm1, xmm0 */
    /* 8baa4 */ xmm5 = xmm0;
    /* 8baa7 */ if (/* b */ flags) goto L_ext_8bab1; /* outside */
    /* 8baa9 */ xmm5 = xmm1;
    /* 8baac */ goto L_ext_8bab1;
    /* 8baae */ xmm5 = xmm6;
    /* 8bab1 */ edx = xmm5;
    /* 8bab5 */ eax = xmm4;
    /* 8bab9 */ rdx <<= 0x20;
    /* 8babd */ rax |= rdx;
    /* 8bac0 */ xmm0 = rax;
    /* 8bac5 */ return rax;
}
