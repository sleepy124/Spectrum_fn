// fn_de00_name_helpers_p_getassetregistry_p
// address 0xde00  size 0x755  instructions 374
// callers: fn_6ba0
// calls:   fn_15a70, fn_15a90, fn_15ab0, fn_15b80, fn_15bb0, fn_6200, fn_890, fn_bfe0, fn_cc00, fn_d030, fn_d2b0, fn_d390, fn_ecd0, imp_-14e0
// str 0x2d583 "GetAssetRegistry"
// str 0x2d801 "GetTagValue"
// str 0x2d80d "GetExportTextName"
// str 0x31726 "  (skipped: Bean/Juno)"
// str 0x32366 "cid_"
// str 0x326ce "GetAsset"
// str 0x326d7 "bean_"
// str 0x326dd "[name] DisplayName tags are stripped in this build - use the CID name instead"
// str 0x3272b "[name] nothing called "%s""
// str 0x32a45 "[name] helpers=%p GetAssetRegistry=%p GetAssetsByClass=%p GetTagValue=%p GetAsset=%p"
// str 0x32dbe "DisplayName"
// str 0x338f7 "/Script/FortniteGame"
// global g_31724 (width 8)
// global g_332f1 (width 8)
// global g_3ba5f (width 8)
// global g_3c220 (width 8)
// global g_3cdd3 (width 8)
// global g_3d5ac (width 8)
// global g_3dd87 (width 8)
// global g_3e7ac (width 8)
// global g_3e7d0 (width 8)
// global g_3e7d5 (width 8)
// global g_3e7ed (width 8)
// global g_40018 (width 8)
// global g_402e3 (width 8)
// global g_40301 (width 8)
// global g_41830 (width 8)
// global g_4b4c8 (width 8)
// global g_4b4d0 (width 8)
// global g_4b4d8 (width 8)
// global g_4b4e0 (width 8)
// global g_4b4e8 (width 8)
// global g_4b4f0 (width 8)
// global g_4b500 (width 8)
// global g_4b504 (width 4)
// global g_4b518 (width 1)
// global g_4b520 (width 8)
// global g_4b558 (width 4)
// global g_4b570 (width 1)
// global g_4b580 (width 8)
// global g_4b5b8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_de00_name_helpers_p_getassetregistry_p(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0de00 */ push(rbp);
    /* 0de01 */ rbp = rsp;
    /* 0de04 */ rsp -= 0x500;
    /* 0de0b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0de0f */ *(u64*)(rbp - 0x18) = rsi;
    /* 0de13 */ *(u64*)(rbp - 0x20) = rdx;
    /* 0de17 */ /* cmp *(u64*)(g_4b4c8), 0x0 */
    /* 0de1f */ if ((*(u64*)(g_4b4c8) != 0x0)) goto L_de34;
    /* 0de21 */ rdi = (u64)&g_402e3;
    /* 0de28 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0de2d */ *(u64*)(g_4b4c8) = rax;

    L_de34:
    /* 0de34 */ /* cmp *(u64*)(g_4b4d0), 0x0 */
    /* 0de3c */ if ((*(u64*)(g_4b4d0) != 0x0)) goto L_de58;
    /* 0de3e */ rdi = (u64)&g_40301;
    /* 0de45 */ rsi = (u64)&str_2d583; /* "GetAssetRegistry" */
    /* 0de4c */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0de51 */ *(u64*)(g_4b4d0) = rax;

    L_de58:
    /* 0de58 */ /* cmp *(u64*)(g_4b4d8), 0x0 */
    /* 0de60 */ if ((*(u64*)(g_4b4d8) != 0x0)) goto L_de7c;
    /* 0de62 */ rdi = (u64)&g_3d5ac;
    /* 0de69 */ rsi = (u64)&g_3cdd3;
    /* 0de70 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0de75 */ *(u64*)(g_4b4d8) = rax;

    L_de7c:
    /* 0de7c */ /* cmp *(u64*)(g_4b4e0), 0x0 */
    /* 0de84 */ if ((*(u64*)(g_4b4e0) != 0x0)) goto L_dea0;
    /* 0de86 */ rdi = (u64)&g_40301;
    /* 0de8d */ rsi = (u64)&str_2d801; /* "GetTagValue" */
    /* 0de94 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0de99 */ *(u64*)(g_4b4e0) = rax;

    L_dea0:
    /* 0dea0 */ /* cmp *(u64*)(g_4b4e8), 0x0 */
    /* 0dea8 */ if ((*(u64*)(g_4b4e8) != 0x0)) goto L_dec4;
    /* 0deaa */ rdi = (u64)&g_40301;
    /* 0deb1 */ rsi = (u64)&str_326ce; /* "GetAsset" */
    /* 0deb8 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0debd */ *(u64*)(g_4b4e8) = rax;

    L_dec4:
    /* 0dec4 */ /* cmp *(u64*)(g_4b4f0), 0x0 */
    /* 0decc */ if ((*(u64*)(g_4b4f0) != 0x0)) goto L_dee8;
    /* 0dece */ rdi = (u64)&g_40301;
    /* 0ded5 */ rsi = (u64)&str_2d80d; /* "GetExportTextName" */
    /* 0dedc */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0dee1 */ *(u64*)(g_4b4f0) = rax;

    L_dee8:
    /* 0dee8 */ rdi = *(u64*)(rbp - 0x10);
    /* 0deec */ rdx = *(u64*)(g_4b4c8);
    /* 0def3 */ rcx = *(u64*)(g_4b4d0);
    /* 0defa */ r8 = *(u64*)(g_4b4d8);
    /* 0df01 */ r9 = *(u64*)(g_4b4e0);
    /* 0df08 */ rax = *(u64*)(g_4b4e8);
    /* 0df0f */ rsi = (u64)&str_32a45; /* "[name] helpers=%p GetAssetRegistry=%p Ge" */
    /* 0df16 */ *(u64*)(rsp) = rax;
    /* 0df1a */ al = 0x0;
    /* 0df1c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0df21 */ /* cmp *(u64*)(g_4b4c8), 0x0 */
    /* 0df29 */ if ((*(u64*)(g_4b4c8) == 0x0)) goto L_df53;
    /* 0df2b */ /* cmp *(u64*)(g_4b4d0), 0x0 */
    /* 0df33 */ if ((*(u64*)(g_4b4d0) == 0x0)) goto L_df53;
    /* 0df35 */ /* cmp *(u64*)(g_4b4d8), 0x0 */
    /* 0df3d */ if ((*(u64*)(g_4b4d8) == 0x0)) goto L_df53;
    /* 0df3f */ /* cmp *(u64*)(g_4b4e0), 0x0 */
    /* 0df47 */ if ((*(u64*)(g_4b4e0) == 0x0)) goto L_df53;
    /* 0df49 */ /* cmp *(u64*)(g_4b4e8), 0x0 */
    /* 0df51 */ if ((*(u64*)(g_4b4e8) != 0x0)) goto L_df60;

    L_df53:
    /* 0df53 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0df5b */ goto L_ext_e56b;

    L_df60:
    /* 0df60 */ rdi = (u64)(rbp - 0x40);
    /* 0df64 */ esi ^= esi;
    /* 0df66 */ edx = 0x20;
    /* 0df6b */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0df70 */ rax = *(u64*)(g_41830);
    /* 0df77 */ rdi = *(u64*)(g_4b4c8);
    /* 0df7e */ rsi = *(u64*)(g_4b4d0);
    /* 0df85 */ rdx = (u64)(rbp - 0x40);
    /* 0df89 */ call rax;
    /* 0df8b */ rax = *(u64*)(rbp - 0x40);
    /* 0df8f */ *(u64*)(rbp - 0x48) = rax;
    /* 0df93 */ /* cmp *(u64*)(rbp - 0x48), 0x0 */
    /* 0df98 */ if ((*(u64*)(rbp - 0x48) == 0x0)) goto L_dfa7;
    /* 0df9a */ rdi = *(u64*)(rbp - 0x48);
    /* 0df9e */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0dfa3 */ /* test al, 0x1 */
    /* 0dfa5 */ if (((al & 0x1) != 0)) goto L_dfc6;

    L_dfa7:
    /* 0dfa7 */ rdi = *(u64*)(rbp - 0x10);
    /* 0dfab */ rsi = (u64)&g_40018;
    /* 0dfb2 */ al = 0x0;
    /* 0dfb4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0dfb9 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0dfc1 */ goto L_ext_e56b;

    L_dfc6:
    /* 0dfc6 */ rdi = (u64)&g_4b500;
    /* 0dfcd */ esi ^= esi;
    /* 0dfcf */ edx = 0x20;
    /* 0dfd4 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0dfd9 */ rdi = (u64)&str_338f7; /* "/Script/FortniteGame" */
    /* 0dfe0 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0dfe5 */ *(u32*)(g_4b500) = eax;
    /* 0dfeb */ rdi = *(u64*)(rbp - 0x20);
    /* 0dfef */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0dff4 */ *(u32*)(g_4b504) = eax;
    /* 0dffa */ *(u8*)(g_4b518) = 0x1;
    /* 0e001 */ rax = *(u64*)(g_41830);
    /* 0e008 */ rdi = *(u64*)(rbp - 0x48);
    /* 0e00c */ rsi = *(u64*)(g_4b4d8);
    /* 0e013 */ rdx = (u64)&g_4b500;
    /* 0e01a */ call rax;
    /* 0e01c */ rax = (u64)&g_4b500;
    /* 0e023 */ rax += 0x8;
    /* 0e027 */ *(u64*)(rbp - 0x50) = rax;
    /* 0e02b */ rdi = *(u64*)(rbp - 0x10);
    /* 0e02f */ rax = *(u64*)(rbp - 0x50);
    /* 0e033 */ edx = *(u32*)(rax + 0x8);
    /* 0e036 */ rcx = *(u64*)(rbp - 0x20);
    /* 0e03a */ rsi = (u64)&g_3e7ac;
    /* 0e041 */ al = 0x0;
    /* 0e043 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0e048 */ rax = *(u64*)(rbp - 0x50);
    /* 0e04c */ /* cmp *(u64*)(rax), 0x0 */
    /* 0e050 */ if ((*(u64*)(rax) == 0x0)) goto L_e05c;
    /* 0e052 */ rax = *(u64*)(rbp - 0x50);
    /* 0e056 */ /* cmp *(u32*)(rax + 0x8), 0x0 */
    /* 0e05a */ if (((s32)*(u32*)(rax + 0x8) > (s32)0x0)) goto L_e069;

    L_e05c:
    /* 0e05c */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0e064 */ goto L_ext_e56b;

    L_e069:
    /* 0e069 */ rdi = (u64)(rbp - 0xD0);
    /* 0e070 */ rcx = *(u64*)(rbp - 0x18);
    /* 0e074 */ esi = 0x80;
    /* 0e079 */ rdx = (u64)&g_3c220;
    /* 0e080 */ al = 0x0;
    /* 0e082 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0e087 */ rdi = (u64)(rbp - 0xD0);
    /* 0e08e */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0e093 */ rdi = (u64)&str_32dbe; /* "DisplayName" */
    /* 0e09a */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0e09f */ *(u32*)(rbp - 0xD4) = eax;
    /* 0e0a5 */ *(u32*)(rbp - 0xD8) = 0xFFFFFFFF;
    /* 0e0af */ *(u32*)(rbp - 0xDC) = 0xFFFFFFFF;
    /* 0e0b9 */ *(u32*)(rbp - 0xE0) = 0x0;
    /* 0e0c3 */ *(u32*)(rbp - 0xE4) = 0x0;
    /* 0e0cd */ *(u32*)(rbp - 0xE8) = 0x0;

    L_e0d7:
    /* 0e0d7 */ eax = *(u32*)(rbp - 0xE8);
    /* 0e0dd */ rcx = *(u64*)(rbp - 0x50);
    /* 0e0e1 */ /* cmp eax, *(u32*)(rcx + 0x8) */
    /* 0e0e4 */ if (((s32)eax >= (s32)*(u32*)(rcx + 0x8))) goto L_e472;
    /* 0e0ea */ rax = *(u64*)(rbp - 0x50);
    /* 0e0ee */ rax = *(u64*)(rax);
    /* 0e0f1 */ /* asm: ecx, dword ptr [rbp - 0xe8], 0x38 */
    /* 0e0f8 */ rcx = (s32)ecx;
    /* 0e0fb */ rax += rcx;
    /* 0e0fe */ *(u64*)(rbp - 0xF0) = rax;
    /* 0e105 */ rdi = (u64)&g_4b520;
    /* 0e10c */ esi ^= esi;
    /* 0e10e */ edx = 0x60;
    /* 0e113 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e118 */ rsi = *(u64*)(rbp - 0xF0);
    /* 0e11f */ rdi = (u64)&g_4b520;
    /* 0e126 */ edx = 0x38;
    /* 0e12b */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0e130 */ eax = *(u32*)(rbp - 0xD4);
    /* 0e136 */ *(u32*)(g_4b558) = eax;
    /* 0e13c */ rax = *(u64*)(g_41830);
    /* 0e143 */ rdi = *(u64*)(g_4b4c8);
    /* 0e14a */ rsi = *(u64*)(g_4b4e0);
    /* 0e151 */ rdx = (u64)&g_4b520;
    /* 0e158 */ call rax;
    /* 0e15a */ /* cmp *(u8*)(g_4b570), 0x0 */
    /* 0e161 */ if ((*(u8*)(g_4b570) != 0x0)) goto L_e168;
    /* 0e163 */ goto L_e45e;

    L_e168:
    /* 0e168 */ eax = *(u32*)(rbp - 0xE0);
    /* 0e16e */ eax += 0x1;
    /* 0e171 */ *(u32*)(rbp - 0xE0) = eax;
    /* 0e177 */ rsi = (u64)(rbp - 0x1F0);
    /* 0e17e */ rdi = (u64)&g_4b520;
    /* 0e185 */ rdi += 0x40;
    /* 0e189 */ edx = 0x100;
    /* 0e18e */ fn_d2b0(a0, a1, a2, a3, a4, a5);
    /* 0e193 */ rdi = (u64)&g_4b520;
    /* 0e19a */ rdi += 0x40;
    /* 0e19e */ fn_d390(a0, a1, a2, a3, a4, a5);
    /* 0e1a3 */ rdi = (u64)(rbp - 0x1F0);
    /* 0e1aa */ rsi = (u64)(rbp - 0x270);
    /* 0e1b1 */ edx = 0x80;
    /* 0e1b6 */ fn_ecd0(a0, a1, a2, a3, a4, a5);
    /* 0e1bb */ rdi = (u64)(rbp - 0x2F0);
    /* 0e1c2 */ rcx = (u64)(rbp - 0x270);
    /* 0e1c9 */ esi = 0x80;
    /* 0e1ce */ rdx = (u64)&g_3c220;
    /* 0e1d5 */ al = 0x0;
    /* 0e1d7 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0e1dc */ rdi = (u64)(rbp - 0x2F0);
    /* 0e1e3 */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0e1e8 */ rdi = (u64)(rbp - 0x2F0);
    /* 0e1ef */ rsi = (u64)(rbp - 0xD0);
    /* 0e1f6 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 0e1fb */ /* cmp eax, 0x0 */
    /* 0e1fe */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 0e201 */ al ^= 0xFF;
    /* 0e203 */ al &= 0x1;
    /* 0e205 */ *(u8*)(rbp - 0x2F1) = al;
    /* 0e20b */ /* test *(u8*)(rbp - 0x2F1), 0x1 */
    /* 0e212 */ if (((*(u8*)(rbp - 0x2F1) & 0x1) != 0)) goto L_e232;
    /* 0e214 */ rdi = (u64)(rbp - 0x2F0);
    /* 0e21b */ rsi = (u64)(rbp - 0xD0);
    /* 0e222 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0e227 */ /* cmp rax, 0x0 */
    /* 0e22b */ if ((rax != 0x0)) goto L_e232;
    /* 0e22d */ goto L_e45e;

    L_e232:
    /* 0e232 */ rdi = (u64)(rbp - 0x3C0);
    /* 0e239 */ esi ^= esi;
    /* 0e23b */ edx = 0xC8;
    /* 0e240 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e245 */ /* cmp *(u64*)(g_4b4f0), 0x0 */
    /* 0e24d */ if ((*(u64*)(g_4b4f0) == 0x0)) goto L_e2c4;
    /* 0e24f */ rdi = (u64)(rbp - 0x410);
    /* 0e256 */ esi ^= esi;
    /* 0e258 */ edx = 0x50;
    /* 0e25d */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e262 */ rdi = (u64)(rbp - 0x410);
    /* 0e269 */ rsi = *(u64*)(rbp - 0xF0);
    /* 0e270 */ edx = 0x38;
    /* 0e275 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0e27a */ rax = *(u64*)(g_41830);
    /* 0e281 */ rdi = *(u64*)(g_4b4c8);
    /* 0e288 */ rsi = *(u64*)(g_4b4f0);
    /* 0e28f */ rdx = (u64)(rbp - 0x410);
    /* 0e296 */ call rax;
    /* 0e298 */ rdi = (u64)(rbp - 0x410);
    /* 0e29f */ rdi += 0x38;
    /* 0e2a3 */ rsi = (u64)(rbp - 0x3C0);
    /* 0e2aa */ edx = 0xC8;
    /* 0e2af */ fn_d2b0(a0, a1, a2, a3, a4, a5);
    /* 0e2b4 */ rdi = (u64)(rbp - 0x410);
    /* 0e2bb */ rdi += 0x38;
    /* 0e2bf */ fn_d390(a0, a1, a2, a3, a4, a5);

    L_e2c4:
    /* 0e2c4 */ rdi = (u64)(rbp - 0x4E0);
    /* 0e2cb */ rcx = (u64)(rbp - 0x3C0);
    /* 0e2d2 */ esi = 0xC8;
    /* 0e2d7 */ rdx = (u64)&g_3c220;
    /* 0e2de */ al = 0x0;
    /* 0e2e0 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0e2e5 */ rdi = (u64)(rbp - 0x4E0);
    /* 0e2ec */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0e2f1 */ rdi = (u64)(rbp - 0x4E0);
    /* 0e2f8 */ rsi = (u64)&str_326d7; /* "bean_" */
    /* 0e2ff */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0e304 */ rcx = rax;
    /* 0e307 */ al = 0x1;
    /* 0e309 */ /* cmp rcx, 0x0 */
    /* 0e30d */ *(u8*)(rbp - 0x4E9) = al;
    /* 0e313 */ if (/* ne */ flags) goto L_e359;
    /* 0e315 */ rdi = (u64)(rbp - 0x4E0);
    /* 0e31c */ rsi = (u64)&g_3ba5f;
    /* 0e323 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0e328 */ rcx = rax;
    /* 0e32b */ al = 0x1;
    /* 0e32d */ /* cmp rcx, 0x0 */
    /* 0e331 */ *(u8*)(rbp - 0x4E9) = al;
    /* 0e337 */ if (/* ne */ flags) goto L_e359;
    /* 0e339 */ rdi = (u64)(rbp - 0x4E0);
    /* 0e340 */ rsi = (u64)&g_3e7d0;
    /* 0e347 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0e34c */ /* cmp rax, 0x0 */
    /* 0e350 */ al = ((rax != 0x0) ? 1 : 0); /* setne */
    /* 0e353 */ *(u8*)(rbp - 0x4E9) = al;

    L_e359:
    /* 0e359 */ al = *(u8*)(rbp - 0x4E9);
    /* 0e35f */ al &= 0x1;
    /* 0e361 */ *(u8*)(rbp - 0x4E1) = al;
    /* 0e367 */ /* cmp *(u32*)(rbp - 0xE4), 0x8 */
    /* 0e36e */ if (((s32)*(u32*)(rbp - 0xE4) >= (s32)0x8)) goto L_e3d7;
    /* 0e370 */ rdi = *(u64*)(rbp - 0x10);
    /* 0e374 */ cl = *(u8*)(rbp - 0x2F1);
    /* 0e37a */ rdx = (u64)&g_332f1;
    /* 0e381 */ rax = (u64)&g_31724;
    /* 0e388 */ /* test cl, 0x1 */
    /* 0e38b */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 0e38f */ rcx = (u64)(rbp - 0x270);
    /* 0e396 */ r8 = (u64)(rbp - 0x3C0);
    /* 0e39d */ sil = *(u8*)(rbp - 0x4E1);
    /* 0e3a4 */ r9 = (u64)&g_3dd87;
    /* 0e3ab */ rax = (u64)&str_31726; /* "  (skipped: Bean/Juno)" */
    /* 0e3b2 */ /* test sil, 0x1 */
    /* 0e3b6 */ if (((sil & 0x1) != 0)) r9 = rax;
    /* 0e3ba */ rsi = (u64)&g_3e7d5;
    /* 0e3c1 */ al = 0x0;
    /* 0e3c3 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0e3c8 */ eax = *(u32*)(rbp - 0xE4);
    /* 0e3ce */ eax += 0x1;
    /* 0e3d1 */ *(u32*)(rbp - 0xE4) = eax;

    L_e3d7:
    /* 0e3d7 */ /* test *(u8*)(rbp - 0x4E1), 0x1 */
    /* 0e3de */ if (((*(u8*)(rbp - 0x4E1) & 0x1) == 0)) goto L_e3e2;
    /* 0e3e0 */ goto L_e45e;

    L_e3e2:
    /* 0e3e2 */ dl = *(u8*)(rbp - 0x2F1);
    /* 0e3e8 */ eax ^= eax;
    /* 0e3ea */ ecx = 0x2;
    /* 0e3ef */ /* test dl, 0x1 */
    /* 0e3f2 */ if (((dl & 0x1) != 0)) eax = ecx;
    /* 0e3f5 */ *(u32*)(rbp - 0x4F0) = eax;
    /* 0e3fb */ rdi = (u64)(rbp - 0x4E0);
    /* 0e402 */ rsi = (u64)&str_32366; /* "cid_" */
    /* 0e409 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0e40e */ rsi = rax;
    /* 0e411 */ eax = *(u32*)(rbp - 0x4F0);
    /* 0e417 */ ecx ^= ecx;
    /* 0e419 */ edx = 0x1;
    /* 0e41e */ /* cmp rsi, 0x0 */
    /* 0e422 */ if ((rsi != 0x0)) ecx = edx;
    /* 0e425 */ eax += ecx;
    /* 0e427 */ *(u32*)(rbp - 0x4E8) = eax;
    /* 0e42d */ /* cmp *(u32*)(rbp - 0xD8), 0x0 */
    /* 0e434 */ if (((s32)*(u32*)(rbp - 0xD8) < (s32)0x0)) goto L_e444;
    /* 0e436 */ eax = *(u32*)(rbp - 0x4E8);
    /* 0e43c */ /* cmp eax, *(u32*)(rbp - 0xDC) */
    /* 0e442 */ if (((s32)eax <= (s32)*(u32*)(rbp - 0xDC))) goto L_e45c;

    L_e444:
    /* 0e444 */ eax = *(u32*)(rbp - 0xE8);
    /* 0e44a */ *(u32*)(rbp - 0xD8) = eax;
    /* 0e450 */ eax = *(u32*)(rbp - 0x4E8);
    /* 0e456 */ *(u32*)(rbp - 0xDC) = eax;

    L_e45c:
    /* 0e45c */ goto L_e45e;

    L_e45e:
    /* 0e45e */ eax = *(u32*)(rbp - 0xE8);
    /* 0e464 */ eax += 0x1;
    /* 0e467 */ *(u32*)(rbp - 0xE8) = eax;
    /* 0e46d */ goto L_e0d7;

    L_e472:
    /* 0e472 */ rdi = *(u64*)(rbp - 0x10);
    /* 0e476 */ edx = *(u32*)(rbp - 0xE0);
    /* 0e47c */ rsi = (u64)&g_3e7ed;
    /* 0e483 */ al = 0x0;
    /* 0e485 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0e48a */ /* cmp *(u32*)(rbp - 0xE0), 0x0 */
    /* 0e491 */ if ((*(u32*)(rbp - 0xE0) != 0x0)) goto L_e4b2;
    /* 0e493 */ rdi = *(u64*)(rbp - 0x10);
    /* 0e497 */ rsi = (u64)&str_326dd; /* "[name] DisplayName tags are stripped in " */
    /* 0e49e */ al = 0x0;
    /* 0e4a0 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0e4a5 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0e4ad */ goto L_ext_e56b;

    L_e4b2:
    /* 0e4b2 */ /* cmp *(u32*)(rbp - 0xD8), 0x0 */
    /* 0e4b9 */ if (((s32)*(u32*)(rbp - 0xD8) >= (s32)0x0)) goto L_e4de;
    /* 0e4bb */ rdi = *(u64*)(rbp - 0x10);
    /* 0e4bf */ rdx = *(u64*)(rbp - 0x18);
    /* 0e4c3 */ rsi = (u64)&str_3272b; /* "[name] nothing called "%s"" */
    /* 0e4ca */ al = 0x0;
    /* 0e4cc */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0e4d1 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0e4d9 */ goto L_ext_e56b;

    L_e4de:
    /* 0e4de */ rdi = (u64)&g_4b580;
    /* 0e4e5 */ esi ^= esi;
    /* 0e4e7 */ edx = 0x48;
    /* 0e4ec */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e4f1 */ rax = *(u64*)(rbp - 0x50);
    /* 0e4f5 */ rsi = *(u64*)(rax);
    /* 0e4f8 */ /* asm: eax, dword ptr [rbp - 0xd8], 0x38 */
    /* 0e4ff */ rax = (s64)eax;
    /* 0e501 */ rsi += rax;
    /* 0e504 */ rdi = (u64)&g_4b580;
    /* 0e50b */ edx = 0x38;
    /* 0e510 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0e515 */ rax = *(u64*)(g_41830);
    /* 0e51c */ rdi = *(u64*)(g_4b4c8);
    /* 0e523 */ rsi = *(u64*)(g_4b4e8);
    /* 0e52a */ rdx = (u64)&g_4b580;
    /* 0e531 */ call rax;
    /* 0e533 */ rdi = *(u64*)(g_4b5b8);
    /* 0e53a */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0e53f */ /* test al, 0x1 */
    /* 0e541 */ if (((al & 0x1) != 0)) goto L_e545;
    /* 0e543 */ goto L_ext_e555;

    L_e545:
    /* 0e545 */ rax = *(u64*)(g_4b5b8);
    /* 0e54c */ *(u64*)(rbp - 0x4F8) = rax;
    /* 0e553 */ goto L_ext_e560;
    /* 0e555 */ eax ^= eax;
    /* 0e557 */ *(u64*)(rbp - 0x4F8) = rax;
    /* 0e55e */ goto L_ext_e560;
    /* 0e560 */ rax = *(u64*)(rbp - 0x4F8);
    /* 0e567 */ *(u64*)(rbp - 0x8) = rax;
    /* 0e56b */ rax = *(u64*)(rbp - 0x8);
    /* 0e56f */ rsp += 0x500;
    /* 0e576 */ pop(rbp);
    /* 0e577 */ return rax;
}
