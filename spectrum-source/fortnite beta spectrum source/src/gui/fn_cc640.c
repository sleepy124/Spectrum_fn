// fn_cc640
// address 0xcc640  size 0x26a  instructions 160
// callers: fn_d2550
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

u64 fn_cc640(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cc640 */ xmm5 = 0;
    /* cc643 */ /* asm: rsi, rax */
    /* cc645 */ /* asm: xmm5, xmm0 */
    /* cc648 */ if (/* ae */ flags) goto L_cc8a9;
    /* cc64e */ /* cmp rax, rdx */
    /* cc651 */ if ((rax != rdx)) goto L_cc656;

    L_cc653:
    /* cc653 */ /* asm: rdx, rax */
    /* cc655 */ return rax;

    L_cc656:
    /* cc656 */ xmm6 = *(f32*)(g_efb48);
    /* cc65e */ xmm3 = xmm0;
    /* cc661 */ /* asm: xmm0, xmm6 */
    /* cc664 */ if (/* ae */ flags) goto L_cc653;
    /* cc666 */ /* test cl, cl */
    /* cc668 */ if (((cl & cl) == 0)) goto L_cc6df;
    /* cc66a */ /* asm: xmm4, rax */
    /* cc66f */ rsp -= 0x18;
    /* cc673 */ /* asm: xmm8, xmm1 */
    /* cc678 */ /* asm: xmm0, rax */
    /* cc67d */ xmm7 = xmm4;
    /* cc680 */ /* asm: xmm7, xmmword ptr [rip + 0x234e9] */
    /* cc687 */ /* asm: xmm8, xmm7 */
    /* cc68c */ if (/* be */ flags) goto L_cc6a1;
    /* cc68e */ /* asm: xmm5, xmm0 */
    /* cc691 */ xmm4 = xmm1;
    /* cc694 */ if (/* be */ flags) goto L_cc69d;
    /* cc696 */ /* asm: xmm4, xmmword ptr [rip + 0x234e3] */

    L_cc69d:
    /* cc69d */ /* asm: xmm4, xmm4 */

    L_cc6a1:
    /* cc6a1 */ /* asm: xmm5, rdx */
    /* cc6a6 */ /* asm: xmm7, rdx */
    /* cc6ab */ xmm9 = xmm5;
    /* cc6af */ /* asm: xmm9, xmmword ptr [rip + 0x234b9] */
    /* cc6b7 */ /* asm: xmm8, xmm9 */
    /* cc6bc */ if (/* be */ flags) goto L_cc6d4;
    /* cc6be */ xmm5 = 0;
    /* cc6c1 */ /* asm: xmm5, xmm7 */
    /* cc6c4 */ xmm5 = xmm1;
    /* cc6c7 */ if (/* be */ flags) goto L_cc6d0;
    /* cc6c9 */ /* asm: xmm5, xmmword ptr [rip + 0x234b0] */

    L_cc6d0:
    /* cc6d0 */ /* asm: xmm5, xmm5 */

    L_cc6d4:
    /* cc6d4 */ /* cmp rax, rdx */
    /* cc6d7 */ if (((s64)rax > (s64)rdx)) goto L_cc889;
    /* cc6dd */ goto L_cc742;

    L_cc6df:
    /* cc6df */ edi -= 0x8;
    /* cc6e2 */ /* cmp edi, 0x1 */
    /* cc6e5 */ if (((u32)edi > (u32)0x1)) goto L_cc702;
    /* cc6e7 */ rdx -= rax;
    /* cc6ea */ /* asm: xmm1, rax */
    /* cc6ef */ /* asm: xmm0, rdx */
    /* cc6f4 */ /* asm: xmm0, xmm3 */
    /* cc6f8 */ /* asm: xmm0, xmm1 */
    /* cc6fc */ /* asm: rax, xmm0 */
    /* cc701 */ return rax;

    L_cc702:
    /* cc702 */ /* asm: xmm6, xmm0 */
    /* cc705 */ if (/* be */ flags) goto L_cc8a7;
    /* cc70b */ rcx = rdx;
    /* cc70e */ rcx -= rax;
    /* cc711 */ /* asm: xmm0, rcx */
    /* cc716 */ /* asm: xmm0, xmm3 */
    /* cc71a */ /* asm: xmm0, xmm0 */
    /* cc71e */ /* cmp rax, rdx */
    /* cc721 */ if (((s64)rax <= (s64)rdx)) goto L_cc72d;
    /* cc723 */ xmm1 = *(f64*)(g_efbb0);
    /* cc72b */ goto L_cc735;

    L_cc72d:
    /* cc72d */ xmm1 = *(f64*)(g_efbb8);

    L_cc735:
    /* cc735 */ /* asm: xmm1, xmm0 */
    /* cc739 */ /* asm: rdx, xmm1 */
    /* cc73e */ rax += rdx;
    /* cc741 */ return rax;

    L_cc742:
    /* cc742 */ xmm9 = 0;
    /* cc746 */ /* asm: xmm7, xmm9 */
    /* cc74a */ if (/* np */ flags) goto L_cc83f;

    L_cc750:
    /* cc750 */ rcx = rax;
    /* cc753 */ xmm1 = 0;
    /* cc756 */ rcx *= rdx;
    /* cc75a */ /* asm: xmm9, rcx */
    /* cc75f */ /* asm: xmm1, xmm9 */
    /* cc763 */ if (/* be */ flags) goto L_cc7fb;
    /* cc769 */ /* cmp rax, rdx */
    /* cc76c */ /* asm: xmm7, xmm0 */
    /* cc770 */ /* asm: xmm7, xmmword ptr [rip + 0x23429] */
    /* cc777 */ if (/* le */ flags) rdx = rax;
    /* cc77b */ /* asm: xmm1, rdx */
    /* cc780 */ /* asm: xmm1, xmmword ptr [rip + 0x233f9] */
    /* cc787 */ /* asm: xmm1, xmm7 */
    /* cc78b */ xmm0 = xmm1;
    /* cc78e */ /* asm: xmm0, xmm2 */
    /* cc792 */ /* asm: xmm2, xmm1 */
    /* cc796 */ /* asm: xmm3, xmm0 */
    /* cc799 */ if (/* b */ flags) goto L_cc7a6;
    /* cc79b */ eax ^= eax;
    /* cc79d */ /* asm: xmm2, xmm3 */
    /* cc7a0 */ if (/* ae */ flags) goto L_cc8a2;

    L_cc7a6:
    /* cc7a6 */ /* asm: xmm1, xmm3 */
    /* cc7a9 */ if (/* be */ flags) goto L_cc7e1;
    /* cc7ab */ /* asm: xmm4, xmmword ptr [rip + 0x233de] */
    /* cc7b2 */ *(f64*)(rsp + 0x8) = xmm8;
    /* cc7b9 */ /* asm: xmm3, xmm0 */
    /* cc7bd */ xmm0 = xmm4;
    /* cc7c0 */ /* asm: xmm0, xmm8 */
    /* cc7c5 */ /* asm: xmm6, xmm3 */
    /* cc7c9 */ /* asm: xmm1, xmm6 */
    /* cc7cd */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cc7d2 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* cc7d8 */ /* asm: xmm0, xmmword ptr [rip + 0x233b1] */
    /* cc7df */ goto L_cc825;

    L_cc7e1:
    /* cc7e1 */ /* asm: xmm3, xmm2 */
    /* cc7e5 */ /* asm: xmm6, xmm2 */
    /* cc7e9 */ /* asm: xmm5, xmm8 */
    /* cc7ee */ *(f64*)(rsp + 0x8) = xmm8;
    /* cc7f5 */ /* asm: xmm3, xmm6 */
    /* cc7f9 */ goto L_cc836;

    L_cc7fb:
    /* cc7fb */ /* asm: xmm1, xmm0 */
    /* cc7fe */ if (/* a */ flags) goto L_cc805;
    /* cc800 */ /* asm: xmm1, xmm7 */
    /* cc803 */ if (/* be */ flags) goto L_cc82c;

    L_cc805:
    /* cc805 */ /* asm: xmm4, xmm5 */
    /* cc809 */ /* asm: xmm6, xmm3 */
    /* cc80d */ *(f64*)(rsp + 0x8) = xmm5;
    /* cc813 */ /* asm: xmm1, xmm6 */
    /* cc817 */ xmm0 = xmm4;

    L_cc81a:
    /* cc81a */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cc81f */ /* asm: xmm0, qword ptr [rsp + 8] */

    L_cc825:
    /* cc825 */ /* asm: rax, xmm0 */
    /* cc82a */ goto L_cc8a2;

    L_cc82c:
    /* cc82c */ /* asm: xmm5, xmm4 */
    /* cc830 */ *(f64*)(rsp + 0x8) = xmm4;

    L_cc836:
    /* cc836 */ xmm0 = xmm5;
    /* cc839 */ /* asm: xmm1, xmm3 */
    /* cc83d */ goto L_cc81a;

    L_cc83f:
    /* cc83f */ if (/* ne */ flags) goto L_cc750;

    L_cc845:
    /* cc845 */ xmm9 = 0;
    /* cc849 */ /* asm: xmm9, xmm0 */
    /* cc84d */ if (/* be */ flags) goto L_cc85f;
    /* cc84f */ /* asm: xmm1, xmmword ptr [rip + 0x2332a] */
    /* cc856 */ /* asm: xmm5, xmm1 */
    /* cc85a */ goto L_cc750;

    L_cc85f:
    /* cc85f */ /* test rax, rax */
    /* cc862 */ if (((rax & rax) == 0)) goto L_cc750;
    /* cc868 */ xmm1 = xmm5;
    /* cc86b */ xmm5 = xmm4;
    /* cc86e */ xmm4 = xmm1;

    L_cc871:
    /* cc871 */ xmm1 = xmm6;
    /* cc874 */ /* asm: xmm1, xmm3 */
    /* cc878 */ xmm3 = xmm1;
    /* cc87b */ xmm1 = xmm5;
    /* cc87e */ xmm5 = xmm4;
    /* cc881 */ xmm4 = xmm1;
    /* cc884 */ goto L_cc750;

    L_cc889:
    /* cc889 */ xmm9 = 0;
    /* cc88d */ /* asm: xmm7, xmm9 */
    /* cc891 */ if (/* p */ flags) goto L_cc871;
    /* cc893 */ if (/* ne */ flags) goto L_cc871;
    /* cc895 */ xmm9 = xmm4;
    /* cc899 */ xmm4 = xmm5;
    /* cc89c */ xmm5 = xmm9;
    /* cc8a0 */ goto L_cc845;

    L_cc8a2:
    /* cc8a2 */ rsp += 0x18;
    /* cc8a6 */ return rax;

    L_cc8a7:
    /* cc8a7 */ eax ^= eax;

    L_cc8a9:
    /* cc8a9 */ return rax;
}
