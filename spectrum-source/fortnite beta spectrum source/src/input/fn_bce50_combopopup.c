// fn_bce50_combopopup
// address 0xbce50  size 0xd8  instructions 291
// callers: fn_d3eb0
// calls:   fn_84fb0, fn_86410, fn_86ef0, fn_87470, fn_87570, fn_89140, fn_8b920, fn_8b9d0, fn_8c1f0, fn_8d660, fn_8f400, fn_8f570, fn_91540, fn_94420, fn_95620_333, fn_a8290, fn_a8680, fn_b80c0, fn_b89f0, fn_b96f0_333, fn_bcc30_combo_02d
// str 0xef6bc "##ComboPopup"
// global g_ef650 (width 8)
// global g_ef6c9 (width 8)
// global g_ef6cb (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bce50_combopopup(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bce50 */ push(r15);
    /* bce52 */ r15d = edx;
    /* bce55 */ push(r14);
    /* bce57 */ push(r13);
    /* bce59 */ push(r12);
    /* bce5b */ push(rbp);
    /* bce5c */ ebp ^= ebp;
    /* bce5e */ push(rbx);
    /* bce5f */ rsp -= 0x88;
    /* bce66 */ rax = *(u64*)(g_ef650);
    /* bce6d */ *(u64*)(rsp + 0x18) = rdi;
    /* bce72 */ rbx = *(u64*)(rax);
    /* bce75 */ *(u64*)(rsp + 0x20) = rsi;
    /* bce7a */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bce7f */ /* asm: r13, rax */
    /* bce81 */ eax = *(u32*)(rbx + 0x1DC0);
    /* bce87 */ *(u32*)(rbx + 0x1DC0) &= 0x0;
    /* bce8e */ *(u32*)(rsp + 0x38) = eax;
    /* bce92 */ /* cmp *(u8*)(r13 + 0xD1), 0x0 */
    /* bce9a */ if ((*(u8*)(r13 + 0xD1) != 0x0)) goto L_ext_bd344; /* outside */
    /* bcea0 */ rsi = *(u64*)(rsp + 0x18);
    /* bcea5 */ edx ^= edx;
    /* bcea7 */ rdi = r13;
    /* bceaa */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* bceaf */ *(u32*)(rsp + 0x8) = 0x0;
    /* bceb7 */ *(u32*)(rsp + 0x10) = eax;
    /* bcebb */ eax = r15d;
    /* bcebe */ eax &= 0x20;
    /* bcec1 */ *(u32*)(rsp + 0x2C) = eax;
    /* bcec5 */ if (/* ne */ flags) goto L_bced2;
    /* bcec7 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* bcecc */ *(f32*)(rsp + 0x8) = xmm0;

    L_bced2:
    /* bced2 */ push(0x1);
    /* bced4 */ xmm0 = *(f32*)(g_efbd0);
    /* bcedc */ esi ^= esi;
    /* bcede */ r12d = r15d;
    /* bcee1 */ pop(rdx);
    /* bcee2 */ rdi = *(u64*)(rsp + 0x18);
    /* bcee7 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bceec */ /* cmp *(u64*)(rsp + 0x20), 0x0 */
    /* bcef2 */ rbp = xmm0;
    /* bcef7 */ *(u8*)(rsp + 0x37) = (/* ne */ flags ? 1 : 0); /* setne */
    /* bcefc */ r12d &= 0x80;
    /* bcf03 */ if (/* e */ flags) goto L_bcf25;
    /* bcf05 */ /* cmp *(u8*)(rsp + 0x37), 0x0 */
    /* bcf0a */ if ((*(u8*)(rsp + 0x37) == 0x0)) goto L_bcf25;
    /* bcf0c */ push(0x1);
    /* bcf0e */ xmm0 = *(f32*)(g_efbd0);
    /* bcf16 */ esi ^= esi;
    /* bcf18 */ pop(rdx);
    /* bcf19 */ rdi = *(u64*)(rsp + 0x20);
    /* bcf1e */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bcf23 */ goto L_ext_bcf28;

    L_bcf25:
    /* bcf25 */ xmm0 = 0;
    /* bcf28 */ xmm7 = *(f32*)(rsp + 0x8);
    /* bcf2e */ eax = r15d;
    /* bcf31 */ eax &= 0x40;
    /* bcf34 */ *(u32*)(rsp + 0x30) = eax;
    /* bcf38 */ *(f32*)(rsp + 0xC) = xmm7;
    /* bcf3e */ if (/* ne */ flags) goto L_ext_bcf6c; /* outside */
    /* bcf40 */ /* test r12d, r12d */
    /* bcf43 */ if (((r12d & r12d) == 0)) goto L_ext_bcf61; /* outside */
    /* bcf45 */ xmm1 = *(f32*)(rbx + 0xC50);
    /* bcf4d */ /* asm: xmm0, xmm7 */
    /* bcf51 */ /* asm: xmm1, xmm1 */
    /* bcf55 */ /* asm: xmm1, xmm0 */
    /* bcf59 */ *(f32*)(rsp + 0xC) = xmm1;
    /* bcf5f */ goto L_ext_bcf6c;
    /* bcf61 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* bcf66 */ *(f32*)(rsp + 0xC) = xmm0;
    /* bcf6c */ xmm4 = *(f32*)(rbx + 0xC54);
    /* bcf74 */ xmm5 = rbp;
    /* bcf79 */ xmm2 = *(f32*)(rsp + 0xC);
    /* bcf7f */ xmm0 = *(f32*)(r13 + 0x118);
    /* bcf88 */ /* asm: xmm5, xmm5, 0x55 */
    /* bcf8c */ xmm1 = *(f32*)(r13 + 0x11C);
    /* bcf95 */ xmm3 = xmm4;
    /* bcf98 */ /* asm: xmm3, xmm4 */
    /* bcf9c */ /* asm: xmm3, xmm5 */
    /* bcfa0 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bcfa5 */ *(u32*)(rsp + 0x14) = ebp;
    /* bcfa9 */ xmm2 = *(f32*)(rsp + 0x14);
    /* bcfaf */ *(f64*)(rsp + 0x68) = xmm0;
    /* bcfb5 */ xmm0 = 0;
    /* bcfb8 */ rax = *(u64*)(r13 + 0x118);
    /* bcfbf */ /* asm: xmm2, xmm0 */
    /* bcfc2 */ *(u64*)(rsp + 0x60) = rax;
    /* bcfc7 */ if (/* be */ flags) goto L_ext_bcfd7; /* outside */
    /* bcfc9 */ xmm0 = *(f32*)(rbx + 0xC68);
    /* bcfd1 */ /* asm: xmm0, xmm2 */
    /* bcfd5 */ goto L_ext_bcfda;
    /* bcfd7 */ xmm0 = 0;
    /* bcfda */ /* asm: xmm0, dword ptr [rsp + 0x68] */
    /* bcfe0 */ xmm1 = 0;
    /* bcfe3 */ /* asm: xmm1, dword ptr [rsp + 0x6c] */
    /* bcfe9 */ rax = *(u64*)(rsp + 0x60);
    /* bcfee */ rdi = (u64)(rsp + 0x70);
    /* bcff3 */ *(f32*)(rsp + 0x78) = xmm0;
    /* bcff9 */ xmm0 = xmm4;
    /* bcffc */ *(u64*)(rsp + 0x70) = rax;
    /* bd001 */ *(f32*)(rsp + 0x7C) = xmm1;
    /* bd007 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* bd00c */ esi = *(u32*)(rsp + 0x10);
    /* bd010 */ ecx ^= ecx;
    /* bd012 */ rdx = (u64)(rsp + 0x60);
    /* bd017 */ rdi = (u64)(rsp + 0x70);
    /* bd01c */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bd021 */ ebp = eax;
    /* bd023 */ /* test al, al */
    /* bd025 */ if (((al & al) == 0)) goto L_ext_bd344; /* outside */
    /* bd02b */ esi = *(u32*)(rsp + 0x10);
    /* bd02f */ rcx = (u64)(rsp + 0x47);
    /* bd034 */ r8d ^= r8d;
    /* bd037 */ rdx = (u64)(rsp + 0x46);
    /* bd03c */ rdi = (u64)(rsp + 0x60);
    /* bd041 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* bd046 */ edx = *(u32*)(rsp + 0x10);
    /* bd04a */ esi ^= esi;
    /* bd04c */ rdi = (u64)&str_ef6bc; /* "##ComboPopup" */
    /* bd053 */ r14d = eax;
    /* bd056 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* bd05b */ esi ^= esi;
    /* bd05d */ *(u32*)(rsp + 0x28) = eax;
    /* bd061 */ /* asm: edi, eax */
    /* bd062 */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* bd067 */ r12d = eax;
    /* bd06a */ ebp = eax;
    /* bd06c */ r12d ^= 0x1;
    /* bd070 */ r12b &= r14b;
    /* bd073 */ if (/* e */ flags) goto L_ext_bd083; /* outside */
    /* bd075 */ edi = *(u32*)(rsp + 0x28);
    /* bd079 */ esi ^= esi;
    /* bd07b */ ebp = r12d;
    /* bd07e */ fn_94420(a0, a1, a2, a3, a4, a5);
    /* bd083 */ edi = (u8)*(u8*)(rsp + 0x46);
    /* bd088 */ xmm0 = *(f32*)(g_efb48);
    /* bd090 */ r14d = edi;
    /* bd093 */ edi += 0x7;
    /* bd096 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bd09b */ xmm0 = *(f32*)(rsp + 0x68);
    /* bd0a1 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* bd0a7 */ xmm1 = *(f32*)(rsp + 0x60);
    /* bd0ad */ *(u32*)(rsp + 0x3C) = eax;
    /* bd0b1 */ /* asm: xmm1, xmm0 */
    /* bd0b4 */ r12d = xmm0;
    /* bd0b9 */ if (/* b */ flags) goto L_ext_bd0c0; /* outside */
    /* bd0bb */ r12d = xmm1;
    /* bd0c0 */ esi = *(u32*)(rsp + 0x10);
    /* bd0c4 */ edx ^= edx;
    /* bd0c6 */ rdi = (u64)(rsp + 0x60);
    /* bd0cb */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* bd0d0 */ /* cmp *(u32*)(rsp + 0x30), 0x0 */
    /* bd0d5 */ if ((*(u32*)(rsp + 0x30) != 0x0)) goto L_ext_bd11a; /* outside */
    /* bd0d7 */ /* cmp *(u32*)(rsp + 0x2C), 0x1 */
    /* bd0dc */ ecx = *(u32*)(rsp + 0x3C);
    /* bd0e0 */ rdx = (u64)(rsp + 0x58);
    /* bd0e5 */ rsi = (u64)(rsp + 0x60);
    /* bd0ea */ /* asm: eax, eax */
    /* bd0ec */ rdi = *(u64*)(r13 + 0x2C0);
    /* bd0f3 */ xmm0 = *(f32*)(rbx + 0xC58);
    /* bd0fb */ *(u32*)(rsp + 0x58) = r12d;
    /* bd100 */ xmm1 = *(f32*)(rsp + 0x6C);
    /* bd106 */ al &= 0x60;
    /* bd108 */ r8d = (u64)(rax + 0xF0);
    /* bd10f */ *(f32*)(rsp + 0x5C) = xmm1;
    /* bd115 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bd11a */ /* cmp *(u32*)(rsp + 0x2C), 0x0 */
    /* bd11f */ if ((*(u32*)(rsp + 0x2C) != 0x0)) goto L_ext_bd1ff; /* outside */
    /* bd125 */ r14d |= ebp;
    /* bd128 */ xmm0 = *(f32*)(g_efb48);
    /* bd130 */ edi = (u8)r14b;
    /* bd134 */ edi += 0x15;
    /* bd137 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bd13c */ xmm0 = *(f32*)(g_efb48);
    /* bd144 */ edi ^= edi;
    /* bd146 */ *(u32*)(rsp + 0x10) = eax;
    /* bd14a */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bd14f */ xmm4 = *(f32*)(rsp + 0x8);
    /* bd155 */ /* asm: xmm4, dword ptr [rsp + 0xc] */
    /* bd15a */ rdx = (u64)(rsp + 0x68);
    /* bd15f */ /* asm: r14d, eax */
    /* bd161 */ xmm1 = *(f32*)(rsp + 0x64);
    /* bd167 */ ecx = *(u32*)(rsp + 0x10);
    /* bd16b */ rsi = (u64)(rsp + 0x58);
    /* bd170 */ xmm0 = *(f32*)(rbx + 0xC58);
    /* bd178 */ rdi = *(u64*)(r13 + 0x2C0);
    /* bd17f */ *(u32*)(rsp + 0x58) = r12d;
    /* bd184 */ /* asm: eax, eax */
    /* bd186 */ *(f32*)(rsp + 0x5C) = xmm1;
    /* bd18c */ eax &= 0xFFFFFFB0;
    /* bd18f */ r8d = (u64)(rax + 0xF0);
    /* bd196 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bd19b */ xmm0 = r12d;
    /* bd1a0 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* bd1a6 */ /* asm: xmm0, dword ptr [rbx + 0xc50] */
    /* bd1ae */ xmm1 = *(f32*)(rsp + 0x68);
    /* bd1b4 */ /* asm: xmm1, xmm0 */
    /* bd1b7 */ if (/* b */ flags) goto L_ext_bd1ff; /* outside */
    /* bd1b9 */ xmm0 = *(f32*)(rbx + 0xC54);
    /* bd1c1 */ xmm6 = r12d;
    /* bd1c6 */ esi = r14d;
    /* bd1c9 */ rdi = *(u64*)(r13 + 0x2C0);
    /* bd1d0 */ xmm1 = *(f32*)(g_efb48);
    /* bd1d8 */ /* asm: xmm6, xmm0 */
    /* bd1dc */ /* asm: xmm0, dword ptr [rsp + 0x64] */
    /* bd1e2 */ push(0x3);
    /* bd1e4 */ rax = xmm0;
    /* bd1e9 */ edx = xmm6;
    /* bd1ed */ rax <<= 0x20;
    /* bd1f1 */ rax |= rdx;
    /* bd1f4 */ pop(rdx);
    /* bd1f5 */ xmm0 = rax;
    /* bd1fa */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* bd1ff */ xmm2 = *(f32*)(rbx + 0xC58);
    /* bd207 */ xmm1 = *(f64*)(rsp + 0x68);
    /* bd20d */ xmm0 = *(f64*)(rsp + 0x60);
    /* bd213 */ fn_87470(a0, a1, a2, a3, a4, a5);
    /* bd218 */ /* r15d, 0x14 */
    /* bd21d */ if (/* ae */ flags) goto L_ext_bd245; /* outside */
    /* bd21f */ rax = *(u64*)(rsp + 0x60);
    /* bd224 */ xmm0 = *(f32*)(rsp + 0x6C);
    /* bd22a */ *(u32*)(rbx + 0x24A4) = r12d;
    /* bd231 */ *(u64*)(rbx + 0x249C) = rax;
    /* bd238 */ *(f32*)(rbx + 0x24A8) = xmm0;
    /* bd240 */ goto L_ext_bd2d4;
    /* bd245 */ /* cmp *(u32*)(rsp + 0x30), 0x0 */
    /* bd24a */ if ((*(u32*)(rsp + 0x30) != 0x0)) goto L_ext_bd2d4; /* outside */
    /* bd250 */ /* cmp *(u8*)(rsp + 0x37), 0x0 */
    /* bd255 */ if ((*(u8*)(rsp + 0x37) == 0x0)) goto L_ext_bd2d4; /* outside */
    /* bd257 */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* bd25e */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_ext_bd273; /* outside */
    /* bd260 */ rsi = (u64)&g_ef6c9;
    /* bd267 */ rdi = (u64)&g_ef6cb;
    /* bd26e */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* bd273 */ xmm0 = *(f32*)(rsp + 0x6C);
    /* bd279 */ *(u32*)(rsp + 0x50) = r12d;
    /* bd27e */ ecx ^= ecx;
    /* bd280 */ r8d ^= r8d;
    /* bd283 */ *(u64*)(rsp + 0x58) &= 0x0;
    /* bd289 */ xmm1 = *(f32*)(rsp + 0x64);
    /* bd28f */ rsi = (u64)(rsp + 0x50);
    /* bd294 */ xmm3 = *(f32*)(rbx + 0xC54);
    /* bd29c */ *(f32*)(rsp + 0x54) = xmm0;
    /* bd2a2 */ xmm0 = *(f32*)(rsp + 0x60);
    /* bd2a8 */ rdi = (u64)(rsp + 0x48);
    /* bd2ad */ xmm2 = *(f32*)(rbx + 0xC50);
    /* bd2b5 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bd2ba */ *(f64*)(rsp + 0x48) = xmm0;
    /* bd2c0 */ push(rax);
    /* bd2c1 */ push(0x0);
    /* bd2c3 */ rdx = *(u64*)(rsp + 0x30);
    /* bd2c8 */ r9 = (u64)(rsp + 0x68);
    /* bd2cd */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* bd2d2 */ pop(rdx);
    /* bd2d3 */ pop(rcx);
    /* bd2d4 */ xmm5 = *(f32*)(rsp + 0x14);
    /* bd2da */ xmm0 = 0;
    /* bd2dd */ /* asm: xmm5, xmm0 */
    /* bd2e0 */ if (/* be */ flags) goto L_ext_bd322; /* outside */
    /* bd2e2 */ xmm1 = *(f32*)(rsp + 0x64);
    /* bd2e8 */ /* asm: xmm1, dword ptr [rbx + 0xc54] */
    /* bd2f0 */ esi ^= esi;
    /* bd2f2 */ xmm0 = *(f32*)(rsp + 0x68);
    /* bd2f8 */ /* asm: xmm0, dword ptr [rbx + 0xc68] */
    /* bd300 */ push(0x1);
    /* bd302 */ rdx = xmm1;
    /* bd307 */ rdx <<= 0x20;
    /* bd30b */ eax = xmm0;
    /* bd30f */ rax |= rdx;
    /* bd312 */ pop(rdx);
    /* bd313 */ rdi = *(u64*)(rsp + 0x18);
    /* bd318 */ xmm0 = rax;
    /* bd31d */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* bd322 */ /* test bpl, bpl */
    /* bd325 */ if (((bpl & bpl) == 0)) goto L_ext_bd344; /* outside */
    /* bd327 */ eax = *(u32*)(rsp + 0x38);
    /* bd32b */ edi = *(u32*)(rsp + 0x28);
    /* bd32f */ rsi = (u64)(rsp + 0x60);
    /* bd334 */ edx = r15d;
    /* bd337 */ *(u32*)(rbx + 0x1DC0) = eax;
    /* bd33d */ fn_bcc30_combo_02d(a0, a1, a2, a3, a4, a5);
    /* bd342 */ ebp = eax;
    /* bd344 */ rsp += 0x88;
    /* bd34b */ eax = ebp;
    /* bd34d */ pop(rbx);
    /* bd34e */ pop(rbp);
    /* bd34f */ pop(r12);
    /* bd351 */ pop(r13);
    /* bd353 */ pop(r14);
    /* bd355 */ pop(r15);
    /* bd357 */ return rax;
}
