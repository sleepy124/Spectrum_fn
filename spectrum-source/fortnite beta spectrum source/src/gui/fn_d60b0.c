// fn_d60b0
// address 0xd60b0  size 0x2e  instructions 91
// callers: fn_bdd40, fn_bdd90, fn_bddf0, fn_bde70, fn_bded0, fn_bdf30, fn_d61e0, fn_d64c0
// global g_f0030 (width 8)
// global g_f0038 (width 8)
// global g_f0040 (width 8)
// global g_f0048 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d60b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d60b0 */ /* asm: rdi, rax */

    L_d60b2:
    /* d60b2 */ dl = *(u8*)(rax);
    /* d60b4 */ /* cmp dl, 0x20 */
    /* d60b7 */ if ((dl != 0x20)) goto L_d60be;

    L_d60b9:
    /* d60b9 */ rax++;
    /* d60bc */ goto L_d60b2;

    L_d60be:
    /* d60be */ /* cmp dl, 0x9 */
    /* d60c1 */ if ((dl == 0x9)) goto L_d60b9;
    /* d60c3 */ /* cmp dl, 0x2D */
    /* d60c6 */ if ((dl != 0x2D)) goto L_d60d0;
    /* d60c8 */ rax++;
    /* d60cb */ esi |= 0xFFFFFFFF;
    /* d60ce */ goto L_ext_d60de;

    L_d60d0:
    /* d60d0 */ rcx = (u64)(rax + 0x1);
    /* d60d4 */ /* cmp dl, 0x2B */
    /* d60d7 */ push(0x1);
    /* d60d9 */ pop(rsi);
    /* d60da */ if ((dl == 0x2B)) rax = rcx;
    /* d60de */ xmm0 = *(f64*)(g_f0038);
    /* d60e6 */ xmm2 = *(f64*)(g_f0040);
    /* d60ee */ xmm1 = 0;
    /* d60f1 */ edx = (s8)*(u8*)(rax);
    /* d60f4 */ ecx = (u64)(rdx - 0x30);
    /* d60f7 */ /* cmp cl, 0x9 */
    /* d60fa */ if (((u8)cl > (u8)0x9)) goto L_ext_d6111; /* outside */
    /* d60fc */ /* asm: xmm1, xmm0 */
    /* d6100 */ /* asm: xmm3, edx */
    /* d6104 */ rax++;
    /* d6107 */ /* asm: xmm1, xmm3 */
    /* d610b */ /* asm: xmm1, xmm2 */
    /* d610f */ goto L_ext_d60f1;
    /* d6111 */ /* cmp dl, 0x2E */
    /* d6114 */ if ((dl != 0x2E)) goto L_ext_d614b; /* outside */
    /* d6116 */ xmm0 = *(f64*)(g_f0030);
    /* d611e */ xmm3 = *(f64*)(g_f0038);
    /* d6126 */ rax++;
    /* d6129 */ dl = *(u8*)(rax);
    /* d612b */ ecx = (u64)(rdx - 0x30);
    /* d612e */ /* cmp cl, 0x9 */
    /* d6131 */ if (((u8)cl > (u8)0x9)) goto L_ext_d614b; /* outside */
    /* d6133 */ /* asm: xmm0, xmm3 */
    /* d6137 */ ecx = (s8)cl;
    /* d613a */ rax++;
    /* d613d */ /* asm: xmm2, ecx */
    /* d6141 */ /* asm: xmm2, xmm0 */
    /* d6145 */ /* asm: xmm1, xmm2 */
    /* d6149 */ goto L_ext_d6129;
    /* d614b */ edx &= 0xFFFFFFDF;
    /* d614e */ /* cmp dl, 0x45 */
    /* d6151 */ if ((dl != 0x45)) goto L_ext_d61c9; /* outside */
    /* d6153 */ dl = *(u8*)(rax + 0x1);
    /* d6156 */ /* cmp dl, 0x2D */
    /* d6159 */ if ((dl == 0x2D)) goto L_ext_d6166; /* outside */
    /* d615b */ /* cmp dl, 0x2B */
    /* d615e */ if ((dl != 0x2B)) goto L_ext_d616f; /* outside */
    /* d6160 */ rax += 0x2;
    /* d6164 */ goto L_ext_d6172;
    /* d6166 */ rax += 0x2;
    /* d616a */ edi |= 0xFFFFFFFF;
    /* d616d */ goto L_ext_d6175;
    /* d616f */ rax++;
    /* d6172 */ push(0x1);
    /* d6174 */ pop(rdi);
    /* d6175 */ edx ^= edx;
    /* d6177 */ ecx = (s8)*(u8*)(rax);
    /* d617a */ r8d = (u64)(rcx - 0x30);
    /* d617e */ /* cmp r8b, 0x9 */
    /* d6182 */ if (((u8)r8b > (u8)0x9)) goto L_ext_d6198; /* outside */
    /* d6184 */ /* cmp edx, 0x133 */
    /* d618a */ if (((s32)edx > (s32)0x133)) goto L_ext_d6198; /* outside */
    /* d618c */ /* asm: edx, edx, 0xa */
    /* d618f */ rax++;
    /* d6192 */ edx = (u64)(rdx rcx - 0x30);
    /* d6196 */ goto L_ext_d6177;
    /* d6198 */ eax = 0x134;
    /* d619d */ xmm0 = *(f64*)(g_f0048);
    /* d61a5 */ xmm2 = *(f64*)(g_f0038);
    /* d61ad */ /* cmp edx, eax */
    /* d61af */ if (((s32)edx > (s32)eax)) edx = eax;
    /* d61b2 */ /* test edx, edx */
    /* d61b4 */ if (((edx & edx) == 0)) goto L_ext_d61c9; /* outside */
    /* d61b6 */ edx--;
    /* d61b8 */ /* cmp edi, 0x1 */
    /* d61bb */ if ((edi != 0x1)) goto L_ext_d61c3; /* outside */
    /* d61bd */ /* asm: xmm1, xmm2 */
    /* d61c1 */ goto L_ext_d61b2;
    /* d61c3 */ /* asm: xmm1, xmm0 */
    /* d61c7 */ goto L_ext_d61b2;
    /* d61c9 */ /* asm: xmm0, esi */
    /* d61cd */ /* asm: xmm0, xmm1 */
    /* d61d1 */ return rax;
}
