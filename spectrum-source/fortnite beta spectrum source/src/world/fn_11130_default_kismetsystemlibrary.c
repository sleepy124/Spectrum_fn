// fn_11130_default_kismetsystemlibrary
// address 0x11130  size 0x69  instructions 314
// callers: fn_9020_hit_s_s_but_couldn
// calls:   fn_11860_object, fn_119f0, fn_11a80, fn_15a90, fn_15ab0, fn_15ad0, fn_15ae0, fn_15ba0, fn_bfe0, fn_c080, imp_-14e0
// str 0x33bcc "Default__KismetSystemLibrary"
// global g_17de0 (width 8)
// global g_17df0 (width 8)
// global g_2d078 (width 4)
// global g_3cf07 (width 8)
// global g_3d60c (width 8)
// global g_3dd87 (width 8)
// global g_40e08 (width 8)
// global g_40e10 (width 8)
// global g_41830 (width 8)
// global g_4bb40 (width 8)
// global g_4bb50 (width 8)
// global g_4bc18 (width 8)
// global g_4bc20 (width 8)
// global g_4bc28 (width 8)
// global g_4bc30 (width 8)
// global g_4bc40 (width 8)
// global g_4bcc0 (width 8)
// global g_4bcc8 (width 8)
// global g_4bcd0 (width 8)
// global g_4bcd8 (width 8)
// global g_4bce0 (width 8)
// global g_4bce8 (width 8)
// global g_4bcf0 (width 8)
// global g_4bcf8 (width 8)
// global g_4bd00 (width 8)
// global g_4bd08 (width 1)
// global g_4bd10 (width 8)
// global g_4bd18 (width 8)
// global g_4bd20 (width 1)
// global g_4be20 (width 1)
// global g_4be48 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11130_default_kismetsystemlibrary(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11130 */ push(rbp);
    /* 11131 */ rbp = rsp;
    /* 11134 */ rsp -= 0x190;
    /* 1113b */ *(u64*)(rbp - 0x10) = rdi;
    /* 1113f */ *(u64*)(rbp - 0x18) = rsi;
    /* 11143 */ /* cmp *(u64*)(g_4bc30), 0x0 */
    /* 1114b */ if ((*(u64*)(g_4bc30) != 0x0)) goto L_11160;
    /* 1114d */ rdi = (u64)&str_33bcc; /* "Default__KismetSystemLibrary" */
    /* 11154 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 11159 */ *(u64*)(g_4bc30) = rax;

    L_11160:
    /* 11160 */ rax = *(u64*)(rbp - 0x10);
    /* 11164 */ rax = *(u64*)(rax + 0x320);
    /* 1116b */ *(u64*)(rbp - 0x20) = rax;
    /* 1116f */ rax = *(u64*)(rbp - 0x10);
    /* 11173 */ rdi = *(u64*)(rax + 0x310);
    /* 1117a */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 1117f */ /* test al, 0x1 */
    /* 11181 */ if (((al & 0x1) != 0)) goto L_11185;
    /* 11183 */ goto L_ext_11199;

    L_11185:
    /* 11185 */ rax = *(u64*)(rbp - 0x10);
    /* 11189 */ rax = *(u64*)(rax + 0x310);
    /* 11190 */ *(u64*)(rbp - 0x160) = rax;
    /* 11197 */ goto L_ext_111a4;
    /* 11199 */ eax ^= eax;
    /* 1119b */ *(u64*)(rbp - 0x160) = rax;
    /* 111a2 */ goto L_ext_111a4;
    /* 111a4 */ rax = *(u64*)(rbp - 0x160);
    /* 111ab */ *(u64*)(rbp - 0x28) = rax;
    /* 111af */ /* cmp *(u64*)(g_4bc30), 0x0 */
    /* 111b7 */ if ((*(u64*)(g_4bc30) == 0x0)) goto L_ext_111cd; /* outside */
    /* 111b9 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 111be */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_ext_111cd; /* outside */
    /* 111c0 */ rdi = *(u64*)(rbp - 0x20);
    /* 111c4 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 111c9 */ /* test al, 0x1 */
    /* 111cb */ if (((al & 0x1) != 0)) goto L_ext_111da; /* outside */
    /* 111cd */ *(u64*)(rbp - 0x8) = 0x0;
    /* 111d5 */ goto L_ext_117ba;
    /* 111da */ fn_11860_object(a0, a1, a2, a3, a4, a5);
    /* 111df */ *(u8*)(g_4bb50) = 0x0;
    /* 111e6 */ rax = *(u64*)(rbp - 0x20);
    /* 111ea */ rax = *(u64*)(rax);
    /* 111ed */ rax = *(u64*)(rax + 0x7F8);
    /* 111f4 */ rsi = *(u64*)(rbp - 0x20);
    /* 111f8 */ rdi = (u64)(rbp - 0x40);
    /* 111fc */ call rax;
    /* 111fe */ rax = *(u64*)(rbp - 0x10);
    /* 11202 */ rcx = *(u64*)(rax + 0x2E0);
    /* 11209 */ *(u64*)(rbp - 0x58) = rcx;
    /* 1120d */ rcx = *(u64*)(rax + 0x2E8);
    /* 11214 */ *(u64*)(rbp - 0x50) = rcx;
    /* 11218 */ rax = *(u64*)(rax + 0x2F0);
    /* 1121f */ *(u64*)(rbp - 0x48) = rax;
    /* 11223 */ xmm0 = *(f64*)(g_17df0);
    /* 1122b */ /* asm: xmm0, qword ptr [rbp - 0x58] */
    /* 11230 */ *(f64*)(rbp - 0x60) = xmm0;
    /* 11235 */ xmm0 = *(f64*)(g_17df0);
    /* 1123d */ /* asm: xmm0, qword ptr [rbp - 0x50] */
    /* 11242 */ *(f64*)(rbp - 0x68) = xmm0;
    /* 11247 */ xmm0 = *(f64*)(rbp - 0x60);
    /* 1124c */ fn_15ad0(a0, a1, a2, a3, a4, a5);
    /* 11251 */ *(f64*)(rbp - 0x170) = xmm0;
    /* 11259 */ xmm0 = *(f64*)(rbp - 0x68);
    /* 1125e */ fn_15ad0(a0, a1, a2, a3, a4, a5);
    /* 11263 */ xmm1 = xmm0;
    /* 11266 */ xmm0 = *(f64*)(rbp - 0x170);
    /* 1126e */ /* asm: xmm0, xmm1 */
    /* 11272 */ *(f64*)(rbp - 0x80) = xmm0;
    /* 11277 */ xmm0 = *(f64*)(rbp - 0x60);
    /* 1127c */ fn_15ad0(a0, a1, a2, a3, a4, a5);
    /* 11281 */ *(f64*)(rbp - 0x168) = xmm0;
    /* 11289 */ xmm0 = *(f64*)(rbp - 0x68);
    /* 1128e */ fn_15ae0(a0, a1, a2, a3, a4, a5);
    /* 11293 */ xmm1 = xmm0;
    /* 11296 */ xmm0 = *(f64*)(rbp - 0x168);
    /* 1129e */ /* asm: xmm0, xmm1 */
    /* 112a2 */ *(f64*)(rbp - 0x78) = xmm0;
    /* 112a7 */ xmm0 = *(f64*)(rbp - 0x60);
    /* 112ac */ fn_15ae0(a0, a1, a2, a3, a4, a5);
    /* 112b1 */ *(f64*)(rbp - 0x70) = xmm0;
    /* 112b6 */ xmm1 = *(f64*)(rbp - 0x40);
    /* 112bb */ xmm0 = *(f64*)(rbp - 0x80);
    /* 112c0 */ xmm2 = *(f64*)(g_17de0);
    /* 112c8 */ /* asm: xmm0, xmm2 */
    /* 112cc */ /* asm: xmm0, xmm1 */
    /* 112d0 */ *(f64*)(rbp - 0x98) = xmm0;
    /* 112d8 */ xmm1 = *(f64*)(rbp - 0x38);
    /* 112dd */ xmm0 = *(f64*)(rbp - 0x78);
    /* 112e2 */ xmm2 = *(f64*)(g_17de0);
    /* 112ea */ /* asm: xmm0, xmm2 */
    /* 112ee */ /* asm: xmm0, xmm1 */
    /* 112f2 */ *(f64*)(rbp - 0x90) = xmm0;
    /* 112fa */ xmm1 = *(f64*)(rbp - 0x30);
    /* 112ff */ xmm0 = *(f64*)(rbp - 0x70);
    /* 11304 */ xmm2 = *(f64*)(g_17de0);
    /* 1130c */ /* asm: xmm0, xmm2 */
    /* 11310 */ /* asm: xmm0, xmm1 */
    /* 11314 */ *(f64*)(rbp - 0x88) = xmm0;
    /* 1131c */ xmm1 = *(f64*)(rbp - 0x40);
    /* 11321 */ xmm0 = *(f64*)(rbp - 0x80);
    /* 11326 */ xmm2 = *(f64*)(g_40e08);
    /* 1132e */ /* asm: xmm0, xmm2 */
    /* 11332 */ /* asm: xmm0, xmm1 */
    /* 11336 */ *(f64*)(rbp - 0xB0) = xmm0;
    /* 1133e */ xmm1 = *(f64*)(rbp - 0x38);
    /* 11343 */ xmm0 = *(f64*)(rbp - 0x78);
    /* 11348 */ xmm2 = *(f64*)(g_40e08);
    /* 11350 */ /* asm: xmm0, xmm2 */
    /* 11354 */ /* asm: xmm0, xmm1 */
    /* 11358 */ *(f64*)(rbp - 0xA8) = xmm0;
    /* 11360 */ xmm1 = *(f64*)(rbp - 0x30);
    /* 11365 */ xmm0 = *(f64*)(rbp - 0x70);
    /* 1136a */ xmm2 = *(f64*)(g_40e08);
    /* 11372 */ /* asm: xmm0, xmm2 */
    /* 11376 */ /* asm: xmm0, xmm1 */
    /* 1137a */ *(f64*)(rbp - 0xA0) = xmm0;
    /* 11382 */ *(u32*)(rbp - 0xB4) = 0x0;
    /* 1138c */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 11391 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_113d8; /* outside */
    /* 11393 */ rax = *(u64*)(rbp - 0x28);
    /* 11397 */ rdi = *(u64*)(rax + 0x2CB0);
    /* 1139e */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 113a3 */ /* test al, 0x1 */
    /* 113a5 */ if (((al & 0x1) != 0)) goto L_ext_113a9; /* outside */
    /* 113a7 */ goto L_ext_113bd;
    /* 113a9 */ rax = *(u64*)(rbp - 0x28);
    /* 113ad */ rax = *(u64*)(rax + 0x2CB0);
    /* 113b4 */ *(u64*)(rbp - 0x178) = rax;
    /* 113bb */ goto L_ext_113c8;
    /* 113bd */ eax ^= eax;
    /* 113bf */ *(u64*)(rbp - 0x178) = rax;
    /* 113c6 */ goto L_ext_113c8;
    /* 113c8 */ rax = *(u64*)(rbp - 0x178);
    /* 113cf */ *(u64*)(rbp - 0x180) = rax;
    /* 113d6 */ goto L_ext_113e3;
    /* 113d8 */ eax ^= eax;
    /* 113da */ *(u64*)(rbp - 0x180) = rax;
    /* 113e1 */ goto L_ext_113e3;
    /* 113e3 */ rax = *(u64*)(rbp - 0x180);
    /* 113ea */ *(u64*)(rbp - 0xC0) = rax;
    /* 113f1 */ /* cmp *(u64*)(rbp - 0xC0), 0x0 */
    /* 113f9 */ if ((*(u64*)(rbp - 0xC0) == 0x0)) goto L_ext_11421; /* outside */
    /* 113fb */ rdx = *(u64*)(rbp - 0xC0);
    /* 11402 */ eax = *(u32*)(rbp - 0xB4);
    /* 11408 */ ecx = eax;
    /* 1140a */ ecx += 0x1;
    /* 1140d */ *(u32*)(rbp - 0xB4) = ecx;
    /* 11413 */ rcx = (s32)eax;
    /* 11416 */ rax = (u64)&g_4bc40;
    /* 1141d */ *(u64*)(rax rcx * 8) = rdx;
    /* 11421 */ *(u32*)(rbp - 0xC4) = 0x0;
    /* 1142b */ /* cmp *(u32*)(rbp - 0xC4), 0xA */
    /* 11432 */ if (((s32)*(u32*)(rbp - 0xC4) >= (s32)0xA)) goto L_ext_117b2; /* outside */
    /* 11438 */ rdi = (u64)&g_4bcc0;
    /* 1143f */ esi ^= esi;
    /* 11441 */ edx = 0x1A0;
    /* 11446 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 1144b */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 11450 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_1145f; /* outside */
    /* 11452 */ rax = *(u64*)(rbp - 0x28);
    /* 11456 */ *(u64*)(rbp - 0x188) = rax;
    /* 1145d */ goto L_ext_1146a;
    /* 1145f */ rax = *(u64*)(rbp - 0x10);
    /* 11463 */ *(u64*)(rbp - 0x188) = rax;
    /* 1146a */ rax = *(u64*)(rbp - 0x188);
    /* 11471 */ *(u64*)(g_4bcc0) = rax;
    /* 11478 */ rax = *(u64*)(rbp - 0x98);
    /* 1147f */ *(u64*)(g_4bcc8) = rax;
    /* 11486 */ rax = *(u64*)(rbp - 0x90);
    /* 1148d */ *(u64*)(g_4bcd0) = rax;
    /* 11494 */ rax = *(u64*)(rbp - 0x88);
    /* 1149b */ *(u64*)(g_4bcd8) = rax;
    /* 114a2 */ rax = *(u64*)(rbp - 0xB0);
    /* 114a9 */ *(u64*)(g_4bce0) = rax;
    /* 114b0 */ rax = *(u64*)(rbp - 0xA8);
    /* 114b7 */ *(u64*)(g_4bce8) = rax;
    /* 114be */ rax = *(u64*)(rbp - 0xA0);
    /* 114c5 */ *(u64*)(g_4bcf0) = rax;
    /* 114cc */ rax = (u64)&g_40e10;
    /* 114d3 */ *(u64*)(rbp - 0xD8) = rax;
    /* 114da */ *(u32*)(rbp - 0xD0) = 0x6;
    /* 114e4 */ *(u32*)(rbp - 0xCC) = 0x6;
    /* 114ee */ rax = *(u64*)(rbp - 0xD8);
    /* 114f5 */ *(u64*)(g_4bcf8) = rax;
    /* 114fc */ rax = *(u64*)(rbp - 0xD0);
    /* 11503 */ *(u64*)(g_4bd00) = rax;
    /* 1150a */ *(u8*)(g_4bd08) = 0x0;
    /* 11511 */ edx = *(u32*)(rbp - 0xB4);
    /* 11517 */ eax ^= eax;
    /* 11519 */ rcx = (u64)&g_4bc40;
    /* 11520 */ /* cmp edx, 0x0 */
    /* 11523 */ if ((edx != 0x0)) rax = rcx;
    /* 11527 */ *(u64*)(rbp - 0xE8) = rax;
    /* 1152e */ eax = *(u32*)(rbp - 0xB4);
    /* 11534 */ *(u32*)(rbp - 0xE0) = eax;
    /* 1153a */ eax = *(u32*)(rbp - 0xB4);
    /* 11540 */ *(u32*)(rbp - 0xDC) = eax;
    /* 11546 */ rax = *(u64*)(rbp - 0xE8);
    /* 1154d */ *(u64*)(g_4bd10) = rax;
    /* 11554 */ rax = *(u64*)(rbp - 0xE0);
    /* 1155b */ *(u64*)(g_4bd18) = rax;
    /* 11562 */ *(u8*)(g_4bd20) = 0x0;
    /* 11569 */ *(u8*)(g_4be20) = 0x1;
    /* 11570 */ rax = *(u64*)(g_41830);
    /* 11577 */ rdi = *(u64*)(g_4bc30);
    /* 1157e */ rsi = *(u64*)(g_4bb40);
    /* 11585 */ rdx = (u64)&g_4bcc0;
    /* 1158c */ call rax;
    /* 1158e */ /* cmp *(u8*)(g_4be48), 0x0 */
    /* 11595 */ if ((*(u8*)(g_4be48) != 0x0)) goto L_ext_115a4; /* outside */
    /* 11597 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 1159f */ goto L_ext_117ba;
    /* 115a4 */ rax = (u64)&g_4bcc0;
    /* 115ab */ rax += 0x68;
    /* 115af */ *(u64*)(rbp - 0xF0) = rax;
    /* 115b6 */ rax = *(u64*)(rbp - 0xF0);
    /* 115bd */ xmm0 = *(f32*)(rax + 0x8);
    /* 115c2 */ *(f32*)(rbp - 0xF4) = xmm0;
    /* 115ca */ rdi = *(u64*)(rbp - 0xF0);
    /* 115d1 */ rdi += 0xD8;
    /* 115d8 */ fn_119f0(a0, a1, a2, a3, a4, a5);
    /* 115dd */ *(u64*)(rbp - 0x100) = rax;
    /* 115e4 */ rdi = *(u64*)(rbp - 0x100);
    /* 115eb */ fn_11a80(a0, a1, a2, a3, a4, a5);
    /* 115f0 */ *(u64*)(rbp - 0x108) = rax;
    /* 115f7 */ /* cmp *(u64*)(rbp - 0x108), 0x0 */
    /* 115ff */ if ((*(u64*)(rbp - 0x108) != 0x0)) goto L_ext_11623; /* outside */
    /* 11601 */ rdi = *(u64*)(rbp - 0xF0);
    /* 11608 */ rdi += 0xB8;
    /* 1160f */ fn_119f0(a0, a1, a2, a3, a4, a5);
    /* 11614 */ rdi = rax;
    /* 11617 */ fn_11a80(a0, a1, a2, a3, a4, a5);
    /* 1161c */ *(u64*)(rbp - 0x108) = rax;
    /* 11623 */ /* cmp *(u64*)(rbp - 0x108), 0x0 */
    /* 1162b */ if ((*(u64*)(rbp - 0x108) != 0x0)) goto L_ext_1163a; /* outside */
    /* 1162d */ *(u64*)(rbp - 0x8) = 0x0;
    /* 11635 */ goto L_ext_117ba;
    /* 1163a */ xmm0 = *(f32*)(g_2d078);
    /* 11642 */ /* asm: xmm0, dword ptr [rbp - 0xf4] */
    /* 11649 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 1164c */ al &= 0x1;
    /* 1164e */ *(u8*)(rbp - 0x109) = al;
    /* 11654 */ /* test *(u8*)(rbp - 0x109), 0x1 */
    /* 1165b */ if (((*(u8*)(rbp - 0x109) & 0x1) != 0)) goto L_ext_1167e; /* outside */
    /* 1165d */ rax = *(u64*)(rbp - 0x108);
    /* 11664 */ /* cmp rax, *(u64*)(rbp - 0x28) */
    /* 11668 */ if ((rax == *(u64*)(rbp - 0x28))) goto L_ext_1167e; /* outside */
    /* 1166a */ rax = *(u64*)(rbp - 0x108);
    /* 11671 */ /* cmp rax, *(u64*)(rbp - 0xC0) */
    /* 11678 */ if ((rax != *(u64*)(rbp - 0xC0))) goto L_ext_11754; /* outside */
    /* 1167e */ /* cmp *(u32*)(rbp - 0xB4), 0x10 */
    /* 11685 */ if (((s32)*(u32*)(rbp - 0xB4) >= (s32)0x10)) goto L_ext_11754; /* outside */
    /* 1168b */ /* test *(u8*)(rbp - 0x109), 0x1 */
    /* 11692 */ if (((*(u8*)(rbp - 0x109) & 0x1) == 0)) goto L_ext_1172c; /* outside */
    /* 11698 */ rdi = (u64)(rbp - 0x150);
    /* 1169f */ esi ^= esi;
    /* 116a1 */ edx = 0x40;
    /* 116a6 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 116ab */ *(u8*)(rbp - 0x150) = 0x3F;
    /* 116b2 */ rdi = *(u64*)(rbp - 0x108);
    /* 116b9 */ rsi = (u64)(rbp - 0x150);
    /* 116c0 */ edx = 0x40;
    /* 116c5 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 116ca */ rdi = (u64)&g_4bb50;
    /* 116d1 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 116d6 */ *(u32*)(rbp - 0x154) = eax;
    /* 116dc */ rax = (s32)*(u32*)(rbp - 0x154);
    /* 116e3 */ rdi = (u64)&g_4bb50;
    /* 116ea */ rdi += rax;
    /* 116ed */ rax = (s32)*(u32*)(rbp - 0x154);
    /* 116f4 */ esi = 0xC8;
    /* 116f9 */ rsi -= rax;
    /* 116fc */ edx = *(u32*)(rbp - 0x154);
    /* 11702 */ rcx = (u64)&g_3dd87;
    /* 11709 */ rax = (u64)&g_3d60c;
    /* 11710 */ /* cmp edx, 0x0 */
    /* 11713 */ if ((edx != 0x0)) rcx = rax;
    /* 11717 */ r8 = (u64)(rbp - 0x150);
    /* 1171e */ rdx = (u64)&g_3cf07;
    /* 11725 */ al = 0x0;
    /* 11727 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 1172c */ rdx = *(u64*)(rbp - 0x108);
    /* 11733 */ eax = *(u32*)(rbp - 0xB4);
    /* 11739 */ ecx = eax;
    /* 1173b */ ecx += 0x1;
    /* 1173e */ *(u32*)(rbp - 0xB4) = ecx;
    /* 11744 */ rcx = (s32)eax;
    /* 11747 */ rax = (u64)&g_4bc40;
    /* 1174e */ *(u64*)(rax rcx * 8) = rdx;
    /* 11752 */ goto L_ext_1179e;
    /* 11754 */ rax = *(u64*)(rbp - 0xF0);
    /* 1175b */ rcx = *(u64*)(rax + 0x28);
    /* 1175f */ *(u64*)(g_4bc18) = rcx;
    /* 11766 */ rcx = *(u64*)(rax + 0x30);
    /* 1176a */ *(u64*)(g_4bc20) = rcx;
    /* 11771 */ rax = *(u64*)(rax + 0x38);
    /* 11775 */ *(u64*)(g_4bc28) = rax;
    /* 1177c */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 11781 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_11791; /* outside */
    /* 11783 */ rcx = *(u64*)(rbp - 0x100);
    /* 1178a */ rax = *(u64*)(rbp - 0x18);
    /* 1178e */ *(u64*)(rax) = rcx;
    /* 11791 */ rax = *(u64*)(rbp - 0x108);
    /* 11798 */ *(u64*)(rbp - 0x8) = rax;
    /* 1179c */ goto L_ext_117ba;
    /* 1179e */ eax = *(u32*)(rbp - 0xC4);
    /* 117a4 */ eax += 0x1;
    /* 117a7 */ *(u32*)(rbp - 0xC4) = eax;
    /* 117ad */ goto L_ext_1142b;
    /* 117b2 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 117ba */ rax = *(u64*)(rbp - 0x8);
    /* 117be */ rsp += 0x190;
    /* 117c5 */ pop(rbp);
    /* 117c6 */ return rax;
}
