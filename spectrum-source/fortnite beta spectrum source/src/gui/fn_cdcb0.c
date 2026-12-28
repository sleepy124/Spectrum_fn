// fn_cdcb0
// address 0xcdcb0  size 0x259  instructions 153
// callers: fn_d2165
// calls:   fn_d6460
// global g_efb48 (width 4)
// global g_efb70 (width 16)
// global g_efb80 (width 16)
// global g_efb90 (width 16)
// global g_efba0 (width 16)
// global g_efbb0 (width 8)
// global g_efbb8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cdcb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cdcb0 */ xmm6 = xmm0;
    /* cdcb3 */ xmm0 = xmm2;
    /* cdcb6 */ xmm2 = 0;
    /* cdcb9 */ /* asm: xmm2, xmm6 */
    /* cdcbc */ if (/* b */ flags) goto L_cdcc2;

    L_cdcbe:
    /* cdcbe */ xmm0 = xmm1;
    /* cdcc1 */ return rax;

    L_cdcc2:
    /* cdcc2 */ /* asm: xmm1, xmm0 */
    /* cdcc6 */ if (/* p */ flags) goto L_cdcca;
    /* cdcc8 */ if (/* e */ flags) goto L_cdcbe;

    L_cdcca:
    /* cdcca */ xmm9 = *(f32*)(g_efb48);
    /* cdcd3 */ /* asm: xmm6, xmm9 */
    /* cdcd7 */ if (/* ae */ flags) goto L_cdf08;
    /* cdcdd */ /* test sil, sil */
    /* cdce0 */ if (((sil & sil) == 0)) goto L_cdd4e;
    /* cdce2 */ rsp -= 0x18;
    /* cdce6 */ xmm2 = xmm1;
    /* cdce9 */ /* asm: xmm5, xmm3 */
    /* cdced */ xmm8 = xmm1;
    /* cdcf1 */ /* asm: xmm2, xmmword ptr [rip + 0x21e78] */
    /* cdcf8 */ /* asm: xmm5, xmm2 */
    /* cdcfc */ if (/* be */ flags) goto L_cdd18;
    /* cdcfe */ xmm2 = 0;
    /* cdd01 */ xmm8 = xmm3;
    /* cdd05 */ /* asm: xmm2, xmm1 */
    /* cdd09 */ if (/* be */ flags) goto L_cdd13;
    /* cdd0b */ /* asm: xmm8, xmmword ptr [rip + 0x21e6d] */

    L_cdd13:
    /* cdd13 */ /* asm: xmm8, xmm8 */

    L_cdd18:
    /* cdd18 */ xmm2 = xmm0;
    /* cdd1b */ /* asm: xmm2, xmmword ptr [rip + 0x21e4e] */
    /* cdd22 */ xmm7 = xmm0;
    /* cdd25 */ /* asm: xmm5, xmm2 */
    /* cdd29 */ if (/* be */ flags) goto L_cdd42;
    /* cdd2b */ xmm2 = 0;
    /* cdd2e */ xmm7 = xmm3;
    /* cdd31 */ /* asm: xmm2, xmm0 */
    /* cdd35 */ if (/* be */ flags) goto L_cdd3e;
    /* cdd37 */ /* asm: xmm7, xmmword ptr [rip + 0x21e42] */

    L_cdd3e:
    /* cdd3e */ /* asm: xmm7, xmm7 */

    L_cdd42:
    /* cdd42 */ /* asm: xmm1, xmm0 */
    /* cdd46 */ if (/* a */ flags) goto L_cdecf;
    /* cdd4c */ goto L_cdd9e;

    L_cdd4e:
    /* cdd4e */ edi -= 0x8;
    /* cdd51 */ /* cmp edi, 0x1 */
    /* cdd54 */ if (((u32)edi > (u32)0x1)) goto L_cdd64;
    /* cdd56 */ /* asm: xmm0, xmm1 */
    /* cdd5a */ /* asm: xmm6, xmm6 */
    /* cdd5e */ /* asm: xmm0, xmm6 */
    /* cdd62 */ goto L_cdd99;

    L_cdd64:
    /* cdd64 */ /* asm: xmm9, xmm6 */
    /* cdd68 */ if (/* be */ flags) goto L_cdf05;
    /* cdd6e */ xmm2 = xmm0;
    /* cdd71 */ /* asm: xmm1, xmm0 */
    /* cdd75 */ /* asm: xmm6, xmm6 */
    /* cdd79 */ /* asm: xmm2, xmm1 */
    /* cdd7d */ /* asm: xmm2, xmm6 */
    /* cdd81 */ if (/* be */ flags) goto L_cdd8d;
    /* cdd83 */ xmm0 = *(f64*)(g_efbb0);
    /* cdd8b */ goto L_cdd95;

    L_cdd8d:
    /* cdd8d */ xmm0 = *(f64*)(g_efbb8);

    L_cdd95:
    /* cdd95 */ /* asm: xmm0, xmm2 */

    L_cdd99:
    /* cdd99 */ /* asm: xmm0, xmm1 */
    /* cdd9d */ return rax;

    L_cdd9e:
    /* cdd9e */ xmm2 = 0;
    /* cdda1 */ /* asm: xmm0, xmm2 */
    /* cdda5 */ if (/* np */ flags) goto L_cde67;

    L_cddab:
    /* cddab */ xmm2 = xmm1;
    /* cddae */ xmm3 = 0;
    /* cddb1 */ /* asm: xmm2, xmm0 */
    /* cddb5 */ /* asm: xmm3, xmm2 */
    /* cddb9 */ if (/* be */ flags) goto L_cde86;
    /* cddbf */ xmm2 = xmm1;
    /* cddc2 */ /* asm: xmm3, xmm0 */
    /* cddc6 */ /* asm: xmm1, xmm1 */
    /* cddca */ /* asm: xmm3, xmm1 */
    /* cddce */ /* asm: xmm2, xmm0 */
    /* cddd2 */ /* asm: xmm3, xmmword ptr [rip + 0x21dc7] */
    /* cddd9 */ /* asm: xmm2, xmm2 */
    /* cdddd */ /* asm: xmm2, xmmword ptr [rip + 0x21d9c] */
    /* cdde4 */ /* asm: xmm2, xmm3 */
    /* cdde8 */ xmm3 = xmm2;
    /* cddeb */ /* asm: xmm3, xmm4 */
    /* cddef */ /* asm: xmm4, xmm2 */
    /* cddf3 */ /* asm: xmm6, xmm3 */
    /* cddf6 */ if (/* b */ flags) goto L_cde04;
    /* cddf8 */ /* asm: xmm4, xmm6 */
    /* cddfb */ xmm0 = 0;
    /* cddfe */ if (/* ae */ flags) goto L_cdf00;

    L_cde04:
    /* cde04 */ /* asm: xmm2, xmm6 */
    /* cde07 */ if (/* be */ flags) goto L_cde43;
    /* cde09 */ /* asm: xmm6, xmm3 */
    /* cde0d */ xmm0 = xmm8;
    /* cde11 */ /* asm: xmm0, xmmword ptr [rip + 0x21d78] */
    /* cde18 */ *(f64*)(rsp + 0x8) = xmm5;
    /* cde1e */ /* asm: xmm0, xmm5 */
    /* cde22 */ /* asm: xmm9, xmm6 */
    /* cde27 */ /* asm: xmm1, xmm9 */
    /* cde2c */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cde31 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* cde37 */ /* asm: xmm0, xmmword ptr [rip + 0x21d52] */
    /* cde3e */ goto L_cdf00;

    L_cde43:
    /* cde43 */ /* asm: xmm7, xmm5 */
    /* cde47 */ /* asm: xmm6, xmm4 */
    /* cde4b */ /* asm: xmm9, xmm4 */
    /* cde50 */ *(f64*)(rsp + 0x8) = xmm5;
    /* cde56 */ xmm1 = xmm6;
    /* cde59 */ /* asm: xmm1, xmm9 */
    /* cde5e */ xmm0 = xmm7;
    /* cde61 */ /* asm: xmm1, xmm1 */
    /* cde65 */ goto L_cdec2;

    L_cde67:
    /* cde67 */ if (/* ne */ flags) goto L_cddab;
    /* cde6d */ /* asm: xmm2, xmm1 */
    /* cde71 */ if (/* be */ flags) goto L_cde86;
    /* cde73 */ xmm7 = xmm8;

    L_cde77:
    /* cde77 */ /* asm: xmm3, xmmword ptr [rip + 0x21d02] */
    /* cde7e */ xmm8 = xmm7;
    /* cde82 */ /* asm: xmm7, xmm3 */

    L_cde86:
    /* cde86 */ xmm2 = 0;
    /* cde89 */ /* asm: xmm2, xmm1 */
    /* cde8d */ if (/* a */ flags) goto L_cde95;
    /* cde8f */ /* asm: xmm2, xmm0 */
    /* cde93 */ if (/* be */ flags) goto L_cdeaf;

    L_cde95:
    /* cde95 */ /* asm: xmm9, xmm6 */
    /* cde9a */ xmm0 = xmm8;
    /* cde9e */ *(f64*)(rsp + 0x8) = xmm7;
    /* cdea4 */ /* asm: xmm0, xmm7 */
    /* cdea8 */ /* asm: xmm1, xmm9 */
    /* cdead */ goto L_cdec2;

    L_cdeaf:
    /* cdeaf */ /* asm: xmm7, xmm8 */
    /* cdeb4 */ *(f64*)(rsp + 0x8) = xmm8;
    /* cdebb */ /* asm: xmm1, xmm6 */
    /* cdebf */ xmm0 = xmm7;

    L_cdec2:
    /* cdec2 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cdec7 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* cdecd */ goto L_cdf00;

    L_cdecf:
    /* cdecf */ xmm2 = 0;
    /* cded2 */ /* asm: xmm0, xmm2 */
    /* cded6 */ if (/* np */ flags) goto L_cdef3;

    L_cded8:
    /* cded8 */ xmm3 = xmm9;
    /* cdedc */ xmm2 = xmm7;
    /* cdedf */ xmm7 = xmm8;
    /* cdee3 */ /* asm: xmm3, xmm6 */
    /* cdee7 */ xmm8 = xmm2;
    /* cdeeb */ xmm6 = xmm3;
    /* cdeee */ goto L_cddab;

    L_cdef3:
    /* cdef3 */ if (/* ne */ flags) goto L_cded8;
    /* cdef5 */ /* asm: xmm2, xmm1 */
    /* cdef9 */ if (/* be */ flags) goto L_cded8;
    /* cdefb */ goto L_cde77;

    L_cdf00:
    /* cdf00 */ rsp += 0x18;
    /* cdf04 */ return rax;

    L_cdf05:
    /* cdf05 */ xmm0 = 0;

    L_cdf08:
    /* cdf08 */ return rax;
}
