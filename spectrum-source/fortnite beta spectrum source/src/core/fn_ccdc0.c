// fn_ccdc0
// address 0xccdc0  size 0x23c  instructions 150
// callers: fn_cda8b
// calls:   fn_d6460
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efba0 (width 16)
// global g_efbcc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ccdc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ccdc0 */ xmm5 = xmm0;
    /* ccdc3 */ xmm0 = xmm2;
    /* ccdc6 */ xmm2 = 0;
    /* ccdc9 */ /* asm: xmm2, xmm5 */
    /* ccdcc */ if (/* b */ flags) goto L_ccdd2;

    L_ccdce:
    /* ccdce */ xmm0 = xmm1;
    /* ccdd1 */ return rax;

    L_ccdd2:
    /* ccdd2 */ /* asm: xmm1, xmm0 */
    /* ccdd5 */ if (/* p */ flags) goto L_ccdd9;
    /* ccdd7 */ if (/* e */ flags) goto L_ccdce;

    L_ccdd9:
    /* ccdd9 */ xmm8 = *(f32*)(g_efb48);
    /* ccde2 */ /* asm: xmm5, xmm8 */
    /* ccde6 */ if (/* ae */ flags) goto L_ccffb;
    /* ccdec */ /* test sil, sil */
    /* ccdef */ if (((sil & sil) == 0)) goto L_ccf9c;
    /* ccdf5 */ rsp -= 0x18;
    /* ccdf9 */ xmm2 = xmm1;
    /* ccdfc */ /* asm: xmm2, xmmword ptr [rip + 0x22d9d] */
    /* cce03 */ xmm6 = xmm1;
    /* cce06 */ /* asm: xmm3, xmm2 */
    /* cce09 */ if (/* be */ flags) goto L_cce1d;
    /* cce0b */ xmm2 = 0;
    /* cce0e */ xmm6 = xmm3;
    /* cce11 */ /* asm: xmm2, xmm1 */
    /* cce14 */ if (/* be */ flags) goto L_cce1d;
    /* cce16 */ /* asm: xmm6, xmmword ptr [rip + 0x22d63] */

    L_cce1d:
    /* cce1d */ xmm2 = xmm0;
    /* cce20 */ /* asm: xmm2, xmmword ptr [rip + 0x22d79] */
    /* cce27 */ /* asm: xmm3, xmm2 */
    /* cce2a */ if (/* be */ flags) goto L_cce45;
    /* cce2c */ xmm2 = 0;
    /* cce2f */ xmm7 = xmm3;
    /* cce32 */ /* asm: xmm2, xmm0 */
    /* cce35 */ if (/* be */ flags) goto L_cce48;
    /* cce37 */ /* asm: xmm1, xmm0 */
    /* cce3a */ /* asm: xmm7, xmmword ptr [rip + 0x22d3f] */
    /* cce41 */ if (/* be */ flags) goto L_cce71;
    /* cce43 */ goto L_cce5d;

    L_cce45:
    /* cce45 */ xmm7 = xmm0;

    L_cce48:
    /* cce48 */ /* asm: xmm1, xmm0 */
    /* cce4b */ if (/* be */ flags) goto L_ccf2b;
    /* cce51 */ xmm2 = 0;
    /* cce54 */ /* asm: xmm0, xmm2 */
    /* cce57 */ if (/* np */ flags) goto L_ccfdf;

    L_cce5d:
    /* cce5d */ xmm2 = xmm8;
    /* cce61 */ /* asm: xmm2, xmm5 */
    /* cce65 */ xmm5 = xmm2;
    /* cce68 */ xmm2 = xmm7;
    /* cce6b */ xmm7 = xmm6;
    /* cce6e */ xmm6 = xmm2;

    L_cce71:
    /* cce71 */ xmm2 = xmm1;
    /* cce74 */ xmm9 = 0;
    /* cce78 */ /* asm: xmm2, xmm0 */
    /* cce7c */ /* asm: xmm9, xmm2 */
    /* cce80 */ if (/* be */ flags) goto L_ccf52;
    /* cce86 */ xmm2 = xmm1;
    /* cce89 */ /* asm: xmm2, xmm0 */
    /* cce8d */ /* asm: xmm0, xmm1 */
    /* cce91 */ /* asm: xmm2, xmmword ptr [rip + 0x22ce8] */
    /* cce98 */ /* asm: xmm0, xmmword ptr [rip + 0x22d01] */
    /* cce9f */ /* asm: xmm2, xmm0 */
    /* ccea3 */ xmm0 = xmm2;
    /* ccea6 */ /* asm: xmm0, xmm4 */
    /* cceaa */ /* asm: xmm4, xmm2 */
    /* cceae */ /* asm: xmm5, xmm0 */
    /* cceb1 */ if (/* b */ flags) goto L_ccec0;
    /* cceb3 */ /* asm: xmm4, xmm5 */
    /* cceb6 */ if (/* b */ flags) goto L_ccec0;
    /* cceb8 */ xmm0 = 0;
    /* ccebb */ goto L_ccff3;

    L_ccec0:
    /* ccec0 */ /* asm: xmm2, xmm5 */
    /* ccec3 */ if (/* be */ flags) goto L_ccf06;
    /* ccec5 */ /* asm: xmm5, xmm0 */
    /* ccec9 */ /* asm: xmm6, xmmword ptr [rip + 0x22cb0] */
    /* cced0 */ *(f32*)(rsp + 0xC) = xmm3;
    /* cced6 */ xmm0 = xmm6;
    /* cced9 */ /* asm: xmm0, xmm3 */
    /* ccedd */ /* asm: xmm8, xmm5 */
    /* ccee2 */ /* asm: xmm1, xmm8 */
    /* ccee7 */ /* asm: xmm0, xmm0 */
    /* cceeb */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* ccef0 */ /* asm: xmm0, xmm0 */
    /* ccef4 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* ccefa */ /* asm: xmm0, xmmword ptr [rip + 0x22c7f] */
    /* ccf01 */ goto L_ccff3;

    L_ccf06:
    /* ccf06 */ /* asm: xmm5, xmm4 */
    /* ccf0a */ /* asm: xmm8, xmm4 */
    /* ccf0f */ /* asm: xmm7, xmm3 */
    /* ccf13 */ *(f32*)(rsp + 0xC) = xmm3;
    /* ccf19 */ xmm1 = xmm5;
    /* ccf1c */ /* asm: xmm1, xmm8 */
    /* ccf21 */ /* asm: xmm0, xmm7 */
    /* ccf25 */ /* asm: xmm1, xmm1 */
    /* ccf29 */ goto L_ccf8b;

    L_ccf2b:
    /* ccf2b */ xmm2 = 0;
    /* ccf2e */ /* asm: xmm0, xmm2 */
    /* ccf31 */ if (/* p */ flags) goto L_cce71;
    /* ccf37 */ if (/* ne */ flags) goto L_cce71;
    /* ccf3d */ /* asm: xmm2, xmm1 */
    /* ccf40 */ if (/* be */ flags) goto L_ccf52;
    /* ccf42 */ xmm7 = xmm6;

    L_ccf45:
    /* ccf45 */ /* asm: xmm3, xmmword ptr [rip + 0x22c34] */
    /* ccf4c */ xmm6 = xmm7;
    /* ccf4f */ xmm7 = xmm3;

    L_ccf52:
    /* ccf52 */ xmm2 = 0;
    /* ccf55 */ /* asm: xmm2, xmm1 */
    /* ccf58 */ if (/* a */ flags) goto L_ccf5f;
    /* ccf5a */ /* asm: xmm2, xmm0 */
    /* ccf5d */ if (/* be */ flags) goto L_ccf79;

    L_ccf5f:
    /* ccf5f */ /* asm: xmm6, xmm7 */
    /* ccf63 */ /* asm: xmm8, xmm5 */
    /* ccf68 */ *(f32*)(rsp + 0xC) = xmm7;
    /* ccf6e */ /* asm: xmm1, xmm8 */
    /* ccf73 */ /* asm: xmm0, xmm6 */
    /* ccf77 */ goto L_ccf8b;

    L_ccf79:
    /* ccf79 */ /* asm: xmm7, xmm6 */
    /* ccf7d */ *(f32*)(rsp + 0xC) = xmm6;
    /* ccf83 */ /* asm: xmm1, xmm5 */
    /* ccf87 */ /* asm: xmm0, xmm7 */

    L_ccf8b:
    /* ccf8b */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* ccf90 */ /* asm: xmm0, xmm0 */
    /* ccf94 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* ccf9a */ goto L_ccff3;

    L_ccf9c:
    /* ccf9c */ edi -= 0x8;
    /* ccf9f */ /* cmp edi, 0x1 */
    /* ccfa2 */ if (((u32)edi > (u32)0x1)) goto L_ccfae;
    /* ccfa4 */ /* asm: xmm0, xmm1 */
    /* ccfa8 */ /* asm: xmm0, xmm5 */
    /* ccfac */ goto L_ccfda;

    L_ccfae:
    /* ccfae */ /* asm: xmm8, xmm5 */
    /* ccfb2 */ if (/* be */ flags) goto L_ccff8;
    /* ccfb4 */ xmm2 = xmm0;
    /* ccfb7 */ /* asm: xmm1, xmm0 */
    /* ccfba */ /* asm: xmm2, xmm1 */
    /* ccfbe */ /* asm: xmm2, xmm5 */
    /* ccfc2 */ if (/* be */ flags) goto L_ccfce;
    /* ccfc4 */ xmm0 = *(f32*)(g_efbcc);
    /* ccfcc */ goto L_ccfd6;

    L_ccfce:
    /* ccfce */ xmm0 = *(f32*)(g_efb54);

    L_ccfd6:
    /* ccfd6 */ /* asm: xmm0, xmm2 */

    L_ccfda:
    /* ccfda */ /* asm: xmm0, xmm1 */
    /* ccfde */ return rax;

    L_ccfdf:
    /* ccfdf */ if (/* ne */ flags) goto L_cce5d;
    /* ccfe5 */ /* asm: xmm2, xmm1 */
    /* ccfe8 */ if (/* be */ flags) goto L_cce5d;
    /* ccfee */ goto L_ccf45;

    L_ccff3:
    /* ccff3 */ rsp += 0x18;
    /* ccff7 */ return rax;

    L_ccff8:
    /* ccff8 */ xmm0 = 0;

    L_ccffb:
    /* ccffb */ return rax;
}
