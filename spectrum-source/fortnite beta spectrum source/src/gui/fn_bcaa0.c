// fn_bcaa0
// address 0xbcaa0  size 0xcf  instructions 117
// callers: fn_d3eb0
// calls:   fn_d5f60
// global g_b6500 (width 8)
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bcaa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bcaa0 */ /* cmp esi, 0x1 */
    /* bcaa3 */ if ((esi != 0x1)) goto L_bcad9;
    /* bcaa5 */ xmm1 = *(f32*)(rdi + 0x4);
    /* bcaaa */ xmm2 = 0;
    /* bcaad */ /* asm: xmm1, xmm2 */
    /* bcab0 */ if (/* b */ flags) goto L_ext_bcc21; /* outside */
    /* bcab6 */ /* asm: xmm1, xmm0 */
    /* bcaba */ xmm2 = *(f32*)(g_efb48);
    /* bcac2 */ xmm0 = xmm2;
    /* bcac5 */ /* asm: xmm0, xmm1 */
    /* bcaca */ /* asm: xmm1, xmm0 */
    /* bcacd */ /* asm: xmm0, xmm2 */
    /* bcad0 */ /* asm: xmm0, xmm1 */
    /* bcad3 */ *(f32*)(rdi + 0x4) = xmm0;
    /* bcad8 */ return rax;

    L_bcad9:
    /* bcad9 */ push(rbp);
    /* bcada */ rsi = (s32)esi;
    /* bcadd */ push(rbx);
    /* bcade */ rbp = rsi;
    /* bcae1 */ rbx = rdi;
    /* bcae4 */ rsp -= 0x18;
    /* bcae8 */ /* cmp rsi, 0x1 */
    /* bcaec */ if (((u64)rsi <= (u64)0x1)) goto L_bcb09;
    /* bcaee */ *(f32*)(rsp + 0xC) = xmm0;
    /* bcaf4 */ rcx = (u64)&g_b6500;
    /* bcafb */ push(0xC);
    /* bcafd */ pop(rdx);
    /* bcafe */ fn_d5f60(a0, a1, a2, a3, a4, a5);
    /* bcb03 */ xmm0 = *(f32*)(rsp + 0xC);

    L_bcb09:
    /* bcb09 */ xmm5 = *(f32*)(g_efb48);
    /* bcb11 */ push(0x1);
    /* bcb13 */ xmm4 = 0;
    /* bcb16 */ pop(rax);

    L_bcb17:
    /* bcb17 */ /* asm: xmm0, xmm4 */
    /* bcb1a */ if (/* a */ flags) goto L_bcb2a;

    L_bcb1c:
    /* bcb1c */ rax = (u64)(rbx + 0x4);
    /* bcb20 */ edx ^= edx;
    /* bcb22 */ xmm0 = 0;
    /* bcb25 */ goto L_ext_bcbad;

    L_bcb2a:
    /* bcb2a */ /* cmp ebp, eax */
    /* bcb2c */ if (((s32)ebp <= (s32)eax)) goto L_bcb1c;
    /* bcb2e */ xmm1 = *(f32*)(rbx + 0x4);

    L_bcb33:
    /* bcb33 */ /* cmp ebp, eax */
    /* bcb35 */ if (((s32)ebp <= (s32)eax)) goto L_bcb4e;
    /* bcb37 */ rdx = (u64)(rax + 0x1);
    /* bcb3b */ /* asm: rcx, rdx, 0xc */
    /* bcb3f */ xmm2 = *(f32*)(rbx rcx - 0x8);
    /* bcb45 */ /* asm: xmm2, xmm1 */
    /* bcb48 */ if (/* b */ flags) goto L_bcb4e;
    /* bcb4a */ /* asm: rdx, rax */
    /* bcb4c */ goto L_bcb33;

    L_bcb4e:
    /* bcb4e */ ecx = eax;
    /* bcb50 */ /* cmp ebp, eax */
    /* bcb52 */ if (((s32)ebp <= (s32)eax)) goto L_bcb6b;
    /* bcb54 */ eax = eax;
    /* bcb56 */ /* asm: rax, rax, 0xc */
    /* bcb5a */ xmm2 = *(f32*)(rbx rax + 0x4);
    /* bcb60 */ /* asm: xmm2, xmm4 */
    /* bcb63 */ if (/* b */ flags) goto L_bcb6b;
    /* bcb65 */ /* asm: xmm1, xmm2 */
    /* bcb69 */ goto L_ext_bcb6f;

    L_bcb6b:
    /* bcb6b */ /* asm: xmm1, xmm5 */
    /* bcb6f */ /* asm: xmm4, xmm1 */
    /* bcb72 */ if (/* ae */ flags) goto L_bcb1c;
    /* bcb74 */ /* asm: xmm2, ecx */
    /* bcb78 */ xmm3 = xmm0;
    /* bcb7b */ rdx = (u64)(rbx + 0x4);
    /* bcb7f */ eax ^= eax;
    /* bcb81 */ /* asm: xmm3, xmm2 */
    /* bcb85 */ /* asm: xmm3, xmm1 */
    /* bcb89 */ xmm1 = *(f32*)(rdx);
    /* bcb8d */ eax++;
    /* bcb8f */ rdx += 0xC;
    /* bcb93 */ /* asm: xmm1, xmm3 */
    /* bcb97 */ *(f32*)(rdx - 0xC) = xmm1;
    /* bcb9c */ /* cmp ecx, eax */
    /* bcb9e */ if ((ecx != eax)) goto L_ext_bcb89; /* outside */
    /* bcba0 */ /* asm: xmm2, xmm3 */
    /* bcba4 */ /* asm: xmm0, xmm2 */
    /* bcba8 */ goto L_bcb17;
    /* bcbad */ /* cmp ebp, edx */
    /* bcbaf */ if (((s32)ebp <= (s32)edx)) goto L_ext_bcbd2; /* outside */
    /* bcbb1 */ xmm1 = *(f32*)(rax);
    /* bcbb5 */ edx++;
    /* bcbb7 */ rax += 0xC;
    /* bcbbb */ /* asm: ecx, xmm1 */
    /* bcbbf */ /* asm: xmm2, ecx */
    /* bcbc3 */ /* asm: xmm1, xmm2 */
    /* bcbc7 */ *(f32*)(rax - 0xC) = xmm2;
    /* bcbcc */ /* asm: xmm0, xmm1 */
    /* bcbd0 */ goto L_ext_bcbad;
    /* bcbd2 */ xmm3 = *(f32*)(g_efb48);
    /* bcbda */ xmm5 = 0;
    /* bcbdd */ /* asm: xmm0, xmm5 */
    /* bcbe0 */ if (/* be */ flags) goto L_ext_bcc1a; /* outside */
    /* bcbe2 */ rax = (u64)(rbx + 0x4);
    /* bcbe6 */ edx ^= edx;
    /* bcbe8 */ /* cmp ebp, edx */
    /* bcbea */ if (((s32)ebp <= (s32)edx)) goto L_ext_bcbdd; /* outside */
    /* bcbec */ /* asm: xmm0, xmm5 */
    /* bcbef */ if (/* be */ flags) goto L_ext_bcc1a; /* outside */
    /* bcbf1 */ xmm1 = *(f32*)(rax);
    /* bcbf5 */ xmm2 = *(f32*)(rax + 0x4);
    /* bcbfa */ edx++;
    /* bcbfc */ rax += 0xC;
    /* bcc00 */ /* asm: xmm2, xmm1 */
    /* bcc04 */ xmm4 = xmm2;
    /* bcc07 */ /* asm: xmm4, xmm3 */
    /* bcc0b */ /* asm: xmm1, xmm4 */
    /* bcc0f */ /* asm: xmm0, xmm4 */
    /* bcc13 */ *(f32*)(rax - 0xC) = xmm1;
    /* bcc18 */ goto L_ext_bcbe8;
    /* bcc1a */ rsp += 0x18;
    /* bcc1e */ pop(rbx);
    /* bcc1f */ pop(rbp);
    /* bcc20 */ return rax;
    /* bcc21 */ return rax;
}
