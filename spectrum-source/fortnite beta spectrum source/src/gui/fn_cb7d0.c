// fn_cb7d0
// address 0xcb7d0  size 0x283  instructions 173
// callers: fn_cba60, fn_cbf40
// calls:   fn_d6460
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efba0 (width 16)
// global g_efbcc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb7d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb7d0 */ xmm3 = xmm0;
    /* cb7d3 */ xmm0 = 0;
    /* cb7d6 */ /* asm: esi, eax */
    /* cb7d7 */ /* asm: xmm0, xmm3 */
    /* cb7da */ if (/* ae */ flags) goto L_cba52;
    /* cb7e0 */ /* cmp eax, edx */
    /* cb7e2 */ if ((eax != edx)) goto L_cb7e6;

    L_cb7e4:
    /* cb7e4 */ /* asm: edx, eax */
    /* cb7e5 */ return rax;

    L_cb7e6:
    /* cb7e6 */ xmm5 = *(f32*)(g_efb48);
    /* cb7ee */ /* asm: xmm3, xmm5 */
    /* cb7f1 */ if (/* ae */ flags) goto L_cb7e4;
    /* cb7f3 */ /* test cl, cl */
    /* cb7f5 */ if (((cl & cl) == 0)) goto L_cb9a1;
    /* cb7fb */ /* asm: xmm7, eax */
    /* cb7ff */ push(rbx);
    /* cb800 */ rsp -= 0x10;
    /* cb804 */ xmm4 = xmm7;
    /* cb807 */ /* asm: xmm4, xmmword ptr [rip + 0x24392] */
    /* cb80e */ /* asm: xmm1, xmm4 */
    /* cb811 */ if (/* be */ flags) goto L_cb824;
    /* cb813 */ /* asm: xmm0, xmm7 */
    /* cb816 */ xmm4 = xmm1;
    /* cb819 */ if (/* be */ flags) goto L_cb827;
    /* cb81b */ /* asm: xmm4, xmmword ptr [rip + 0x2435e] */
    /* cb822 */ goto L_cb827;

    L_cb824:
    /* cb824 */ xmm4 = xmm7;

    L_cb827:
    /* cb827 */ /* asm: xmm6, edx */
    /* cb82b */ xmm0 = xmm6;
    /* cb82e */ /* asm: xmm0, xmmword ptr [rip + 0x2436b] */
    /* cb835 */ /* asm: xmm1, xmm0 */
    /* cb838 */ if (/* be */ flags) goto L_cb854;
    /* cb83a */ xmm0 = 0;
    /* cb83d */ xmm9 = xmm1;
    /* cb841 */ /* asm: xmm0, xmm6 */
    /* cb844 */ if (/* be */ flags) goto L_cb858;
    /* cb846 */ /* asm: xmm9, xmmword ptr [rip + 0x24332] */
    /* cb84e */ /* cmp eax, edx */
    /* cb850 */ if (((s32)eax > (s32)edx)) goto L_cb874;
    /* cb852 */ goto L_cb889;

    L_cb854:
    /* cb854 */ xmm9 = xmm6;

    L_cb858:
    /* cb858 */ /* cmp eax, edx */
    /* cb85a */ if (((s32)eax > (s32)edx)) goto L_cb9f6;
    /* cb860 */ goto L_cba09;

    L_cb865:
    /* cb865 */ /* test eax, eax */
    /* cb867 */ if (((eax & eax) == 0)) goto L_cb889;
    /* cb869 */ xmm0 = xmm9;
    /* cb86d */ xmm9 = xmm4;
    /* cb871 */ xmm4 = xmm0;

    L_cb874:
    /* cb874 */ xmm0 = xmm5;
    /* cb877 */ /* asm: xmm0, xmm3 */
    /* cb87b */ xmm3 = xmm0;
    /* cb87e */ xmm0 = xmm9;
    /* cb882 */ xmm9 = xmm4;
    /* cb886 */ xmm4 = xmm0;

    L_cb889:
    /* cb889 */ ecx = eax;
    /* cb88b */ ebx = xmm1;
    /* cb88f */ xmm0 = 0;
    /* cb892 */ ecx *= edx;
    /* cb895 */ /* asm: xmm1, ecx */
    /* cb899 */ /* asm: xmm0, xmm1 */
    /* cb89c */ if (/* be */ flags) goto L_cb951;
    /* cb8a2 */ /* cmp eax, edx */
    /* cb8a4 */ /* asm: xmm6, xmm7 */
    /* cb8a8 */ /* asm: xmm6, xmmword ptr [rip + 0x242f1] */
    /* cb8af */ if (/* le */ flags) edx = eax;
    /* cb8b2 */ /* asm: xmm8, edx */
    /* cb8b7 */ /* asm: xmm8, xmmword ptr [rip + 0x242c1] */
    /* cb8bf */ /* asm: xmm8, xmm6 */
    /* cb8c4 */ xmm0 = xmm8;
    /* cb8c8 */ /* asm: xmm0, xmm2 */
    /* cb8cc */ /* asm: xmm2, xmm8 */
    /* cb8d1 */ /* asm: xmm3, xmm0 */
    /* cb8d4 */ if (/* b */ flags) goto L_cb8e1;
    /* cb8d6 */ eax ^= eax;
    /* cb8d8 */ /* asm: xmm2, xmm3 */
    /* cb8db */ if (/* ae */ flags) goto L_cba4a;

    L_cb8e1:
    /* cb8e1 */ /* asm: xmm8, xmm3 */
    /* cb8e5 */ if (/* be */ flags) goto L_cb920;
    /* cb8e7 */ /* asm: xmm3, xmm0 */
    /* cb8eb */ /* asm: xmm4, xmmword ptr [rip + 0x2428e] */
    /* cb8f2 */ xmm7 = ebx;
    /* cb8f6 */ /* asm: xmm4, xmm7 */
    /* cb8fa */ /* asm: xmm5, xmm3 */
    /* cb8fe */ /* asm: xmm1, xmm5 */
    /* cb902 */ /* asm: xmm0, xmm4 */
    /* cb906 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cb90b */ xmm2 = ebx;
    /* cb90f */ /* asm: xmm0, xmm0 */
    /* cb913 */ /* asm: xmm0, xmm2 */
    /* cb917 */ /* asm: xmm0, xmmword ptr [rip + 0x24262] */
    /* cb91e */ goto L_cb982;

    L_cb920:
    /* cb920 */ /* asm: xmm3, xmm2 */
    /* cb924 */ /* asm: xmm5, xmm2 */
    /* cb928 */ xmm7 = ebx;
    /* cb92c */ /* asm: xmm9, xmm7 */
    /* cb931 */ /* asm: xmm3, xmm5 */
    /* cb935 */ /* asm: xmm0, xmm9 */
    /* cb93a */ /* asm: xmm1, xmm3 */
    /* cb93e */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cb943 */ xmm2 = ebx;
    /* cb947 */ /* asm: xmm0, xmm0 */
    /* cb94b */ /* asm: xmm0, xmm2 */
    /* cb94f */ goto L_cb982;

    L_cb951:
    /* cb951 */ /* asm: xmm0, xmm7 */
    /* cb954 */ if (/* a */ flags) goto L_cb95b;
    /* cb956 */ /* asm: xmm0, xmm6 */
    /* cb959 */ if (/* be */ flags) goto L_cb98b;

    L_cb95b:
    /* cb95b */ /* asm: xmm4, xmm9 */
    /* cb960 */ /* asm: xmm5, xmm3 */
    /* cb964 */ *(f32*)(rsp + 0xC) = xmm9;
    /* cb96b */ /* asm: xmm1, xmm5 */
    /* cb96f */ /* asm: xmm0, xmm4 */

    L_cb973:
    /* cb973 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cb978 */ /* asm: xmm0, xmm0 */
    /* cb97c */ /* asm: xmm0, dword ptr [rsp + 0xc] */

    L_cb982:
    /* cb982 */ /* asm: eax, xmm0 */
    /* cb986 */ goto L_cba4a;

    L_cb98b:
    /* cb98b */ /* asm: xmm9, xmm4 */
    /* cb990 */ *(f32*)(rsp + 0xC) = xmm4;
    /* cb996 */ /* asm: xmm1, xmm3 */
    /* cb99a */ /* asm: xmm0, xmm9 */
    /* cb99f */ goto L_cb973;

    L_cb9a1:
    /* cb9a1 */ edi -= 0x8;
    /* cb9a4 */ /* cmp edi, 0x1 */
    /* cb9a7 */ if (((u32)edi > (u32)0x1)) goto L_cb9c0;
    /* cb9a9 */ edx -= eax;
    /* cb9ab */ /* asm: xmm1, eax */
    /* cb9af */ /* asm: xmm0, edx */
    /* cb9b3 */ /* asm: xmm0, xmm3 */
    /* cb9b7 */ /* asm: xmm0, xmm1 */
    /* cb9bb */ /* asm: eax, xmm0 */
    /* cb9bf */ return rax;

    L_cb9c0:
    /* cb9c0 */ /* asm: xmm5, xmm3 */
    /* cb9c3 */ if (/* be */ flags) goto L_cba50;
    /* cb9c9 */ ecx = edx;
    /* cb9cb */ ecx -= eax;
    /* cb9cd */ /* asm: xmm1, ecx */
    /* cb9d1 */ /* asm: xmm1, xmm3 */
    /* cb9d5 */ /* cmp eax, edx */
    /* cb9d7 */ if (((s32)eax <= (s32)edx)) goto L_cb9e3;
    /* cb9d9 */ xmm0 = *(f32*)(g_efbcc);
    /* cb9e1 */ goto L_cb9eb;

    L_cb9e3:
    /* cb9e3 */ xmm0 = *(f32*)(g_efb54);

    L_cb9eb:
    /* cb9eb */ /* asm: xmm0, xmm1 */
    /* cb9ef */ /* asm: edx, xmm0 */
    /* cb9f3 */ eax += edx;
    /* cb9f5 */ return rax;

    L_cb9f6:
    /* cb9f6 */ xmm0 = 0;
    /* cb9f9 */ /* asm: xmm6, xmm0 */
    /* cb9fc */ if (/* p */ flags) goto L_cb874;
    /* cba02 */ if (/* e */ flags) goto L_cba3f;
    /* cba04 */ goto L_cb874;

    L_cba09:
    /* cba09 */ xmm0 = 0;
    /* cba0c */ /* asm: xmm6, xmm0 */
    /* cba0f */ if (/* p */ flags) goto L_cb889;
    /* cba15 */ if (/* ne */ flags) goto L_cb889;
    /* cba1b */ /* asm: xmm0, xmm7 */
    /* cba1e */ if (/* be */ flags) goto L_cb865;
    /* cba24 */ xmm9 = xmm4;

    L_cba28:
    /* cba28 */ xmm0 = xmm1;
    /* cba2b */ /* asm: xmm0, xmmword ptr [rip + 0x2414e] */
    /* cba32 */ xmm4 = xmm9;
    /* cba36 */ xmm9 = xmm0;
    /* cba3a */ goto L_cb889;

    L_cba3f:
    /* cba3f */ /* asm: xmm0, xmm7 */
    /* cba42 */ if (/* be */ flags) goto L_cb874;
    /* cba48 */ goto L_cba28;

    L_cba4a:
    /* cba4a */ rsp += 0x10;
    /* cba4e */ pop(rbx);
    /* cba4f */ return rax;

    L_cba50:
    /* cba50 */ eax ^= eax;

    L_cba52:
    /* cba52 */ return rax;
}
