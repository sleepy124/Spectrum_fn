// fn_bfe90_d_8_4g
// address 0xbfe90  size 0x197  instructions 382
// callers: (none)
// calls:   fn_84fb0, fn_86ef0, fn_87340, fn_89140, fn_8b9d0, fn_8ba30, fn_8f400, fn_8f570, fn_91540, fn_95620_333, fn_9d1f0, fn_a77e0, fn_a8680, fn_b64a0, fn_b8010, fn_b80c0, fn_b89f0, fn_b96f0_333
// str 0xef79f "%d: %8.4g\n%d: %8.4g"
// str 0xef7b3 "%d: %8.4g"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb4c (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efbd0 (width 4)
// global g_efc24 (width 4)
// global g_efc28 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bfe90_d_8_4g(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bfe90 */ push(r15);
    /* bfe92 */ push(r14);
    /* bfe94 */ push(r13);
    /* bfe96 */ push(r12);
    /* bfe98 */ r12d = r8d;
    /* bfe9b */ push(rbp);
    /* bfe9c */ push(rbx);
    /* bfe9d */ ebx = xmm1;
    /* bfea1 */ rsp -= 0xB8;
    /* bfea8 */ rax = *(u64*)(g_ef650);
    /* bfeaf */ *(u32*)(rsp + 0x18) = edi;
    /* bfeb3 */ *(u64*)(rsp + 0x28) = rsi;
    /* bfeb8 */ rbp = *(u64*)(rax);
    /* bfebb */ *(u64*)(rsp + 0x8) = rdx;
    /* bfec0 */ *(u64*)(rsp + 0x10) = rcx;
    /* bfec5 */ *(u32*)(rsp + 0x20) = r9d;
    /* bfeca */ *(f32*)(rsp + 0x4) = xmm0;
    /* bfed0 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bfed5 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bfedc */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_c0083; /* outside */
    /* bfee2 */ /* asm: r14, rax */
    /* bfee4 */ rsi = *(u64*)(rsp + 0x28);
    /* bfee9 */ edx ^= edx;
    /* bfeeb */ rdi = r14;
    /* bfeee */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* bfef3 */ push(0x1);
    /* bfef5 */ pop(rdx);
    /* bfef6 */ esi ^= esi;
    /* bfef8 */ rdi = *(u64*)(rsp + 0x28);
    /* bfefd */ xmm0 = *(f32*)(g_efbd0);
    /* bff05 */ /* asm: r13d, eax */
    /* bff07 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bff0c */ xmm2 = *(f32*)(rbp + 0xC54);
    /* bff14 */ xmm7 = xmm0;
    /* bff17 */ r15 = xmm0;
    /* bff1c */ /* asm: xmm2, xmm2 */
    /* bff20 */ /* asm: xmm7, xmm7, 0x55 */
    /* bff24 */ /* asm: xmm2, xmm7 */
    /* bff28 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* bff2e */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* bff33 */ rax = *(u64*)(rsp + 0xF8);
    /* bff3b */ xmm2 = *(f32*)(rsp + 0x1C);
    /* bff41 */ xmm1 = xmm0;
    /* bff44 */ xmm0 = *(f64*)(rax);
    /* bff48 */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* bff4d */ xmm6 = *(f32*)(r14 + 0x118);
    /* bff56 */ xmm1 = *(f32*)(r14 + 0x11C);
    /* bff5f */ *(f32*)(rsp + 0x1C) = xmm0;
    /* bff65 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* bff6b */ /* asm: xmm0, xmm0, 0x55 */
    /* bff6f */ xmm3 = xmm0;
    /* bff72 */ xmm0 = xmm6;
    /* bff75 */ *(f32*)(rsp + 0x24) = xmm1;
    /* bff7b */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bff80 */ xmm3 = *(f32*)(rbp + 0xC54);
    /* bff88 */ xmm2 = *(f32*)(rbp + 0xC50);
    /* bff90 */ *(f64*)(rsp + 0x88) = xmm0;
    /* bff99 */ rax = *(u64*)(r14 + 0x118);
    /* bffa0 */ xmm1 = *(f32*)(rsp + 0x24);
    /* bffa6 */ xmm0 = xmm6;
    /* bffa9 */ xmm4 = *(f32*)(rsp + 0x8C);
    /* bffb2 */ xmm5 = *(f32*)(rsp + 0x88);
    /* bffbb */ *(u64*)(rsp + 0x80) = rax;
    /* bffc3 */ xmm7 = xmm4;
    /* bffc6 */ /* asm: xmm7, xmm3 */
    /* bffca */ *(f32*)(rsp + 0x48) = xmm7;
    /* bffd0 */ xmm7 = xmm5;
    /* bffd3 */ /* asm: xmm7, xmm2 */
    /* bffd7 */ *(f32*)(rsp + 0x30) = xmm7;
    /* bffdd */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bffe2 */ *(u32*)(rsp + 0x24) = r15d;
    /* bffe7 */ xmm6 = *(f32*)(rsp + 0x24);
    /* bffed */ *(f64*)(rsp + 0x90) = xmm0;
    /* bfff6 */ xmm0 = 0;
    /* bfff9 */ *(f32*)(rsp + 0x98) = xmm7;
    /* c0002 */ /* asm: xmm6, xmm0 */
    /* c0005 */ xmm7 = *(f32*)(rsp + 0x48);
    /* c000b */ *(f32*)(rsp + 0x9C) = xmm7;
    /* c0014 */ if (/* be */ flags) goto L_c0024;
    /* c0016 */ xmm0 = *(f32*)(rbp + 0xC68);
    /* c001e */ /* asm: xmm0, xmm6 */
    /* c0022 */ goto L_ext_c0027;

    L_c0024:
    /* c0024 */ xmm0 = 0;
    /* c0027 */ /* asm: xmm0, xmm5 */
    /* c002b */ rax = *(u64*)(rsp + 0x80);
    /* c0033 */ rdi = (u64)(rsp + 0xA0);
    /* c003b */ *(u64*)(rsp + 0xA0) = rax;
    /* c0043 */ *(f32*)(rsp + 0xA8) = xmm0;
    /* c004c */ xmm0 = 0;
    /* c004f */ /* asm: xmm4, xmm0 */
    /* c0053 */ xmm0 = xmm3;
    /* c0056 */ *(f32*)(rsp + 0xAC) = xmm4;
    /* c005f */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* c0064 */ push(0x2);
    /* c0066 */ pop(rcx);
    /* c0067 */ esi = r13d;
    /* c006a */ rdx = (u64)(rsp + 0x80);
    /* c0072 */ rdi = (u64)(rsp + 0xA0);
    /* c007a */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* c007f */ /* test al, al */
    /* c0081 */ if (((al & al) != 0)) goto L_ext_c008b; /* outside */
    /* c0083 */ ebx |= 0xFFFFFFFF;
    /* c0086 */ goto L_ext_c0627;
    /* c008b */ rdx = (u64)(rsp + 0x6F);
    /* c0090 */ r8d ^= r8d;
    /* c0093 */ ecx ^= ecx;
    /* c0095 */ esi = r13d;
    /* c0098 */ rdi = (u64)(rsp + 0x80);
    /* c00a0 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* c00a5 */ xmm4 = *(f32*)(rsp + 0x4);
    /* c00ab */ dl = 0x0;
    /* c00ad */ /* asm: xmm4, dword ptr [rip + 0x2fa98] */
    /* c00b4 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* c00b7 */ if (/* ne */ flags) eax = edx;
    /* c00ba */ /* test al, al */
    /* c00bc */ if (((al & al) != 0)) goto L_ext_c00da; /* outside */
    /* c00be */ xmm5 = ebx;
    /* c00c2 */ /* asm: xmm5, dword ptr [rip + 0x2fa83] */
    /* c00c9 */ r15d = ebx;
    /* c00cc */ dl = (/* np */ flags ? 1 : 0); /* setnp */
    /* c00cf */ if (/* e */ flags) eax = edx;
    /* c00d2 */ /* test al, al */
    /* c00d4 */ if (((al & al) == 0)) goto L_ext_c016c; /* outside */
    /* c00da */ r15d = *(u32*)(g_efc24);
    /* c00e1 */ xmm1 = *(f32*)(g_efb4c);
    /* c00e9 */ r13d ^= r13d;
    /* c00ec */ /* cmp r13d, r12d */
    /* c00ef */ if (((s32)r13d >= (s32)r12d)) goto L_ext_c013d; /* outside */
    /* c00f1 */ *(f32*)(rsp + 0x34) = xmm1;
    /* c00f7 */ rdi = *(u64*)(rsp + 0x10);
    /* c00fc */ esi = r13d;
    /* c00ff */ (**(u64*)(rsp + 0x8))();
    /* c0103 */ xmm1 = *(f32*)(rsp + 0x34);
    /* c0109 */ /* asm: xmm0, xmm0 */
    /* c010c */ if (/* p */ flags) goto L_ext_c0138; /* outside */
    /* c010e */ xmm2 = xmm1;
    /* c0111 */ xmm7 = r15d;
    /* c0116 */ xmm3 = r15d;
    /* c011b */ /* asm: xmm2, xmm0 */
    /* c011f */ xmm1 = xmm2;
    /* c0122 */ xmm2 = xmm0;
    /* c0125 */ /* asm: xmm2, xmm7 */
    /* c012a */ /* asm: xmm3, xmm2 */
    /* c012d */ /* asm: xmm2, xmm0 */
    /* c0130 */ /* asm: xmm2, xmm3 */
    /* c0133 */ r15d = xmm2;
    /* c0138 */ r13d++;
    /* c013b */ goto L_ext_c00ec;
    /* c013d */ xmm4 = *(f32*)(rsp + 0x4);
    /* c0143 */ /* asm: xmm4, dword ptr [rip + 0x2fa02] */
    /* c014a */ if (/* p */ flags) goto L_ext_c016c; /* outside */
    /* c014c */ if (/* ne */ flags) goto L_ext_c016c; /* outside */
    /* c014e */ xmm6 = ebx;
    /* c0152 */ /* asm: xmm6, dword ptr [rip + 0x2f9f3] */
    /* c0159 */ if (/* p */ flags) goto L_ext_c0163; /* outside */
    /* c015b */ *(f32*)(rsp + 0x4) = xmm1;
    /* c0161 */ if (/* e */ flags) goto L_ext_c016c; /* outside */
    /* c0163 */ r15d = ebx;
    /* c0166 */ *(f32*)(rsp + 0x4) = xmm1;
    /* c016c */ xmm2 = *(f32*)(rbp + 0xC58);
    /* c0174 */ xmm0 = *(f32*)(g_efb48);
    /* c017c */ *(f32*)(rsp + 0x34) = xmm2;
    /* c0182 */ push(0x7);
    /* c0184 */ pop(rdi);
    /* c0185 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c018a */ xmm2 = *(f32*)(rsp + 0x34);
    /* c0190 */ push(0x1);
    /* c0192 */ pop(rsi);
    /* c0193 */ /* asm: edi, eax */
    /* c0194 */ xmm1 = *(f64*)(rsp + 0x88);
    /* c019d */ xmm0 = *(f64*)(rsp + 0x80);
    /* c01a6 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* c01ab */ /* cmp *(u32*)(rsp + 0x18), 0x1 */
    /* c01b0 */ push(0x1);
    /* c01b2 */ pop(rax);
    /* c01b3 */ /* asm: eax, 0 */
    /* c01b6 */ ebx |= 0xFFFFFFFF;
    /* c01b9 */ /* cmp eax, r12d */
    /* c01bc */ if (((s32)eax > (s32)r12d)) goto L_ext_c057c; /* outside */
    /* c01c2 */ /* asm: r13d, dword ptr [rsp + 0x1c] */
    /* c01c9 */ /* cmp r13d, r12d */
    /* c01cc */ if (((s32)r13d > (s32)r12d)) r13d = r12d;
    /* c01d0 */ eax ^= eax;
    /* c01d2 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* c01d7 */ edx = (u64)(r13 - 0x1);
    /* c01db */ if (/* e */ flags) r13d = edx;
    /* c01df */ edx = 0xFFFFFFFF;
    /* c01e4 */ if (/* e */ flags) eax = edx;
    /* c01e7 */ eax += r12d;
    /* c01ea */ *(u32*)(rsp + 0x3C) = eax;
    /* c01ee */ /* cmp *(u8*)(rsp + 0x6F), 0x0 */
    /* c01f3 */ if ((*(u8*)(rsp + 0x6F) == 0x0)) goto L_ext_c0219; /* outside */
    /* c01f5 */ xmm3 = *(f32*)(rbp + 0xE8);
    /* c01fd */ xmm1 = *(f32*)(rbp + 0xEC);
    /* c0205 */ rdi = (u64)(rsp + 0x90);
    /* c020d */ xmm0 = xmm3;
    /* c0210 */ fn_b8010(a0, a1, a2, a3, a4, a5);
    /* c0215 */ /* test al, al */
    /* c0217 */ if (((al & al) != 0)) goto L_ext_c0221; /* outside */
    /* c0219 */ ebx |= 0xFFFFFFFF;
    /* c021c */ goto L_ext_c02ee;
    /* c0221 */ xmm0 = *(f32*)(rsp + 0x90);
    /* c022a */ xmm2 = *(f32*)(rsp + 0x30);
    /* c0230 */ /* asm: xmm3, xmm0 */
    /* c0234 */ /* asm: xmm2, xmm0 */
    /* c0238 */ xmm0 = 0;
    /* c023b */ xmm1 = xmm3;
    /* c023e */ /* asm: xmm1, xmm2 */
    /* c0242 */ /* asm: xmm0, xmm1 */
    /* c0245 */ if (/* a */ flags) goto L_ext_c0260; /* outside */
    /* c0247 */ xmm2 = *(f32*)(g_efc28);
    /* c024f */ xmm0 = xmm2;
    /* c0252 */ /* asm: xmm0, xmm1 */
    /* c0257 */ /* asm: xmm2, xmm0 */
    /* c025a */ /* asm: xmm0, xmm1 */
    /* c025d */ /* asm: xmm0, xmm2 */
    /* c0260 */ /* asm: xmm1, dword ptr [rsp + 0x3c] */
    /* c0266 */ eax = *(u32*)(rsp + 0x20);
    /* c026a */ rdi = *(u64*)(rsp + 0x10);
    /* c026f */ /* asm: xmm0, xmm1 */
    /* c0273 */ /* asm: ebx, xmm0 */
    /* c0277 */ eax += ebx;
    /* c0279 */ /* sign extend for idiv */
    /* c027a */ /* rax = rdx:rax s/ r12d */
    /* c027d */ esi = edx;
    /* c027f */ (**(u64*)(rsp + 0x8))();
    /* c0283 */ eax = *(u32*)(rsp + 0x20);
    /* c0287 */ ecx = (u64)(rbx + 0x1);
    /* c028a */ rdi = *(u64*)(rsp + 0x10);
    /* c028f */ *(u32*)(rsp + 0x1C) = ecx;
    /* c0293 */ eax += ecx;
    /* c0295 */ *(f32*)(rsp + 0x34) = xmm0;
    /* c029b */ /* sign extend for idiv */
    /* c029c */ /* rax = rdx:rax s/ r12d */
    /* c029f */ esi = edx;
    /* c02a1 */ (**(u64*)(rsp + 0x8))();
    /* c02a5 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* c02aa */ xmm2 = *(f32*)(rsp + 0x34);
    /* c02b0 */ xmm1 = xmm0;
    /* c02b3 */ if (/* ne */ flags) goto L_ext_c02d3; /* outside */
    /* c02b5 */ edx = *(u32*)(rsp + 0x1C);
    /* c02b9 */ esi = ebx;
    /* c02bb */ rdi = (u64)&str_ef79f; /* "%d: %8.4g\n%d: %8.4g" */
    /* c02c2 */ al = 0x2;
    /* c02c4 */ /* asm: xmm0, xmm2 */
    /* c02c8 */ /* asm: xmm1, xmm1 */
    /* c02cc */ fn_9d1f0(a0, a1, a2, a3, a4, a5);
    /* c02d1 */ goto L_ext_c02ee;
    /* c02d3 */ /* cmp *(u32*)(rsp + 0x18), 0x1 */
    /* c02d8 */ if ((*(u32*)(rsp + 0x18) != 0x1)) goto L_ext_c02ee; /* outside */
    /* c02da */ esi = ebx;
    /* c02dc */ rdi = (u64)&str_ef7b3; /* "%d: %8.4g" */
    /* c02e3 */ al = 0x1;
    /* c02e5 */ /* asm: xmm0, xmm2 */
    /* c02e9 */ fn_9d1f0(a0, a1, a2, a3, a4, a5);
    /* c02ee */ /* asm: xmm0, r13d */
    /* c02f3 */ xmm5 = *(f32*)(rsp + 0x4);
    /* c02f9 */ xmm7 = r15d;
    /* c02fe */ xmm1 = *(f32*)(g_efb48);
    /* c0306 */ xmm6 = xmm1;
    /* c0309 */ /* asm: xmm5, xmm7 */
    /* c030c */ /* asm: xmm6, xmm0 */
    /* c0310 */ *(f32*)(rsp + 0x54) = xmm6;
    /* c0316 */ if (/* p */ flags) goto L_ext_c0322; /* outside */
    /* c0318 */ *(u32*)(rsp + 0x1C) = 0x0;
    /* c0320 */ if (/* e */ flags) goto L_ext_c0337; /* outside */
    /* c0322 */ xmm0 = r15d;
    /* c0327 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* c032d */ /* asm: xmm1, xmm0 */
    /* c0331 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* c0337 */ eax = *(u32*)(rsp + 0x20);
    /* c033b */ rdi = *(u64*)(rsp + 0x10);
    /* c0340 */ /* sign extend for idiv */
    /* c0341 */ /* rax = rdx:rax s/ r12d */
    /* c0344 */ esi = edx;
    /* c0346 */ (**(u64*)(rsp + 0x8))();
    /* c034a */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* c0350 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* c0356 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c035b */ xmm2 = r15d;
    /* c0360 */ /* asm: xmm2, dword ptr [rsp + 4] */
    /* c0366 */ xmm1 = xmm0;
    /* c0369 */ xmm0 = *(f32*)(g_efb48);
    /* c0371 */ xmm6 = xmm0;
    /* c0374 */ /* asm: xmm6, xmm1 */
    /* c0378 */ xmm1 = 0;
    /* c037b */ /* asm: xmm1, xmm2 */
    /* c037e */ *(f32*)(rsp + 0x44) = xmm6;
    /* c0384 */ if (/* be */ flags) goto L_ext_c039e; /* outside */
    /* c0386 */ xmm1 = *(f32*)(rsp + 0x4);
    /* c038c */ /* asm: xmm1, dword ptr [rsp + 0x1c] */
    /* c0392 */ /* asm: xmm1, xmm0 */
    /* c0396 */ *(f32*)(rsp + 0x38) = xmm1;
    /* c039c */ goto L_ext_c03b2;
    /* c039e */ xmm2 = *(f32*)(rsp + 0x4);
    /* c03a4 */ /* asm: xmm2, xmm1 */
    /* c03a9 */ /* asm: xmm2, xmm0 */
    /* c03ac */ *(f32*)(rsp + 0x38) = xmm2;
    /* c03b2 */ /* cmp *(u32*)(rsp + 0x18), 0x1 */
    /* c03b7 */ xmm0 = *(f32*)(g_efb48);
    /* c03bf */ /* asm: edi, edi */
    /* c03c1 */ edi &= 0xFFFFFFFE;
    /* c03c4 */ edi += 0x2A;
    /* c03c7 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c03cc */ /* cmp *(u32*)(rsp + 0x18), 0x1 */
    /* c03d1 */ xmm0 = *(f32*)(g_efb48);
    /* c03d9 */ /* asm: edi, edi */
    /* c03db */ *(u32*)(rsp + 0x4C) = eax;
    /* c03df */ r15d ^= r15d;
    /* c03e2 */ edi &= 0xFFFFFFFE;
    /* c03e5 */ edi += 0x2B;
    /* c03e8 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c03ed */ xmm1 = 0;
    /* c03f0 */ *(u32*)(rsp + 0x50) = eax;
    /* c03f4 */ /* cmp r15d, r13d */
    /* c03f7 */ if (((s32)r15d >= (s32)r13d)) goto L_ext_c057c; /* outside */
    /* c03fd */ /* asm: xmm0, dword ptr [rsp + 0x3c] */
    /* c0403 */ eax = *(u32*)(rsp + 0x20);
    /* c0407 */ *(f32*)(rsp + 0x5C) = xmm1;
    /* c040d */ xmm4 = *(f32*)(rsp + 0x54);
    /* c0413 */ rdi = *(u64*)(rsp + 0x10);
    /* c0418 */ /* asm: xmm4, xmm1 */
    /* c041c */ /* asm: xmm0, xmm1 */
    /* c0420 */ /* asm: xmm0, dword ptr [rip + 0x2f72c] */
    /* c0428 */ *(f32*)(rsp + 0x40) = xmm4;
    /* c042e */ /* asm: ecx, xmm0 */
    /* c0432 */ eax = (u64)(rcx rax + 0x1);
    /* c0436 */ *(u32*)(rsp + 0x58) = ecx;
    /* c043a */ /* sign extend for idiv */
    /* c043b */ /* rax = rdx:rax s/ r12d */
    /* c043e */ esi = edx;
    /* c0440 */ (**(u64*)(rsp + 0x8))();
    /* c0444 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* c044a */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* c0450 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c0455 */ xmm2 = *(f32*)(rsp + 0x48);
    /* c045b */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* c0460 */ xmm6 = *(f32*)(g_efb48);
    /* c0468 */ xmm1 = *(f32*)(rsp + 0x5C);
    /* c046e */ xmm4 = *(f32*)(rsp + 0x90);
    /* c0477 */ xmm5 = *(f32*)(rsp + 0x44);
    /* c047d */ /* asm: xmm6, xmm0 */
    /* c0481 */ xmm0 = *(f32*)(rsp + 0x30);
    /* c0487 */ ecx = *(u32*)(rsp + 0x58);
    /* c048b */ xmm3 = *(f32*)(rsp + 0x94);
    /* c0494 */ /* asm: xmm0, xmm4 */
    /* c0498 */ /* asm: xmm2, xmm3 */
    /* c049c */ *(f32*)(rsp + 0x34) = xmm6;
    /* c04a2 */ /* asm: xmm1, xmm0 */
    /* c04a6 */ /* asm: xmm5, xmm2 */
    /* c04aa */ /* asm: xmm1, xmm4 */
    /* c04ae */ /* asm: xmm5, xmm3 */
    /* c04b2 */ *(f32*)(rsp + 0x70) = xmm1;
    /* c04b8 */ *(f32*)(rsp + 0x74) = xmm5;
    /* c04be */ xmm5 = *(f32*)(rsp + 0x38);
    /* c04c4 */ if (/* ne */ flags) goto L_ext_c04c9; /* outside */
    /* c04c6 */ xmm5 = xmm6;
    /* c04c9 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* c04cf */ /* asm: xmm2, xmm5 */
    /* c04d3 */ /* asm: xmm0, xmm4 */
    /* c04d7 */ /* asm: xmm2, xmm3 */
    /* c04db */ *(f32*)(rsp + 0x78) = xmm0;
    /* c04e1 */ *(f32*)(rsp + 0x7C) = xmm2;
    /* c04e7 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* c04ec */ if ((*(u32*)(rsp + 0x18) != 0x0)) goto L_ext_c0519; /* outside */
    /* c04ee */ /* cmp ebx, ecx */
    /* c04f0 */ rdi = *(u64*)(r14 + 0x2C0);
    /* c04f7 */ ecx = *(u32*)(rsp + 0x50);
    /* c04fb */ rdx = (u64)(rsp + 0x78);
    /* c0500 */ if (/* ne */ flags) ecx = *(u32*)(rsp + 0x4C);
    /* c0505 */ xmm0 = *(f32*)(g_efb48);
    /* c050d */ rsi = (u64)(rsp + 0x70);
    /* c0512 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* c0517 */ goto L_ext_c0562;
    /* c0519 */ /* cmp *(u32*)(rsp + 0x18), 0x1 */
    /* c051e */ if ((*(u32*)(rsp + 0x18) != 0x1)) goto L_ext_c0562; /* outside */
    /* c0520 */ /* asm: xmm1, dword ptr [rip + 0x2f630] */
    /* c0528 */ /* asm: xmm0, xmm1 */
    /* c052b */ if (/* b */ flags) goto L_ext_c053b; /* outside */
    /* c052d */ /* asm: xmm0, dword ptr [rip + 0x2f613] */
    /* c0535 */ *(f32*)(rsp + 0x78) = xmm0;
    /* c053b */ rdx = (u64)(rsp + 0x78);
}
