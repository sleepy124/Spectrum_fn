// fn_cdf2a
// address 0xcdf2a  size 0x66  instructions 347
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efbf8 (width 4)
// global g_efc34 (width 4)
// global g_efc38 (width 4)
// global g_efc40 (width 8)
// global g_efc60 (width 8)
// global g_efc80 (width 8)
// global g_efc88 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cdf2a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cdf2a */ rsp -= 0x38;
    /* cdf2e */ rax = *(u64*)(g_ef650);
    /* cdf35 */ *(u32*)(rsp + 0x28) = edi;
    /* cdf39 */ r15 = *(u64*)(rax);
    /* cdf3c */ /* asm: ecx, eax */
    /* cdf3d */ *(u64*)(rsp + 0x18) = rdx;
    /* cdf42 */ eax >>= 0x14;
    /* cdf45 */ *(f32*)(rsp + 0x8) = xmm0;
    /* cdf4b */ eax &= 0x1;
    /* cdf4e */ /* asm: xmm2, xmm1 */
    /* cdf52 */ *(u32*)(rsp + 0x10) = eax;
    /* cdf56 */ if (/* a */ flags) goto L_cdf7e;
    /* cdf58 */ /* asm: xmm1, xmm2 */
    /* cdf5c */ if (/* p */ flags) goto L_cdf60;
    /* cdf5e */ if (/* e */ flags) goto L_cdf6c;

    L_cdf60:
    /* cdf60 */ *(u8*)(rsp + 0x22) = 0x0;
    /* cdf65 */ *(u8*)(rsp + 0x23) = 0x0;
    /* cdf6a */ goto L_ext_cdf90;

    L_cdf6c:
    /* cdf6c */ xmm0 = 0;
    /* cdf6f */ /* asm: xmm1, xmm0 */
    /* cdf73 */ if (/* p */ flags) goto L_cdf7e;
    /* cdf75 */ if (/* ne */ flags) goto L_cdf7e;
    /* cdf77 */ /* r12d, 0xa */
    /* cdf7c */ if (/* ae */ flags) goto L_cdf60;

    L_cdf7e:
    /* cdf7e */ eax = r12d;
    /* cdf81 */ *(u8*)(rsp + 0x22) = 0x1;
    /* cdf86 */ eax >>= 0x8;
    /* cdf89 */ eax &= 0x1;
    /* cdf8c */ *(u8*)(rsp + 0x23) = al;
    /* cdf90 */ xmm4 = *(f32*)(rsp + 0x8);
    /* cdf96 */ xmm0 = 0;
    /* cdf99 */ eax = *(u32*)(rsp + 0x28);
    /* cdf9d */ cl = 0x0;
    /* cdf9f */ /* asm: xmm4, xmm0 */
    /* cdfa2 */ r13d = (u64)(rax - 0x8);
    /* cdfa6 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* cdfa9 */ if (/* ne */ flags) eax = ecx;
    /* cdfac */ /* test al, al */
    /* cdfae */ if (((al & al) == 0)) goto L_ext_cdfea; /* outside */
    /* cdfb0 */ /* cmp *(u8*)(rsp + 0x22), 0x0 */
    /* cdfb5 */ if ((*(u8*)(rsp + 0x22) == 0x0)) goto L_ext_cdfea; /* outside */
    /* cdfb7 */ xmm1 = rbx;
    /* cdfbc */ xmm7 = rbp;
    /* cdfc1 */ xmm0 = *(f64*)(g_efc80);
    /* cdfc9 */ /* asm: xmm1, xmm7 */
    /* cdfcd */ /* asm: xmm0, xmm1 */
    /* cdfd1 */ if (/* be */ flags) goto L_ext_cdfea; /* outside */
    /* cdfd3 */ /* asm: xmm0, dword ptr [r15 + 0x24f4] */
    /* cdfdc */ /* asm: xmm0, xmm1 */
    /* cdfe0 */ /* asm: xmm4, xmm0 */
    /* cdfe4 */ *(f32*)(rsp + 0x8) = xmm4;
    /* cdfea */ /* cmp *(u32*)(r15 + 0x1430), 0x1 */
    /* cdff2 */ if ((*(u32*)(r15 + 0x1430) == 0x1)) goto L_ext_ce00c; /* outside */
    /* cdff4 */ eax = *(u32*)(r15 + 0x1430);
    /* cdffb */ xmm6 = 0;
    /* cdffe */ eax -= 0x2;
    /* ce001 */ /* cmp eax, 0x1 */
    /* ce004 */ if (((u32)eax > (u32)0x1)) goto L_ext_ce141; /* outside */
    /* ce00a */ goto L_ext_ce07d;
    /* ce00c */ edi ^= edi;
    /* ce00e */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* ce013 */ /* test al, al */
    /* ce015 */ if (((al & al) == 0)) goto L_ext_cdff4; /* outside */
    /* ce017 */ xmm0 = *(f32*)(g_efb54);
    /* ce01f */ /* asm: xmm0, dword ptr [r15 + 0x78] */
    /* ce025 */ edi ^= edi;
    /* ce027 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* ce02c */ /* test al, al */
    /* ce02e */ if (((al & al) == 0)) goto L_ext_cdff4; /* outside */
    /* ce030 */ eax = *(u32*)(rsp + 0x10);
    /* ce034 */ xmm6 = *(f32*)(r15 rax * 4 + 0xD4);
    /* ce03e */ /* cmp *(u8*)(r15 + 0x106), 0x0 */
    /* ce046 */ if ((*(u8*)(r15 + 0x106) == 0x0)) goto L_ext_ce057; /* outside */
    /* ce048 */ /* r12d, 0xb */
    /* ce04d */ if (/* b */ flags) goto L_ext_ce057; /* outside */
    /* ce04f */ /* asm: xmm6, dword ptr [rip + 0x21ba1] */
    /* ce057 */ /* cmp *(u8*)(r15 + 0x105), 0x0 */
    /* ce05f */ if ((*(u8*)(r15 + 0x105) == 0x0)) goto L_ext_ce141; /* outside */
    /* ce065 */ /* r12d, 0xb */
    /* ce06a */ if (/* b */ flags) goto L_ext_ce141; /* outside */
    /* ce070 */ /* asm: xmm6, dword ptr [rip + 0x21bbc] */
    /* ce078 */ goto L_ext_ce141;
    /* ce07d */ *(u32*)(rsp + 0x24) &= 0x0;
    /* ce082 */ /* cmp r13d, 0x1 */
    /* ce086 */ if (((u32)r13d > (u32)0x1)) goto L_ext_ce099; /* outside */
    /* ce088 */ push(0x3);
    /* ce08a */ pop(rsi);
    /* ce08b */ rdi = *(u64*)(rsp + 0x18);
    /* ce090 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* ce095 */ *(u32*)(rsp + 0x24) = eax;
    /* ce099 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* ce0a1 */ eax = 0x282;
    /* ce0a6 */ edi = 0x1000;
    /* ce0ab */ if (/* e */ flags) edi = eax;
    /* ce0ae */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* ce0b3 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* ce0bb */ edi = 0x2000;
    /* ce0c0 */ *(u8*)(rsp + 0x2C) = al;
    /* ce0c4 */ eax = 0x283;
    /* ce0c9 */ if (/* e */ flags) edi = eax;
    /* ce0cc */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* ce0d1 */ /* r12d, 0xb */
    /* ce0d6 */ if (/* b */ flags) goto L_ext_ce0e3; /* outside */
    /* ce0d8 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* ce0dd */ if ((*(u8*)(rsp + 0x2C) != 0x0)) goto L_ext_ce0ed; /* outside */
    /* ce0df */ /* test al, al */
    /* ce0e1 */ if (((al & al) != 0)) goto L_ext_ce0f7; /* outside */
    /* ce0e3 */ xmm1 = *(f32*)(g_efb48);
    /* ce0eb */ goto L_ext_ce0ff;
    /* ce0ed */ xmm1 = *(f32*)(g_efc38);
    /* ce0f5 */ goto L_ext_ce0ff;
    /* ce0f7 */ xmm1 = *(f32*)(g_efc34);
    /* ce0ff */ edi = *(u32*)(rsp + 0x10);
    /* ce103 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* ce109 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* ce10e */ xmm6 = *(f32*)(rsp + 0x2C);
    /* ce114 */ edi = *(u32*)(rsp + 0x24);
    /* ce118 */ /* asm: xmm6, xmm0 */
    /* ce11c */ *(f32*)(rsp + 0x2C) = xmm6;
    /* ce122 */ fn_b6c30(a0, a1, a2, a3, a4, a5);
    /* ce127 */ xmm7 = *(f32*)(rsp + 0x8);
    /* ce12d */ xmm6 = *(f32*)(rsp + 0x2C);
    /* ce133 */ /* asm: xmm7, xmm0 */
    /* ce136 */ if (/* b */ flags) goto L_ext_ce13b; /* outside */
    /* ce138 */ xmm0 = xmm7;
    /* ce13b */ *(f32*)(rsp + 0x8) = xmm0;
    /* ce141 */ /* asm: xmm6, dword ptr [rsp + 8] */
    /* ce147 */ /* cmp *(u32*)(rsp + 0x10), 0x0 */
    /* ce14c */ if ((*(u32*)(rsp + 0x10) == 0x0)) goto L_ext_ce155; /* outside */
    /* ce14e */ /* asm: xmm6, xmmword ptr [rip + 0x21a2b] */
    /* ce155 */ /* test r12d, 0x20 */
    /* ce15c */ if (((r12d & 0x20) == 0)) goto L_ext_ce18c; /* outside */
    /* ce15e */ xmm0 = rbx;
    /* ce163 */ xmm4 = rbp;
    /* ce168 */ xmm1 = *(f64*)(g_efc80);
    /* ce170 */ /* asm: xmm0, xmm4 */
    /* ce174 */ /* asm: xmm1, xmm0 */
    /* ce178 */ if (/* be */ flags) goto L_ext_ce18c; /* outside */
    /* ce17a */ /* asm: xmm0, xmmword ptr [rip + 0x21b06] */
    /* ce182 */ if (/* be */ flags) goto L_ext_ce18c; /* outside */
    /* ce184 */ /* asm: xmm0, xmm0 */
    /* ce188 */ /* asm: xmm6, xmm0 */
    /* ce18c */ /* cmp *(u8*)(rsp + 0x23), 0x0 */
    /* ce191 */ if ((*(u8*)(rsp + 0x23) != 0x0)) goto L_ext_ce19a; /* outside */
    /* ce193 */ /* cmp *(u8*)(rsp + 0x22), 0x0 */
    /* ce198 */ if ((*(u8*)(rsp + 0x22) != 0x0)) goto L_ext_ce1a6; /* outside */
    /* ce19a */ /* cmp *(u8*)(r15 + 0x1410), 0x0 */
    /* ce1a2 */ if ((*(u8*)(r15 + 0x1410) != 0x0)) goto L_ext_ce1d1; /* outside */
    /* ce1a4 */ goto L_ext_ce1e9;
    /* ce1a6 */ xmm0 = *(f64*)(r14);
    /* ce1ab */ xmm7 = rbx;
    /* ce1b0 */ /* asm: xmm0, xmm7 */
    /* ce1b4 */ if (/* b */ flags) goto L_ext_ce1be; /* outside */
    /* ce1b6 */ xmm1 = 0;
    /* ce1b9 */ /* asm: xmm6, xmm1 */
    /* ce1bc */ if (/* a */ flags) goto L_ext_ce1d1; /* outside */
    /* ce1be */ xmm2 = rbp;
    /* ce1c3 */ /* asm: xmm2, xmm0 */
    /* ce1c7 */ if (/* b */ flags) goto L_ext_ce19a; /* outside */
    /* ce1c9 */ xmm0 = 0;
    /* ce1cc */ /* asm: xmm0, xmm6 */
    /* ce1cf */ if (/* be */ flags) goto L_ext_ce19a; /* outside */
    /* ce1d1 */ *(u32*)(r15 + 0x24F0) = 0x0;
    /* ce1dc */ *(u8*)(r15 + 0x24ED) = 0x0;
    /* ce1e4 */ goto L_ext_ce3d3;
    /* ce1e9 */ xmm0 = 0;
    /* ce1ec */ /* asm: xmm6, xmm0 */
    /* ce1ef */ if (/* p */ flags) goto L_ext_ce1f3; /* outside */
    /* ce1f1 */ if (/* e */ flags) goto L_ext_ce213; /* outside */
    /* ce1f3 */ xmm0 = *(f32*)(r15 + 0x24F0);
    /* ce1fc */ *(u8*)(r15 + 0x24ED) = 0x1;
    /* ce204 */ /* asm: xmm0, xmm6 */
    /* ce208 */ *(f32*)(r15 + 0x24F0) = xmm0;
    /* ce211 */ goto L_ext_ce222;
    /* ce213 */ al = *(u8*)(r15 + 0x24ED);
    /* ce21a */ /* test al, al */
    /* ce21c */ if (((al & al) == 0)) goto L_ext_ce4ce; /* outside */
    /* ce222 */ xmm3 = *(f64*)(r14);
    /* ce227 */ *(f64*)(rsp + 0x8) = xmm3;
    /* ce22d */ /* test r12d, 0x20 */
    /* ce234 */ if (((r12d & 0x20) == 0)) goto L_ext_ce2db; /* outside */
    /* ce23a */ push(0x1);
    /* ce23c */ pop(rax);
    /* ce23d */ /* cmp r13d, 0x1 */
    /* ce241 */ if (((u32)r13d > (u32)0x1)) goto L_ext_ce250; /* outside */
    /* ce243 */ push(0x3);
    /* ce245 */ pop(rsi);
    /* ce246 */ rdi = *(u64*)(rsp + 0x18);
    /* ce24b */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* ce250 */ /* asm: xmm1, eax */
    /* ce254 */ xmm0 = *(f64*)(g_efc40);
    /* ce25c */ *(f32*)(rsp + 0x24) = xmm6;
    /* ce262 */ /* asm: xmm1, xmm1 */
    /* ce266 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* ce26b */ xmm4 = 0;
    /* ce26e */ xmm2 = rbx;
    /* ce273 */ /* asm: xmm3, xmm0 */
    /* ce277 */ *(f32*)(rsp + 0x10) = xmm3;
    /* ce27d */ xmm1 = rbp;
    /* ce282 */ push(0x1);
    /* ce284 */ pop(rdi);
    /* ce285 */ xmm0 = *(f64*)(rsp + 0x8);
    /* ce28b */ fn_b6e20(a0, a1, a2, a3, a4, a5);
    /* ce290 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ce296 */ xmm4 = 0;
    /* ce299 */ xmm2 = rbx;
    /* ce29e */ *(f32*)(rsp + 0x8) = xmm0;
    /* ce2a4 */ xmm1 = rbp;
    /* ce2a9 */ /* asm: xmm0, dword ptr [r15 + 0x24f0] */
    /* ce2b2 */ push(0x1);
    /* ce2b4 */ pop(rsi);
    /* ce2b5 */ edi = *(u32*)(rsp + 0x28);
    /* ce2b9 */ fn_cdcb0(a0, a1, a2, a3, a4, a5);
    /* ce2be */ /* asm: xmm4, dword ptr [rsp + 8] */
    /* ce2c4 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ce2ca */ xmm6 = *(f32*)(rsp + 0x24);
    /* ce2d0 */ xmm5 = xmm0;
    /* ce2d3 */ *(f64*)(rsp + 0x8) = xmm4;
    /* ce2d9 */ goto L_ext_ce2f6;
    /* ce2db */ /* asm: xmm5, dword ptr [r15 + 0x24f0] */
    /* ce2e4 */ /* asm: xmm5, qword ptr [rsp + 8] */
    /* ce2ea */ xmm3 = 0;
    /* ce2ed */ *(u64*)(rsp + 0x8) = 0x0;
    /* ce2f6 */ /* cmp r13d, 0x1 */
    /* ce2fa */ if (((u32)r13d > (u32)0x1)) goto L_ext_ce32d; /* outside */
    /* ce2fc */ /* test r12d, 0x40 */
    /* ce303 */ if (((r12d & 0x40) != 0)) goto L_ext_ce32d; /* outside */
    /* ce305 */ rdi = *(u64*)(rsp + 0x18);
    /* ce30a */ xmm0 = xmm5;
    /* ce30d */ *(f32*)(rsp + 0x24) = xmm3;
    /* ce313 */ *(f32*)(rsp + 0x10) = xmm6;
    /* ce319 */ fn_bdd40(a0, a1, a2, a3, a4, a5);
    /* ce31e */ xmm3 = *(f32*)(rsp + 0x24);
    /* ce324 */ xmm6 = *(f32*)(rsp + 0x10);
    /* ce32a */ xmm5 = xmm0;
    /* ce32d */ r12d &= 0x20;
    /* ce331 */ *(u8*)(r15 + 0x24ED) = 0x0;
    /* ce339 */ if (/* e */ flags) goto L_ext_ce388; /* outside */
    /* ce33b */ *(f32*)(rsp + 0x18) = xmm6;
    /* ce341 */ xmm1 = rbp;
    /* ce346 */ xmm0 = xmm5;
    /* ce349 */ xmm4 = 0;
    /* ce34c */ push(0x1);
    /* ce34e */ xmm2 = rbx;
    /* ce353 */ pop(rdi);
    /* ce354 */ *(f64*)(rsp + 0x10) = xmm5;
    /* ce35a */ fn_b6e20(a0, a1, a2, a3, a4, a5);
    /* ce35f */ xmm5 = *(f64*)(rsp + 0x10);
    /* ce365 */ xmm1 = *(f32*)(r15 + 0x24F0);
    /* ce36e */ /* asm: xmm0, xmm0 */
    /* ce372 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* ce378 */ xmm6 = *(f32*)(rsp + 0x18);
    /* ce37e */ /* asm: xmm0, xmm0 */
    /* ce382 */ /* asm: xmm1, xmm0 */
    /* ce386 */ goto L_ext_ce3a1;
    /* ce388 */ xmm1 = *(f32*)(r15 + 0x24F0);
    /* ce391 */ xmm0 = xmm5;
    /* ce394 */ /* asm: xmm0, qword ptr [r14] */
    /* ce399 */ /* asm: xmm0, xmm0 */
    /* ce39d */ /* asm: xmm1, xmm0 */
    /* ce3a1 */ *(f32*)(r15 + 0x24F0) = xmm1;
    /* ce3aa */ xmm0 = 0;
    /* ce3ad */ /* asm: xmm5, xmm0 */
    /* ce3b1 */ if (/* p */ flags) goto L_ext_ce3c6; /* outside */
    /* ce3b3 */ rax = xmm5;
    /* ce3b8 */ rdx = xmm0;
    /* ce3bd */ if (/* e */ flags) rax = rdx;
    /* ce3c1 */ xmm5 = rax;
    /* ce3c6 */ xmm0 = *(f64*)(r14);
    /* ce3cb */ /* asm: xmm0, xmm5 */
    /* ce3cf */ if (/* p */ flags) goto L_ext_ce3da; /* outside */
    /* ce3d1 */ if (/* ne */ flags) goto L_ext_ce3da; /* outside */
    /* ce3d3 */ eax ^= eax;
    /* ce3d5 */ goto L_ext_ce4ce;
    /* ce3da */ /* cmp *(u8*)(rsp + 0x22), 0x0 */
    /* ce3df */ if ((*(u8*)(rsp + 0x22) == 0x0)) goto L_ext_ce4c7; /* outside */
    /* ce3e5 */ xmm3 = rbp;
    /* ce3ea */ /* cmp *(u8*)(rsp + 0x23), 0x0 */
    /* ce3ef */ if ((*(u8*)(rsp + 0x23) == 0x0)) goto L_ext_ce451; /* outside */
    /* ce3f1 */ /* asm: xmm3, xmm5 */
    /* ce3f5 */ if (/* be */ flags) goto L_ext_ce4b8; /* outside */
    /* ce3fb */ xmm1 = rbx;
    /* ce400 */ xmm2 = 0;
    /* ce403 */ /* asm: xmm1, xmm3 */
    /* ce407 */ /* cmp r13d, 0x1 */
    /* ce40b */ if (((u32)r13d <= (u32)0x1)) goto L_ext_ce415; /* outside */
    /* ce40d */ xmm2 = *(f64*)(g_efc60);
    /* ce415 */ /* asm: xmm1, xmm2 */
    /* ce419 */ xmm7 = rbx;
    /* ce41e */ /* asm: xmm5, xmm1 */
    /* ce422 */ /* asm: xmm5, xmm7 */
    /* ce426 */ if (/* be */ flags) goto L_ext_ce496; /* outside */
    /* ce428 */ xmm2 = rbp;
    /* ce42d */ xmm1 = rbx;
    /* ce432 */ /* asm: xmm1, xmm2 */
    /* ce436 */ xmm2 = 0;
    /* ce439 */ /* cmp r13d, 0x1 */
    /* ce43d */ if (((u32)r13d <= (u32)0x1)) goto L_ext_ce447; /* outside */
    /* ce43f */ xmm2 = *(f64*)(g_efc60);
    /* ce447 */ /* asm: xmm1, xmm2 */
    /* ce44b */ /* asm: xmm5, xmm1 */
    /* ce44f */ goto L_ext_ce496;
    /* ce451 */ /* asm: xmm3, xmm5 */
    /* ce455 */ if (/* a */ flags) goto L_ext_ce470; /* outside */
    /* ce457 */ /* asm: xmm5, xmm0 */
    /* ce45b */ if (/* be */ flags) goto L_ext_ce46b; /* outside */
    /* ce45d */ /* cmp r13d, 0x1 */
    /* ce461 */ if (((u32)r13d <= (u32)0x1)) goto L_ext_ce46b; /* outside */
    /* ce463 */ xmm1 = 0;
    /* ce466 */ /* asm: xmm1, xmm6 */
    /* ce469 */ if (/* a */ flags) goto L_ext_ce470; /* outside */
    /* ce46b */ rbp = xmm5;
    /* ce470 */ xmm4 = rbp;
    /* ce475 */ xmm7 = rbx;
    /* ce47a */ /* asm: xmm4, xmm7 */
    /* ce47e */ if (/* a */ flags) goto L_ext_ce4a0; /* outside */
    /* ce480 */ /* asm: xmm0, xmm4 */
    /* ce484 */ if (/* be */ flags) goto L_ext_ce49d; /* outside */
    /* ce486 */ /* cmp r13d, 0x1 */
    /* ce48a */ if (((u32)r13d <= (u32)0x1)) goto L_ext_ce49d; /* outside */
    /* ce48c */ xmm1 = 0;
    /* ce48f */ /* asm: xmm6, xmm1 */
    /* ce492 */ if (/* a */ flags) goto L_ext_ce4a0; /* outside */
    /* ce494 */ goto L_ext_ce49d;
    /* ce496 */ rbx = xmm5;
    /* ce49b */ goto L_ext_ce4a0;
    /* ce49d */ rbx = rbp;
    /* ce4a0 */ xmm3 = rbx;
    /* ce4a5 */ /* asm: xmm0, xmm3 */
    /* ce4a9 */ if (/* p */ flags) goto L_ext_ce4b1; /* outside */
    /* ce4ab */ if (/* e */ flags) goto L_ext_ce3d3; /* outside */
    /* ce4b1 */ *(u64*)(r14) = rbx;
    /* ce4b4 */ al = 0x1;
    /* ce4b6 */ goto L_ext_ce4ce;
    /* ce4b8 */ xmm4 = rbx;
    /* ce4bd */ /* asm: xmm5, xmm4 */
    /* ce4c1 */ if (/* a */ flags) goto L_ext_ce428; /* outside */
    /* ce4c7 */ rbx = xmm5;
    /* ce4cc */ goto L_ext_ce4b1;
    /* ce4ce */ rsp += 0x38;
    /* ce4d2 */ pop(rbx);
    /* ce4d3 */ pop(rbp);
    /* ce4d4 */ pop(r12);
    /* ce4d6 */ pop(r13);
    /* ce4d8 */ pop(r14);
    /* ce4da */ pop(r15);
    /* ce4dc */ return rax;
}
