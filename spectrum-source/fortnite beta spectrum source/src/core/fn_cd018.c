// fn_cd018
// address 0xcd018  size 0x62  instructions 339
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb4c (width 4)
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

u64 fn_cd018(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cd018 */ rsp -= 0x28;
    /* cd01c */ rax = *(u64*)(g_ef650);
    /* cd023 */ *(u32*)(rsp + 0x18) = edi;
    /* cd027 */ r15 = *(u64*)(rax);
    /* cd02a */ /* asm: ecx, eax */
    /* cd02b */ *(u64*)(rsp + 0x8) = rdx;
    /* cd030 */ eax >>= 0x14;
    /* cd033 */ *(f32*)(rsp) = xmm0;
    /* cd038 */ eax &= 0x1;
    /* cd03b */ /* asm: xmm2, xmm1 */
    /* cd03e */ *(u32*)(rsp + 0x10) = eax;
    /* cd042 */ if (/* a */ flags) goto L_cd068;
    /* cd044 */ /* asm: xmm1, xmm2 */
    /* cd047 */ if (/* p */ flags) goto L_cd04b;
    /* cd049 */ if (/* e */ flags) goto L_cd057;

    L_cd04b:
    /* cd04b */ *(u8*)(rsp + 0x6) = 0x0;
    /* cd050 */ *(u8*)(rsp + 0x7) = 0x0;
    /* cd055 */ goto L_ext_cd07a;

    L_cd057:
    /* cd057 */ xmm0 = 0;
    /* cd05a */ /* asm: xmm1, xmm0 */
    /* cd05d */ if (/* p */ flags) goto L_cd068;
    /* cd05f */ if (/* ne */ flags) goto L_cd068;
    /* cd061 */ /* r12d, 0xa */
    /* cd066 */ if (/* ae */ flags) goto L_cd04b;

    L_cd068:
    /* cd068 */ eax = r12d;
    /* cd06b */ *(u8*)(rsp + 0x6) = 0x1;
    /* cd070 */ eax >>= 0x8;
    /* cd073 */ eax &= 0x1;
    /* cd076 */ *(u8*)(rsp + 0x7) = al;
    /* cd07a */ xmm7 = *(f32*)(rsp);
    /* cd07f */ xmm0 = 0;
    /* cd082 */ eax = *(u32*)(rsp + 0x18);
    /* cd086 */ cl = 0x0;
    /* cd088 */ /* asm: xmm7, xmm0 */
    /* cd08b */ r13d = (u64)(rax - 0x8);
    /* cd08f */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* cd092 */ if (/* ne */ flags) eax = ecx;
    /* cd095 */ /* test al, al */
    /* cd097 */ if (((al & al) == 0)) goto L_ext_cd0c7; /* outside */
    /* cd099 */ /* cmp *(u8*)(rsp + 0x6), 0x0 */
    /* cd09e */ if ((*(u8*)(rsp + 0x6) == 0x0)) goto L_ext_cd0c7; /* outside */
    /* cd0a0 */ xmm0 = ebx;
    /* cd0a4 */ xmm4 = ebp;
    /* cd0a8 */ xmm1 = *(f32*)(g_efb4c);
    /* cd0b0 */ /* asm: xmm0, xmm4 */
    /* cd0b4 */ /* asm: xmm1, xmm0 */
    /* cd0b7 */ if (/* be */ flags) goto L_ext_cd0c7; /* outside */
    /* cd0b9 */ /* asm: xmm0, dword ptr [r15 + 0x24f4] */
    /* cd0c2 */ *(f32*)(rsp) = xmm0;
    /* cd0c7 */ /* cmp *(u32*)(r15 + 0x1430), 0x1 */
    /* cd0cf */ if ((*(u32*)(r15 + 0x1430) == 0x1)) goto L_ext_cd0e9; /* outside */
    /* cd0d1 */ eax = *(u32*)(r15 + 0x1430);
    /* cd0d8 */ xmm6 = 0;
    /* cd0db */ eax -= 0x2;
    /* cd0de */ /* cmp eax, 0x1 */
    /* cd0e1 */ if (((u32)eax > (u32)0x1)) goto L_ext_cd21c; /* outside */
    /* cd0e7 */ goto L_ext_cd15a;
    /* cd0e9 */ edi ^= edi;
    /* cd0eb */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* cd0f0 */ /* test al, al */
    /* cd0f2 */ if (((al & al) == 0)) goto L_ext_cd0d1; /* outside */
    /* cd0f4 */ xmm0 = *(f32*)(g_efb54);
    /* cd0fc */ /* asm: xmm0, dword ptr [r15 + 0x78] */
    /* cd102 */ edi ^= edi;
    /* cd104 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* cd109 */ /* test al, al */
    /* cd10b */ if (((al & al) == 0)) goto L_ext_cd0d1; /* outside */
    /* cd10d */ eax = *(u32*)(rsp + 0x10);
    /* cd111 */ xmm6 = *(f32*)(r15 rax * 4 + 0xD4);
    /* cd11b */ /* cmp *(u8*)(r15 + 0x106), 0x0 */
    /* cd123 */ if ((*(u8*)(r15 + 0x106) == 0x0)) goto L_ext_cd134; /* outside */
    /* cd125 */ /* r12d, 0xb */
    /* cd12a */ if (/* b */ flags) goto L_ext_cd134; /* outside */
    /* cd12c */ /* asm: xmm6, dword ptr [rip + 0x22ac4] */
    /* cd134 */ /* cmp *(u8*)(r15 + 0x105), 0x0 */
    /* cd13c */ if ((*(u8*)(r15 + 0x105) == 0x0)) goto L_ext_cd21c; /* outside */
    /* cd142 */ /* r12d, 0xb */
    /* cd147 */ if (/* b */ flags) goto L_ext_cd21c; /* outside */
    /* cd14d */ /* asm: xmm6, dword ptr [rip + 0x22adf] */
    /* cd155 */ goto L_ext_cd21c;
    /* cd15a */ *(u32*)(rsp + 0x14) &= 0x0;
    /* cd15f */ /* cmp r13d, 0x1 */
    /* cd163 */ if (((u32)r13d > (u32)0x1)) goto L_ext_cd176; /* outside */
    /* cd165 */ push(0x3);
    /* cd167 */ pop(rsi);
    /* cd168 */ rdi = *(u64*)(rsp + 0x8);
    /* cd16d */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cd172 */ *(u32*)(rsp + 0x14) = eax;
    /* cd176 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* cd17e */ eax = 0x282;
    /* cd183 */ edi = 0x1000;
    /* cd188 */ if (/* e */ flags) edi = eax;
    /* cd18b */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cd190 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* cd198 */ edi = 0x2000;
    /* cd19d */ *(u8*)(rsp + 0x1C) = al;
    /* cd1a1 */ eax = 0x283;
    /* cd1a6 */ if (/* e */ flags) edi = eax;
    /* cd1a9 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cd1ae */ /* r12d, 0xb */
    /* cd1b3 */ if (/* b */ flags) goto L_ext_cd1c0; /* outside */
    /* cd1b5 */ /* cmp *(u8*)(rsp + 0x1C), 0x0 */
    /* cd1ba */ if ((*(u8*)(rsp + 0x1C) != 0x0)) goto L_ext_cd1ca; /* outside */
    /* cd1bc */ /* test al, al */
    /* cd1be */ if (((al & al) != 0)) goto L_ext_cd1d4; /* outside */
    /* cd1c0 */ xmm1 = *(f32*)(g_efb48);
    /* cd1c8 */ goto L_ext_cd1dc;
    /* cd1ca */ xmm1 = *(f32*)(g_efc38);
    /* cd1d2 */ goto L_ext_cd1dc;
    /* cd1d4 */ xmm1 = *(f32*)(g_efc34);
    /* cd1dc */ edi = *(u32*)(rsp + 0x10);
    /* cd1e0 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* cd1e6 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* cd1eb */ xmm6 = *(f32*)(rsp + 0x1C);
    /* cd1f1 */ edi = *(u32*)(rsp + 0x14);
    /* cd1f5 */ /* asm: xmm6, xmm0 */
    /* cd1f9 */ *(f32*)(rsp + 0x1C) = xmm6;
    /* cd1ff */ fn_b6c30(a0, a1, a2, a3, a4, a5);
    /* cd204 */ xmm7 = *(f32*)(rsp);
    /* cd209 */ xmm6 = *(f32*)(rsp + 0x1C);
    /* cd20f */ /* asm: xmm7, xmm0 */
    /* cd212 */ if (/* b */ flags) goto L_ext_cd217; /* outside */
    /* cd214 */ xmm0 = xmm7;
    /* cd217 */ *(f32*)(rsp) = xmm0;
    /* cd21c */ /* asm: xmm6, dword ptr [rsp] */
    /* cd221 */ /* cmp *(u32*)(rsp + 0x10), 0x0 */
    /* cd226 */ if ((*(u32*)(rsp + 0x10) == 0x0)) goto L_ext_cd22f; /* outside */
    /* cd228 */ /* asm: xmm6, xmmword ptr [rip + 0x22951] */
    /* cd22f */ /* test r12d, 0x20 */
    /* cd236 */ if (((r12d & 0x20) == 0)) goto L_ext_cd25e; /* outside */
    /* cd238 */ xmm0 = ebx;
    /* cd23c */ xmm7 = ebp;
    /* cd240 */ xmm1 = *(f32*)(g_efb4c);
    /* cd248 */ /* asm: xmm0, xmm7 */
    /* cd24c */ /* asm: xmm1, xmm0 */
    /* cd24f */ if (/* be */ flags) goto L_ext_cd25e; /* outside */
    /* cd251 */ /* asm: xmm0, dword ptr [rip + 0x229e4] */
    /* cd258 */ if (/* be */ flags) goto L_ext_cd25e; /* outside */
    /* cd25a */ /* asm: xmm6, xmm0 */
    /* cd25e */ /* cmp *(u8*)(rsp + 0x7), 0x0 */
    /* cd263 */ if ((*(u8*)(rsp + 0x7) != 0x0)) goto L_ext_cd26c; /* outside */
    /* cd265 */ /* cmp *(u8*)(rsp + 0x6), 0x0 */
    /* cd26a */ if ((*(u8*)(rsp + 0x6) != 0x0)) goto L_ext_cd278; /* outside */
    /* cd26c */ /* cmp *(u8*)(r15 + 0x1410), 0x0 */
    /* cd274 */ if ((*(u8*)(r15 + 0x1410) != 0x0)) goto L_ext_cd29f; /* outside */
    /* cd276 */ goto L_ext_cd2b7;
    /* cd278 */ xmm0 = *(f32*)(r14);
    /* cd27d */ xmm4 = ebx;
    /* cd281 */ /* asm: xmm0, xmm4 */
    /* cd284 */ if (/* b */ flags) goto L_ext_cd28e; /* outside */
    /* cd286 */ xmm1 = 0;
    /* cd289 */ /* asm: xmm6, xmm1 */
    /* cd28c */ if (/* a */ flags) goto L_ext_cd29f; /* outside */
    /* cd28e */ xmm2 = ebp;
    /* cd292 */ /* asm: xmm2, xmm0 */
    /* cd295 */ if (/* b */ flags) goto L_ext_cd26c; /* outside */
    /* cd297 */ xmm0 = 0;
    /* cd29a */ /* asm: xmm0, xmm6 */
    /* cd29d */ if (/* be */ flags) goto L_ext_cd26c; /* outside */
    /* cd29f */ *(u32*)(r15 + 0x24F0) = 0x0;
    /* cd2aa */ *(u8*)(r15 + 0x24ED) = 0x0;
    /* cd2b2 */ goto L_ext_cd474;
    /* cd2b7 */ xmm0 = 0;
    /* cd2ba */ /* asm: xmm6, xmm0 */
    /* cd2bd */ if (/* p */ flags) goto L_ext_cd2c1; /* outside */
    /* cd2bf */ if (/* e */ flags) goto L_ext_cd2e1; /* outside */
    /* cd2c1 */ xmm0 = *(f32*)(r15 + 0x24F0);
    /* cd2ca */ *(u8*)(r15 + 0x24ED) = 0x1;
    /* cd2d2 */ /* asm: xmm0, xmm6 */
    /* cd2d6 */ *(f32*)(r15 + 0x24F0) = xmm0;
    /* cd2df */ goto L_ext_cd2f0;
    /* cd2e1 */ al = *(u8*)(r15 + 0x24ED);
    /* cd2e8 */ /* test al, al */
    /* cd2ea */ if (((al & al) == 0)) goto L_ext_cd55a; /* outside */
    /* cd2f0 */ xmm7 = *(f32*)(r14);
    /* cd2f5 */ *(f32*)(rsp) = xmm7;
    /* cd2fa */ /* test r12d, 0x20 */
    /* cd301 */ if (((r12d & 0x20) == 0)) goto L_ext_cd396; /* outside */
    /* cd307 */ push(0x1);
    /* cd309 */ pop(rax);
    /* cd30a */ /* cmp r13d, 0x1 */
    /* cd30e */ if (((u32)r13d > (u32)0x1)) goto L_ext_cd31d; /* outside */
    /* cd310 */ push(0x3);
    /* cd312 */ pop(rsi);
    /* cd313 */ rdi = *(u64*)(rsp + 0x8);
    /* cd318 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cd31d */ /* asm: xmm1, eax */
    /* cd321 */ xmm0 = *(f64*)(g_efc40);
    /* cd329 */ *(f32*)(rsp + 0x14) = xmm6;
    /* cd32f */ /* asm: xmm1, xmm1 */
    /* cd333 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cd338 */ xmm4 = 0;
    /* cd33b */ xmm2 = ebx;
    /* cd33f */ /* asm: xmm3, xmm0 */
    /* cd343 */ *(f32*)(rsp + 0x10) = xmm3;
    /* cd349 */ xmm1 = ebp;
    /* cd34d */ push(0x1);
    /* cd34f */ pop(rdi);
    /* cd350 */ xmm0 = *(f32*)(rsp);
    /* cd355 */ fn_b7140(a0, a1, a2, a3, a4, a5);
    /* cd35a */ xmm4 = 0;
    /* cd35d */ xmm2 = ebx;
    /* cd361 */ xmm1 = ebp;
    /* cd365 */ xmm3 = *(f32*)(rsp + 0x10);
    /* cd36b */ *(f32*)(rsp) = xmm0;
    /* cd370 */ /* asm: xmm0, dword ptr [r15 + 0x24f0] */
    /* cd379 */ push(0x1);
    /* cd37b */ pop(rsi);
    /* cd37c */ edi = *(u32*)(rsp + 0x18);
    /* cd380 */ fn_ccdc0(a0, a1, a2, a3, a4, a5);
    /* cd385 */ xmm3 = *(f32*)(rsp + 0x10);
    /* cd38b */ xmm6 = *(f32*)(rsp + 0x14);
    /* cd391 */ xmm5 = xmm0;
    /* cd394 */ goto L_ext_cd3ac;
    /* cd396 */ xmm5 = *(f32*)(rsp);
    /* cd39b */ xmm3 = 0;
    /* cd39e */ /* asm: xmm5, dword ptr [r15 + 0x24f0] */
    /* cd3a7 */ *(f32*)(rsp) = xmm3;
    /* cd3ac */ /* cmp r13d, 0x1 */
    /* cd3b0 */ if (((u32)r13d > (u32)0x1)) goto L_ext_cd3e3; /* outside */
    /* cd3b2 */ /* test r12d, 0x40 */
    /* cd3b9 */ if (((r12d & 0x40) != 0)) goto L_ext_cd3e3; /* outside */
    /* cd3bb */ rdi = *(u64*)(rsp + 0x8);
    /* cd3c0 */ xmm0 = xmm5;
    /* cd3c3 */ *(f32*)(rsp + 0x14) = xmm3;
    /* cd3c9 */ *(f32*)(rsp + 0x10) = xmm6;
    /* cd3cf */ fn_bdd90(a0, a1, a2, a3, a4, a5);
    /* cd3d4 */ xmm3 = *(f32*)(rsp + 0x14);
    /* cd3da */ xmm6 = *(f32*)(rsp + 0x10);
    /* cd3e0 */ xmm5 = xmm0;
    /* cd3e3 */ r12d &= 0x20;
    /* cd3e7 */ *(u8*)(r15 + 0x24ED) = 0x0;
    /* cd3ef */ if (/* e */ flags) goto L_ext_cd433; /* outside */
    /* cd3f1 */ *(f32*)(rsp + 0x8) = xmm6;
    /* cd3f7 */ xmm1 = ebp;
    /* cd3fb */ xmm0 = xmm5;
    /* cd3fe */ xmm4 = 0;
    /* cd401 */ push(0x1);
    /* cd403 */ xmm2 = ebx;
    /* cd407 */ pop(rdi);
    /* cd408 */ *(f32*)(rsp + 0x10) = xmm5;
    /* cd40e */ fn_b7140(a0, a1, a2, a3, a4, a5);
    /* cd413 */ /* asm: xmm0, dword ptr [rsp] */
    /* cd418 */ xmm1 = *(f32*)(r15 + 0x24F0);
    /* cd421 */ xmm5 = *(f32*)(rsp + 0x10);
    /* cd427 */ xmm6 = *(f32*)(rsp + 0x8);
    /* cd42d */ /* asm: xmm1, xmm0 */
    /* cd431 */ goto L_ext_cd448;
    /* cd433 */ xmm1 = *(f32*)(r15 + 0x24F0);
    /* cd43c */ xmm0 = xmm5;
    /* cd43f */ /* asm: xmm0, dword ptr [r14] */
    /* cd444 */ /* asm: xmm1, xmm0 */
    /* cd448 */ *(f32*)(r15 + 0x24F0) = xmm1;
    /* cd451 */ xmm0 = 0;
    /* cd454 */ /* asm: xmm5, xmm0 */
    /* cd457 */ if (/* p */ flags) goto L_ext_cd468; /* outside */
    /* cd459 */ eax = xmm5;
    /* cd45d */ edx = xmm0;
    /* cd461 */ if (/* e */ flags) eax = edx;
    /* cd464 */ xmm5 = eax;
    /* cd468 */ xmm0 = *(f32*)(r14);
    /* cd46d */ /* asm: xmm0, xmm5 */
    /* cd470 */ if (/* p */ flags) goto L_ext_cd47b; /* outside */
    /* cd472 */ if (/* ne */ flags) goto L_ext_cd47b; /* outside */
    /* cd474 */ eax ^= eax;
    /* cd476 */ goto L_ext_cd55a;
    /* cd47b */ /* cmp *(u8*)(rsp + 0x6), 0x0 */
    /* cd480 */ if ((*(u8*)(rsp + 0x6) == 0x0)) goto L_ext_cd554; /* outside */
    /* cd486 */ xmm2 = ebp;
    /* cd48a */ /* cmp *(u8*)(rsp + 0x7), 0x0 */
    /* cd48f */ if ((*(u8*)(rsp + 0x7) == 0x0)) goto L_ext_cd4eb; /* outside */
    /* cd491 */ /* asm: xmm2, xmm5 */
    /* cd494 */ if (/* be */ flags) goto L_ext_cd547; /* outside */
    /* cd49a */ xmm1 = ebx;
    /* cd49e */ /* asm: xmm1, xmm2 */
    /* cd4a2 */ xmm2 = 0;
    /* cd4a5 */ /* cmp r13d, 0x1 */
    /* cd4a9 */ if (((u32)r13d <= (u32)0x1)) goto L_ext_cd4b3; /* outside */
    /* cd4ab */ xmm2 = *(f32*)(g_efb48);
    /* cd4b3 */ /* asm: xmm1, xmm2 */
    /* cd4b7 */ xmm7 = ebx;
    /* cd4bb */ /* asm: xmm5, xmm1 */
    /* cd4bf */ /* asm: xmm5, xmm7 */
    /* cd4c2 */ if (/* be */ flags) goto L_ext_cd529; /* outside */
    /* cd4c4 */ xmm1 = ebx;
    /* cd4c8 */ xmm4 = ebp;
    /* cd4cc */ xmm2 = 0;
    /* cd4cf */ /* asm: xmm1, xmm4 */
    /* cd4d3 */ /* cmp r13d, 0x1 */
    /* cd4d7 */ if (((u32)r13d <= (u32)0x1)) goto L_ext_cd4e1; /* outside */
    /* cd4d9 */ xmm2 = *(f32*)(g_efb48);
    /* cd4e1 */ /* asm: xmm1, xmm2 */
    /* cd4e5 */ /* asm: xmm5, xmm1 */
    /* cd4e9 */ goto L_ext_cd529;
    /* cd4eb */ /* asm: xmm2, xmm5 */
    /* cd4ee */ if (/* a */ flags) goto L_ext_cd507; /* outside */
    /* cd4f0 */ /* asm: xmm5, xmm0 */
    /* cd4f3 */ if (/* be */ flags) goto L_ext_cd503; /* outside */
    /* cd4f5 */ /* cmp r13d, 0x1 */
    /* cd4f9 */ if (((u32)r13d <= (u32)0x1)) goto L_ext_cd503; /* outside */
    /* cd4fb */ xmm1 = 0;
    /* cd4fe */ /* asm: xmm1, xmm6 */
    /* cd501 */ if (/* a */ flags) goto L_ext_cd507; /* outside */
    /* cd503 */ ebp = xmm5;
    /* cd507 */ xmm3 = ebp;
    /* cd50b */ xmm7 = ebx;
    /* cd50f */ /* asm: xmm3, xmm7 */
    /* cd512 */ if (/* a */ flags) goto L_ext_cd531; /* outside */
    /* cd514 */ /* asm: xmm0, xmm3 */
    /* cd517 */ if (/* be */ flags) goto L_ext_cd52f; /* outside */
    /* cd519 */ /* cmp r13d, 0x1 */
    /* cd51d */ if (((u32)r13d <= (u32)0x1)) goto L_ext_cd52f; /* outside */
    /* cd51f */ xmm1 = 0;
    /* cd522 */ /* asm: xmm6, xmm1 */
    /* cd525 */ if (/* a */ flags) goto L_ext_cd531; /* outside */
    /* cd527 */ goto L_ext_cd52f;
    /* cd529 */ ebx = xmm5;
    /* cd52d */ goto L_ext_cd531;
    /* cd52f */ ebx = ebp;
    /* cd531 */ xmm2 = ebx;
    /* cd535 */ /* asm: xmm0, xmm2 */
    /* cd538 */ if (/* p */ flags) goto L_ext_cd540; /* outside */
    /* cd53a */ if (/* e */ flags) goto L_ext_cd474; /* outside */
    /* cd540 */ *(u32*)(r14) = ebx;
    /* cd543 */ al = 0x1;
    /* cd545 */ goto L_ext_cd55a;
    /* cd547 */ xmm3 = ebx;
    /* cd54b */ /* asm: xmm5, xmm3 */
    /* cd54e */ if (/* a */ flags) goto L_ext_cd4c4; /* outside */
    /* cd554 */ ebx = xmm5;
    /* cd558 */ goto L_ext_cd540;
    /* cd55a */ rsp += 0x28;
    /* cd55e */ pop(rbx);
    /* cd55f */ pop(rbp);
    /* cd560 */ pop(r12);
    /* cd562 */ pop(r13);
    /* cd564 */ pop(r14);
    /* cd566 */ pop(r15);
    /* cd568 */ return rax;
}
