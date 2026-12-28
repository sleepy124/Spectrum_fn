// fn_afcbb_s
// address 0xafcbb  size 0x1  instructions 317
// callers: (none)
// str 0xef485 "%.*s"
// global g_ef5e8 (width 4)
// global g_ef5ec (width 4)
// global g_ef600 (width 4)
// global g_ef604 (width 4)
// global g_ef608 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_afcbb_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* afcbf */ eax ^= eax;
    /* afcc1 */ rdi = (u64)(rsp + 0x34);
    /* afcc6 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* afccb */ ebp = *(u32*)(rbx + 0xC68);
    /* afcd1 */ edx ^= edx;
    /* afcd3 */ esi ^= esi;
    /* afcd5 */ xmm0 = *(f32*)(g_ef5e8);
    /* afcdd */ rdi = (u64)(rsp + 0x34);
    /* afce2 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* afce7 */ xmm4 = ebp;
    /* afceb */ bpl = 0x1;
    /* afcee */ /* asm: xmm4, xmm0 */
    /* afcf2 */ *(f32*)(rsp + 0x10) = xmm4;
    /* afcf8 */ goto L_ext_afd05;
    /* afcfa */ *(u32*)(rsp + 0x10) = 0x0;
    /* afd02 */ bpl = 0x1;
    /* afd05 */ xmm0 = *(f32*)(rsp + 0x40);
    /* afd0b */ xmm3 = *(f32*)(rsp + 0x14);
    /* afd11 */ /* asm: xmm0, dword ptr [rsp + 0x38] */
    /* afd17 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* afd1d */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* afd23 */ /* test bpl, bpl */
    /* afd26 */ if (((bpl & bpl) != 0)) goto L_ext_afd31; /* outside */
    /* afd28 */ xmm3 = xmm0;
    /* afd2b */ /* asm: xmm3, dword ptr [rsp + 0x14] */
    /* afd31 */ xmm2 = *(f32*)(r12 + 0x4C);
    /* afd38 */ xmm1 = xmm3;
    /* afd3b */ edx ^= edx;
    /* afd3d */ rdi = r14;
    /* afd40 */ rsi = *(u64*)(rsp + 0x8);
    /* afd45 */ r13 >>= 0x20;
    /* afd49 */ /* asm: xmm1, xmm2 */
    /* afd4e */ /* asm: xmm2, xmm1 */
    /* afd51 */ /* asm: xmm1, xmm3 */
    /* afd54 */ /* asm: xmm1, xmm2 */
    /* afd57 */ xmm2 = *(f32*)(r12 + 0x50);
    /* afd5e */ *(f32*)(r12 + 0x4C) = xmm1;
    /* afd65 */ xmm1 = xmm0;
    /* afd68 */ /* asm: xmm1, xmm2 */
    /* afd6d */ /* asm: xmm2, xmm1 */
    /* afd70 */ /* asm: xmm1, xmm0 */
    /* afd73 */ /* asm: xmm1, xmm2 */
    /* afd76 */ *(f32*)(r12 + 0x50) = xmm1;
    /* afd7d */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* afd82 */ xmm0 = *(f32*)(rbx + 0xC74);
    /* afd8a */ xmm1 = *(f32*)(rsp + 0x2C);
    /* afd90 */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* afd96 */ xmm4 = *(f32*)(rsp + 0x1C);
    /* afd9c */ /* asm: ebp, eax */
    /* afd9d */ /* asm: xmm0, xmm0 */
    /* afda1 */ xmm5 = *(f32*)(rsp + 0x2C);
    /* afda7 */ xmm6 = *(f32*)(rsp + 0x14);
    /* afdad */ *(f32*)(rsp + 0x50) = xmm4;
    /* afdb3 */ *(f32*)(rsp + 0x54) = xmm5;
    /* afdb9 */ /* asm: xmm0, xmm1 */
    /* afdbd */ xmm1 = r13d;
    /* afdc2 */ *(f32*)(rsp + 0x58) = xmm6;
    /* afdc8 */ /* asm: xmm1, xmm0 */
    /* afdcb */ if (/* b */ flags) goto L_ext_afdd2; /* outside */
    /* afdcd */ xmm0 = r13d;
    /* afdd2 */ xmm7 = *(f32*)(rsp + 0x18);
    /* afdd8 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* afdde */ xmm0 = *(f32*)(g_ef5e8);
    /* afde6 */ rdi = (u64)(rsp + 0x48);
    /* afdeb */ *(u32*)(rsp + 0x48) = 0x0;
    /* afdf3 */ *(f32*)(rsp + 0x4C) = xmm7;
    /* afdf9 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* afdfe */ ecx ^= ecx;
    /* afe00 */ edx ^= edx;
    /* afe02 */ esi = ebp;
    /* afe04 */ rdi = (u64)(rsp + 0x50);
    /* afe09 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* afe0e */ /* test al, al */
    /* afe10 */ if (((al & al) == 0)) goto L_ext_b0208; /* outside */
    /* afe16 */ rcx = (u64)(rsp + 0x33);
    /* afe1b */ rdx = (u64)(rsp + 0x32);
    /* afe20 */ r8d = 0x1000;
    /* afe26 */ esi = ebp;
    /* afe28 */ rdi = (u64)(rsp + 0x50);
    /* afe2d */ r13d = (s16)*(u16*)(r15 + 0x20E);
    /* afe35 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* afe3a */ *(u8*)(rsp + 0x2C) = al;
    /* afe3e */ /* cmp *(u8*)(rsp + 0x33), 0x0 */
    /* afe43 */ if ((*(u8*)(rsp + 0x33) != 0x0)) goto L_ext_afe5b; /* outside */
    /* afe45 */ edi = (u8)*(u8*)(rsp + 0x32);
    /* afe4a */ /* cmp r13d, *(u32*)(rsp + 0x4) */
    /* afe4f */ if ((r13d == *(u32*)(rsp + 0x4))) goto L_ext_afe56; /* outside */
    /* afe51 */ /* test dil, dil */
    /* afe54 */ if (((dil & dil) == 0)) goto L_ext_afe71; /* outside */
    /* afe56 */ edi += 0x18;
    /* afe59 */ goto L_ext_afe5e;
    /* afe5b */ push(0x1A);
    /* afe5d */ pop(rdi);
    /* afe5e */ xmm0 = *(f32*)(g_ef5ec);
    /* afe66 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* afe6b */ edx = *(u32*)(r15 + 0x74);
    /* afe6f */ goto L_ext_afe92;
    /* afe71 */ /* test *(u8*)(r15 + 0x94), 0x1 */
    /* afe79 */ if (((*(u8*)(r15 + 0x94) & 0x1) != 0)) goto L_ext_afe9b; /* outside */
    /* afe7b */ r13d = *(u32*)(r15 + 0x74);
    /* afe7f */ xmm0 = *(f32*)(g_ef5ec);
    /* afe87 */ push(0x2C);
    /* afe89 */ pop(rdi);
    /* afe8a */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* afe8f */ edx = r13d;
    /* afe92 */ push(0x3);
    /* afe94 */ /* asm: esi, eax */
    /* afe95 */ pop(rdi);
    /* afe96 */ fn_ae310(a0, a1, a2, a3, a4, a5);
    /* afe9b */ rdi = (u64)(rsp + 0x50);
    /* afea0 */ push(0xA);
    /* afea2 */ esi = ebp;
    /* afea4 */ pop(rdx);
    /* afea5 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* afeaa */ al = *(u8*)(rsp + 0x33);
    /* afeae */ /* test al, al */
    /* afeb0 */ if (((al & al) == 0)) goto L_ext_afebe; /* outside */
    /* afeb2 */ ecx = *(u32*)(rsp + 0x4);
    /* afeb6 */ *(u16*)(r15 + 0x216) = cx;
    /* afebe */ xmm1 = *(f32*)(g_ef604);
    /* afec6 */ /* asm: xmm1, dword ptr [rbx + 0xc64] */
    /* afece */ xmm0 = *(f32*)(r14 + 0x11C);
    /* afed7 */ /* asm: xmm0, xmm1 */
    /* afedb */ *(f32*)(r14 + 0x11C) = xmm0;
    /* afee4 */ /* test al, al */
    /* afee6 */ if (((al & al) == 0)) goto L_ext_b0002; /* outside */
    /* afeec */ /* test *(u8*)(r15 + 0x4), 0x2 */
    /* afef1 */ if (((*(u8*)(r15 + 0x4) & 0x2) == 0)) goto L_ext_b0002; /* outside */
    /* afef7 */ xmm0 = *(f32*)(g_ef5e8);
    /* afeff */ edi ^= edi;
    /* aff01 */ fn_8a5c0(a0, a1, a2, a3, a4, a5);
    /* aff06 */ /* test al, al */
    /* aff08 */ if (((al & al) == 0)) goto L_ext_b0002; /* outside */
    /* aff0e */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* aff15 */ if ((*(u8*)(rbx + 0x20FC) != 0x0)) goto L_ext_b0002; /* outside */
    /* aff1b */ xmm1 = *(f32*)(rbx + 0xD4);
    /* aff23 */ eax = *(u32*)(rsp + 0x4);
    /* aff27 */ xmm0 = 0;
    /* aff2a */ /* asm: xmm0, xmm1 */
    /* aff2d */ *(u16*)(r15 + 0x218) = ax;
    /* aff35 */ eax = *(u32*)(r15 + 0x78);
    /* aff39 */ *(u16*)(r15 + 0x7A) = ax;
    /* aff3e */ if (/* be */ flags) goto L_ext_affa7; /* outside */
    /* aff40 */ xmm3 = *(f32*)(rsp + 0x1C);
    /* aff46 */ /* asm: xmm3, dword ptr [rbx + 0xe8] */
    /* aff4d */ if (/* be */ flags) goto L_ext_b0002; /* outside */
    /* aff53 */ rax = (s16)*(u16*)(r12 + 0x5A);
    /* aff59 */ /* cmp ax, -0x1 */
    /* aff5d */ if ((ax == -0x1)) goto L_ext_b0002; /* outside */
    /* aff63 */ /* asm: rax, rax, 0x74 */
    /* aff67 */ rax += *(u64*)(r15 + 0x18);
    /* aff6b */ if (/* e */ flags) goto L_ext_b0002; /* outside */
    /* aff71 */ edx = *(u32*)(r12);
    /* aff75 */ edx |= *(u32*)(rax);
    /* aff77 */ dl &= 0x40;
    /* aff7a */ if (/* ne */ flags) goto L_ext_b0002; /* outside */
    /* aff80 */ dx = *(u16*)(r15 + 0x22A);
    /* aff88 */ /* cmp *(u16*)(r12 + 0x58), dx */
    /* aff8e */ cl = (((s16)*(u16*)(r12 + 0x58) < (s16)dx) ? 1 : 0); /* setl */
    /* aff91 */ /* cmp dx, *(u16*)(rax + 0x58) */
    /* aff95 */ al = (((s16)dx > (s16)*(u16*)(rax + 0x58)) ? 1 : 0); /* setg */
    /* aff98 */ /* cmp cl, al */
    /* aff9a */ if ((cl != al)) goto L_ext_b0002; /* outside */
    /* aff9c */ *(u16*)(r15 + 0x21A) |= 0xFFFF;
    /* affa5 */ goto L_ext_b0002;
    /* affa7 */ /* asm: xmm1, xmm0 */
    /* affaa */ if (/* be */ flags) goto L_ext_b0002; /* outside */
    /* affac */ xmm0 = *(f32*)(rbx + 0xE8);
    /* affb4 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* affb9 */ if (/* be */ flags) goto L_ext_b0002; /* outside */
    /* affbb */ rax = (s16)*(u16*)(r12 + 0x5C);
    /* affc1 */ /* cmp ax, -0x1 */
    /* affc5 */ if ((ax == -0x1)) goto L_ext_b0002; /* outside */
    /* affc7 */ /* asm: rax, rax, 0x74 */
    /* affcb */ rax += *(u64*)(r15 + 0x18);
    /* affcf */ if (/* e */ flags) goto L_ext_b0002; /* outside */
    /* affd1 */ edx = *(u32*)(r12);
    /* affd5 */ edx |= *(u32*)(rax);
    /* affd7 */ dl &= 0x40;
    /* affda */ if (/* ne */ flags) goto L_ext_b0002; /* outside */
    /* affdc */ dx = *(u16*)(r15 + 0x22A);
    /* affe4 */ /* cmp *(u16*)(r12 + 0x58), dx */
    /* affea */ cl = (((s16)*(u16*)(r12 + 0x58) < (s16)dx) ? 1 : 0); /* setl */
    /* affed */ /* cmp dx, *(u16*)(rax + 0x58) */
    /* afff1 */ al = (((s16)dx > (s16)*(u16*)(rax + 0x58)) ? 1 : 0); /* setg */
    /* afff4 */ /* cmp cl, al */
    /* afff6 */ if ((cl != al)) goto L_ext_b0002; /* outside */
    /* afff8 */ *(u16*)(r15 + 0x21A) = 0x1;
    /* b0002 */ xmm0 = *(f32*)(rsp + 0x14);
    /* b0008 */ r13d = *(u32*)(rsp + 0x40);
    /* b000d */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* b0013 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* b0019 */ xmm7 = r13d;
    /* b001e */ /* asm: xmm0, xmm7 */
    /* b0021 */ if (/* b */ flags) goto L_ext_b0028; /* outside */
    /* b0023 */ r13d = xmm0;
    /* b0028 */ /* test *(u8*)(r15 + 0x4), 0x8 */
    /* b002d */ if (((*(u8*)(r15 + 0x4) & 0x8) == 0)) goto L_ext_b0159; /* outside */
    /* b0033 */ /* dword ptr [r12], 9 */
    /* b0039 */ if (/* b */ flags) goto L_ext_b0159; /* outside */
    /* b003f */ ax = *(u16*)(r12 + 0x5E);
    /* b0045 */ /* cmp ax, -0x1 */
    /* b0049 */ if ((ax == -0x1)) goto L_ext_b0129; /* outside */
    /* b004f */ xmm2 = xmm0;
    /* b0052 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* b0058 */ xmm4 = *(f32*)(rsp + 0x44);
    /* b005e */ /* asm: xmm2, dword ptr [rsp + 0x1c] */
    /* b0065 */ *(f32*)(rsp + 0x14) = xmm4;
    /* b006b */ /* asm: xmm1, xmm2 */
    /* b006e */ /* asm: xmm2, xmm0 */
    /* b0071 */ /* asm: xmm2, xmm1 */
    /* b0074 */ ebp = xmm2;
    /* b0078 */ /* test ax, ax */
    /* b007b */ if (((ax & ax) /* le */)) goto L_ext_b00d9; /* outside */
    /* b007d */ xmm0 = *(f32*)(g_ef608);
    /* b0085 */ edi ^= edi;
    /* b0087 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b008c */ edi ^= edi;
    /* b008e */ /* asm: esi, eax */
    /* b008f */ fn_90020(a0, a1, a2, a3, a4, a5);
    /* b0094 */ xmm5 = ebp;
    /* b0098 */ edx = *(u32*)(rsp + 0x14);
    /* b009c */ esi ^= esi;
    /* b009e */ /* asm: xmm5, dword ptr [rbx + 0xc68] */
    /* b00a6 */ rdi = (u64)(rsp + 0x34);
    /* b00ab */ push(0x1);
    /* b00ad */ rdx <<= 0x20;
    /* b00b1 */ eax = xmm5;
    /* b00b5 */ rax |= rdx;
    /* b00b8 */ pop(rdx);
    /* b00b9 */ xmm0 = rax;
    /* b00be */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* b00c3 */ push(0x1);
    /* b00c5 */ pop(rdi);
    /* b00c6 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* b00cb */ xmm6 = ebp;
    /* b00cf */ /* asm: xmm6, dword ptr [rsp + 0x10] */
    /* b00d5 */ ebp = xmm6;
    /* b00d9 */ al = *(u8*)(r12 + 0x71);
    /* b00de */ edx ^= edx;
    /* b00e0 */ xmm0 = *(f32*)(g_ef5ec);
    /* b00e8 */ ebp = ebp;
    /* b00ea */ eax &= 0x3;
    /* b00ed */ al--;
    /* b00ef */ dl = (/* ne */ flags ? 1 : 0); /* setne */
    /* b00f2 */ edi ^= edi;
    /* b00f4 */ edx += 0x2;
    /* b00f7 */ *(u32*)(rsp + 0x10) = edx;
    /* b00fb */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b0100 */ ecx = *(u32*)(rsp + 0x14);
    /* b0104 */ rdi = *(u64*)(r14 + 0x2C0);
    /* b010b */ xmm1 = *(f32*)(g_ef600);
    /* b0113 */ edx = *(u32*)(rsp + 0x10);
    /* b0117 */ /* asm: esi, eax */
    /* b0118 */ rcx <<= 0x20;
    /* b011c */ rbp |= rcx;
    /* b011f */ xmm0 = rbp;
    /* b0124 */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* b0129 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* b012e */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_b0159; /* outside */
    /* b0130 */ eax = (s16)*(u16*)(r15 + 0x218);
    /* b0138 */ /* cmp eax, *(u32*)(rsp + 0x4) */
    /* b013c */ if ((eax == *(u32*)(rsp + 0x4))) goto L_ext_b0159; /* outside */
    /* b013e */ rdi = r12;
    /* b0141 */ fn_af5a0(a0, a1, a2, a3, a4, a5);
    /* b0146 */ edx = (u8)*(u8*)(rbx + 0x105);
    /* b014d */ edi = *(u32*)(rsp + 0x4);
    /* b0151 */ esi = (u8)al;
    /* b0154 */ fn_af610(a0, a1, a2, a3, a4, a5);
    /* b0159 */ xmm0 = *(f32*)(rsp + 0x18);
    /* b015f */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* b0165 */ xmm1 = r13d;
    /* b016a */ rdx = (u64)(rsp + 0x48);
    /* b016f */ r8 = *(u64*)(rsp + 0x20);
    /* b0174 */ rcx = *(u64*)(rsp + 0x8);
    /* b0179 */ rsi = (u64)(rsp + 0x40);
    /* b017e */ r9 = (u64)(rsp + 0x38);
    /* b0183 */ /* asm: xmm0, dword ptr [rbx + 0xc54] */
    /* b018b */ rdi = *(u64*)(r14 + 0x2C0);
    /* b0192 */ *(u32*)(rsp + 0x48) = r13d;
    /* b0197 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* b019d */ xmm0 = r13d;
    /* b01a2 */ fn_8f5f0(a0, a1, a2, a3, a4, a5);
    /* b01a7 */ xmm1 = r13d;
    /* b01ac */ /* asm: xmm1, dword ptr [rsp + 0x40] */
    /* b01b2 */ xmm0 = *(f32*)(rsp + 0x38);
    /* b01b8 */ /* asm: xmm0, xmm1 */
    /* b01bb */ if (/* be */ flags) goto L_ext_b01e8; /* outside */
    /* b01bd */ /* cmp *(u8*)(rsp + 0x32), 0x0 */
    /* b01c2 */ if ((*(u8*)(rsp + 0x32) == 0x0)) goto L_ext_b01e8; /* outside */
    /* b01c4 */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* b01cb */ if ((*(u32*)(rbx + 0x1404) != 0x0)) goto L_ext_b01e8; /* outside */
    /* b01cd */ rdx = *(u64*)(rsp + 0x8);
    /* b01d2 */ esi = *(u32*)(rsp + 0x20);
    /* b01d6 */ rdi = (u64)&str_ef485; /* "%.*s" */
    /* b01dd */ eax ^= eax;
    /* b01df */ esi -= *(u32*)(rsp + 0x8);
    /* b01e3 */ fn_9da30(a0, a1, a2, a3, a4, a5);
    /* b01e8 */ push(0x1);
    /* b01ea */ pop(rdi);
    /* b01eb */ fn_8aa80(a0, a1, a2, a3, a4, a5);
    /* b01f0 */ /* test al, al */
    /* b01f2 */ if (((al & al) == 0)) goto L_ext_b0208; /* outside */
    /* b01f4 */ edi ^= edi;
    /* b01f6 */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* b01fb */ /* test al, al */
    /* b01fd */ if (((al & al) == 0)) goto L_ext_b0208; /* outside */
    /* b01ff */ edi = *(u32*)(rsp + 0x4);
    /* b0203 */ fn_afae0_contextmenu(a0, a1, a2, a3, a4, a5);
    /* b0208 */ rsp += 0x68;
    /* b020c */ pop(rbx);
    /* b020d */ pop(rbp);
    /* b020e */ pop(r12);
    /* b0210 */ pop(r13);
    /* b0212 */ pop(r14);
    /* b0214 */ pop(r15);
    /* b0216 */ return rax;
}
