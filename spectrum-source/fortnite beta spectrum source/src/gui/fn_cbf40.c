// fn_cbf40
// address 0xcbf40  size 0x1a3  instructions 185
// callers: fn_d2550
// calls:   fn_878f0, fn_8a8b0, fn_8d020, fn_b64a0, fn_b7c20, fn_bdf30, fn_be170, fn_cb7d0, fn_d6460
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efc40 (width 8)
// global g_efc48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cbf40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cbf40 */ push(r15);
    /* cbf42 */ push(r14);
    /* cbf44 */ r14 = rdi;
    /* cbf47 */ push(r13);
    /* cbf49 */ r13d = r9d;
    /* cbf4c */ push(r12);
    /* cbf4e */ r12d = r8d;
    /* cbf51 */ push(rbp);
    /* cbf52 */ push(rbx);
    /* cbf53 */ rsp -= 0x48;
    /* cbf57 */ rax = *(u64*)(g_ef650);
    /* cbf5e */ *(u32*)(rsp + 0x3C) = esi;
    /* cbf62 */ r15d = *(u32*)(rsp + 0x88);
    /* cbf6a */ rbx = *(u64*)(rax);
    /* cbf6d */ eax = *(u32*)(rsp + 0x88);
    /* cbf74 */ *(u32*)(rsp + 0x34) = edx;
    /* cbf78 */ r15d >>= 0x14;
    /* cbf7c */ *(u64*)(rsp + 0x28) = rcx;
    /* cbf81 */ ecx = r9d;
    /* cbf84 */ eax &= 0x20;
    /* cbf87 */ ecx -= r8d;
    /* cbf8a */ ebp = r15d;
    /* cbf8d */ esi = eax;
    /* cbf8f */ esi >>= 0x5;
    /* cbf92 */ *(u32*)(rsp + 0x1C) = esi;
    /* cbf96 */ esi = (u64)(rdx - 0x8);
    /* cbf99 */ edx = r8d;
    /* cbf9c */ edx -= r9d;
    /* cbf9f */ /* cmp r8d, r9d */
    /* cbfa2 */ *(u32*)(rsp + 0x10) = esi;
    /* cbfa6 */ if (/* l */ flags) edx = ecx;
    /* cbfa9 */ ebp &= 0x1;
    /* cbfac */ xmm1 = *(f32*)(rdi rbp * 4 + 0x8);
    /* cbfb2 */ xmm2 = *(f32*)(rdi rbp * 4);
    /* cbfb7 */ /* asm: xmm6, edx */
    /* cbfbb */ xmm0 = xmm1;
    /* cbfbe */ /* asm: xmm0, xmm2 */
    /* cbfc2 */ /* asm: xmm0, dword ptr [rip + 0x23c7e] */
    /* cbfca */ *(f32*)(rsp + 0x18) = xmm6;
    /* cbfd0 */ *(f32*)(rsp + 0x20) = xmm0;
    /* cbfd6 */ xmm0 = *(f32*)(rbx + 0xC90);
    /* cbfde */ /* cmp esi, 0x1 */
    /* cbfe1 */ if (((u32)esi <= (u32)0x1)) goto L_cc00d;
    /* cbfe3 */ xmm4 = *(f32*)(g_efb48);
    /* cbfeb */ xmm3 = *(f32*)(rsp + 0x20);
    /* cbff1 */ /* asm: xmm4, xmm6 */
    /* cbff5 */ /* asm: xmm3, xmm4 */
    /* cbff9 */ xmm4 = xmm0;
    /* cbffc */ /* asm: xmm4, xmm3 */
    /* cc001 */ /* asm: xmm3, xmm4 */
    /* cc004 */ /* asm: xmm4, xmm0 */
    /* cc007 */ /* asm: xmm4, xmm3 */
    /* cc00a */ xmm0 = xmm4;

    L_cc00d:
    /* cc00d */ xmm7 = *(f32*)(rsp + 0x20);
    /* cc013 */ xmm3 = xmm0;
    /* cc016 */ xmm0 = *(f32*)(g_efb58);
    /* cc01e */ /* asm: xmm3, xmm7 */
    /* cc022 */ xmm6 = xmm7;
    /* cc025 */ /* asm: xmm2, xmm0 */
    /* cc029 */ /* asm: xmm1, xmm0 */
    /* cc02d */ /* asm: xmm6, xmm3 */
    /* cc031 */ /* asm: xmm3, dword ptr [rip + 0x23b1b] */
    /* cc039 */ *(f32*)(rsp + 0x30) = xmm6;
    /* cc03f */ /* asm: xmm2, xmm3 */
    /* cc043 */ /* asm: xmm1, xmm3 */
    /* cc047 */ *(f32*)(rsp + 0x14) = xmm3;
    /* cc04d */ *(f32*)(rsp + 0x24) = xmm2;
    /* cc053 */ *(f32*)(rsp + 0x38) = xmm1;
    /* cc059 */ /* test eax, eax */
    /* cc05b */ if (((eax & eax) == 0)) goto L_cc0d3;
    /* cc05d */ push(0x1);
    /* cc05f */ pop(rax);
    /* cc060 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* cc065 */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_cc077;
    /* cc067 */ push(0x3);
    /* cc069 */ pop(rsi);
    /* cc06a */ rdi = *(u64*)(rsp + 0x80);
    /* cc072 */ fn_be170(a0, a1, a2, a3, a4, a5);

    L_cc077:
    /* cc077 */ /* asm: xmm1, eax */
    /* cc07b */ xmm0 = *(f64*)(g_efc40);
    /* cc083 */ /* asm: xmm1, xmm1 */
    /* cc087 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cc08c */ xmm2 = *(f32*)(rsp + 0x30);
    /* cc092 */ xmm1 = *(f32*)(g_efb48);
    /* cc09a */ /* asm: xmm5, xmm0 */
    /* cc09e */ xmm3 = *(f32*)(g_efb54);
    /* cc0a6 */ *(f32*)(rsp + 0x8) = xmm5;
    /* cc0ac */ /* asm: xmm3, dword ptr [rbx + 0xc98] */
    /* cc0b4 */ xmm0 = xmm1;
    /* cc0b7 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cc0be */ /* asm: xmm2, xmm0 */
    /* cc0c1 */ /* asm: xmm0, xmm1 */
    /* cc0c4 */ /* asm: xmm0, xmm2 */
    /* cc0c7 */ /* asm: xmm3, xmm0 */
    /* cc0cb */ *(f32*)(rsp + 0xC) = xmm3;
    /* cc0d1 */ goto L_ext_cc0e3;

    L_cc0d3:
    /* cc0d3 */ *(u32*)(rsp + 0xC) = 0x0;
    /* cc0db */ *(u32*)(rsp + 0x8) = 0x0;
    /* cc0e3 */ eax = *(u32*)(rsp + 0x3C);
    /* cc0e7 */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* cc0ed */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_cc231; /* outside */
    /* cc0f3 */ eax = *(u32*)(rbx + 0x1430);
    /* cc0f9 */ /* cmp eax, 0x1 */
    /* cc0fc */ if ((eax != 0x1)) goto L_ext_cc229; /* outside */
    /* cc102 */ /* cmp *(u8*)(rbx + 0xF0), 0x0 */
    /* cc109 */ if ((*(u8*)(rbx + 0xF0) != 0x0)) goto L_ext_cc115; /* outside */
    /* cc10b */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* cc110 */ goto L_ext_cc231;
    /* cc115 */ xmm2 = *(f32*)(rbx rbp * 4 + 0xE8);
    /* cc11e */ /* cmp *(u8*)(rbx + 0x1410), 0x0 */
    /* cc125 */ if ((*(u8*)(rbx + 0x1410) == 0x0)) goto L_ext_cc1d5; /* outside */
    /* cc12b */ rax = *(u64*)(rsp + 0x28);
    /* cc130 */ ecx = *(u32*)(rsp + 0x1C);
    /* cc134 */ edx = r13d;
    /* cc137 */ esi = r12d;
    /* cc13a */ xmm1 = *(f32*)(rsp + 0xC);
    /* cc140 */ xmm0 = *(f32*)(rsp + 0x8);
    /* cc146 */ *(f32*)(rsp + 0x18) = xmm2;
    /* cc14c */ edi = *(u32*)(rax);
    /* cc14e */ ecx &= 0x1;
    /* cc151 */ fn_b7c20(a0, a1, a2, a3, a4, a5);
    /* cc156 */ /* test r15d, 0x1 */
    /* cc15d */ xmm2 = *(f32*)(rsp + 0x18);
    /* cc163 */ xmm1 = xmm0;
    /* cc166 */ if (/* e */ flags) goto L_ext_cc177; /* outside */
    /* cc168 */ xmm0 = *(f32*)(g_efb48);
    /* cc170 */ /* asm: xmm0, xmm1 */
    /* cc174 */ xmm1 = xmm0;
    /* cc177 */ xmm0 = *(f32*)(rsp + 0x38);
    /* cc17d */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* cc183 */ xmm3 = *(f32*)(g_efb48);
    /* cc18b */ /* asm: xmm0, xmm1 */
    /* cc18f */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* cc195 */ xmm1 = xmm0;
    /* cc198 */ /* asm: xmm1, dword ptr [rsp + 0x14] */
    /* cc19e */ /* asm: xmm1, xmm3 */
    /* cc1a2 */ /* asm: xmm2, xmm1 */
    /* cc1a5 */ if (/* ae */ flags) goto L_ext_cc1ac; /* outside */
    /* cc1a7 */ xmm1 = 0;
    /* cc1aa */ goto L_ext_cc1cd;
    /* cc1ac */ xmm1 = *(f32*)(rsp + 0x14);
    /* cc1b2 */ /* asm: xmm1, xmm0 */
    /* cc1b6 */ /* asm: xmm1, xmm3 */
    /* cc1ba */ /* asm: xmm1, xmm2 */
    /* cc1bd */ if (/* b */ flags) goto L_ext_cc1a7; /* outside */
    /* cc1bf */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* cc1c4 */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_ext_cc1a7; /* outside */
    /* cc1c6 */ xmm1 = xmm2;
    /* cc1c9 */ /* asm: xmm1, xmm0 */
    /* cc1cd */ *(f32*)(rbx + 0x24E4) = xmm1;
    /* cc1d5 */ xmm7 = *(f32*)(rsp + 0x30);
    /* cc1db */ xmm0 = 0;
    /* cc1de */ ebp ^= ebp;
    /* cc1e0 */ /* asm: xmm7, xmm0 */
    /* cc1e3 */ if (/* be */ flags) goto L_ext_cc203; /* outside */
    /* cc1e5 */ /* asm: xmm2, dword ptr [rbx + 0x24e4] */
    /* cc1ed */ xmm0 = xmm2;
    /* cc1f0 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* cc1f6 */ /* asm: xmm0, xmm7 */
    /* cc1fa */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* cc1ff */ ebp = xmm0;
    /* cc203 */ /* test r15d, 0x1 */
    /* cc20a */ if (((r15d & 0x1) == 0)) goto L_ext_cc4ca; /* outside */
    /* cc210 */ xmm0 = *(f32*)(g_efb48);
    /* cc218 */ xmm7 = ebp;
    /* cc21c */ /* asm: xmm0, xmm7 */
    /* cc220 */ ebp = xmm0;
    /* cc224 */ goto L_ext_cc4ca;
    /* cc229 */ eax -= 0x2;
    /* cc22c */ /* cmp eax, 0x1 */
    /* cc22f */ if (((u32)eax <= (u32)0x1)) goto L_ext_cc238; /* outside */
    /* cc231 */ ebp ^= ebp;
    /* cc233 */ goto L_ext_cc541;
    /* cc238 */ /* cmp *(u8*)(rbx + 0x1410), 0x0 */
    /* cc23f */ if ((*(u8*)(rbx + 0x1410) == 0x0)) goto L_ext_cc252; /* outside */
    /* cc241 */ *(u32*)(rbx + 0x24E8) = 0x0;
    /* cc24b */ *(u8*)(rbx + 0x24EC) = 0x0;
    /* cc252 */ /* test r15d, 0x1 */
    /* cc259 */ if (((r15d & 0x1) != 0)) goto L_ext_cc264; /* outside */
    /* cc25b */ edi ^= edi;
    /* cc25d */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* cc262 */ goto L_ext_cc273;
    /* cc264 */ push(0x1);
    /* cc266 */ pop(rdi);
    /* cc267 */ fn_8d020(a0, a1, a2, a3, a4, a5);
}
