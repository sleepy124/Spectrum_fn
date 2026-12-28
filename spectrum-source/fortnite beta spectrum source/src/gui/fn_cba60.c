// fn_cba60
// address 0xcba60  size 0x75  instructions 329
// callers: fn_ce4e0
// calls:   fn_8a590, fn_8a650, fn_8a8b0, fn_8d020, fn_b6c30, fn_b7c20, fn_bdf30, fn_be170, fn_cb7d0, fn_d6460
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efbf8 (width 4)
// global g_efc34 (width 4)
// global g_efc38 (width 4)
// global g_efc3c (width 4)
// global g_efc40 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cba60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cba60 */ push(r15);
    /* cba62 */ push(r14);
    /* cba64 */ push(r13);
    /* cba66 */ r13d = xmm0;
    /* cba6b */ push(r12);
    /* cba6d */ r12d = r9d;
    /* cba70 */ push(rbp);
    /* cba71 */ ebp = edx;
    /* cba73 */ push(rbx);
    /* cba74 */ ebx = ecx;
    /* cba76 */ rsp -= 0x38;
    /* cba7a */ rax = *(u64*)(g_ef650);
    /* cba81 */ *(u32*)(rsp + 0x28) = edi;
    /* cba85 */ r14 = *(u64*)(rax);
    /* cba88 */ /* asm: r9d, eax */
    /* cba8a */ *(u64*)(rsp + 0x10) = rsi;
    /* cba8f */ eax >>= 0x14;
    /* cba92 */ *(u64*)(rsp + 0x20) = r8;
    /* cba97 */ eax &= 0x1;
    /* cba9a */ /* asm: r15d, eax */
    /* cba9c */ /* cmp edx, ecx */
    /* cba9e */ if (((s32)edx < (s32)ecx)) goto L_cbac3;
    /* cbaa0 */ if (/* e */ flags) goto L_cbaae;

    L_cbaa2:
    /* cbaa2 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* cbaa7 */ *(u8*)(rsp + 0x1F) = 0x0;
    /* cbaac */ goto L_ext_cbad5;

    L_cbaae:
    /* cbaae */ /* asm: xmm1, edx */
    /* cbab2 */ xmm0 = 0;
    /* cbab5 */ /* asm: xmm1, xmm0 */
    /* cbab8 */ if (/* p */ flags) goto L_cbac3;
    /* cbaba */ if (/* ne */ flags) goto L_cbac3;
    /* cbabc */ /* r12d, 0xa */
    /* cbac1 */ if (/* ae */ flags) goto L_cbaa2;

    L_cbac3:
    /* cbac3 */ eax = r12d;
    /* cbac6 */ *(u8*)(rsp + 0x1E) = 0x1;
    /* cbacb */ eax >>= 0x8;
    /* cbace */ eax &= 0x1;
    /* cbad1 */ *(u8*)(rsp + 0x1F) = al;
    /* cbad5 */ eax = *(u32*)(rsp + 0x28);
    /* cbad9 */ xmm0 = 0;
    /* cbadc */ xmm5 = r13d;
    /* cbae1 */ dl = 0x0;
    /* cbae3 */ eax -= 0x8;
    /* cbae6 */ /* asm: xmm5, xmm0 */
    /* cbae9 */ *(u32*)(rsp + 0xC) = eax;
    /* cbaed */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* cbaf0 */ if (/* ne */ flags) eax = edx;
    /* cbaf3 */ /* test al, al */
    /* cbaf5 */ if (((al & al) == 0)) goto L_ext_cbb14; /* outside */
    /* cbaf7 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* cbafc */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_cbb14; /* outside */
    /* cbafe */ eax = ebx;
    /* cbb00 */ eax -= ebp;
    /* cbb02 */ /* asm: xmm0, eax */
    /* cbb06 */ /* asm: xmm0, dword ptr [r14 + 0x24f4] */
    /* cbb0f */ r13d = xmm0;
    /* cbb14 */ /* cmp *(u32*)(r14 + 0x1430), 0x1 */
    /* cbb1c */ if ((*(u32*)(r14 + 0x1430) == 0x1)) goto L_ext_cbb36; /* outside */
    /* cbb1e */ eax = *(u32*)(r14 + 0x1430);
    /* cbb25 */ xmm3 = 0;
    /* cbb28 */ eax -= 0x2;
    /* cbb2b */ /* cmp eax, 0x1 */
    /* cbb2e */ if (((u32)eax > (u32)0x1)) goto L_ext_cbc6a; /* outside */
    /* cbb34 */ goto L_ext_cbba6;
    /* cbb36 */ edi ^= edi;
    /* cbb38 */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* cbb3d */ /* test al, al */
    /* cbb3f */ if (((al & al) == 0)) goto L_ext_cbb1e; /* outside */
    /* cbb41 */ xmm0 = *(f32*)(g_efb54);
    /* cbb49 */ /* asm: xmm0, dword ptr [r14 + 0x78] */
    /* cbb4f */ edi ^= edi;
    /* cbb51 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* cbb56 */ /* test al, al */
    /* cbb58 */ if (((al & al) == 0)) goto L_ext_cbb1e; /* outside */
    /* cbb5a */ eax = r15d;
    /* cbb5d */ xmm3 = *(f32*)(r14 rax * 4 + 0xD4);
    /* cbb67 */ /* cmp *(u8*)(r14 + 0x106), 0x0 */
    /* cbb6f */ if ((*(u8*)(r14 + 0x106) == 0x0)) goto L_ext_cbb80; /* outside */
    /* cbb71 */ /* r12d, 0xb */
    /* cbb76 */ if (/* b */ flags) goto L_ext_cbb80; /* outside */
    /* cbb78 */ /* asm: xmm3, dword ptr [rip + 0x24078] */
    /* cbb80 */ /* cmp *(u8*)(r14 + 0x105), 0x0 */
    /* cbb88 */ if ((*(u8*)(r14 + 0x105) == 0x0)) goto L_ext_cbc6a; /* outside */
    /* cbb8e */ /* r12d, 0xb */
    /* cbb93 */ if (/* b */ flags) goto L_ext_cbc6a; /* outside */
    /* cbb99 */ /* asm: xmm3, dword ptr [rip + 0x24093] */
    /* cbba1 */ goto L_ext_cbc6a;
    /* cbba6 */ *(u32*)(rsp + 0x18) &= 0x0;
    /* cbbab */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbbb0 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_cbbc3; /* outside */
    /* cbbb2 */ push(0x3);
    /* cbbb4 */ pop(rsi);
    /* cbbb5 */ rdi = *(u64*)(rsp + 0x20);
    /* cbbba */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cbbbf */ *(u32*)(rsp + 0x18) = eax;
    /* cbbc3 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* cbbcb */ eax = 0x282;
    /* cbbd0 */ edi = 0x1000;
    /* cbbd5 */ if (/* e */ flags) edi = eax;
    /* cbbd8 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cbbdd */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* cbbe5 */ edi = 0x2000;
    /* cbbea */ *(u8*)(rsp + 0x2C) = al;
    /* cbbee */ eax = 0x283;
    /* cbbf3 */ if (/* e */ flags) edi = eax;
    /* cbbf6 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cbbfb */ /* r12d, 0xb */
    /* cbc00 */ if (/* b */ flags) goto L_ext_cbc0d; /* outside */
    /* cbc02 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* cbc07 */ if ((*(u8*)(rsp + 0x2C) != 0x0)) goto L_ext_cbc17; /* outside */
    /* cbc09 */ /* test al, al */
    /* cbc0b */ if (((al & al) != 0)) goto L_ext_cbc21; /* outside */
    /* cbc0d */ xmm1 = *(f32*)(g_efb48);
    /* cbc15 */ goto L_ext_cbc29;
    /* cbc17 */ xmm1 = *(f32*)(g_efc38);
    /* cbc1f */ goto L_ext_cbc29;
    /* cbc21 */ xmm1 = *(f32*)(g_efc34);
    /* cbc29 */ edi = r15d;
    /* cbc2c */ *(f32*)(rsp + 0x2C) = xmm1;
    /* cbc32 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* cbc37 */ xmm3 = *(f32*)(rsp + 0x2C);
    /* cbc3d */ edi = *(u32*)(rsp + 0x18);
    /* cbc41 */ /* asm: xmm3, xmm0 */
    /* cbc45 */ *(f32*)(rsp + 0x2C) = xmm3;
    /* cbc4b */ fn_b6c30(a0, a1, a2, a3, a4, a5);
    /* cbc50 */ xmm6 = r13d;
    /* cbc55 */ xmm3 = *(f32*)(rsp + 0x2C);
    /* cbc5b */ /* asm: xmm6, xmm0 */
    /* cbc5e */ if (/* b */ flags) goto L_ext_cbc65; /* outside */
    /* cbc60 */ xmm0 = r13d;
    /* cbc65 */ r13d = xmm0;
    /* cbc6a */ xmm4 = r13d;
    /* cbc6f */ /* asm: xmm4, xmm3 */
    /* cbc73 */ xmm3 = xmm4;
    /* cbc76 */ /* test r15d, r15d */
    /* cbc79 */ if (((r15d & r15d) == 0)) goto L_ext_cbc82; /* outside */
    /* cbc7b */ /* asm: xmm3, xmmword ptr [rip + 0x23efe] */
    /* cbc82 */ /* test r12d, 0x20 */
    /* cbc89 */ if (((r12d & 0x20) == 0)) goto L_ext_cbca0; /* outside */
    /* cbc8b */ eax = ebx;
    /* cbc8d */ eax -= ebp;
    /* cbc8f */ /* asm: xmm0, eax */
    /* cbc93 */ /* asm: xmm0, dword ptr [rip + 0x23fa2] */
    /* cbc9a */ if (/* be */ flags) goto L_ext_cbca0; /* outside */
    /* cbc9c */ /* asm: xmm3, xmm0 */
    /* cbca0 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* cbca5 */ if ((*(u8*)(rsp + 0x1F) != 0x0)) goto L_ext_cbcae; /* outside */
    /* cbca7 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* cbcac */ if ((*(u8*)(rsp + 0x1E) != 0x0)) goto L_ext_cbcba; /* outside */
    /* cbcae */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* cbcb6 */ if ((*(u8*)(r14 + 0x1410) != 0x0)) goto L_ext_cbcd9; /* outside */
    /* cbcb8 */ goto L_ext_cbcf1;
    /* cbcba */ rax = *(u64*)(rsp + 0x10);
    /* cbcbf */ eax = *(u32*)(rax);
    /* cbcc1 */ /* cmp eax, ebx */
    /* cbcc3 */ if (((s32)eax < (s32)ebx)) goto L_ext_cbccd; /* outside */
    /* cbcc5 */ xmm0 = 0;
    /* cbcc8 */ /* asm: xmm3, xmm0 */
    /* cbccb */ if (/* a */ flags) goto L_ext_cbcd9; /* outside */
    /* cbccd */ /* cmp eax, ebp */
    /* cbccf */ if (((s32)eax > (s32)ebp)) goto L_ext_cbcae; /* outside */
    /* cbcd1 */ xmm0 = 0;
    /* cbcd4 */ /* asm: xmm0, xmm3 */
    /* cbcd7 */ if (/* be */ flags) goto L_ext_cbcae; /* outside */
    /* cbcd9 */ *(u32*)(r14 + 0x24F0) = 0x0;
    /* cbce4 */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* cbcec */ goto L_ext_cbe7d;
    /* cbcf1 */ xmm0 = 0;
    /* cbcf4 */ /* asm: xmm3, xmm0 */
    /* cbcf7 */ if (/* p */ flags) goto L_ext_cbcfb; /* outside */
    /* cbcf9 */ if (/* e */ flags) goto L_ext_cbd1b; /* outside */
    /* cbcfb */ xmm0 = *(f32*)(r14 + 0x24F0);
    /* cbd04 */ *(u8*)(r14 + 0x24ED) = 0x1;
    /* cbd0c */ /* asm: xmm0, xmm3 */
    /* cbd10 */ *(f32*)(r14 + 0x24F0) = xmm0;
    /* cbd19 */ goto L_ext_cbd2a;
    /* cbd1b */ al = *(u8*)(r14 + 0x24ED);
    /* cbd22 */ /* test al, al */
    /* cbd24 */ if (((al & al) == 0)) goto L_ext_cbf23; /* outside */
    /* cbd2a */ rax = *(u64*)(rsp + 0x10);
    /* cbd2f */ r13d = *(u32*)(rax);
    /* cbd32 */ /* test r12d, 0x20 */
    /* cbd39 */ if (((r12d & 0x20) == 0)) goto L_ext_cbdc1; /* outside */
    /* cbd3f */ push(0x1);
    /* cbd41 */ pop(rax);
    /* cbd42 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbd47 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_cbd56; /* outside */
    /* cbd49 */ push(0x3);
    /* cbd4b */ pop(rsi);
    /* cbd4c */ rdi = *(u64*)(rsp + 0x20);
    /* cbd51 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cbd56 */ /* asm: xmm1, eax */
    /* cbd5a */ xmm0 = *(f64*)(g_efc40);
    /* cbd62 */ *(f32*)(rsp + 0x2C) = xmm3;
    /* cbd68 */ /* asm: xmm1, xmm1 */
    /* cbd6c */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cbd71 */ edi = r13d;
    /* cbd74 */ edx = ebx;
    /* cbd76 */ /* asm: xmm7, xmm0 */
    /* cbd7a */ *(f32*)(rsp + 0x18) = xmm7;
    /* cbd80 */ xmm1 = 0;
    /* cbd83 */ xmm0 = xmm7;
    /* cbd86 */ push(0x1);
    /* cbd88 */ esi = ebp;
    /* cbd8a */ pop(rcx);
    /* cbd8b */ fn_b7c20(a0, a1, a2, a3, a4, a5);
    /* cbd90 */ xmm1 = *(f32*)(rsp + 0x18);
    /* cbd96 */ xmm2 = 0;
    /* cbd99 */ edx = ebx;
    /* cbd9b */ r13d = xmm0;
    /* cbda0 */ esi = ebp;
    /* cbda2 */ /* asm: xmm0, dword ptr [r14 + 0x24f0] */
    /* cbdab */ push(0x1);
    /* cbdad */ pop(rcx);
    /* cbdae */ edi = *(u32*)(rsp + 0x28);
    /* cbdb2 */ fn_cb7d0(a0, a1, a2, a3, a4, a5);
    /* cbdb7 */ xmm3 = *(f32*)(rsp + 0x2C);
    /* cbdbd */ /* asm: r15d, eax */
    /* cbdbf */ goto L_ext_cbdd8;
    /* cbdc1 */ /* asm: r15d, dword ptr [r14 + 0x24f0] */
    /* cbdca */ *(u32*)(rsp + 0x18) = 0x0;
    /* cbdd2 */ r15d += r13d;
    /* cbdd5 */ r13d ^= r13d;
    /* cbdd8 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbddd */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_cbe03; /* outside */
    /* cbddf */ /* test r12d, 0x40 */
    /* cbde6 */ if (((r12d & 0x40) != 0)) goto L_ext_cbe03; /* outside */
    /* cbde8 */ rdi = *(u64*)(rsp + 0x20);
    /* cbded */ esi = r15d;
    /* cbdf0 */ *(f32*)(rsp + 0x28) = xmm3;
    /* cbdf6 */ fn_bdf30(a0, a1, a2, a3, a4, a5);
    /* cbdfb */ xmm3 = *(f32*)(rsp + 0x28);
    /* cbe01 */ /* asm: r15d, eax */
    /* cbe03 */ r12d &= 0x20;
    /* cbe07 */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* cbe0f */ if (/* e */ flags) goto L_ext_cbe4d; /* outside */
    /* cbe11 */ *(f32*)(rsp + 0x20) = xmm3;
    /* cbe17 */ xmm0 = *(f32*)(rsp + 0x18);
    /* cbe1d */ edx = ebx;
    /* cbe1f */ esi = ebp;
    /* cbe21 */ push(0x1);
    /* cbe23 */ xmm1 = 0;
    /* cbe26 */ pop(rcx);
    /* cbe27 */ edi = r15d;
    /* cbe2a */ fn_b7c20(a0, a1, a2, a3, a4, a5);
    /* cbe2f */ xmm2 = r13d;
    /* cbe34 */ xmm3 = *(f32*)(rsp + 0x20);
    /* cbe3a */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* cbe43 */ /* asm: xmm0, xmm2 */
    /* cbe47 */ /* asm: xmm1, xmm0 */
    /* cbe4b */ goto L_ext_cbe68;
    /* cbe4d */ rcx = *(u64*)(rsp + 0x10);
    /* cbe52 */ eax = r15d;
    /* cbe55 */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* cbe5e */ eax -= *(u32*)(rcx);
    /* cbe60 */ /* asm: xmm0, eax */
    /* cbe64 */ /* asm: xmm1, xmm0 */
    /* cbe68 */ *(f32*)(r14 + 0x24F0) = xmm1;
    /* cbe71 */ rax = *(u64*)(rsp + 0x10);
    /* cbe76 */ eax = *(u32*)(rax);
    /* cbe78 */ /* cmp eax, r15d */
    /* cbe7b */ if ((eax != r15d)) goto L_ext_cbe84; /* outside */
    /* cbe7d */ eax ^= eax;
    /* cbe7f */ goto L_ext_cbf23;
    /* cbe84 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* cbe89 */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_cbf1e; /* outside */
    /* cbe8f */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* cbe94 */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_ext_cbeca; /* outside */
    /* cbe96 */ /* cmp r15d, ebp */
    /* cbe99 */ if (((s32)r15d >= (s32)ebp)) goto L_ext_cbf19; /* outside */
    /* cbe9b */ edx = ebx;
    /* cbe9d */ ecx ^= ecx;
    /* cbe9f */ edx -= ebp;
    /* cbea1 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbea6 */ cl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* cbea9 */ edx += ecx;
    /* cbeab */ r15d += edx;
    /* cbeae */ /* cmp ebx, r15d */
    /* cbeb1 */ if (((s32)ebx >= (s32)r15d)) goto L_ext_cbeff; /* outside */
    /* cbeb3 */ edx = ebx;
    /* cbeb5 */ ecx ^= ecx;
    /* cbeb7 */ ebx = r15d;
    /* cbeba */ edx -= ebp;
    /* cbebc */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbec1 */ cl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* cbec4 */ edx += ecx;
    /* cbec6 */ ebx -= edx;
    /* cbec8 */ goto L_ext_cbf06;
    /* cbeca */ /* cmp r15d, ebp */
    /* cbecd */ if (((s32)r15d < (s32)ebp)) goto L_ext_cbee6; /* outside */
    /* cbecf */ /* cmp eax, r15d */
    /* cbed2 */ if (((s32)eax >= (s32)r15d)) goto L_ext_cbee3; /* outside */
    /* cbed4 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbed9 */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_cbee3; /* outside */
    /* cbedb */ xmm0 = 0;
    /* cbede */ /* asm: xmm0, xmm3 */
    /* cbee1 */ if (/* a */ flags) goto L_ext_cbee6; /* outside */
    /* cbee3 */ ebp = r15d;
    /* cbee6 */ /* cmp ebp, ebx */
    /* cbee8 */ if (((s32)ebp > (s32)ebx)) goto L_ext_cbf06; /* outside */
    /* cbeea */ /* cmp eax, ebp */
    /* cbeec */ if (((s32)eax <= (s32)ebp)) goto L_ext_cbf04; /* outside */
    /* cbeee */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cbef3 */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_cbf04; /* outside */
    /* cbef5 */ xmm0 = 0;
    /* cbef8 */ /* asm: xmm3, xmm0 */
    /* cbefb */ if (/* a */ flags) goto L_ext_cbf06; /* outside */
    /* cbefd */ goto L_ext_cbf04;
    /* cbeff */ ebx = r15d;
    /* cbf02 */ goto L_ext_cbf06;
    /* cbf04 */ ebx = ebp;
    /* cbf06 */ /* cmp eax, ebx */
    /* cbf08 */ if ((eax == ebx)) goto L_ext_cbe7d; /* outside */
    /* cbf0e */ rax = *(u64*)(rsp + 0x10);
    /* cbf13 */ *(u32*)(rax) = ebx;
    /* cbf15 */ al = 0x1;
    /* cbf17 */ goto L_ext_cbf23;
    /* cbf19 */ /* cmp r15d, ebx */
    /* cbf1c */ if (((s32)r15d > (s32)ebx)) goto L_ext_cbeb3; /* outside */
    /* cbf1e */ ebx = r15d;
    /* cbf21 */ goto L_ext_cbf0e;
    /* cbf23 */ rsp += 0x38;
    /* cbf27 */ pop(rbx);
    /* cbf28 */ pop(rbp);
    /* cbf29 */ pop(r12);
    /* cbf2b */ pop(r13);
    /* cbf2d */ pop(r14);
    /* cbf2f */ pop(r15);
    /* cbf31 */ return rax;
}
