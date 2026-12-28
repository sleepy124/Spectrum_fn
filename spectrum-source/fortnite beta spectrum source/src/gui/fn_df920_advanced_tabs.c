// fn_df920_advanced_tabs
// address 0xdf920  size 0x141  instructions 499
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_6a9d0, fn_6ad7d_top_left, fn_6de11, fn_6e4b7, fn_6f0b9, fn_6f366, fn_89fc0, fn_a5c20, fn_a6bc0, fn_a77e0, fn_a7890, fn_a79d0, fn_a7a40, fn_a7b30, fn_a8230, fn_a84f0, fn_a8680, fn_a9df0, fn_ad750, fn_d8320, fn_d8450, fn_d8690, fn_d86f0, fn_d8720, fn_d87c0, fn_d8840, fn_d8a70, fn_d8ae0, fn_d8cc0, fn_d8e30, fn_d8e70, fn_d9680, fn_da7f0, fn_dab00_route_reset, fn_dbe70, fn_dc8f0_press_controller_keyboard_key, fn_dd120, fn_dd180, fn_de790, fn_df8c0, imp_1add0, imp_1c9b0
// str 0x1074d4 "ADVANCED TABS"
// str 0x1074e2 "MAIN TABS"
// str 0x1075e4 "SPECTRUM"
// str 0x1076a4 "PS4 EDITION"
// str 0x1076b0 "%02d"
// global g_107e58 (width 4)
// global g_107e5c (width 4)
// global g_107e74 (width 4)
// global g_107e78 (width 4)
// global g_107e7c (width 4)
// global g_107e8c (width 4)
// global g_107e98 (width 4)
// global g_107e9c (width 4)
// global g_107ea8 (width 4)
// global g_107eac (width 4)
// global g_107eb8 (width 4)
// global g_107ec4 (width 4)
// global g_107ec8 (width 4)
// global g_107eec (width 4)
// global g_107f20 (width 4)
// global g_107f28 (width 4)
// global g_107fb4 (width 4)
// global g_107fc4 (width 4)
// global g_107fc8 (width 4)
// global g_107fcc (width 4)
// global g_107fd0 (width 4)
// global g_107fd4 (width 4)
// global g_107fd8 (width 4)
// global g_107fdc (width 4)
// global g_107fe0 (width 4)
// global g_107fe4 (width 4)
// global g_107fe8 (width 4)
// global g_107fec (width 4)
// global g_107ff0 (width 4)
// global g_107ff4 (width 4)
// global g_107ff8 (width 4)
// global g_107ffc (width 4)
// global g_108000 (width 4)
// global g_108004 (width 4)
// global g_108008 (width 4)
// global g_10800c (width 4)
// global g_108010 (width 4)
// global g_108014 (width 4)
// global g_108018 (width 4)
// global g_10801c (width 4)
// global g_108020 (width 4)
// global g_108024 (width 4)
// global g_108028 (width 4)
// global g_10802c (width 4)
// global g_108030 (width 4)
// global g_108034 (width 4)
// global g_108038 (width 4)
// global g_1418a0 (width 8)
// global g_1418b0 (width 8)
// global g_dfcc60 (width 4)
// global g_dfcc70 (width 4)
// global g_dfcd10 (width 8)
// global g_dfcd20 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_df920_advanced_tabs(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* df920 */ push(r15);
    /* df922 */ push(r14);
    /* df924 */ push(r13);
    /* df926 */ push(r12);
    /* df928 */ push(rbp);
    /* df929 */ push(rbx);
    /* df92a */ rsp -= 0x6B8;
    /* df931 */ *(u64*)(rsp + 0x68) = rdi;
    /* df936 */ /* test rsi, rsi */
    /* df939 */ if (((rsi & rsi) == 0)) goto L_ext_e3358; /* outside */
    /* df93f */ rax = *(u64*)(g_1418b0);
    /* df946 */ r15 = rsi;
    /* df949 */ eax = *(u32*)(rax);
    /* df94b */ *(u32*)(rsp + 0x8) = eax;
    /* df94f */ /* cmp eax, 0xA9 */
    /* df954 */ eax = 0x0;
    /* df959 */ if (/* b */ flags) eax = *(u32*)(rsp + 0x8);
    /* df95e */ *(u32*)(rsp + 0x8) = eax;
    /* df962 */ /* asm: edi, eax */
    /* df963 */ fn_6f0b9(a0, a1, a2, a3, a4, a5);
    /* df968 */ rbp = *(u64*)(g_1418a0);
    /* df96f */ /* asm: r13d, eax */
    /* df971 */ eax = (u64)(r13 + 0x1);
    /* df975 */ *(u32*)(rsp + 0x4C) = eax;
    /* df979 */ rax = (s64)eax;
    /* df97b */ *(u64*)(rsp + 0x10) = rax;

    L_df980:
    /* df980 */ /* cmp *(u32*)(rsp + 0x10), 0xA8 */
    /* df988 */ if (((s32)*(u32*)(rsp + 0x10) > (s32)0xA8)) goto L_df9a4;
    /* df98a */ rax = *(u64*)(rsp + 0x10);
    /* df98f */ rax++;
    /* df992 */ /* asm: rdx, rax, 0x18 */
    /* df996 */ /* cmp *(u32*)(rbp rdx - 0x18), 0x0 */
    /* df99b */ if ((*(u32*)(rbp rdx - 0x18) == 0x0)) goto L_df9a4;
    /* df99d */ *(u64*)(rsp + 0x10) = rax;
    /* df9a2 */ goto L_df980;

    L_df9a4:
    /* df9a4 */ rbx = (s32)r13d;
    /* df9a7 */ r12 = (u64)(rsp + 0x180);
    /* df9af */ /* asm: rax, rbx, 0x18 */
    /* df9b3 */ rdi = r12;
    /* df9b6 */ rax += rbp;
    /* df9b9 */ *(u64*)(rsp + 0x18) = rax;
    /* df9be */ push(0x16);
    /* df9c0 */ pop(rsi);
    /* df9c1 */ fn_df8c0(a0, a1, a2, a3, a4, a5);
    /* df9c6 */ *(u32*)(rsp + 0x28) &= 0x0;
    /* df9cb */ *(u32*)(rsp + 0x20) = eax;
    /* df9cf */ eax ^= eax;

    L_df9d1:
    /* df9d1 */ /* cmp *(u32*)(rsp + 0x20), eax */
    /* df9d5 */ if (((s32)*(u32*)(rsp + 0x20) <= (s32)eax)) goto L_df9eb;
    /* df9d7 */ ecx = *(u32*)(rsp + 0x28);
    /* df9db */ /* cmp *(u32*)(r12 rax * 4), r13d */
    /* df9df */ if ((*(u32*)(r12 rax * 4) == r13d)) ecx = eax;
    /* df9e2 */ rax++;
    /* df9e5 */ *(u32*)(rsp + 0x28) = ecx;
    /* df9e9 */ goto L_df9d1;

    L_df9eb:
    /* df9eb */ /* asm: rbx, rbx, 0x18 */
    /* df9ef */ rdi = r15;
    /* df9f2 */ eax = *(u32*)(rbp rbx + 0x10);
    /* df9f6 */ *(u32*)(rsp + 0x4) = eax;
    /* df9fa */ fn_d87c0(a0, a1, a2, a3, a4, a5);
    /* df9ff */ eax = *(u32*)(r15 + 0x62C0);
    /* dfa06 */ *(f32*)(rsp + 0x78) = xmm0;
    /* dfa0c */ xmm5 = xmm0;
    /* dfa0f */ push(0x3);
    /* dfa11 */ /* sign extend for idiv */
    /* dfa12 */ pop(rcx);
    /* dfa13 */ /* rax = rdx:rax s/ ecx */
    /* dfa15 */ /* test eax, eax */
    /* dfa17 */ if (((eax & eax) != 0)) goto L_dfa27;
    /* dfa19 */ xmm1 = *(f32*)(g_107fc4);
    /* dfa21 */ /* asm: xmm1, xmm0 */
    /* dfa25 */ goto L_ext_dfa61;

    L_dfa27:
    /* dfa27 */ xmm0 = *(f32*)(g_107e74);
    /* dfa2f */ eax--;
    /* dfa31 */ /* asm: xmm1, dword ptr [rip + 0xd1d237] */
    /* dfa39 */ /* asm: xmm0, xmm5 */
    /* dfa3d */ if (/* ne */ flags) goto L_dfa4d;
    /* dfa3f */ /* asm: xmm1, xmm0 */
    /* dfa43 */ /* asm: xmm1, dword ptr [rip + 0x28411] */
    /* dfa4b */ goto L_ext_dfa61;

    L_dfa4d:
    /* dfa4d */ xmm2 = *(f32*)(g_107fc4);
    /* dfa55 */ /* asm: xmm2, xmm5 */
    /* dfa59 */ /* asm: xmm1, xmm2 */
    /* dfa5d */ /* asm: xmm1, xmm0 */
    /* dfa61 */ *(f32*)(rsp + 0x7C) = xmm1;
    /* dfa67 */ /* test edx, edx */
    /* dfa69 */ if (((edx & edx) != 0)) goto L_ext_dfa79; /* outside */
    /* dfa6b */ xmm0 = *(f32*)(g_107fc4);
    /* dfa73 */ /* asm: xmm0, xmm5 */
    /* dfa77 */ goto L_ext_dfab3;
    /* dfa79 */ xmm2 = *(f32*)(g_107e78);
    /* dfa81 */ edx--;
    /* dfa83 */ /* asm: xmm0, dword ptr [rip + 0xd1d1d5] */
    /* dfa8b */ /* asm: xmm2, xmm5 */
    /* dfa8f */ if (/* ne */ flags) goto L_ext_dfa9f; /* outside */
    /* dfa91 */ /* asm: xmm0, xmm2 */
    /* dfa95 */ /* asm: xmm0, dword ptr [rip + 0x283bf] */
    /* dfa9d */ goto L_ext_dfab3;
    /* dfa9f */ xmm3 = *(f32*)(g_107fc4);
    /* dfaa7 */ /* asm: xmm3, xmm5 */
    /* dfaab */ /* asm: xmm0, xmm3 */
    /* dfaaf */ /* asm: xmm0, xmm2 */
    /* dfab3 */ /* asm: xmm2, dword ptr [r15 + 0x62c4] */
    /* dfabc */ ebx = *(u32*)(g_107e7c);
    /* dfac2 */ *(f32*)(rsp + 0x80) = xmm0;
    /* dfacb */ /* asm: xmm2, dword ptr [rip + 0x28419] */
    /* dfad3 */ xmm7 = ebx;
    /* dfad7 */ /* asm: xmm7, xmm2 */
    /* dfada */ if (/* a */ flags) goto L_ext_dfaf9; /* outside */
    /* dfadc */ xmm3 = *(f32*)(g_107e58);
    /* dfae4 */ xmm4 = xmm3;
    /* dfae7 */ /* asm: xmm4, xmm2 */
    /* dfaec */ /* asm: xmm3, xmm4 */
    /* dfaef */ /* asm: xmm4, xmm2 */
    /* dfaf2 */ /* asm: xmm4, xmm3 */
    /* dfaf5 */ ebx = xmm4;
    /* dfaf9 */ xmm6 = *(f32*)(g_107fb4);
    /* dfb01 */ /* asm: xmm2, dword ptr [r15 + 0x62bc] */
    /* dfb0a */ /* asm: xmm2, dword ptr [rip + 0x284b6] */
    /* dfb12 */ /* asm: xmm6, xmm2 */
    /* dfb15 */ *(f32*)(rsp + 0xC) = xmm6;
    /* dfb1b */ if (/* a */ flags) goto L_ext_dfb3c; /* outside */
    /* dfb1d */ xmm3 = *(f32*)(g_107fcc);
    /* dfb25 */ xmm4 = xmm3;
    /* dfb28 */ /* asm: xmm4, xmm2 */
    /* dfb2d */ /* asm: xmm3, xmm4 */
    /* dfb30 */ /* asm: xmm4, xmm2 */
    /* dfb33 */ /* asm: xmm4, xmm3 */
    /* dfb36 */ *(f32*)(rsp + 0xC) = xmm4;
    /* dfb3c */ rdx = (u64)(rsp + 0x68);
    /* dfb41 */ rax = (u64)(rsp + 0x7C);
    /* dfb46 */ *(f32*)(rsp + 0x9C) = xmm1;
    /* dfb4f */ ebp = 0x307;
    /* dfb54 */ *(u64*)(rsp + 0xE0) = rdx;
    /* dfb5c */ rcx = (u64)(rsp + 0x80);
    /* dfb64 */ *(u64*)(rsp + 0xE8) = rax;
    /* dfb6c */ rax = (u64)(rsp + 0x78);
    /* dfb71 */ *(u64*)(rsp + 0xC8) = rdx;
    /* dfb79 */ rdx = (u64)(rsp + 0x9C);
    /* dfb81 */ *(u64*)(rsp + 0xF0) = rax;
    /* dfb89 */ *(u64*)(rsp + 0xF8) = rcx;
    /* dfb91 */ *(u64*)(rsp + 0xD0) = rdx;
    /* dfb99 */ *(u64*)(rsp + 0xD8) = rax;
    /* dfba1 */ *(f32*)(rsp + 0xA0) = xmm5;
    /* dfbaa */ *(f32*)(rsp + 0xA4) = xmm0;
    /* dfbb3 */ xmm0 = *(f32*)(rsp + 0x78);
    /* dfbb9 */ eax = (u64)(rbp + 0x1A4);
    /* dfbbf */ r8d ^= r8d;
    /* dfbc2 */ xmm4 = *(f32*)(g_107fd0);
    /* dfbca */ xmm3 = *(f32*)(g_107f20);
    /* dfbd2 */ /* asm: xmm1, ebp */
    /* dfbd6 */ rdi = (u64)(rsp + 0x9C);
    /* dfbde */ ecx = 0x6B41F80;
    /* dfbe3 */ /* asm: xmm4, xmm0 */
    /* dfbe7 */ rsi = (u64)(rsp + 0x230);
    /* dfbef */ /* asm: xmm3, xmm0 */
    /* dfbf3 */ /* asm: xmm0, eax */
    /* dfbf7 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfbfc */ eax = 0x2F8;
    /* dfc01 */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* dfc0a */ eax -= ebp;
    /* dfc0c */ ebp -= 0x3;
    /* dfc0f */ /* asm: xmm1, eax */
    /* dfc13 */ xmm0 = xmm1;
    /* dfc16 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfc1b */ rdi = *(u64*)(rsp + 0x68);
    /* dfc20 */ xmm1 = xmm4;
    /* dfc23 */ rdx = (u64)(rsp + 0x2B0);
    /* dfc2b */ *(f64*)(rsp + 0x230) = xmm0;
    /* dfc34 */ xmm0 = xmm3;
    /* dfc37 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* dfc3c */ /* cmp ebp, 0x2F8 */
    /* dfc42 */ if ((ebp != 0x2F8)) goto L_ext_dfbb3; /* outside */
    /* dfc48 */ xmm0 = ebx;
    /* dfc4c */ xmm1 = 0;
    /* dfc4f */ xmm4 = *(f32*)(g_107e9c);
    /* dfc57 */ xmm3 = *(f32*)(g_107e78);
    /* dfc5f */ /* asm: xmm0, dword ptr [rip + 0x2836d] */
    /* dfc67 */ xmm2 = *(f32*)(g_107e74);
    /* dfc6f */ rdi = (u64)(rsp + 0xC8);
    /* dfc77 */ /* asm: xmm0, dword ptr [rip + 0x28249] */
    /* dfc7f */ /* asm: rsi, xmm0 */
    /* dfc84 */ xmm0 = xmm1;
    /* dfc87 */ esi <<= 0x18;
    /* dfc8a */ esi |= 0x80406;
    /* dfc90 */ fn_d8a70(a0, a1, a2, a3, a4, a5);
    /* dfc95 */ xmm0 = ebx;
    /* dfc99 */ xmm1 = *(f32*)(g_107e58);
    /* dfca1 */ xmm2 = *(f32*)(g_107fe0);
    /* dfca9 */ /* asm: xmm0, dword ptr [rip + 0x28217] */
    /* dfcb1 */ xmm4 = *(f32*)(g_107fd8);
    /* dfcb9 */ rdi = (u64)(rsp + 0xC8);
    /* dfcc1 */ xmm3 = *(f32*)(g_107fdc);
    /* dfcc9 */ /* asm: rax, xmm0 */
    /* dfcce */ xmm0 = xmm1;
    /* dfcd1 */ eax <<= 0x18;
    /* dfcd4 */ *(u32*)(rsp + 0x24) = eax;
    /* dfcd8 */ /* asm: esi, eax */
    /* dfcd9 */ esi |= 0x10070C;
    /* dfcdf */ fn_d8a70(a0, a1, a2, a3, a4, a5);
    /* dfce4 */ xmm1 = *(f32*)(g_107e78);
    /* dfcec */ r8d ^= r8d;
    /* dfcef */ xmm3 = *(f32*)(g_107e9c);
    /* dfcf7 */ xmm0 = *(f32*)(g_107e74);
    /* dfcff */ /* asm: xmm3, dword ptr [rsp + 0x78] */
    /* dfd05 */ rdi = (u64)(rsp + 0x9C);
    /* dfd0d */ rsi = (u64)(rsp + 0x230);
    /* dfd15 */ ecx = 0xFF452E3E;
    /* dfd1a */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfd1f */ xmm1 = 0;
    /* dfd22 */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* dfd2b */ xmm0 = xmm1;
    /* dfd2e */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfd33 */ rdi = *(u64*)(rsp + 0x68);
    /* dfd38 */ xmm1 = *(f32*)(g_107e58);
    /* dfd40 */ rdx = (u64)(rsp + 0x2B0);
    /* dfd48 */ *(f64*)(rsp + 0x230) = xmm0;
    /* dfd51 */ xmm0 = xmm3;
    /* dfd54 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* dfd59 */ xmm1 = *(f32*)(g_107fe4);
    /* dfd61 */ xmm0 = *(f32*)(g_107fe8);
    /* dfd69 */ rdi = (u64)(rsp + 0x9C);
    /* dfd71 */ rsi = (u64)(rsp + 0x230);
    /* dfd79 */ ecx = 0xFF352530;
    /* dfd7e */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfd83 */ xmm1 = *(f32*)(g_107e58);
    /* dfd8b */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* dfd94 */ xmm0 = *(f32*)(g_107fe8);
    /* dfd9c */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfda1 */ rdi = *(u64*)(rsp + 0x68);
    /* dfda6 */ rdx = (u64)(rsp + 0x2B0);
    /* dfdae */ *(f64*)(rsp + 0x230) = xmm0;
    /* dfdb7 */ xmm0 = *(f32*)(rsp + 0x78);
    /* dfdbd */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* dfdc2 */ xmm1 = *(f32*)(g_107fec);
    /* dfdca */ xmm0 = *(f32*)(g_107e74);
    /* dfdd2 */ rdi = (u64)(rsp + 0x9C);
    /* dfdda */ rsi = (u64)(rsp + 0x230);
    /* dfde2 */ ecx = 0xFF352530;
    /* dfde7 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfdec */ xmm1 = *(f32*)(g_107fec);
    /* dfdf4 */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* dfdfd */ xmm0 = *(f32*)(g_107fe8);
    /* dfe05 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfe0a */ rdi = *(u64*)(rsp + 0x68);
    /* dfe0f */ rdx = (u64)(rsp + 0x2B0);
    /* dfe17 */ *(f64*)(rsp + 0x230) = xmm0;
    /* dfe20 */ xmm0 = *(f32*)(rsp + 0x78);
    /* dfe26 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* dfe2b */ xmm1 = *(f32*)(g_107ff0);
    /* dfe33 */ ecx = 0xFF352530;
    /* dfe38 */ xmm0 = *(f32*)(g_107e74);
    /* dfe40 */ rdi = (u64)(rsp + 0x9C);
    /* dfe48 */ rsi = (u64)(rsp + 0x230);
    /* dfe50 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfe55 */ xmm1 = *(f32*)(g_107ff0);
    /* dfe5d */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* dfe66 */ xmm0 = *(f32*)(g_107fe8);
    /* dfe6e */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dfe73 */ rdi = *(u64*)(rsp + 0x68);
    /* dfe78 */ rdx = (u64)(rsp + 0x2B0);
    /* dfe80 */ *(f64*)(rsp + 0x230) = xmm0;
    /* dfe89 */ xmm0 = *(f32*)(rsp + 0x78);
    /* dfe8f */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* dfe94 */ xmm3 = *(f32*)(g_107ff4);
    /* dfe9c */ xmm4 = *(f32*)(g_107eb8);
    /* dfea4 */ rdi = (u64)(rsp + 0xC8);
    /* dfeac */ xmm1 = *(f32*)(g_107ff8);
    /* dfeb4 */ xmm0 = *(f32*)(g_107fc4);
    /* dfebc */ esi = 0xFF0A0607;
    /* dfec1 */ xmm2 = xmm3;
    /* dfec4 */ fn_d8a70(a0, a1, a2, a3, a4, a5);
    /* dfec9 */ xmm1 = *(f32*)(g_107ffc);
    /* dfed1 */ xmm0 = *(f32*)(g_108000);
    /* dfed9 */ rdi = (u64)(rsp + 0x9C);
    /* dfee1 */ xmm3 = *(f32*)(g_107ea8);
    /* dfee9 */ /* asm: xmm3, dword ptr [rsp + 0x78] */
    /* dfeef */ r9 = (u64)&g_dfcd10;
    /* dfef6 */ r8 = (u64)&g_dfcd20;
    /* dfefd */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dff02 */ xmm1 = *(f32*)(g_107ff8);
    /* dff0a */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* dff13 */ xmm0 = *(f32*)(g_107fc4);
    /* dff1b */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dff20 */ *(f64*)(rsp + 0x230) = xmm0;
    /* dff29 */ xmm0 = xmm3;
    /* dff2c */ push(0x0);
    /* dff2e */ push(-0x1);
    /* dff30 */ rdx = (u64)(rsp + 0x240);
    /* dff38 */ rcx = (u64)(rsp + 0x2C0);
    /* dff40 */ push(0x1);
    /* dff42 */ pop(rsi);
    /* dff43 */ rdi = *(u64*)(rsp + 0x78);
    /* dff48 */ fn_ad750(a0, a1, a2, a3, a4, a5);
    /* dff4d */ xmm1 = *(f32*)(g_107ffc);
    /* dff55 */ r8d ^= r8d;
    /* dff58 */ xmm0 = *(f32*)(g_108000);
    /* dff60 */ rdi = (u64)(rsp + 0xAC);
    /* dff68 */ xmm3 = *(f32*)(g_107eb8);
    /* dff70 */ ecx = 0xFF8F3171;
    /* dff75 */ rsi = (u64)(rsp + 0x240);
    /* dff7d */ /* asm: xmm3, dword ptr [rsp + 0x88] */
    /* dff86 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dff8b */ xmm1 = *(f32*)(g_107ff8);
    /* dff93 */ *(f64*)(rsp + 0x2C0) = xmm0;
    /* dff9c */ xmm0 = *(f32*)(g_107fc4);
    /* dffa4 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* dffa9 */ rdi = *(u64*)(rsp + 0x78);
    /* dffae */ xmm1 = *(f32*)(g_107e58);
    /* dffb6 */ rdx = (u64)(rsp + 0x2C0);
    /* dffbe */ *(f64*)(rsp + 0x240) = xmm0;
    /* dffc7 */ xmm0 = xmm3;
    /* dffca */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* dffcf */ xmm2 = *(f32*)(g_107f20);
    /* dffd7 */ xmm3 = 0;
    /* dffda */ xmm1 = *(f32*)(g_108004);
    /* dffe2 */ xmm0 = *(f32*)(g_108008);
    /* dffea */ rdi = (u64)(rsp + 0xF0);
    /* dfff2 */ esi = 0xFFFFF4F7;
    /* dfff7 */ rdx = (u64)&str_1075e4; /* "SPECTRUM" */
    /* dfffe */ fn_d8e30(a0, a1, a2, a3, a4, a5);
    /* e0003 */ xmm2 = *(f32*)(g_107eb8);
    /* e000b */ xmm3 = 0;
    /* e000e */ xmm1 = *(f32*)(g_10800c);
    /* e0016 */ xmm0 = *(f32*)(g_108010);
    /* e001e */ rdi = (u64)(rsp + 0xF0);
    /* e0026 */ esi = 0xFF837580;
    /* e002b */ rdx = (u64)&str_1076a4; /* "PS4 EDITION" */
    /* e0032 */ fn_d8e30(a0, a1, a2, a3, a4, a5);
    /* e0037 */ pop(rdi);
    /* e0038 */ rdx = (u64)&str_1074e2; /* "MAIN TABS" */
    /* e003f */ pop(r8);
    /* e0041 */ /* cmp *(u32*)(r15 + 0x62FC), 0x0 */
    /* e0049 */ if ((*(u32*)(r15 + 0x62FC) == 0x0)) goto L_ext_e0052; /* outside */
    /* e004b */ rdx = (u64)&str_1074d4; /* "ADVANCED TABS" */
    /* e0052 */ xmm2 = *(f32*)(g_108014);
    /* e005a */ xmm1 = *(f32*)(g_108018);
    /* e0062 */ xmm3 = 0;
    /* e0065 */ esi = 0xFF6A5965;
    /* e006a */ xmm0 = *(f32*)(g_107eac);
    /* e0072 */ rdi = (u64)(rsp + 0xE0);
    /* e007a */ fn_d8e30(a0, a1, a2, a3, a4, a5);
    /* e007f */ eax ^= eax;
    /* e0081 */ /* cmp *(u32*)(rsp + 0x20), 0xE */
    /* e0086 */ *(u32*)(rsp + 0x2C) = 0x8E;
    /* e008e */ al = (/* le */ flags ? 1 : 0); /* setle */
    /* e0091 */ r14d ^= r14d;
    /* e0094 */ eax = (u64)(rax rax + 0x20);
    /* e0098 */ *(u32*)(rsp + 0x30) = eax;
    /* e009c */ /* cmp *(u32*)(rsp + 0x20), r14d */
    /* e00a1 */ if (((s32)*(u32*)(rsp + 0x20) <= (s32)r14d)) goto L_ext_e0a12; /* outside */
    /* e00a7 */ /* asm: xmm6, dword ptr [rsp + 0x2c] */
    /* e00ad */ rbp = (s32)*(u32*)(rsp r14 * 4 + 0x180);
    /* e00b5 */ r12 = rbp;
    /* e00b8 */ /* asm: rbp, rbp, 0x18 */
    /* e00bc */ rbp += *(u64*)(g_1418a0);
    /* e00c3 */ *(f32*)(rsp) = xmm6;
    /* e00c8 */ /* cmp r12d, r13d */
    /* e00cb */ if ((r12d != r13d)) goto L_ext_e01c1; /* outside */
    /* e00d1 */ xmm2 = *(f32*)(g_10801c);
    /* e00d9 */ xmm1 = xmm6;
    /* e00dc */ esi = 0xF5351128;
    /* e00e1 */ xmm4 = *(f32*)(g_107e8c);
    /* e00e9 */ xmm3 = *(f32*)(g_107fc4);
    /* e00f1 */ xmm0 = *(f32*)(g_107f20);
    /* e00f9 */ rdi = (u64)(rsp + 0xC8);
    /* e0101 */ fn_d8a70(a0, a1, a2, a3, a4, a5);
    /* e0106 */ xmm1 = *(f32*)(rsp);
    /* e010b */ r8d ^= r8d;
    /* e010e */ /* asm: xmm1, dword ptr [rip + 0x27eae] */
    /* e0116 */ xmm0 = *(f32*)(g_108020);
    /* e011e */ rdi = (u64)(rsp + 0x9C);
    /* e0126 */ xmm3 = *(f32*)(g_107e8c);
    /* e012e */ rsi = (u64)(rsp + 0x230);
    /* e0136 */ /* asm: xmm3, dword ptr [rsp + 0x78] */
    /* e013c */ ecx = 0xFF782D5E;
    /* e0141 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* e0146 */ xmm1 = *(f32*)(rsp);
    /* e014b */ *(f64*)(rsp + 0x2B0) = xmm0;
    /* e0154 */ xmm0 = *(f32*)(g_107f20);
    /* e015c */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* e0161 */ xmm1 = *(f32*)(g_107e58);
    /* e0169 */ rdi = *(u64*)(rsp + 0x68);
    /* e016e */ rdx = (u64)(rsp + 0x2B0);
    /* e0176 */ *(f64*)(rsp + 0x230) = xmm0;
    /* e017f */ xmm0 = xmm3;
    /* e0182 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* e0187 */ xmm1 = *(f32*)(rsp);
    /* e018c */ xmm3 = *(f32*)(g_107f20);
    /* e0194 */ esi = 0xFFEE4EB8;
    /* e0199 */ /* asm: xmm1, dword ptr [rip + 0x27d23] */
    /* e01a1 */ xmm4 = *(f32*)(g_107e58);
    /* e01a9 */ rdi = (u64)(rsp + 0xC8);
    /* e01b1 */ xmm2 = *(f32*)(g_107fd0);
    /* e01b9 */ xmm0 = xmm3;
    /* e01bc */ fn_d8a70(a0, a1, a2, a3, a4, a5);
    /* e01c1 */ push(0x8);
    /* e01c3 */ pop(rsi);
    /* e01c4 */ ecx = (u64)(r14 + 0x1);
    /* e01c8 */ rdx = (u64)&str_1076b0; /* "%02d" */
    /* e01cf */ eax ^= eax;
    /* e01d1 */ ebx = 0xFF837580;
    /* e01d6 */ rdi = (u64)(rsp + 0x230);
    /* e01de */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* e01e3 */ xmm1 = *(f32*)(rsp);
    /* e01e8 */ xmm3 = 0;
    /* e01eb */ /* asm: xmm1, dword ptr [rip + 0x27e21] */
    /* e01f3 */ xmm2 = *(f32*)(g_107ea8);
    /* e01fb */ xmm0 = *(f32*)(g_108024);
    /* e0203 */ rdi = (u64)(rsp + 0xE0);
    /* e020b */ rdx = (u64)(rsp + 0x230);
    /* e0213 */ esi = 0xFF6F4F66;
    /* e0218 */ fn_d8e30(a0, a1, a2, a3, a4, a5);
    /* e021d */ xmm1 = *(f32*)(rsp);
    /* e0222 */ /* cmp r12d, r13d */
    /* e0225 */ xmm3 = *(f32*)(g_107f28);
    /* e022d */ eax = 0xFF5B1E45;
    /* e0232 */ /* asm: xmm1, dword ptr [rip + 0x27dee] */
    /* e023a */ esi = 0xFF1F161B;
    /* e023f */ xmm4 = *(f32*)(g_107e98);
    /* e0247 */ if (/* e */ flags) esi = eax;
    /* e024a */ xmm0 = *(f32*)(g_10802c);
    /* e0252 */ rdi = (u64)(rsp + 0xC8);
    /* e025a */ xmm2 = xmm3;
    /* e025d */ fn_d8a70(a0, a1, a2, a3, a4, a5);
    /* e0262 */ xmm3 = *(f32*)(rsp);
    /* e0267 */ /* cmp r12d, r13d */
    /* e026a */ /* asm: xmm3, dword ptr [rip + 0x27c1a] */
    /* e0272 */ xmm4 = *(f32*)(rsp + 0x78);
    /* e0278 */ eax = 0xFFFF84CF;
    /* e027d */ xmm2 = *(f32*)(g_108030);
    /* e0285 */ if (/* e */ flags) ebx = eax;
    /* e0288 */ eax = *(u32*)(rbp + 0x10);
    /* e028b */ /* asm: xmm3, xmm4 */
    /* e028f */ /* asm: xmm3, dword ptr [rsp + 0x80] */
    /* e0298 */ /* asm: xmm2, xmm4 */
    /* e029c */ /* asm: xmm4, dword ptr [rip + 0x27d90] */
    /* e02a4 */ /* asm: xmm4, dword ptr [rsp + 0x7c] */
    /* e02aa */ push(0x3);
    /* e02ac */ pop(rdx);
    /* e02ad */ /* cmp eax, 0x391 */
    /* e02b2 */ if ((eax == 0x391)) goto L_ext_e02d9; /* outside */
    /* e02b4 */ edx = (u64)(rax - 0x38D);
    /* e02ba */ /* cmp edx, 0x1 */
    /* e02bd */ if (((u32)edx <= (u32)0x1)) goto L_ext_e02d7; /* outside */
    /* e02bf */ /* cmp eax, 0x386 */
    /* e02c4 */ if ((eax == 0x386)) goto L_ext_e02d7; /* outside */
    /* e02c6 */ eax -= 0x388;
    /* e02cb */ edx ^= edx;
    /* e02cd */ /* cmp eax, 0x3 */
    /* e02d0 */ dl = (((u32)eax > (u32)0x3) ? 1 : 0); /* seta */
    /* e02d3 */ edx++;
    /* e02d5 */ goto L_ext_e02d9;
    /* e02d7 */ edx ^= edx;
    /* e02d9 */ xmm5 = *(f32*)(g_108014);
    /* e02e1 */ xmm6 = xmm3;
    /* e02e4 */ rbp = *(u64*)(rsp + 0x68);
    /* e02e9 */ xmm1 = *(f32*)(g_108038);
    /* e02f1 */ /* asm: xmm5, xmm2 */
    /* e02f5 */ /* asm: xmm1, xmm2 */
    /* e02f9 */ /* asm: xmm6, xmm5 */
    /* e02fd */ /* asm: xmm5, xmm4 */
    /* e0301 */ *(f32*)(rsp + 0x144) = xmm6;
    /* e030a */ *(f32*)(rsp + 0x140) = xmm5;
    /* e0313 */ /* test edx, edx */
    /* e0315 */ if (((edx & edx) != 0)) goto L_ext_e055a; /* outside */
    /* e031b */ xmm0 = xmm2;
    /* e031e */ *(f32*)(rsp + 0x58) = xmm6;
    /* e0324 */ edx = ebx;
    /* e0326 */ rdi = rbp;
    /* e0329 */ /* asm: xmm0, dword ptr [rip + 0x27b93] */
    /* e0331 */ *(f32*)(rsp + 0x54) = xmm4;
    /* e0337 */ *(f32*)(rsp + 0x44) = xmm5;
    /* e033d */ *(f32*)(rsp + 0x38) = xmm3;
    /* e0343 */ *(f32*)(rsp + 0x40) = xmm2;
    /* e0349 */ *(f32*)(rsp + 0x34) = xmm1;
    /* e034f */ push(0x20);
    /* e0351 */ pop(rcx);
    /* e0352 */ rsi = (u64)(rsp + 0x140);
    /* e035a */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* e035f */ xmm2 = *(f32*)(rsp + 0x40);
    /* e0365 */ edx = ebx;
    /* e0367 */ rdi = rbp;
    /* e036a */ xmm1 = *(f32*)(rsp + 0x34);
    /* e0370 */ push(0x14);
    /* e0372 */ xmm0 = xmm2;
    /* e0375 */ pop(rcx);
    /* e0376 */ /* asm: xmm0, xmm2 */
    /* e037a */ rsi = (u64)(rsp + 0x140);
    /* e0382 */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* e0387 */ xmm2 = *(f32*)(rsp + 0x40);
    /* e038d */ ecx = ebx;
    /* e038f */ rdi = rbp;
    /* e0392 */ xmm9 = *(f32*)(g_108028);
    /* e039b */ xmm3 = *(f32*)(rsp + 0x38);
    /* e03a1 */ rdx = (u64)(rsp + 0x2B0);
    /* e03a9 */ rsi = (u64)(rsp + 0x1D8);
    /* e03b1 */ xmm5 = *(f32*)(rsp + 0x44);
    /* e03b7 */ *(f32*)(rsp + 0x38) = xmm2;
}
