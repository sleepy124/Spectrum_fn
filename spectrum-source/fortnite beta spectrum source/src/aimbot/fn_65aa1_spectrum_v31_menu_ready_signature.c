// fn_65aa1_spectrum_v31_menu_ready_signature
// address 0x65aa1  size 0x356  instructions 1097
// callers: (none)
// str 0x73b58 "Aim FOV (degrees)"
// str 0x73b6a "Stroke width: 0.5-5 pixels."
// str 0x73b86 "Angular range, in degrees."
// str 0x73ba8 "Aim OFF"
// str 0x73bb0 "Tools"
// str 0x73bb6 "Tabs"
// str 0x73bbb "Circle Back  Up/Down Settings"
// str 0x73bd9 "X Open  Circle Back"
// str 0x73bed "[spectrum-v31] menu ready; signature bindings validated"
// str 0x73c25 "Spectrum FN v31 / FOV"
// str 0x73c3b "Left/Right Adjust   Circle Back"
// str 0x73c5b "Spectrum FN v31"
// str 0x73c6b "%s | ESP %s | Pickup %s"
// str 0x73c83 "%s %d/%d"
// str 0x73c8c "%d / %d"
// str 0x77da0 "FOV circle thickness (px)"
// global g_3d810 (width 8)
// global g_73ba1 (width 8)
// global g_73ba4 (width 8)
// global g_73fe0 (width 8)
// global g_74018 (width 8)
// global g_74040 (width 4)
// global g_74044 (width 4)
// global g_74048 (width 8)
// global g_74050 (width 8)
// global g_740c0 (width 4)
// global g_740c8 (width 8)
// global g_740d8 (width 8)
// global g_74108 (width 8)
// global g_74120 (width 8)
// global g_74140 (width 8)
// global g_74150 (width 8)
// global g_741e0 (width 8)
// global g_74248 (width 8)
// global g_74290 (width 8)
// global g_742a0 (width 8)
// global g_742a8 (width 8)
// global g_742b0 (width 4)
// global g_742b4 (width 4)
// global g_742b8 (width 4)
// global g_742bc (width 4)
// global g_742c0 (width 4)
// global g_742c4 (width 4)
// global g_742c8 (width 4)
// global g_742cc (width 4)
// global g_742d0 (width 4)
// global g_742d4 (width 4)
// global g_742d8 (width 4)
// global g_742dc (width 4)
// global g_742e0 (width 8)
// global g_742e8 (width 8)
// global g_742f0 (width 8)
// global g_742f8 (width 8)
// global g_74300 (width 8)
// global g_74308 (width 8)
// global g_74310 (width 8)
// global g_74318 (width 8)
// global g_74320 (width 8)
// global g_74328 (width 8)
// global g_74330 (width 8)
// global g_74338 (width 8)
// global g_74340 (width 8)
// global g_74348 (width 8)
// global g_74350 (width 8)
// global g_74358 (width 8)
// global g_74360 (width 8)
// global g_74368 (width 8)
// global g_74370 (width 8)
// global g_74378 (width 8)
// global g_74380 (width 8)
// global g_74388 (width 8)
// global g_74390 (width 8)
// global g_74398 (width 8)
// global g_743a0 (width 8)
// global g_743a8 (width 8)
// global g_743b0 (width 8)
// global g_743b8 (width 8)
// global g_743c0 (width 8)
// global g_743c8 (width 8)
// global g_743d0 (width 8)
// global g_743d8 (width 8)
// global g_743e0 (width 8)
// global g_743e8 (width 8)
// global g_743f0 (width 8)
// global g_743f8 (width 8)
// global g_74400 (width 8)
// global g_74408 (width 8)
// global g_74410 (width 8)
// global g_776b0 (width 8)
// global g_776b8 (width 8)
// global g_776c0 (width 8)
// global g_776c8 (width 8)
// global g_776d0 (width 8)
// global g_776d8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_65aa1_spectrum_v31_menu_ready_signature(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 65aa1 */ rsp -= 0x278;
    /* 65aa8 */ /* cmp *(u8*)(rbp + 0xB604), 0x0 */
    /* 65aaf */ if ((*(u8*)(rbp + 0xB604) == 0x0)) goto L_ext_67176; /* outside */
    /* 65ab5 */ *(u64*)(rsp + 0xA8) = rdi;
    /* 65abd */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 65ac2 */ /* test eax, eax */
    /* 65ac4 */ if (((eax & eax) == 0)) goto L_ext_67176; /* outside */
    /* 65aca */ fn_6c5d5(a0, a1, a2, a3, a4, a5);
    /* 65acf */ *(u32*)(rsp + 0xB8) = eax;
    /* 65ad6 */ /* test eax, eax */
    /* 65ad8 */ if (((eax & eax) == 0)) goto L_ext_67176; /* outside */
    /* 65ade */ rax = (u64)(rbp - 0x22DF0);
    /* 65ae5 */ call rax;
    /* 65ae7 */ rdi = *(u64*)(rsp + 0xA8);
    /* 65aef */ fn_6f054(a0, a1, a2, a3, a4, a5);
    /* 65af4 */ /* test rax, rax */
    /* 65af7 */ if (((rax & rax) == 0)) goto L_ext_67176; /* outside */
    /* 65afd */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 65b02 */ /* asm: rbx, rax */
    /* 65b04 */ /* cmp *(u32*)(rbx + 0xC), 0x0 */
    /* 65b08 */ if ((*(u32*)(rbx + 0xC) != 0x0)) goto L_65b21;
    /* 65b0a */ *(u32*)(rbx + 0xC) = 0x1;
    /* 65b11 */ rbp -= 0x2AE10;
    /* 65b18 */ rdi = (u64)&str_73bed; /* "[spectrum-v31] menu ready; signature bin" */
    /* 65b1f */ call rbp;

    L_65b21:
    /* 65b21 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 65b26 */ rdx = (u64)(rsp + 0x110);
    /* 65b2e */ rsi = (u64)(rsp + 0x10C);
    /* 65b36 */ /* asm: rdi, rax */
    /* 65b38 */ fn_6e751_playercontroller(a0, a1, a2, a3, a4, a5);
    /* 65b3d */ rax = (u64)&g_3d810;
    /* 65b44 */ eax = *(u32*)(rax + 0xA0A8);
    /* 65b4a */ /* cmp eax, 0xA9 */
    /* 65b4f */ *(u32*)(rsp + 0x78) = eax;
    /* 65b53 */ eax = 0x0;
    /* 65b58 */ if (/* b */ flags) eax = *(u32*)(rsp + 0x78);
    /* 65b5d */ *(u32*)(rsp + 0x78) = eax;
    /* 65b61 */ /* asm: edi, eax */
    /* 65b62 */ fn_6f0b9(a0, a1, a2, a3, a4, a5);
    /* 65b67 */ *(u32*)(rsp + 0x7C) = eax;
    /* 65b6b */ eax++;
    /* 65b6d */ *(u32*)(rsp + 0x4C) = eax;
    /* 65b71 */ rax = (s32)*(u32*)(rsp + 0x7C);
    /* 65b76 */ ecx = *(u32*)(rsp + 0x4C);
    /* 65b7a */ /* asm: rax, rax, 0x18 */
    /* 65b7e */ *(u32*)(rsp + 0x80) = ecx;
    /* 65b85 */ *(u64*)(rsp + 0xA0) = rax;
    /* 65b8d */ rax += 0x2018;

    L_65b93:
    /* 65b93 */ /* cmp *(u32*)(rsp + 0x80), 0xA9 */
    /* 65b9e */ if ((*(u32*)(rsp + 0x80) == 0xA9)) goto L_65bba;
    /* 65ba0 */ rdx = (u64)&g_3d810;
    /* 65ba7 */ /* cmp *(u32*)(rax rdx), 0x0 */
    /* 65bab */ if ((*(u32*)(rax rdx) == 0x0)) goto L_65bba;
    /* 65bad */ *(u32*)(rsp + 0x80)++;
    /* 65bb4 */ rax += 0x18;
    /* 65bb8 */ goto L_65b93;

    L_65bba:
    /* 65bba */ eax = *(u32*)(rsp + 0x78);
    /* 65bbe */ rsi = (u64)&g_3d810;
    /* 65bc5 */ /* asm: rax, rax, 0x18 */
    /* 65bc9 */ rax = (u64)(rsi rax + 0x2000);
    /* 65bd1 */ *(u64*)(rsp + 0x88) = rax;
    /* 65bd9 */ fn_6ed29(a0, a1, a2, a3, a4, a5);
    /* 65bde */ edx = *(u32*)(rsp + 0x110);
    /* 65be5 */ ebp = *(u32*)(rsp + 0x10C);
    /* 65bec */ /* test eax, eax */
    /* 65bee */ if (((eax & eax) == 0)) goto L_65dc5;
    /* 65bf4 */ *(u32*)(rsp) = edx;
    /* 65bf7 */ *(u32*)(rbx + 0xF9EC) &= 0x0;
    /* 65bfe */ *(u32*)(rbx + 0xF9D4) &= 0x0;
    /* 65c05 */ *(u32*)(rbx + 0xF9AC) &= 0x0;
    /* 65c0c */ push(0x1);
    /* 65c0e */ pop(rsi);
    /* 65c0f */ rdi = *(u64*)(rsp + 0xA8);
    /* 65c17 */ fn_6c421(a0, a1, a2, a3, a4, a5);
    /* 65c1c */ xmm1 = *(f64*)(g_742e0);
    /* 65c24 */ esi = *(u32*)(rsp);
    /* 65c27 */ edi = ebp;
    /* 65c29 */ xmm0 = *(f64*)(g_742e8);
    /* 65c31 */ edi >>= 0x1;
    /* 65c33 */ fn_6dd2d(a0, a1, a2, a3, a4, a5);
    /* 65c38 */ edx = 0xFFFFFFFF;
    /* 65c3d */ eax ^= eax;
    /* 65c3f */ xmm1 = 0;
    /* 65c42 */ /* asm: xmm0, dword ptr [rbx + 0x62c4] */
    /* 65c4a */ /* asm: xmm0, dword ptr [rip + 0xe3f2] */
    /* 65c52 */ rdx <<= 0x20;
    /* 65c56 */ rsi = 0x3C449BA63C9374BC;
    /* 65c60 */ /* asm: xmm0, dword ptr [rip + 0xe65c] */
    /* 65c68 */ rax &= rdx;
    /* 65c6b */ xmm3 = *(f64*)(g_742e0);
    /* 65c73 */ xmm4 = rsi;
    /* 65c78 */ rax |= 0x3D03126F;
    /* 65c7e */ xmm2 = *(f64*)(g_742e8);
    /* 65c86 */ /* asm: rdi, rax */
    /* 65c88 */ edx = edi;
    /* 65c8a */ eax = xmm0;
    /* 65c8e */ xmm0 = xmm1;
    /* 65c91 */ rax <<= 0x20;
    /* 65c95 */ rax |= rdx;
    /* 65c98 */ /* asm: rdi, rax */
    /* 65c9a */ xmm5 = rdi;
    /* 65c9f */ fn_6e358(a0, a1, a2, a3, a4, a5);
    /* 65ca4 */ xmm1 = *(f64*)(g_742f0);
    /* 65cac */ xmm2 = *(f64*)(g_776b0);
    /* 65cb4 */ rdi = (u64)&str_73c25; /* "Spectrum FN v31 / FOV" */
    /* 65cbb */ xmm3 = *(f64*)(g_776b8);
    /* 65cc3 */ xmm0 = *(f64*)(g_742f8);
    /* 65ccb */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 65cd0 */ rax = *(u64*)(rsp + 0x88);
    /* 65cd8 */ rdi = (u64)&str_73b58; /* "Aim FOV (degrees)" */
    /* 65cdf */ /* cmp *(u32*)(rax + 0x10), 0x79 */
    /* 65ce3 */ if ((*(u32*)(rax + 0x10) != 0x79)) goto L_65cec;
    /* 65ce5 */ rdi = (u64)&str_77da0; /* "FOV circle thickness (px)" */

    L_65cec:
    /* 65cec */ xmm1 = *(f64*)(g_74120);
    /* 65cf4 */ xmm0 = *(f64*)(g_742f8);
    /* 65cfc */ xmm2 = *(f64*)(g_776d0);
    /* 65d04 */ xmm3 = *(f64*)(g_776d8);
    /* 65d0c */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 65d11 */ rdi = *(u64*)(rsp + 0x88);
    /* 65d19 */ rsi = (u64)(rsp + 0x206);
    /* 65d21 */ fn_6ad7d_top_left(a0, a1, a2, a3, a4, a5);
    /* 65d26 */ xmm1 = *(f64*)(g_74120);
    /* 65d2e */ xmm2 = *(f64*)(g_776b0);
    /* 65d36 */ rdi = (u64)(rsp + 0x206);
    /* 65d3e */ xmm3 = *(f64*)(g_776b8);
    /* 65d46 */ xmm0 = *(f64*)(g_74300);
    /* 65d4e */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 65d53 */ rax = *(u64*)(rsp + 0x88);
    /* 65d5b */ rdi = (u64)&str_73b86; /* "Angular range, in degrees." */
    /* 65d62 */ /* cmp *(u32*)(rax + 0x10), 0x79 */
    /* 65d66 */ if ((*(u32*)(rax + 0x10) != 0x79)) goto L_65d6f;
    /* 65d68 */ rdi = (u64)&str_73b6a; /* "Stroke width: 0.5-5 pixels." */

    L_65d6f:
    /* 65d6f */ xmm1 = *(f64*)(g_74308);
    /* 65d77 */ xmm0 = *(f64*)(g_742f8);
    /* 65d7f */ xmm2 = *(f64*)(g_776c0);
    /* 65d87 */ xmm3 = *(f64*)(g_776c8);
    /* 65d8f */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 65d94 */ xmm1 = *(f64*)(g_74310);
    /* 65d9c */ xmm2 = *(f64*)(g_776c0);
    /* 65da4 */ rdi = (u64)&str_73c3b; /* "Left/Right Adjust   Circle Back" */
    /* 65dab */ xmm3 = *(f64*)(g_776c8);
    /* 65db3 */ xmm0 = *(f64*)(g_742f8);
    /* 65dbb */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 65dc0 */ goto L_ext_6716f;

    L_65dc5:
    /* 65dc5 */ rax = *(u64*)(rsp + 0xA0);
    /* 65dcd */ eax = *(u32*)(rax rsi + 0x2010);
    /* 65dd4 */ eax -= 0x386;
    /* 65dd9 */ *(u32*)(rsp + 0xBC) = eax;
    /* 65de0 */ /* cmp eax, 0x4 */
    /* 65de3 */ if (((u32)eax > (u32)0x4)) goto L_65def;
    /* 65de5 */ xmm0 = *(f64*)(g_742a0);
    /* 65ded */ goto L_ext_65df7;

    L_65def:
    /* 65def */ xmm0 = *(f64*)(g_742a8);
    /* 65df7 */ xmm1 = *(f64*)(g_742e8);
    /* 65dff */ esi = edx;
    /* 65e01 */ edi = ebp;
    /* 65e03 */ fn_6dd2d(a0, a1, a2, a3, a4, a5);
    /* 65e08 */ fn_6d857(a0, a1, a2, a3, a4, a5);
    /* 65e0d */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 65e12 */ xmm0 = *(f64*)(rbx + 0x6300);
    /* 65e1a */ *(u64*)(rsp + 0x98) = rax;
    /* 65e22 */ eax = *(u32*)(rbx + 0x62BC);
    /* 65e28 */ /* cmp *(u32*)(rbx + 0xF9EC), 0x0 */
    /* 65e2f */ if ((*(u32*)(rbx + 0xF9EC) == 0x0)) goto L_ext_65e42; /* outside */
    /* 65e31 */ rdx = *(u64*)(rbx + 0xF9D8);
    /* 65e38 */ /* cmp *(u64*)(rsp + 0x98), rdx */
    /* 65e40 */ if (((u64)*(u64*)(rsp + 0x98) >= (u64)rdx)) goto L_ext_65e52; /* outside */
    /* 65e42 */ ecx = *(u32*)(rsp + 0xB8);
    /* 65e49 */ *(u32*)(rsp + 0xB0) = ecx;
    /* 65e50 */ goto L_ext_65e88;
    /* 65e52 */ rcx = *(u64*)(rsp + 0x98);
    /* 65e5a */ rcx -= rdx;
    /* 65e5d */ /* cmp rcx, 0x3D090 */
    /* 65e64 */ if (((u64)rcx > (u64)0x3D090)) goto L_ext_65e42; /* outside */
    /* 65e66 */ /* cmp *(u32*)(rbx + 0xF9E8), eax */
    /* 65e6c */ if ((*(u32*)(rbx + 0xF9E8) != eax)) goto L_ext_65e42; /* outside */
    /* 65e6e */ ecx ^= ecx;
    /* 65e70 */ /* asm: xmm0, qword ptr [rbx + 0xf9e0] */
    /* 65e78 */ push(0x1);
    /* 65e7a */ pop(rdx);
    /* 65e7b */ cl = (/* p */ flags ? 1 : 0); /* setp */
    /* 65e7e */ if (/* e */ flags) edx = ecx;
    /* 65e81 */ *(u32*)(rsp + 0xB0) = edx;
    /* 65e88 */ esi = 0xFFFFFFFF;
    /* 65e8d */ edx ^= edx;
    /* 65e8f */ *(u32*)(rbx + 0xF9E8) = eax;
    /* 65e95 */ xmm1 = 0;
    /* 65e98 */ *(f64*)(rbx + 0xF9E0) = xmm0;
    /* 65ea0 */ /* asm: xmm0, dword ptr [rbx + 0x62c4] */
    /* 65ea8 */ /* asm: xmm0, dword ptr [rip + 0xe194] */
    /* 65eb0 */ rsi <<= 0x20;
    /* 65eb4 */ rcx = *(u64*)(rsp + 0x98);
    /* 65ebc */ *(u64*)(rsp + 0x68) = rdx;
    /* 65ec1 */ rdi = 0x3C449BA63C9374BC;
    /* 65ecb */ rax = 0x3CED91683D3851EC;
    /* 65ed5 */ xmm7 = *(f32*)(g_740c0);
    /* 65edd */ xmm3 = *(f64*)(g_742e8);
    /* 65ee5 */ *(u32*)(rbx + 0xF9EC) = 0x1;
    /* 65eef */ xmm4 = rdi;
    /* 65ef4 */ *(u64*)(rbx + 0xF9D8) = rcx;
    /* 65efb */ ecx ^= ecx;
    /* 65efd */ xmm2 = *(f64*)(g_742a8);
    /* 65f05 */ rcx &= rsi;
    /* 65f08 */ *(u64*)(rsp + 0x60) = rax;
    /* 65f0d */ /* asm: xmm7, xmm0 */
    /* 65f11 */ rcx |= 0x3D03126F;
    /* 65f18 */ /* asm: xmm0, dword ptr [rip + 0xe3a4] */
    /* 65f20 */ rbp = rcx;
    /* 65f23 */ rcx = *(u64*)(rsp + 0x68);
    /* 65f28 */ rcx &= rsi;
    /* 65f2b */ esi = ebp;
    /* 65f2d */ rcx |= 0x3D99999A;
    /* 65f34 */ *(u64*)(rsp + 0x68) = rcx;
    /* 65f39 */ *(f32*)(rsp + 0xC0) = xmm7;
    /* 65f42 */ rcx = xmm0;
    /* 65f47 */ xmm0 = xmm1;
    /* 65f4a */ rcx <<= 0x20;
    /* 65f4e */ rcx |= rsi;
    /* 65f51 */ xmm5 = rcx;
    /* 65f56 */ fn_6e358(a0, a1, a2, a3, a4, a5);
    /* 65f5b */ xmm3 = *(f64*)(g_74318);
    /* 65f63 */ xmm4 = *(f64*)(g_776b0);
    /* 65f6b */ xmm2 = *(f64*)(g_74108);
    /* 65f73 */ xmm1 = *(f64*)(g_74248);
    /* 65f7b */ xmm5 = *(f64*)(g_776b8);
    /* 65f83 */ xmm0 = *(f64*)(g_74320);
    /* 65f8b */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 65f90 */ xmm1 = *(f64*)(g_742f8);
    /* 65f98 */ xmm2 = *(f64*)(g_776d0);
    /* 65fa0 */ rdi = (u64)&str_73c5b; /* "Spectrum FN v31" */
    /* 65fa7 */ xmm3 = *(f64*)(g_776d8);
    /* 65faf */ xmm0 = *(f64*)(g_741e0);
    /* 65fb7 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 65fbc */ r9 = (u64)&g_73ba4;
    /* 65fc3 */ /* cmp *(u32*)(rbx + 0x6220), 0x0 */
    /* 65fca */ if ((*(u32*)(rbx + 0x6220) == 0x0)) goto L_ext_65fd3; /* outside */
    /* 65fcc */ r9 = (u64)&g_73ba1;
    /* 65fd3 */ r8 = (u64)&g_73ba4;
    /* 65fda */ rax = (u64)&g_3d810;
    /* 65fe1 */ /* cmp *(u8*)(rax + 0xB320), 0x0 */
    /* 65fe8 */ if ((*(u8*)(rax + 0xB320) == 0x0)) goto L_ext_65ff1; /* outside */
    /* 65fea */ r8 = (u64)&g_73ba1;
    /* 65ff1 */ rcx = (u64)&str_73ba8; /* "Aim OFF" */
    /* 65ff8 */ rax = (u64)&g_3d810;
    /* 65fff */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 66006 */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_ext_66017; /* outside */
    /* 66008 */ rdx = (s32)*(u32*)(rbx + 0x28);
    /* 6600e */ eax += 0x11ECD;
    /* 66013 */ rcx = (u64)(rax rdx * 8);
    /* 66017 */ push(0x40);
    /* 66019 */ pop(rsi);
    /* 6601a */ rdx = (u64)&str_73c6b; /* "%s | ESP %s | Pickup %s" */
    /* 66021 */ eax ^= eax;
    /* 66023 */ rdi = (u64)(rsp + 0x1C6);
    /* 6602b */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 66030 */ xmm1 = *(f64*)(g_74248);
    /* 66038 */ xmm2 = *(f64*)(g_776c0);
    /* 66040 */ rdi = (u64)(rsp + 0x1C6);
    /* 66048 */ xmm3 = *(f64*)(g_776c8);
    /* 66050 */ xmm0 = *(f64*)(g_74328);
    /* 66058 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 6605d */ xmm3 = *(f64*)(g_74018);
    /* 66065 */ rax = 0x3E23D70A3E75C28F;
    /* 6606f */ xmm2 = *(f64*)(g_74330);
    /* 66077 */ xmm4 = rax;
    /* 6607c */ xmm1 = *(f64*)(g_74338);
    /* 66084 */ rax = 0x3F8000003EAE147B;
    /* 6608e */ xmm0 = *(f64*)(g_74320);
    /* 66096 */ xmm5 = rax;
    /* 6609b */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 660a0 */ ecx ^= ecx;
    /* 660a2 */ *(u32*)(rsp + 0x58) &= 0x0;
    /* 660a7 */ *(u32*)(rsp + 0x50) &= 0x0;
    /* 660ac */ edi = ecx;
    /* 660ae */ fn_6f087(a0, a1, a2, a3, a4, a5);
    /* 660b3 */ /* test eax, eax */
    /* 660b5 */ if (((eax & eax) == 0)) goto L_ext_660dd; /* outside */
    /* 660b7 */ eax = *(u32*)(rsp + 0x58);
    /* 660bb */ /* cmp *(u32*)(rsp + 0x7C), ecx */
    /* 660bf */ if ((*(u32*)(rsp + 0x7C) == ecx)) eax = *(u32*)(rsp + 0x50);
    /* 660c4 */ *(u32*)(rsp + 0x58) = eax;
    /* 660c8 */ eax = *(u32*)(rsp + 0x50);
    /* 660cc */ *(u32*)(rsp rax * 4 + 0x184) = ecx;
    /* 660d3 */ eax = *(u32*)(rsp + 0x50);
    /* 660d7 */ eax++;
    /* 660d9 */ *(u32*)(rsp + 0x50) = eax;
    /* 660dd */ ecx++;
    /* 660df */ /* cmp ecx, 0xA9 */
    /* 660e5 */ if ((ecx != 0xA9)) goto L_ext_660ac; /* outside */
    /* 660e7 */ eax = *(u32*)(rsp + 0x58);
    /* 660eb */ rcx = (u64)&str_73bb6; /* "Tabs" */
    /* 660f2 */ r8d = (u64)(rax + 0x1);
    /* 660f6 */ /* cmp *(u32*)(rbx + 0x62FC), 0x0 */
    /* 660fd */ if ((*(u32*)(rbx + 0x62FC) == 0x0)) goto L_ext_66106; /* outside */
    /* 660ff */ rcx = (u64)&str_73bb0; /* "Tools" */
    /* 66106 */ r9d = *(u32*)(rsp + 0x50);
    /* 6610b */ push(0x20);
    /* 6610d */ rdx = (u64)&str_73c83; /* "%s %d/%d" */
    /* 66114 */ eax ^= eax;
    /* 66116 */ pop(rsi);
    /* 66117 */ rdi = (u64)(rsp + 0x115);
    /* 6611f */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 66124 */ xmm1 = *(f64*)(g_74340);
    /* 6612c */ xmm2 = *(f64*)(g_776c0);
    /* 66134 */ rdi = (u64)(rsp + 0x115);
    /* 6613c */ xmm3 = *(f64*)(g_776c8);
    /* 66144 */ xmm0 = *(f64*)(g_74320);
    /* 6614c */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 66151 */ eax = *(u32*)(rbx + 0x62BC);
    /* 66157 */ xmm0 = *(f64*)(g_73fe0);
    /* 6615f */ rdi = (u64)(rbx + 0xF988);
    /* 66166 */ /* asm: edx, eax, 0x1a */
    /* 66169 */ /* asm: eax, eax, 0x19 */
    /* 6616c */ /* asm: xmm1, edx */
    /* 66170 */ /* asm: xmm1, xmm0 */
    /* 66174 */ *(f64*)(rsp + 0x70) = xmm1;
    /* 6617a */ /* asm: xmm1, eax */
    /* 6617e */ /* asm: xmm1, xmm0 */
    /* 66182 */ xmm0 = *(f64*)(g_74348);
    /* 6618a */ *(f64*)(rsp + 0x90) = xmm1;
    /* 66193 */ /* asm: xmm0, xmm1 */
    /* 66197 */ push(0x1);
    /* 66199 */ pop(rdx);
    /* 6619a */ ebp = *(u32*)(rsp + 0x58);
    /* 6619e */ ecx = *(u32*)(rsp + 0x58);
    /* 661a2 */ /* asm: eax, xmm0 */
    /* 661a6 */ /* test eax, eax */
    /* 661a8 */ if (((eax & eax) /* le */)) eax = edx;
    /* 661ab */ edx = 0x0;
    /* 661b0 */ ebp -= eax;
    /* 661b2 */ *(u32*)(rsp + 0xD0) = eax;
    /* 661b9 */ ebp++;
    /* 661bb */ /* cmp eax, ecx */
    /* 661bd */ if (((s32)eax > (s32)ecx)) ebp = edx;
    /* 661c0 */ edx = ecx;
    /* 661c2 */ ecx = *(u32*)(rsp + 0xB0);
    /* 661c9 */ /* asm: esi, dword ptr [rbx + 0x62fc], 0xa9 */
    /* 661d3 */ edx -= ebp;
    /* 661d5 */ /* asm: xmm0, edx */
    /* 661d9 */ rdx = *(u64*)(rsp + 0x98);
    /* 661e1 */ esi += ebp;
    /* 661e3 */ /* asm: xmm0, xmm1 */
    /* 661e7 */ /* asm: xmm0, qword ptr [rip + 0xe161] */
    /* 661ef */ fn_6dc47(a0, a1, a2, a3, a4, a5);
    /* 661f4 */ xmm2 = *(f64*)(g_74358);
    /* 661fc */ xmm3 = *(f64*)(rsp + 0x90);
    /* 66205 */ rax = 0x3D99999A3E6147AE;
    /* 6620f */ /* asm: xmm3, qword ptr [rip + 0xe079] */
    /* 66217 */ xmm1 = xmm0;
    /* 6621a */ /* asm: xmm1, qword ptr [rip + 0xe06e] */
    /* 66222 */ *(f64*)(rsp + 0xC8) = xmm0;
    /* 6622b */ xmm4 = rax;
    /* 66230 */ xmm0 = *(f64*)(g_74140);
    /* 66238 */ rax = 0x3F8000003EB851EC;
    /* 66242 */ xmm5 = rax;
    /* 66247 */ fn_6e358(a0, a1, a2, a3, a4, a5);
    /* 6624c */ xmm3 = *(f64*)(g_742f8);
    /* 66254 */ xmm6 = *(f64*)(rsp + 0xC8);
    /* 6625d */ /* asm: xmm6, qword ptr [rip + 0xdde3] */
    /* 66265 */ xmm2 = *(f64*)(g_74290);
    /* 6626d */ xmm4 = *(f64*)(g_776b0);
    /* 66275 */ xmm0 = *(f64*)(g_74140);
    /* 6627d */ xmm5 = *(f64*)(g_776b8);
    /* 66285 */ xmm1 = xmm6;
    /* 66288 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6628d */ eax = *(u32*)(rsp + 0xD0);
    /* 66294 */ ecx = ebp;
    /* 66296 */ /* cmp *(u32*)(rsp + 0x50), ecx */
    /* 6629a */ if (((s32)*(u32*)(rsp + 0x50) <= (s32)ecx)) goto L_ext_663ec; /* outside */
    /* 662a0 */ edx = (u64)(rax rbp);
    /* 662a3 */ /* cmp edx, ecx */
    /* 662a5 */ if (((s32)edx <= (s32)ecx)) goto L_ext_663ec; /* outside */
    /* 662ab */ /* asm: xmm2, dword ptr [rbx + 0x62bc] */
    /* 662b3 */ edx = ecx;
    /* 662b5 */ xmm0 = *(f64*)(g_74360);
    /* 662bd */ *(u32*)(rsp + 0xD0) = eax;
    /* 662c4 */ edx -= ebp;
    /* 662c6 */ /* asm: xmm1, edx */
    /* 662ca */ /* asm: xmm1, qword ptr [rsp + 0x90] */
    /* 662d3 */ push(0x19);
    /* 662d5 */ pop(rsi);
    /* 662d6 */ /* asm: xmm1, qword ptr [rip + 0xe072] */
    /* 662de */ /* asm: xmm0, xmm2 */
    /* 662e2 */ rdi = (u64)&g_3d810;
    /* 662e9 */ *(u64*)(rsp + 0xC8) = rcx;
    /* 662f1 */ /* asm: edx, xmm0 */
    /* 662f5 */ /* cmp edx, esi */
    /* 662f7 */ if (((s32)edx > (s32)esi)) edx = esi;
    /* 662fa */ rsi = (s32)*(u32*)(rsp rcx * 4 + 0x184);
    /* 66302 */ /* asm: rsi, rsi, 0x18 */
    /* 66306 */ rsi = *(u64*)(rdi rsi + 0x2008);
    /* 6630e */ rdi = (u64)(rsp + 0x206);
    /* 66316 */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 6631b */ rcx = *(u64*)(rsp + 0xC8);
    /* 66323 */ /* cmp *(u32*)(rsp + 0x58), ecx */
    /* 66327 */ eax = *(u32*)(rsp + 0xD0);
    /* 6632e */ if (/* ne */ flags) goto L_ext_6634a; /* outside */
    /* 66330 */ xmm3 = *(f32*)(g_742b0);
    /* 66338 */ xmm2 = *(f32*)(g_742b4);
    /* 66340 */ xmm0 = *(f32*)(g_74040);
    /* 66348 */ goto L_ext_66362;
    /* 6634a */ xmm3 = *(f32*)(g_742b8);
    /* 66352 */ xmm2 = *(f32*)(g_742bc);
    /* 6635a */ xmm0 = *(f32*)(g_742c0);
    /* 66362 */ esi = 0xFFFFFFFF;
    /* 66367 */ rdi = r12;
    /* 6636a */ edx = xmm3;
    /* 6636e */ *(u64*)(rsp + 0xD0) = rcx;
    /* 66376 */ rsi <<= 0x20;
    /* 6637a */ *(u32*)(rsp + 0xC8) = eax;
    /* 66381 */ rdi &= rsi;
    /* 66384 */ rsi &= r13;
    /* 66387 */ rdx |= rdi;
    /* 6638a */ r12 = rdx;
    /* 6638d */ edx = xmm2;
    /* 66391 */ edi = r12d;
    /* 66394 */ rdx <<= 0x20;
    /* 66398 */ rdx |= rdi;
    /* 6639b */ rdi = (u64)(rsp + 0x206);
    /* 663a3 */ r12 = rdx;
    /* 663a6 */ edx = xmm0;
    /* 663aa */ xmm0 = *(f64*)(g_74368);
    /* 663b2 */ rdx |= rsi;
    /* 663b5 */ esi = 0x7F;
    /* 663ba */ xmm2 = r12;
    /* 663bf */ rsi <<= 0x37;
    /* 663c3 */ edx = edx;
    /* 663c5 */ rdx |= rsi;
    /* 663c8 */ xmm3 = rdx;
    /* 663cd */ r13 = rdx;
    /* 663d0 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 663d5 */ rcx = *(u64*)(rsp + 0xD0);
    /* 663dd */ eax = *(u32*)(rsp + 0xC8);
    /* 663e4 */ rcx++;
    /* 663e7 */ goto L_ext_66296;
    /* 663ec */ /* cmp eax, *(u32*)(rsp + 0x50) */
    /* 663f0 */ if (((s32)eax >= (s32)*(u32*)(rsp + 0x50))) goto L_ext_66492; /* outside */
    /* 663f6 */ *(u32*)(rsp + 0x58) = eax;
    /* 663fa */ xmm3 = *(f64*)(g_74348);
    /* 66402 */ rax = 0x3E23D70A3E75C28F;
    /* 6640c */ xmm4 = rax;
    /* 66411 */ xmm2 = *(f64*)(g_74290);
    /* 66419 */ xmm1 = *(f64*)(g_74350);
    /* 66421 */ rax = 0x3F8000003EAE147B;
    /* 6642b */ xmm0 = *(f64*)(g_74150);
    /* 66433 */ xmm5 = rax;
    /* 66438 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6643d */ /* asm: xmm3, dword ptr [rsp + 0x58] */
    /* 66443 */ /* asm: xmm3, qword ptr [rip + 0xdefd] */
    /* 6644b */ /* asm: xmm0, dword ptr [rsp + 0x50] */
    /* 66451 */ xmm4 = *(f64*)(g_776b0);
    /* 66459 */ /* asm: xmm1, ebp */
    /* 6645d */ /* asm: xmm1, qword ptr [rip + 0xdee3] */
    /* 66465 */ xmm5 = *(f64*)(g_776b8);
    /* 6646d */ xmm2 = *(f64*)(g_74290);
    /* 66475 */ /* asm: xmm3, xmm0 */
    /* 66479 */ /* asm: xmm1, xmm0 */
    /* 6647d */ xmm0 = *(f64*)(g_74150);
    /* 66485 */ /* asm: xmm1, qword ptr [rip + 0xdec3] */
    /* 6648d */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 66492 */ edx = *(u32*)(rsp + 0xC0);
    /* 66499 */ eax = *(u32*)(rsp + 0x68);
    /* 6649d */ xmm4 = *(f64*)(rsp + 0x60);
    /* 664a3 */ xmm3 = *(f64*)(g_740c8);
    /* 664ab */ rdx <<= 0x20;
    /* 664af */ xmm2 = *(f64*)(g_74370);
    /* 664b7 */ xmm1 = *(f64*)(g_740d8);
    /* 664bf */ rax |= rdx;
    /* 664c2 */ xmm0 = *(f64*)(g_74378);
    /* 664ca */ *(u64*)(rsp + 0x68) = rax;
    /* 664cf */ xmm5 = *(f64*)(rsp + 0x68);
    /* 664d5 */ fn_6e358(a0, a1, a2, a3, a4, a5);
    /* 664da */ rcx = *(u64*)(rsp + 0xA0);
    /* 664e2 */ xmm2 = *(f64*)(g_776b0);
    /* 664ea */ rax = (u64)&g_3d810;
    /* 664f1 */ xmm1 = *(f64*)(g_74380);
    /* 664f9 */ rdi = *(u64*)(rcx rax + 0x2008);
    /* 66501 */ xmm3 = *(f64*)(g_776b8);
    /* 66509 */ xmm0 = *(f64*)(g_74388);
    /* 66511 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 66516 */ rdi = (u64)&str_73bd9; /* "X Open  Circle Back" */
    /* 6651d */ /* cmp *(u32*)(rbx + 0xC8), 0x0 */
    /* 66524 */ if ((*(u32*)(rbx + 0xC8) == 0x0)) goto L_ext_6652d; /* outside */
    /* 66526 */ rdi = (u64)&str_73bbb; /* "Circle Back  Up/Down Settings" */
    /* 6652d */ xmm0 = *(f64*)(g_74388);
    /* 66535 */ xmm1 = *(f64*)(g_74390);
    /* 6653d */ xmm2 = *(f64*)(g_776c0);
    /* 66545 */ xmm3 = *(f64*)(g_776c8);
    /* 6654d */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 66552 */ xmm0 = *(f64*)(g_74398);
    /* 6655a */ /* asm: xmm0, qword ptr [rsp + 0x70] */
    /* 66560 */ push(0x1);
    /* 66562 */ /* asm: ebp, xmm0 */
    /* 66566 */ ecx = *(u32*)(rbx + 0xC8);
    /* 6656c */ pop(rax);
    /* 6656d */ /* test ebp, ebp */
    /* 6656f */ if (((ebp & ebp) /* le */)) ebp = eax;
    /* 66572 */ /* test ecx, ecx */
    /* 66574 */ if (((ecx & ecx) == 0)) goto L_ext_66593; /* outside */
    /* 66576 */ eax = *(u32*)(rsp + 0x4C);
    /* 6657a */ edx = (u64)(rbp rax);
    /* 6657e */ eax = *(u32*)(rsp + 0x78);
    /* 66582 */ eax -= ebp;
    /* 66584 */ eax++;
    /* 66586 */ /* cmp *(u32*)(rsp + 0x78), edx */
    /* 6658a */ if (((s32)*(u32*)(rsp + 0x78) < (s32)edx)) eax = *(u32*)(rsp + 0x4C);
    /* 6658f */ *(u32*)(rsp + 0x4C) = eax;
    /* 66593 */ rax = *(u64*)(rsp + 0xA0);
    /* 6659b */ rdx = (u64)&g_3d810;
    /* 665a2 */ /* cmp *(u32*)(rax rdx + 0x2010), 0x385 */
    /* 665ad */ if ((*(u32*)(rax rdx + 0x2010) != 0x385)) goto L_ext_6665f; /* outside */
    /* 665b3 */ *(u32*)(rbx + 0xF9D4) &= 0x0;
    /* 665ba */ ebp ^= ebp;
    /* 665bc */ eax ^= eax;
    /* 665be */ /* cmp *(u32*)(rax rdx + 0x2000), 0x0 */
    /* 665c6 */ if ((*(u32*)(rax rdx + 0x2000) != 0x0)) goto L_ext_665d3; /* outside */
    /* 665c8 */ /* cmp *(u32*)(rax rdx + 0x2004), 0x1 */
    /* 665d0 */ /* asm: ebp, -1 */
    /* 665d3 */ rax += 0x18;
    /* 665d7 */ /* cmp rax, 0xFD8 */
    /* 665dd */ if ((rax != 0xFD8)) goto L_ext_665be; /* outside */
    /* 665df */ ebp++;
    /* 665e1 */ r13d ^= r13d;
    /* 665e4 */ r12d ^= r12d;
    /* 665e7 */ ebp >>= 0x1;
    /* 665e9 */ rcx = (u64)&g_3d810;
    /* 665f0 */ /* cmp *(u32*)(rcx r12 + 0x2000), 0x0 */
    /* 665f9 */ if ((*(u32*)(rcx r12 + 0x2000) != 0x0)) goto L_ext_6664d; /* outside */
    /* 665fb */ /* cmp *(u32*)(r12 rcx + 0x2004), 0x0 */
    /* 66604 */ if ((*(u32*)(r12 rcx + 0x2004) == 0x0)) goto L_ext_6664d; /* outside */
    /* 66606 */ eax = r13d;
    /* 66609 */ r13d++;
    /* 6660c */ rdi = *(u64*)(rcx r12 + 0x2008);
    /* 66614 */ xmm2 = *(f64*)(g_776d0);
    /* 6661c */ xmm3 = *(f64*)(g_776d8);
    /* 66624 */ /* sign extend for idiv */
    /* 66625 */ /* rax = rdx:rax s/ ebp */
    /* 66627 */ /* asm: eax, eax, 0x131 */
    /* 6662d */ /* asm: xmm1, edx */
    /* 66631 */ /* asm: xmm1, qword ptr [rsp + 0x70] */
    /* 66637 */ /* asm: xmm1, qword ptr [rip + 0xdd61] */
    /* 6663f */ eax += 0xF8;
    /* 66644 */ /* asm: xmm0, eax */
    /* 66648 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 6664d */ r12 += 0x18;
    /* 66651 */ /* cmp r12, 0xFD8 */
    /* 66658 */ if ((r12 != 0xFD8)) goto L_ext_665e9; /* outside */
    /* 6665a */ goto L_ext_67014;
    /* 6665f */ eax = *(u32*)(rsp + 0x4C);
    /* 66663 */ esi = *(u32*)(rsp + 0x80);
    /* 6666a */ rdx = (u64)&str_73c8c; /* "%d / %d" */
    /* 66671 */ eax += ebp;
    /* 66673 */ r12d = esi;
    /* 66676 */ /* cmp eax, esi */
    /* 66678 */ if (((s32)eax > (s32)esi)) eax = esi;
    /* 6667b */ r12d -= *(u32*)(rsp + 0x7C);
    /* 66680 */ *(u32*)(rsp + 0xC8) = eax;
    /* 66687 */ eax = (u64)(r12 - 0x1);
    /* 6668c */ *(u32*)(rsp + 0xA0) = eax;
    /* 66693 */ eax = *(u32*)(rsp + 0x78);
    /* 66697 */ r8d = *(u32*)(rsp + 0xA0);
    /* 6669f */ eax -= *(u32*)(rsp + 0x7C);
    /* 666a3 */ push(0x20);
    /* 666a5 */ /* test ecx, ecx */
    /* 666a7 */ if (((ecx & ecx) != 0)) ecx = eax;
    /* 666aa */ pop(rsi);
    /* 666ab */ eax ^= eax;
    /* 666ad */ rdi = (u64)(rsp + 0x135);
    /* 666b5 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 666ba */ xmm1 = *(f64*)(g_74380);
    /* 666c2 */ xmm2 = *(f64*)(g_776c0);
    /* 666ca */ rdi = (u64)(rsp + 0x135);
    /* 666d2 */ xmm3 = *(f64*)(g_776c8);
    /* 666da */ xmm0 = *(f64*)(g_743a8);
    /* 666e2 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 666e7 */ /* cmp *(u32*)(rbx + 0xC8), 0x0 */
    /* 666ee */ if ((*(u32*)(rbx + 0xC8) == 0x0)) goto L_ext_667c8; /* outside */
    /* 666f4 */ eax = *(u32*)(rsp + 0x78);
    /* 666f8 */ eax -= *(u32*)(rsp + 0x4C);
    /* 666fc */ rdi = (u64)(rbx + 0xF9B0);
    /* 66703 */ /* asm: xmm0, eax */
    /* 66707 */ /* asm: xmm0, qword ptr [rsp + 0x70] */
    /* 6670d */ xmm1 = *(f64*)(rsp + 0x70);
    /* 66713 */ /* asm: xmm0, qword ptr [rip + 0xdc95] */
    /* 6671b */ ecx = *(u32*)(rsp + 0xB0);
    /* 66722 */ rdx = *(u64*)(rsp + 0x98);
    /* 6672a */ /* asm: esi, dword ptr [rsp + 0x7c], 0xa9 */
    /* 66732 */ esi += *(u32*)(rsp + 0x4C);
    /* 66736 */ fn_6dc47(a0, a1, a2, a3, a4, a5);
    /* 6673b */ xmm3 = *(f64*)(rsp + 0x70);
    /* 66741 */ rax = 0x3D99999A3E6147AE;
    /* 6674b */ /* asm: xmm3, qword ptr [rip + 0xdb3d] */
    /* 66753 */ xmm1 = xmm0;
    /* 66756 */ /* asm: xmm1, qword ptr [rip + 0xdb32] */
    /* 6675e */ r12 = xmm0;
    /* 66763 */ xmm2 = *(f64*)(g_743b8);
    /* 6676b */ xmm4 = rax;
    /* 66770 */ xmm0 = *(f64*)(g_743c0);
    /* 66778 */ rax = 0x3F8000003EB851EC;
    /* 66782 */ xmm5 = rax;
    /* 66787 */ fn_6e358(a0, a1, a2, a3, a4, a5);
    /* 6678c */ xmm1 = r12;
    /* 66791 */ /* asm: xmm1, qword ptr [rip + 0xd8af] */
    /* 66799 */ xmm4 = *(f64*)(g_776b0);
    /* 667a1 */ xmm3 = *(f64*)(g_742f8);
    /* 667a9 */ xmm2 = *(f64*)(g_74290);
    /* 667b1 */ xmm5 = *(f64*)(g_776b8);
    /* 667b9 */ xmm0 = *(f64*)(g_743c0);
    /* 667c1 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 667c6 */ goto L_ext_667cf;
    /* 667c8 */ *(u32*)(rbx + 0xF9D4) &= 0x0;
    /* 667cf */ rax = (s32)*(u32*)(rsp + 0x4C);
    /* 667d4 */ /* asm: rax, rax, 0x18 */
    /* 667d8 */ rax += 0x2000;
    /* 667de */ *(u64*)(rsp + 0xB0) = rax;
    /* 667e6 */ eax = *(u32*)(rsp + 0x4C);
    /* 667ea */ *(u32*)(rsp + 0x60) = eax;
    /* 667ee */ ecx = *(u32*)(rsp + 0xC8);
    /* 667f5 */ /* cmp *(u32*)(rsp + 0x60), ecx */
    /* 667f9 */ if (((s32)*(u32*)(rsp + 0x60) >= (s32)ecx)) goto L_ext_66f64; /* outside */
    /* 667ff */ rcx = *(u64*)(rsp + 0xB0);
    /* 66807 */ /* asm: xmm1, dword ptr [rbx + 0x62bc] */
    /* 6680f */ rax = (u64)&g_3d810;
    /* 66816 */ r13 = (u64)(rax rcx);
    /* 6681a */ eax = *(u32*)(rsp + 0x60);
    /* 6681e */ eax -= *(u32*)(rsp + 0x4C);
    /* 66822 */ /* asm: xmm0, eax */
    /* 66826 */ /* asm: xmm0, qword ptr [rsp + 0x70] */
    /* 6682c */ /* cmp *(u32*)(rbx + 0xC8), 0x0 */
    /* 66833 */ /* asm: xmm0, qword ptr [rip + 0xdb75] */
    /* 6683b */ ecx = *(u32*)(rsp + 0x60);
    /* 6683f */ r9b = (/* ne */ flags ? 1 : 0); /* setne */
    /* 66843 */ /* cmp *(u32*)(rsp + 0x78), ecx */
    /* 66847 */ r8b = ((*(u32*)(rsp + 0x78) == ecx) ? 1 : 0); /* sete */
    /* 6684b */ *(f64*)(rsp + 0x80) = xmm0;
    /* 66854 */ xmm0 = *(f64*)(g_743c8);
    /* 6685c */ push(0x2F);
    /* 6685e */ pop(rax);
    /* 6685f */ /* asm: xmm0, xmm1 */
    /* 66863 */ rsi = *(u64*)(r13 + 0x8);
    /* 66867 */ rdi = (u64)(rsp + 0x155);
    /* 6686f */ /* asm: edx, xmm0 */
    /* 66873 */ /* cmp edx, eax */
    /* 66875 */ if (((s32)edx > (s32)eax)) edx = eax;
    /* 66878 */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 6687d */ r9b &= r8b;
    /* 66880 */ *(u8*)(rsp + 0x50) = r9b;
    /* 66885 */ if (/* e */ flags) goto L_ext_6689e; /* outside */
    /* 66887 */ xmm0 = *(f32*)(g_74040);
    /* 6688f */ xmm1 = *(f32*)(g_742c4);
    /* 66897 */ r12d = xmm0;
    /* 6689c */ goto L_ext_668b5;
    /* 6689e */ xmm0 = *(f32*)(g_742b8);
    /* 668a6 */ xmm1 = *(f32*)(g_742bc);
    /* 668ae */ r12d = *(u32*)(g_742c0);
    /* 668b5 */ rcx = *(u64*)(rsp + 0x20);
    /* 668ba */ edx = 0xFFFFFFFF;
    /* 668bf */ eax = xmm0;
    /* 668c3 */ rdi = *(u64*)(rsp + 0x28);
    /* 668c8 */ rdx <<= 0x20;
    /* 668cc */ xmm0 = *(f64*)(g_743d0);
    /* 668d4 */ rcx &= rdx;
    /* 668d7 */ *(u64*)(rsp + 0x28) = rdi;
    /* 668dc */ rdi = *(u64*)(rsp + 0x28);
    /* 668e1 */ rax |= rcx;
    /* 668e4 */ *(u64*)(rsp + 0x20) = rax;
    /* 668e9 */ eax = xmm1;
    /* 668ed */ ecx = *(u32*)(rsp + 0x20);
    /* 668f1 */ rax <<= 0x20;
    /* 668f5 */ *(u64*)(rsp + 0x28) = rdi;
    /* 668fa */ xmm1 = *(f64*)(rsp + 0x80);
    /* 66903 */ rdi = (u64)(rsp + 0x155);
    /* 6690b */ rax |= rcx;
    /* 6690e */ ecx = r12d;
    /* 66911 */ *(u64*)(rsp + 0x20) = rax;
    /* 66916 */ rax = *(u64*)(rsp + 0x28);
    /* 6691b */ xmm2 = *(f64*)(rsp + 0x20);
    /* 66921 */ rax &= rdx;
    /* 66924 */ edx = 0x7F;
    /* 66929 */ rax |= rcx;
    /* 6692c */ rdx <<= 0x37;
    /* 66930 */ *(u64*)(rsp + 0x28) = rax;
    /* 66935 */ eax = *(u32*)(rsp + 0x28);
    /* 66939 */ rax |= rdx;
    /* 6693c */ *(u64*)(rsp + 0x28) = rax;
    /* 66941 */ xmm3 = *(f64*)(rsp + 0x28);
    /* 66947 */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 6694c */ /* cmp *(u32*)(r13), 0x1 */
    /* 66951 */ if ((*(u32*)(r13) != 0x1)) goto L_ext_66e87; /* outside */
    /* 66957 */ ecx = *(u32*)(r13 + 0x10);
    /* 6695b */ edi = ecx;
    /* 6695d */ fn_6de11(a0, a1, a2, a3, a4, a5);
    /* 66962 */ /* test rax, rax */
    /* 66965 */ if (((rax & rax) == 0)) goto L_ext_6696b; /* outside */
    /* 66967 */ eax = *(u32*)(rax);
    /* 66969 */ goto L_ext_66975;
    /* 6696b */ edi = ecx;
    /* 6696d */ imp_1add0(a0, a1, a2, a3, a4, a5);
    /* 66972 */ eax = (u8)al;
    /* 66975 */ *(u32*)(rsp + 0x90) = eax;
    /* 6697c */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 66984 */ if ((*(u32*)(rsp + 0x90) == 0x0)) goto L_ext_669a2; /* outside */
    /* 66986 */ xmm9 = *(f32*)(g_742c8);
    /* 6698f */ xmm7 = *(f32*)(g_742d0);
    /* 66997 */ xmm8 = *(f32*)(g_742cc);
    /* 669a0 */ goto L_ext_669bc;
    /* 669a2 */ xmm9 = *(f32*)(g_742d4);
    /* 669ab */ xmm7 = *(f32*)(g_742dc);
    /* 669b3 */ xmm8 = *(f32*)(g_742d8);
    /* 669bc */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 669c1 */ xmm0 = *(f64*)(rsp + 0x80);
    /* 669ca */ /* asm: xmm0, qword ptr [rip + 0xd646] */
    /* 669d2 */ xmm1 = *(f64*)(rax + 0x6300);
    /* 669da */ xmm2 = *(f64*)(g_743d8);
    /* 669e2 */ /* asm: xmm0, xmm1 */
    /* 669e6 */ /* asm: xmm0, qword ptr [rax + 0x6310] */
    /* 669ee */ /* asm: xmm2, xmm1 */
    /* 669f2 */ /* asm: xmm5, xmm0, 8 */
    /* 669f8 */ xmm0 = *(f64*)(g_743e0);
    /* 66a00 */ /* asm: xmm2, qword ptr [rax + 0x6308] */
    /* 66a08 */ *(f64*)(rsp + 0x98) = xmm5;
    /* 66a11 */ /* asm: xmm4, xmm2, 8 */
    /* 66a17 */ /* asm: xmm0, xmm1 */
    /* 66a1b */ *(f64*)(rsp + 0x50) = xmm4;
    /* 66a21 */ /* asm: xmm6, xmm0, 8 */
    /* 66a27 */ *(f64*)(rsp + 0x58) = xmm6;
    /* 66a2d */ xmm6 = *(f64*)(rsp + 0x70);
    /* 66a33 */ /* asm: xmm6, qword ptr [rip + 0xd615] */
    /* 66a3b */ xmm0 = *(f64*)(g_74290);
    /* 66a43 */ /* asm: xmm6, xmm1 */
    /* 66a47 */ /* asm: xmm6, xmm6, 8 */
    /* 66a4d */ /* asm: xmm0, xmmword ptr [rsp + 0x58] */
    /* 66a53 */ if (/* a */ flags) goto L_ext_66a5b; /* outside */
    /* 66a55 */ /* asm: xmm0, xmm6 */
    /* 66a59 */ if (/* be */ flags) goto L_ext_66acf; /* outside */
    /* 66a5b */ edx = 0xFFFFFFFF;
    /* 66a60 */ ecx = xmm9;
    /* 66a65 */ xmm3 = xmm6;
    /* 66a68 */ /* asm: r14, rax */
    /* 66a6a */ rdx <<= 0x20;
    /* 66a6e */ xmm2 = *(f64*)(rsp + 0x58);
    /* 66a74 */ xmm1 = *(f64*)(rsp + 0x98);
    /* 66a7d */ rax &= rdx;
    /* 66a80 */ xmm0 = *(f64*)(rsp + 0x50);
    /* 66a86 */ rax |= rcx;
    /* 66a89 */ ecx = xmm8;
    /* 66a8e */ /* asm: r14, rax */
    /* 66a90 */ rcx <<= 0x20;
    /* 66a94 */ eax = r14d;
    /* 66a97 */ rax |= rcx;
    /* 66a9a */ ecx = xmm7;
    /* 66a9e */ /* asm: r14, rax */
    /* 66aa0 */ /* asm: r15, rax */
    /* 66aa2 */ xmm4 = r14;
    /* 66aa7 */ rax &= rdx;
    /* 66aaa */ edx = 0x7F;
    /* 66aaf */ rax |= rcx;
    /* 66ab2 */ rdx <<= 0x37;
    /* 66ab6 */ /* asm: r15, rax */
    /* 66ab8 */ eax = r15d;
    /* 66abb */ rax |= rdx;
    /* 66abe */ /* asm: r15, rax */
    /* 66ac0 */ xmm5 = r15;
    /* 66ac5 */ imp_1ab80(a0, a1, a2, a3, a4, a5);
    /* 66aca */ goto L_ext_66da1;
    /* 66acf */ ecx = 0xFFFFFFFF;
    /* 66ad4 */ /* asm: r14, rax */
    /* 66ad6 */ edx = xmm9;
    /* 66adb */ r13d ^= r13d;
    /* 66ade */ rcx <<= 0x20;
    /* 66ae2 */ xmm3 = xmm6;
    /* 66ae5 */ xmm1 = *(f64*)(g_74018);
    /* 66aed */ /* asm: xmm3, qword ptr [rip + 0xd553] */
    /* 66af5 */ rax &= rcx;
    /* 66af8 */ xmm2 = *(f64*)(rsp + 0x58);
    /* 66afe */ /* asm: xmm1, qword ptr [rsp + 0x98] */
    /* 66b07 */ *(f32*)(rsp + 0xE0) = xmm9;
    /* 66b11 */ rax |= rdx;
    /* 66b14 */ edx = xmm8;
    /* 66b19 */ xmm0 = *(f64*)(rsp + 0x50);
    /* 66b1f */ *(f32*)(rsp + 0xD8) = xmm8;
    /* 66b29 */ *(f32*)(rsp + 0xD0) = xmm7;
    /* 66b32 */ /* asm: r14, rax */
    /* 66b34 */ rdx <<= 0x20;
    /* 66b38 */ *(f64*)(rsp + 0xC0) = xmm6;
    /* 66b41 */ eax = r14d;
    /* 66b44 */ rax |= rdx;
    /* 66b47 */ edx = xmm7;
    /* 66b4b */ /* asm: r14, rax */
    /* 66b4d */ /* asm: r15, rax */
    /* 66b4f */ xmm4 = r14;
    /* 66b54 */ rax &= rcx;
    /* 66b57 */ ecx = 0x7F;
    /* 66b5c */ rax |= rdx;
    /* 66b5f */ rcx <<= 0x37;
    /* 66b63 */ /* asm: r15, rax */
    /* 66b65 */ eax = r15d;
    /* 66b68 */ rax |= rcx;
    /* 66b6b */ /* asm: r15, rax */
    /* 66b6d */ xmm5 = r15;
    /* 66b72 */ imp_1ab80(a0, a1, a2, a3, a4, a5);
    /* 66b77 */ ecx = 0xFFFFFFFF;
    /* 66b7c */ r8d ^= r8d;
    /* 66b7f */ xmm1 = 0;
    /* 66b82 */ xmm9 = *(f32*)(rsp + 0xE0);
    /* 66b8c */ xmm4 = *(f64*)(rsp + 0x58);
    /* 66b92 */ rcx <<= 0x20;
    /* 66b96 */ /* asm: xmm4, qword ptr [rip + 0xd4aa] */
    /* 66b9e */ xmm5 = *(f64*)(g_74018);
    /* 66ba6 */ xmm8 = *(f32*)(rsp + 0xD8);
    /* 66bb0 */ eax = xmm9;
    /* 66bb5 */ xmm7 = *(f32*)(rsp + 0xD0);
    /* 66bbe */ /* asm: r12, rax */
    /* 66bc0 */ /* asm: xmm5, qword ptr [rsp + 0x50] */
    /* 66bc6 */ xmm6 = *(f64*)(rsp + 0xC0);
    /* 66bcf */ edi = xmm8;
    /* 66bd4 */ esi = r12d;
    /* 66bd7 */ *(f64*)(rsp + 0xD0) = xmm4;
    /* 66be0 */ rdi <<= 0x20;
    /* 66be4 */ *(f64*)(rsp + 0xD8) = xmm5;
    /* 66bed */ rsi |= rdi;
    /* 66bf0 */ edi = xmm7;
    /* 66bf4 */ r12 = rsi;
    /* 66bf7 */ rsi = r13;
    /* 66bfa */ rsi &= rcx;
    /* 66bfd */ rsi |= rdi;
    /* 66c00 */ r13 = rsi;
    /* 66c03 */ rsi = *(u64*)(rsp + 0x30);
    /* 66c08 */ edi = xmm9;
    /* 66c0d */ rdx = *(u64*)(rsp + 0x38);
    /* 66c12 */ eax = 0x7F;
    /* 66c17 */ rax <<= 0x37;
    /* 66c1b */ /* asm: xmm1, qword ptr [rsp + 0x98] */
    /* 66c24 */ xmm3 = *(f64*)(g_74018);
    /* 66c2c */ *(f64*)(rsp + 0xF8) = xmm6;
    /* 66c35 */ rsi &= rcx;
    /* 66c38 */ *(u64*)(rsp + 0x38) = rdx;
    /* 66c3d */ rdx = *(u64*)(rsp + 0x38);
    /* 66c42 */ rsi |= rdi;
    /* 66c45 */ edi = xmm8;
    /* 66c4a */ xmm2 = *(f64*)(rsp + 0xD0);
    /* 66c53 */ xmm0 = *(f64*)(rsp + 0xD8);
    /* 66c5c */ *(u64*)(rsp + 0x30) = rsi;
    /* 66c61 */ esi = *(u32*)(rsp + 0x30);
    /* 66c65 */ rdi <<= 0x20;
    /* 66c69 */ *(u64*)(rsp + 0x38) = rdx;
    /* 66c6e */ rsi |= rdi;
    /* 66c71 */ edi = xmm7;
    /* 66c75 */ *(f32*)(rsp + 0xF0) = xmm9;
    /* 66c7f */ *(u64*)(rsp + 0x30) = rsi;
    /* 66c84 */ rsi = *(u64*)(rsp + 0x38);
    /* 66c89 */ xmm4 = *(f64*)(rsp + 0x30);
    /* 66c8f */ *(u32*)(rsp + 0xF4) = r8d;
    /* 66c97 */ *(f32*)(rsp + 0xEC) = xmm8;
    /* 66ca1 */ rsi &= rcx;
    /* 66ca4 */ *(f32*)(rsp + 0xE8) = xmm7;
    /* 66cad */ rsi |= rdi;
    /* 66cb0 */ *(u64*)(rsp + 0x38) = rsi;
    /* 66cb5 */ esi = *(u32*)(rsp + 0x38);
    /* 66cb9 */ *(f64*)(rsp + 0xE0) = xmm1;
    /* 66cc2 */ rsi |= rax;
    /* 66cc5 */ *(u64*)(rsp + 0x38) = rsi;
    /* 66cca */ xmm5 = *(f64*)(rsp + 0x38);
    /* 66cd0 */ imp_1ab80(a0, a1, a2, a3, a4, a5);
    /* 66cd5 */ eax = 0x3F490FDB;
    /* 66cda */ esi = r13d;
    /* 66cdd */ xmm3 = *(f64*)(g_74018);
    /* 66ce5 */ rax <<= 0x20;
    /* 66ce9 */ xmm0 = *(f64*)(rsp + 0x50);
    /* 66cef */ xmm4 = r12;
    /* 66cf4 */ xmm1 = *(f64*)(rsp + 0xE0);
    /* 66cfd */ rsi |= rax;
    /* 66d00 */ xmm2 = xmm3;
    /* 66d03 */ xmm5 = rsi;
    /* 66d08 */ *(u64*)(rsp + 0xC0) = rsi;
    /* 66d10 */ r13 = rsi;
    /* 66d13 */ imp_1ab80(a0, a1, a2, a3, a4, a5);
    /* 66d18 */ xmm0 = *(f64*)(rsp + 0x50);
    /* 66d1e */ /* asm: xmm0, qword ptr [rsp + 0x58] */
    /* 66d24 */ xmm4 = r12;
    /* 66d29 */ xmm3 = *(f64*)(g_74018);
    /* 66d31 */ /* asm: xmm0, qword ptr [rip + 0xd2df] */
    /* 66d39 */ xmm5 = *(f64*)(rsp + 0xC0);
    /* 66d42 */ xmm1 = *(f64*)(rsp + 0xE0);
    /* 66d4b */ xmm2 = xmm3;
    /* 66d4e */ imp_1ab80(a0, a1, a2, a3, a4, a5);
    /* 66d53 */ /* cmp *(u32*)(rsp + 0xF4), 0x1 */
    /* 66d5b */ xmm7 = *(f32*)(rsp + 0xE8);
    /* 66d64 */ rcx = -0x100000000;
    /* 66d6e */ xmm8 = *(f32*)(rsp + 0xEC);
    /* 66d78 */ xmm9 = *(f32*)(rsp + 0xF0);
    /* 66d82 */ xmm6 = *(f64*)(rsp + 0xF8);
    /* 66d8b */ if (/* e */ flags) goto L_ext_66da1; /* outside */
    /* 66d8d */ push(0x1);
    /* 66d8f */ xmm1 = xmm6;
    /* 66d92 */ pop(r8);
    /* 66d94 */ /* asm: xmm1, qword ptr [rip + 0xd27c] */
    /* 66d9c */ goto L_ext_66c03;
    /* 66da1 */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 66da9 */ if ((*(u32*)(rsp + 0x90) == 0x0)) goto L_ext_66dc5; /* outside */
    /* 66dab */ xmm2 = *(f32*)(g_742b0);
    /* 66db3 */ xmm1 = *(f32*)(g_742b4);
    /* 66dbb */ xmm0 = *(f32*)(g_74040);
    /* 66dc3 */ goto L_ext_66ddd;
    /* 66dc5 */ xmm2 = *(f32*)(g_742b8);
    /* 66dcd */ xmm1 = *(f32*)(g_742bc);
    /* 66dd5 */ xmm0 = *(f32*)(g_742c0);
    /* 66ddd */ rdx = *(u64*)(rsp + 0x10);
    /* 66de2 */ ecx = 0xFFFFFFFF;
    /* 66de7 */ rdi = *(u64*)(rsp + 0x18);
    /* 66dec */ eax = xmm2;
    /* 66df0 */ rcx <<= 0x20;
    /* 66df4 */ rdx &= rcx;
    /* 66df7 */ *(u64*)(rsp + 0x18) = rdi;
    /* 66dfc */ rdi = *(u64*)(rsp + 0x18);
    /* 66e01 */ rax |= rdx;
    /* 66e04 */ *(u64*)(rsp + 0x10) = rax;
    /* 66e09 */ eax = xmm1;
    /* 66e0d */ edx = *(u32*)(rsp + 0x10);
    /* 66e11 */ rax <<= 0x20;
    /* 66e15 */ *(u64*)(rsp + 0x18) = rdi;
    /* 66e1a */ rdi = (u64)&g_73ba4;
    /* 66e21 */ xmm1 = *(f64*)(rsp + 0x80);
    /* 66e2a */ rax |= rdx;
    /* 66e2d */ rdx = *(u64*)(rsp + 0x18);
    /* 66e32 */ *(u64*)(rsp + 0x10) = rax;
    /* 66e37 */ eax = xmm0;
    /* 66e3b */ xmm2 = *(f64*)(rsp + 0x10);
    /* 66e41 */ rdx &= rcx;
    /* 66e44 */ xmm0 = *(f64*)(g_743e8);
    /* 66e4c */ rax |= rdx;
    /* 66e4f */ edx = 0x7F;
    /* 66e54 */ *(u64*)(rsp + 0x18) = rax;
    /* 66e59 */ eax = *(u32*)(rsp + 0x18);
    /* 66e5d */ rdx <<= 0x37;
    /* 66e61 */ rax |= rdx;
    /* 66e64 */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 66e6c */ *(u64*)(rsp + 0x18) = rax;
    /* 66e71 */ rax = (u64)&g_73ba1;
    /* 66e78 */ xmm3 = *(f64*)(rsp + 0x18);
    /* 66e7e */ if (/* ne */ flags) rdi = rax;
    /* 66e82 */ goto L_ext_66f4d;
    /* 66e87 */ rsi = (u64)(rsp + 0x206);
    /* 66e8f */ rdi = r13;
    /* 66e92 */ fn_6ad7d_top_left(a0, a1, a2, a3, a4, a5);
    /* 66e97 */ /* cmp *(u8*)(rsp + 0x50), 0x0 */
    /* 66e9c */ if ((*(u8*)(rsp + 0x50) == 0x0)) goto L_ext_66eb0; /* outside */
    /* 66e9e */ xmm1 = *(f32*)(g_742b0);
    /* 66ea6 */ xmm0 = *(f32*)(g_742b4);
    /* 66eae */ goto L_ext_66ec0;
    /* 66eb0 */ xmm1 = *(f32*)(g_742b8);
    /* 66eb8 */ xmm0 = *(f32*)(g_742bc);
    /* 66ec0 */ rcx = *(u64*)(rsp);
    /* 66ec4 */ edx = 0xFFFFFFFF;
    /* 66ec9 */ eax = xmm1;
    /* 66ecd */ r13d = r12d;
    /* 66ed0 */ rdx <<= 0x20;
    /* 66ed4 */ rdi = *(u64*)(rsp + 0x8);
    /* 66ed9 */ xmm1 = *(f64*)(rsp + 0x80);
    /* 66ee2 */ rcx &= rdx;
    /* 66ee5 */ rax |= rcx;
    /* 66ee8 */ *(u64*)(rsp + 0x8) = rdi;
    /* 66eed */ rdi = *(u64*)(rsp + 0x8);
    /* 66ef2 */ *(u64*)(rsp) = rax;
    /* 66ef6 */ eax = xmm0;
    /* 66efa */ ecx = *(u32*)(rsp);
    /* 66efd */ rax <<= 0x20;
    /* 66f01 */ *(u64*)(rsp + 0x8) = rdi;
    /* 66f06 */ xmm0 = *(f64*)(g_743f0);
    /* 66f0e */ rdi = (u64)(rsp + 0x206);
    /* 66f16 */ rax |= rcx;
    /* 66f19 */ *(u64*)(rsp) = rax;
    /* 66f1d */ rax = *(u64*)(rsp + 0x8);
    /* 66f22 */ xmm2 = *(f64*)(rsp);
    /* 66f27 */ rax &= rdx;
    /* 66f2a */ edx = 0x7F;
    /* 66f2f */ rax |= r13;
    /* 66f32 */ rdx <<= 0x37;
    /* 66f36 */ *(u64*)(rsp + 0x8) = rax;
    /* 66f3b */ eax = *(u32*)(rsp + 0x8);
    /* 66f3f */ rax |= rdx;
    /* 66f42 */ *(u64*)(rsp + 0x8) = rax;
    /* 66f47 */ xmm3 = *(f64*)(rsp + 0x8);
    /* 66f4d */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 66f52 */ *(u32*)(rsp + 0x60)++;
    /* 66f56 */ *(u64*)(rsp + 0xB0) += 0x18;
    /* 66f5f */ goto L_ext_667ee;
    /* 66f64 */ /* cmp ebp, *(u32*)(rsp + 0xA0) */
    /* 66f6b */ if (((s32)ebp >= (s32)*(u32*)(rsp + 0xA0))) goto L_ext_67014; /* outside */
    /* 66f71 */ xmm3 = *(f64*)(g_74398);
    /* 66f79 */ xmm2 = *(f64*)(g_74290);
    /* 66f81 */ rax = 0x3E23D70A3E75C28F;
    /* 66f8b */ xmm4 = rax;
    /* 66f90 */ xmm1 = *(f64*)(g_743b0);
    /* 66f98 */ rax = 0x3F8000003EAE147B;
    /* 66fa2 */ xmm0 = *(f64*)(g_743f8);
    /* 66faa */ xmm5 = rax;
    /* 66faf */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 66fb4 */ eax = *(u32*)(rsp + 0x4C);
    /* 66fb8 */ eax -= *(u32*)(rsp + 0x7C);
    /* 66fbc */ /* asm: xmm3, ebp */
    /* 66fc0 */ eax--;
    /* 66fc2 */ /* asm: xmm0, dword ptr [rsp + 0xa0] */
    /* 66fcb */ xmm4 = *(f64*)(g_776b0);
    /* 66fd3 */ /* asm: xmm3, qword ptr [rip + 0xd3bd] */
    /* 66fdb */ /* asm: xmm1, eax */
    /* 66fdf */ xmm5 = *(f64*)(g_776b8);
    /* 66fe7 */ /* asm: xmm1, qword ptr [rip + 0xd3a9] */
    /* 66fef */ xmm2 = *(f64*)(g_74290);
    /* 66ff7 */ /* asm: xmm3, xmm0 */
    /* 66ffb */ /* asm: xmm1, xmm0 */
    /* 66fff */ xmm0 = *(f64*)(g_743f8);
    /* 67007 */ /* asm: xmm1, qword ptr [rip + 0xd3a1] */
    /* 6700f */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 67014 */ xmm1 = *(f64*)(g_74400);
    /* 6701c */ xmm0 = *(f64*)(g_74320);
    /* 67024 */ rax = 0x3E23D70A3E75C28F;
    /* 6702e */ xmm4 = rax;
    /* 67033 */ xmm3 = *(f64*)(g_74018);
    /* 6703b */ rax = 0x3F8000003EAE147B;
    /* 67045 */ xmm2 = *(f64*)(g_74330);
    /* 6704d */ xmm5 = rax;
    /* 67052 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 67057 */ rdi = *(u64*)(rsp + 0x88);
    /* 6705f */ fn_6e4b7(a0, a1, a2, a3, a4, a5);
    /* 67064 */ /* asm: r13, rax */
    /* 67066 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6706b */ xmm0 = *(f64*)(g_74408);
    /* 67073 */ /* asm: xmm1, dword ptr [rax + 0x62bc] */
    /* 6707b */ push(0x69);
    /* 6707d */ pop(rax);
    /* 6707e */ /* asm: xmm0, xmm1 */
    /* 67082 */ /* asm: r15d, xmm0 */
    /* 67087 */ /* cmp r15d, eax */
    /* 6708a */ if (((s32)r15d > (s32)eax)) r15d = eax;
    /* 6708e */ ebp ^= ebp;
    /* 67090 */ /* cmp *(u8*)(r13), 0x0 */
    /* 67095 */ if ((*(u8*)(r13) == 0x0)) goto L_ext_6714d; /* outside */
    /* 6709b */ ecx ^= ecx;
    /* 6709d */ edx ^= edx;
    /* 6709f */ sil = *(u8*)(r13 rdx);
    /* 670a4 */ eax = edx;
    /* 670a6 */ /* test sil, sil */
    /* 670a9 */ if (((sil & sil) == 0)) goto L_ext_670c1; /* outside */
    /* 670ab */ /* cmp r15d, edx */
    /* 670ae */ if (((s32)r15d <= (s32)edx)) goto L_ext_670bc; /* outside */
    /* 670b0 */ /* cmp sil, 0x20 */
    /* 670b4 */ if ((sil == 0x20)) ecx = eax;
    /* 670b7 */ rdx++;
    /* 670ba */ goto L_ext_6709f;
    /* 670bc */ /* test ecx, ecx */
    /* 670be */ if (((ecx & ecx) != 0)) eax = ecx;
    /* 670c1 */ edx ^= edx;
    /* 670c3 */ /* cmp eax, edx */
    /* 670c5 */ if (((s32)eax <= (s32)edx)) goto L_ext_670d8; /* outside */
    /* 670c7 */ cl = *(u8*)(r13 rdx);
    /* 670cc */ *(u8*)(rsp rdx + 0x206) = cl;
    /* 670d3 */ rdx++;
    /* 670d6 */ goto L_ext_670c3;
    /* 670d8 */ r14d = eax;
    /* 670db */ rdi = (u64)(rsp + 0x206);
    /* 670e3 */ *(u8*)(rsp r14 + 0x206) = 0x0;
    /* 670ec */ r13 += r14;
    /* 670ef */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 670f4 */ xmm0 = *(f64*)(g_74320);
    /* 670fc */ xmm2 = *(f64*)(g_776c0);
    /* 67104 */ xmm3 = *(f64*)(g_776c8);
    /* 6710c */ ecx = *(u32*)(rax + 0x62BC);
    /* 67112 */ ecx *= ebp;
    /* 67115 */ /* asm: eax, ecx, 0x12 */
    /* 67118 */ /* asm: xmm1, eax */
    /* 6711c */ /* asm: xmm1, qword ptr [rip + 0xcebc] */
    /* 67124 */ /* asm: xmm1, qword ptr [rip + 0xd2e4] */
    /* 6712c */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 67131 */ /* cmp *(u8*)(r13), 0x20 */
    /* 67136 */ if ((*(u8*)(r13) != 0x20)) goto L_ext_6713d; /* outside */
    /* 67138 */ r13++;
    /* 6713b */ goto L_ext_67131;
    /* 6713d */ ebp--;
    /* 6713f */ if (/* e */ flags) goto L_ext_6714d; /* outside */
    /* 67141 */ ebp = *(u32*)(rsp + 0xB8);
    /* 67148 */ goto L_ext_67090;
    /* 6714d */ /* cmp *(u32*)(rsp + 0xBC), 0x4 */
    /* 67155 */ if (((u32)*(u32*)(rsp + 0xBC) > (u32)0x4)) goto L_ext_6716f; /* outside */
    /* 67157 */ rax = *(u64*)(rsp + 0x88);
    /* 6715f */ rdi = *(u64*)(rsp + 0xA8);
    /* 67167 */ esi = *(u32*)(rax + 0x10);
    /* 6716a */ fn_68ef1_assault_rifle(a0, a1, a2, a3, a4, a5);
    /* 6716f */ *(u32*)(rbx + 0x62F8) &= 0x0;
    /* 67176 */ rsp += 0x278;
    /* 6717d */ pop(rbx);
    /* 6717e */ pop(rbp);
    /* 6717f */ pop(r12);
    /* 67181 */ pop(r13);
    /* 67183 */ pop(r14);
    /* 67185 */ pop(r15);
    /* 67187 */ return rax;
}
