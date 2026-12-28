// fn_9ff60
// address 0x9ff60  size 0x528  instructions 667
// callers: fn_a0ae0, fn_a1370
// calls:   fn_9e910, fn_9e930, fn_9e950, fn_9ea00, fn_9ea80, fn_9f060, fn_9f0a0, fn_9f100, fn_9f140, fn_9fec0
// global g_e9390 (width 16)
// global g_e93a0 (width 16)
// global g_e93b0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9ff60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9ff60 */ push(r15);
    /* 9ff62 */ push(r14);
    /* 9ff64 */ push(r13);
    /* 9ff66 */ r13d ^= r13d;
    /* 9ff69 */ push(r12);
    /* 9ff6b */ push(rbp);
    /* 9ff6c */ rbp = rdi;
    /* 9ff6f */ push(rbx);
    /* 9ff70 */ rbx = rdx;
    /* 9ff73 */ rsp -= 0x1C8;
    /* 9ff7a */ rax = *(u64*)(rdi + 0x70);
    /* 9ff7e */ *(u32*)(rsp + 0x14) = esi;
    /* 9ff82 */ rsi = *(u64*)(rbp + 0x58);
    /* 9ff86 */ *(u64*)(rsp + 0x20) = rax;
    /* 9ff8b */ edx = *(u32*)(rsp + 0x14);
    /* 9ff8f */ eax = *(u32*)(rdi + 0x7C);
    /* 9ff92 */ rdi = *(u64*)(rdi + 0x50);
    /* 9ff96 */ *(u32*)(rsp + 0x2C) = eax;
    /* 9ff9a */ fn_9ea80(a0, a1, a2, a3, a4, a5);
    /* 9ff9f */ *(u32*)(rsp + 0x18) = 0x1;
    /* 9ffa7 */ *(u64*)(rsp + 0x48) = rdx;
    /* 9ffac */ r12d = *(u32*)(rsp + 0x48);
    /* 9ffb1 */ *(u64*)(rsp + 0x40) = rax;
    /* 9ffb6 */ *(u64*)(rsp + 0x8) = rax;
    /* 9ffbb */ eax = *(u32*)(rsp + 0x4C);
    /* 9ffbf */ *(u32*)(rsp + 0x10) &= 0x0;
    /* 9ffc4 */ *(u32*)(rsp) = eax;
    /* 9ffc7 */ *(u32*)(rsp + 0x4) &= 0x0;
    /* 9ffcc */ *(u32*)(rsp + 0x1C) &= 0x0;

    L_9ffd1:
    /* 9ffd1 */ /* cmp r12d, *(u32*)(rsp) */
    /* 9ffd5 */ if (((s32)r12d >= (s32)*(u32*)(rsp))) goto L_a0139;
    /* 9ffdb */ rax = *(u64*)(rsp + 0x8);
    /* 9ffe0 */ rdi = (u64)(rsp + 0x40);
    /* 9ffe5 */ *(u32*)(rsp + 0x48) = r12d;
    /* 9ffea */ *(u64*)(rsp + 0x40) = rax;
    /* 9ffef */ eax = *(u32*)(rsp);
    /* 9fff2 */ *(u32*)(rsp + 0x4C) = eax;
    /* 9fff6 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9fffb */ r12d = *(u32*)(rsp + 0x48);
    /* a0000 */ /* cmp al, 0x12 */
    /* a0002 */ if ((al == 0x12)) goto L_a0101;
    /* a0008 */ r14d = (u8)al;
    /* a000c */ if (/* a */ flags) goto L_a007f;
    /* a000e */ /* cmp al, 0x8 */
    /* a0010 */ if ((al == 0x8)) goto L_a0313;
    /* a0016 */ if (/* a */ flags) goto L_a0044;
    /* a0018 */ /* cmp al, 0x5 */
    /* a001a */ if ((al == 0x5)) goto L_a017e;
    /* a0020 */ if (/* a */ flags) goto L_a0037;
    /* a0022 */ /* cmp al, 0x4 */
    /* a0024 */ if ((al == 0x4)) goto L_a0134;
    /* a002a */ /* test al, 0xFD */
    /* a002c */ if (((al & 0xFD) == 0)) goto L_ext_a0a40; /* outside */
    /* a0032 */ goto L_a0101;

    L_a0037:
    /* a0037 */ /* cmp al, 0x6 */
    /* a0039 */ if ((al != 0x6)) goto L_a01b2;
    /* a003f */ goto L_a01bc;

    L_a0044:
    /* a0044 */ /* cmp al, 0xC */
    /* a0046 */ if ((al == 0xC)) goto L_ext_a0751; /* outside */
    /* a004c */ if (/* a */ flags) goto L_a0063;
    /* a004e */ /* cmp al, 0xA */
    /* a0050 */ if ((al == 0xA)) goto L_ext_a0546; /* outside */
    /* a0056 */ /* cmp al, 0xB */
    /* a0058 */ if ((al == 0xB)) goto L_ext_a071f; /* outside */
    /* a005e */ goto L_ext_a0a40;

    L_a0063:
    /* a0063 */ /* cmp al, 0xE */
    /* a0065 */ if ((al != 0xE)) goto L_ext_a0a40; /* outside */
    /* a006b */ rdi = rbx;
    /* a006e */ fn_9f060(a0, a1, a2, a3, a4, a5);
    /* a0073 */ *(u32*)(rsp) = 0x1;
    /* a007a */ goto L_ext_a0ac5;

    L_a007f:
    /* a007f */ /* cmp al, 0x19 */
    /* a0081 */ if ((al == 0x19)) goto L_a03ef;
    /* a0087 */ if (/* a */ flags) goto L_a00a3;
    /* a0089 */ /* cmp al, 0x16 */
    /* a008b */ if ((al == 0x16)) goto L_a0167;
    /* a0091 */ if (/* a */ flags) goto L_a0099;
    /* a0093 */ /* cmp al, 0x15 */
    /* a0095 */ if ((al == 0x15)) goto L_a0112;
    /* a0097 */ goto L_a00cf;

    L_a0099:
    /* a0099 */ /* cmp al, 0x17 */
    /* a009b */ if ((al != 0x17)) goto L_a0367;
    /* a00a1 */ goto L_a0101;

    L_a00a3:
    /* a00a3 */ /* cmp al, 0x1E */
    /* a00a5 */ if ((al == 0x1E)) goto L_a0223;
    /* a00ab */ if (/* a */ flags) goto L_a00c2;
    /* a00ad */ /* cmp al, 0x1B */
    /* a00af */ if (((u8)al <= (u8)0x1B)) goto L_ext_a0488; /* outside */
    /* a00b5 */ /* cmp al, 0x1D */
    /* a00b7 */ if ((al == 0x1D)) goto L_ext_a063c; /* outside */
    /* a00bd */ goto L_ext_a0a40;

    L_a00c2:
    /* a00c2 */ /* cmp al, 0x1F */
    /* a00c4 */ if ((al == 0x1F)) goto L_a0210;
    /* a00ca */ goto L_ext_a0a40;

    L_a00cf:
    /* a00cf */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* a00d4 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_a00e2;
    /* a00d6 */ /* asm: r13d, eax */
    /* a00d8 */ push(0x2);
    /* a00da */ pop(rcx);
    /* a00db */ /* sign extend for idiv */
    /* a00dc */ /* rax = rdx:rax s/ ecx */
    /* a00de */ *(u32*)(rsp + 0x1C) += eax;

    L_a00e2:
    /* a00e2 */ eax = *(u32*)(rsp + 0x1C);
    /* a00e6 */ push(0x8);
    /* a00e8 */ pop(rcx);
    /* a00e9 */ eax += 0x7;
    /* a00ec */ /* sign extend for idiv */
    /* a00ed */ rdi = (u64)(rsp + 0x40);
    /* a00f2 */ /* rax = rdx:rax s/ ecx */
    /* a00f4 */ /* asm: esi, eax */
    /* a00f5 */ fn_9e930(a0, a1, a2, a3, a4, a5);
    /* a00fa */ r12d = *(u32*)(rsp + 0x48);
    /* a00ff */ goto L_a015a;

    L_a0101:
    /* a0101 */ /* asm: r13d, eax */
    /* a0103 */ push(0x2);
    /* a0105 */ pop(rcx);
    /* a0106 */ /* sign extend for idiv */
    /* a0107 */ /* rax = rdx:rax s/ ecx */
    /* a0109 */ *(u32*)(rsp + 0x1C) += eax;
    /* a010d */ goto L_ext_a0abd;

    L_a0112:
    /* a0112 */ /* cmp r13d, 0x1 */
    /* a0116 */ if (((s32)r13d <= (s32)0x1)) goto L_a0139;
    /* a0118 */ eax = (u64)(r13 - 0x1);
    /* a011c */ edx = (u64)(r13 - 0x2);
    /* a0120 */ xmm0 = *(f32*)(rsp rdx * 4 + 0x100);
    /* a0129 */ xmm1 = *(f32*)(rsp rax * 4 + 0x100);
    /* a0132 */ goto L_a0152;

    L_a0134:
    /* a0134 */ /* test r13d, r13d */
    /* a0137 */ if (((r13d & r13d) /* g */)) goto L_a0142;

    L_a0139:
    /* a0139 */ *(u32*)(rsp) &= 0x0;
    /* a013d */ goto L_ext_a0ac5;

    L_a0142:
    /* a0142 */ eax = (u64)(r13 - 0x1);
    /* a0146 */ xmm0 = 0;
    /* a0149 */ xmm1 = *(f32*)(rsp rax * 4 + 0x100);

    L_a0152:
    /* a0152 */ rdi = rbx;
    /* a0155 */ fn_9f0a0(a0, a1, a2, a3, a4, a5);

    L_a015a:
    /* a015a */ r13d ^= r13d;
    /* a015d */ *(u32*)(rsp + 0x18) &= 0x0;
    /* a0162 */ goto L_9ffd1;

    L_a0167:
    /* a0167 */ /* test r13d, r13d */
    /* a016a */ if (((r13d & r13d) /* le */)) goto L_a0139;
    /* a016c */ eax = (u64)(r13 - 0x1);
    /* a0170 */ xmm1 = 0;
    /* a0173 */ xmm0 = *(f32*)(rsp rax * 4 + 0x100);
    /* a017c */ goto L_a0152;

    L_a017e:
    /* a017e */ /* cmp r13d, 0x1 */
    /* a0182 */ if (((s32)r13d <= (s32)0x1)) goto L_a0139;
    /* a0184 */ push(0x1);
    /* a0186 */ pop(r14);

    L_a0188:
    /* a0188 */ xmm0 = *(f32*)(rsp r14 * 4 + 0xFC);
    /* a0192 */ rdi = rbx;
    /* a0195 */ xmm1 = *(f32*)(rsp r14 * 4 + 0x100);
    /* a019f */ r14 += 0x2;
    /* a01a3 */ fn_9f100(a0, a1, a2, a3, a4, a5);
    /* a01a8 */ /* cmp r13d, r14d */
    /* a01ab */ if (((s32)r13d > (s32)r14d)) goto L_a0188;
    /* a01ad */ goto L_ext_a0abd;

    L_a01b2:
    /* a01b2 */ /* test r13d, r13d */
    /* a01b5 */ if (((r13d & r13d) /* le */)) goto L_a0139;
    /* a01b7 */ r14d ^= r14d;
    /* a01ba */ goto L_a01eb;

    L_a01bc:
    /* a01bc */ /* test r13d, r13d */
    /* a01bf */ if (((r13d & r13d) /* le */)) goto L_a0139;
    /* a01c5 */ r14d ^= r14d;

    L_a01c8:
    /* a01c8 */ rax = (s32)r14d;
    /* a01cb */ xmm1 = 0;
    /* a01ce */ rdi = rbx;
    /* a01d1 */ r14d++;
    /* a01d4 */ xmm0 = *(f32*)(rsp rax * 4 + 0x100);
    /* a01dd */ fn_9f100(a0, a1, a2, a3, a4, a5);
    /* a01e2 */ /* cmp r13d, r14d */
    /* a01e5 */ if (((s32)r13d <= (s32)r14d)) goto L_ext_a0abd; /* outside */

    L_a01eb:
    /* a01eb */ rax = (s32)r14d;
    /* a01ee */ xmm0 = 0;
    /* a01f1 */ rdi = rbx;
    /* a01f4 */ r14d++;
    /* a01f7 */ xmm1 = *(f32*)(rsp rax * 4 + 0x100);
    /* a0200 */ fn_9f100(a0, a1, a2, a3, a4, a5);
    /* a0205 */ /* cmp r13d, r14d */
    /* a0208 */ if (((s32)r13d <= (s32)r14d)) goto L_ext_a0abd; /* outside */
    /* a020e */ goto L_a01c8;

    L_a0210:
    /* a0210 */ /* cmp r13d, 0x3 */
    /* a0214 */ if (((s32)r13d <= (s32)0x3)) goto L_a0139;
    /* a021a */ push(0x3);
    /* a021c */ r15d ^= r15d;
    /* a021f */ pop(r14);
    /* a0221 */ goto L_a02a0;

    L_a0223:
    /* a0223 */ /* cmp r13d, 0x3 */
    /* a0227 */ if (((s32)r13d <= (s32)0x3)) goto L_a0139;
    /* a022d */ push(0x3);
    /* a022f */ r14d ^= r14d;
    /* a0232 */ pop(rax);

    L_a0233:
    /* a0233 */ edx = r13d;
    /* a0236 */ r15d = (u64)(r14 + 0x4);
    /* a023a */ xmm5 = 0;
    /* a023d */ edx -= r14d;
    /* a0240 */ /* cmp edx, 0x5 */
    /* a0243 */ if ((edx != 0x5)) goto L_a0251;
    /* a0245 */ rdx = (s32)r15d;
    /* a0248 */ xmm5 = *(f32*)(rsp rdx * 4 + 0x100);

    L_a0251:
    /* a0251 */ ecx = (u64)(r14 + 0x2);
    /* a0255 */ edx = (u64)(r14 + 0x1);
    /* a0259 */ rsi = (s32)r14d;
    /* a025c */ rax = (s64)eax;
    /* a025e */ rcx = (s32)ecx;
    /* a0261 */ rdx = (s32)edx;
    /* a0264 */ xmm0 = 0;
    /* a0267 */ rdi = rbx;
    /* a026a */ xmm4 = *(f32*)(rsp rax * 4 + 0x100);
    /* a0273 */ r14d += 0x7;
    /* a0277 */ xmm3 = *(f32*)(rsp rcx * 4 + 0x100);
    /* a0280 */ xmm2 = *(f32*)(rsp rdx * 4 + 0x100);
    /* a0289 */ xmm1 = *(f32*)(rsp rsi * 4 + 0x100);
    /* a0292 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a0297 */ /* cmp r14d, r13d */
    /* a029a */ if (((s32)r14d >= (s32)r13d)) goto L_ext_a0abd; /* outside */

    L_a02a0:
    /* a02a0 */ eax = r13d;
    /* a02a3 */ r14 = (s32)r14d;
    /* a02a6 */ xmm4 = 0;
    /* a02a9 */ xmm5 = *(f32*)(rsp r14 * 4 + 0x100);
    /* a02b3 */ eax -= r15d;
    /* a02b6 */ r14d = (u64)(r15 + 0x4);
    /* a02ba */ /* cmp eax, 0x5 */
    /* a02bd */ if ((eax != 0x5)) goto L_a02cb;
    /* a02bf */ rax = (s32)r14d;
    /* a02c2 */ xmm4 = *(f32*)(rsp rax * 4 + 0x100);

    L_a02cb:
    /* a02cb */ edx = (u64)(r15 + 0x2);
    /* a02cf */ eax = (u64)(r15 + 0x1);
    /* a02d3 */ rcx = (s32)r15d;
    /* a02d6 */ rdi = rbx;
    /* a02d9 */ rax = (s64)eax;
    /* a02db */ rdx = (s32)edx;
    /* a02de */ xmm1 = 0;
    /* a02e1 */ xmm0 = *(f32*)(rsp rcx * 4 + 0x100);
    /* a02ea */ xmm2 = *(f32*)(rsp rax * 4 + 0x100);
    /* a02f3 */ xmm3 = *(f32*)(rsp rdx * 4 + 0x100);
    /* a02fc */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a0301 */ eax = (u64)(r15 + 0x7);
    /* a0305 */ /* cmp eax, r13d */
    /* a0308 */ if (((s32)eax >= (s32)r13d)) goto L_ext_a0abd; /* outside */
    /* a030e */ goto L_a0233;

    L_a0313:
    /* a0313 */ /* cmp r13d, 0x5 */
    /* a0317 */ if (((s32)r13d <= (s32)0x5)) goto L_a0139;
    /* a031d */ r14 = (u64)(rsp + 0x100);
    /* a0325 */ push(0x5);
    /* a0327 */ pop(r15);

    L_a0329:
    /* a0329 */ xmm5 = *(f32*)(r14 + 0x14);
    /* a032f */ xmm4 = *(f32*)(r14 + 0x10);
    /* a0335 */ rdi = rbx;
    /* a0338 */ r15 += 0x6;
    /* a033c */ xmm3 = *(f32*)(r14 + 0xC);
    /* a0342 */ xmm2 = *(f32*)(r14 + 0x8);
    /* a0348 */ r14 += 0x18;
    /* a034c */ xmm1 = *(f32*)(r14 - 0x14);
    /* a0352 */ xmm0 = *(f32*)(r14 - 0x18);
    /* a0358 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a035d */ /* cmp r13d, r15d */
    /* a0360 */ if (((s32)r13d > (s32)r15d)) goto L_a0329;
    /* a0362 */ goto L_ext_a0abd;

    L_a0367:
    /* a0367 */ /* cmp r13d, 0x7 */
    /* a036b */ if (((s32)r13d <= (s32)0x7)) goto L_a0139;
    /* a0371 */ edx = (u64)(r13 - 0x2);
    /* a0375 */ r14 = (u64)(rsp + 0x100);
    /* a037d */ r15d ^= r15d;

    L_a0380:
    /* a0380 */ xmm5 = *(f32*)(r14 + 0x14);
    /* a0386 */ xmm4 = *(f32*)(r14 + 0x10);
    /* a038c */ rdi = rbx;
    /* a038f */ *(u32*)(rsp + 0x28) = edx;
    /* a0393 */ xmm3 = *(f32*)(r14 + 0xC);
    /* a0399 */ xmm2 = *(f32*)(r14 + 0x8);
    /* a039f */ r14 += 0x18;
    /* a03a3 */ xmm1 = *(f32*)(r14 - 0x14);
    /* a03a9 */ xmm0 = *(f32*)(r14 - 0x18);
    /* a03af */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a03b4 */ eax = r15d;
    /* a03b7 */ edx = *(u32*)(rsp + 0x28);
    /* a03bb */ r15d += 0x6;
    /* a03bf */ ecx = (u64)(rax + 0xB);
    /* a03c2 */ /* cmp ecx, edx */
    /* a03c4 */ if (((s32)ecx < (s32)edx)) goto L_a0380;
    /* a03c6 */ eax += 0x7;
    /* a03c9 */ /* cmp eax, r13d */
    /* a03cc */ if (((s32)eax >= (s32)r13d)) goto L_a0139;
    /* a03d2 */ xmm0 = *(f32*)(rsp r15 * 4 + 0x100);
    /* a03dc */ xmm1 = *(f32*)(rsp rax * 4 + 0x100);
    /* a03e5 */ fn_9f100(a0, a1, a2, a3, a4, a5);
    /* a03ea */ goto L_ext_a0abd;

    L_a03ef:
    /* a03ef */ /* cmp r13d, 0x7 */
    /* a03f3 */ if (((s32)r13d <= (s32)0x7)) goto L_a0139;
    /* a03f9 */ push(0x1);
    /* a03fb */ r14d = (u64)(r13 - 0x6);
    /* a03ff */ pop(r15);

    L_a0401:
    /* a0401 */ xmm0 = *(f32*)(rsp r15 * 4 + 0xFC);
    /* a040b */ rdi = rbx;
    /* a040e */ xmm1 = *(f32*)(rsp r15 * 4 + 0x100);
    /* a0418 */ r15 += 0x2;
    /* a041c */ fn_9f100(a0, a1, a2, a3, a4, a5);
    /* a0421 */ /* cmp r14d, r15d */
    /* a0424 */ if (((s32)r14d > (s32)r15d)) goto L_a0401;
    /* a0426 */ eax = (u64)(r13 - 0x8);
    /* a042a */ eax &= 0xFFFFFFFE;
    /* a042d */ edx = (u64)(rax + 0x7);
    /* a0430 */ /* cmp edx, r13d */
    /* a0433 */ if (((s32)edx >= (s32)r13d)) goto L_a0139;
    /* a0439 */ edi = (u64)(rax + 0x5);
    /* a043c */ r8d = (u64)(rax + 0x6);
    /* a0440 */ xmm5 = *(f32*)(rsp rdx * 4 + 0x100);
    /* a0449 */ xmm3 = *(f32*)(rsp rdi * 4 + 0x100);
    /* a0452 */ esi = (u64)(rax + 0x4);
    /* a0455 */ ecx = (u64)(rax + 0x3);
    /* a0458 */ eax += 0x2;
    /* a045b */ xmm0 = *(f32*)(rsp rax * 4 + 0x100);
    /* a0464 */ rdi = rbx;
    /* a0467 */ xmm4 = *(f32*)(rsp r8 * 4 + 0x100);
    /* a0471 */ xmm2 = *(f32*)(rsp rsi * 4 + 0x100);
    /* a047a */ xmm1 = *(f32*)(rsp rcx * 4 + 0x100);
    /* a0483 */ goto L_ext_a0a39;
    /* a0488 */ /* cmp r13d, 0x3 */
    /* a048c */ if (((s32)r13d <= (s32)0x3)) goto L_a0139;
    /* a0492 */ r15d = r13d;
    /* a0495 */ xmm6 = 0;
    /* a0498 */ r15d &= 0x1;
    /* a049c */ if (/* e */ flags) goto L_ext_a04a7; /* outside */
    /* a049e */ xmm6 = *(f32*)(rsp + 0x100);
    /* a04a7 */ esi = (u64)(r15 + 0x3);
    /* a04ab */ ecx = r15d;
    /* a04ae */ *(u32*)(rsp + 0x28) = esi;
    /* a04b2 */ rax = (u64)(rsp rcx * 4 + 0x100);
    /* a04ba */ /* cmp *(u32*)(rsp + 0x28), r13d */
    /* a04bf */ if (((s32)*(u32*)(rsp + 0x28) >= (s32)r13d)) goto L_ext_a0abd; /* outside */
    /* a04c5 */ esi = (u64)(r15 + 0x3);
    /* a04c9 */ *(u64*)(rsp + 0x38) = rax;
    /* a04ce */ xmm0 = *(f32*)(rax);
    /* a04d2 */ rsi -= rcx;
    /* a04d5 */ *(u64*)(rsp + 0x30) = rcx;
    /* a04da */ xmm4 = *(f32*)(rax rsi * 4);
    /* a04df */ esi = (u64)(r15 + 0x2);
    /* a04e3 */ rsi -= rcx;
    /* a04e6 */ xmm3 = *(f32*)(rax rsi * 4);
    /* a04eb */ esi = (u64)(r15 + 0x1);
    /* a04ef */ rsi -= rcx;
    /* a04f2 */ xmm2 = *(f32*)(rax rsi * 4);
    /* a04f7 */ /* cmp r14d, 0x1B */
    /* a04fb */ if ((r14d != 0x1B)) goto L_ext_a0517; /* outside */
    /* a04fd */ xmm5 = 0;
    /* a0500 */ xmm1 = xmm6;
    /* a0503 */ rdi = rbx;
    /* a0506 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a050b */ rcx = *(u64*)(rsp + 0x30);
    /* a0510 */ rax = *(u64*)(rsp + 0x38);
    /* a0515 */ goto L_ext_a0535;
    /* a0517 */ xmm5 = xmm4;
    /* a051a */ xmm1 = xmm0;
    /* a051d */ xmm4 = 0;
    /* a0520 */ rdi = rbx;
    /* a0523 */ xmm0 = xmm6;
    /* a0526 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a052b */ rax = *(u64*)(rsp + 0x38);
    /* a0530 */ rcx = *(u64*)(rsp + 0x30);
    /* a0535 */ *(u32*)(rsp + 0x28) += 0x4;
    /* a053a */ rax += 0x10;
    /* a053e */ xmm6 = 0;
    /* a0541 */ goto L_ext_a04ba;
    /* a0546 */ /* cmp *(u32*)(rsp + 0x10), 0x0 */
    /* a054b */ if ((*(u32*)(rsp + 0x10) != 0x0)) goto L_ext_a063c; /* outside */
    /* a0551 */ eax = *(u32*)(rbp + 0x9C);
    /* a0557 */ /* test eax, eax */
    /* a0559 */ if (((eax & eax) == 0)) goto L_ext_a0634; /* outside */
    /* a055f */ edx = 0x0;
    /* a0564 */ xmm0 = *(v4f32*)(rbp + 0x90);
    /* a056b */ rdi = (u64)(rsp + 0x50);
    /* a0570 */ if (/* g */ flags) eax = edx;
    /* a0573 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* a0578 */ *(u32*)(rsp + 0x58) = eax;
    /* a057c */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* a0581 */ eax = (u8)al;
    /* a0584 */ /* test eax, eax */
    /* a0586 */ if (((eax & eax) != 0)) goto L_ext_a059b; /* outside */
    /* a0588 */ esi = *(u32*)(rsp + 0x14);
    /* a058c */ fn_9e930(a0, a1, a2, a3, a4, a5);
    /* a0591 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* a0596 */ edx = (u8)al;
    /* a0599 */ goto L_ext_a05fa;
    /* a059b */ /* cmp eax, 0x3 */
    /* a059e */ if ((eax != 0x3)) goto L_ext_a05f2; /* outside */
    /* a05a0 */ push(0x2);
    /* a05a2 */ pop(rsi);
    /* a05a3 */ r10d ^= r10d;
    /* a05a6 */ rdi = (u64)(rsp + 0x50);
    /* a05ab */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* a05b0 */ push(0x2);
    /* a05b2 */ pop(rsi);
    /* a05b3 */ /* asm: r11d, eax */
    /* a05b5 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* a05ba */ /* asm: r15d, eax */
    /* a05bc */ /* cmp r11d, r10d */
    /* a05bf */ if (((s32)r11d <= (s32)r10d)) goto L_ext_a05f2; /* outside */
    /* a05c1 */ rdi = (u64)(rsp + 0x50);
    /* a05c6 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* a05cb */ *(u8*)(rsp + 0x20) = al;
    /* a05cf */ push(0x2);
    /* a05d1 */ pop(rsi);
    /* a05d2 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* a05d7 */ /* cmp *(u32*)(rsp + 0x14), r15d */
    /* a05dc */ if (((s32)*(u32*)(rsp + 0x14) < (s32)r15d)) goto L_ext_a05eb; /* outside */
    /* a05de */ /* cmp *(u32*)(rsp + 0x14), eax */
    /* a05e2 */ if (((s32)*(u32*)(rsp + 0x14) >= (s32)eax)) goto L_ext_a05eb; /* outside */
    /* a05e4 */ edx = (u8)*(u8*)(rsp + 0x20);
    /* a05e9 */ goto L_ext_a05fa;
    /* a05eb */ r10d++;
    /* a05ee */ /* asm: r15d, eax */
    /* a05f0 */ goto L_ext_a05bc;
    /* a05f2 */ *(u64*)(rsp + 0x20) &= 0x0;
    /* a05f8 */ goto L_ext_a062c;
    /* a05fa */ rdi = *(u64*)(rbp + 0x80);
    /* a0601 */ rsi = *(u64*)(rbp + 0x88);
    /* a0608 */ fn_9ea80(a0, a1, a2, a3, a4, a5);
    /* a060d */ rdi = *(u64*)(rbp + 0x40);
    /* a0611 */ rsi = *(u64*)(rbp + 0x48);
    /* a0615 */ rcx = rdx;
    /* a0618 */ /* asm: rdx, rax */
    /* a061a */ fn_9fec0(a0, a1, a2, a3, a4, a5);
    /* a061f */ rdx >>= 0x20;
    /* a0623 */ *(u64*)(rsp + 0x20) = rax;
    /* a0628 */ *(u32*)(rsp + 0x10) = edx;
    /* a062c */ eax = *(u32*)(rsp + 0x10);
    /* a0630 */ *(u32*)(rsp + 0x2C) = eax;
    /* a0634 */ *(u32*)(rsp + 0x10) = 0x1;
    /* a063c */ /* test r13d, r13d */
    /* a063f */ if (((r13d & r13d) /* le */)) goto L_a0139;
    /* a0645 */ /* cmp *(u32*)(rsp + 0x4), 0x9 */
    /* a064a */ if (((s32)*(u32*)(rsp + 0x4) > (s32)0x9)) goto L_a0139;
    /* a0650 */ eax = (u64)(r13 - 0x1);
    /* a0654 */ rcx = *(u64*)(rsp + 0x8);
    /* a0659 */ esi = *(u32*)(rsp);
    /* a065c */ /* asm: r10d, dword ptr [rsp + rax*4 + 0x100] */
    /* a0666 */ r13 = rax;
    /* a0669 */ rax = (s32)*(u32*)(rsp + 0x4);
    /* a066e */ rax <<= 0x4;
    /* a0672 */ *(u64*)(rsp rax + 0x60) = rcx;
    /* a0677 */ *(u32*)(rsp rax + 0x68) = r12d;
    /* a067c */ *(u32*)(rsp rax + 0x6C) = esi;
    /* a0680 */ /* cmp r14d, 0xA */
    /* a0684 */ if ((r14d != 0xA)) goto L_ext_a0696; /* outside */
    /* a0686 */ rax = *(u64*)(rsp + 0x20);
    /* a068b */ *(u64*)(rsp + 0x50) = rax;
    /* a0690 */ eax = *(u32*)(rsp + 0x2C);
    /* a0694 */ goto L_ext_a06a2;
    /* a0696 */ xmm0 = *(v4f32*)(rbp + 0x60);
    /* a069a */ eax = *(u32*)(rbp + 0x6C);
    /* a069d */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* a06a2 */ edx ^= edx;
    /* a06a4 */ /* test eax, eax */
    /* a06a6 */ *(u32*)(rsp + 0x5C) = eax;
    /* a06aa */ rdi = (u64)(rsp + 0x50);
    /* a06af */ if (/* le */ flags) edx = eax;
    /* a06b2 */ *(u32*)(rsp + 0x58) = edx;
    /* a06b6 */ push(0x2);
    /* a06b8 */ pop(rsi);
    /* a06b9 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* a06be */ /* asm: ecx, eax */
    /* a06bf */ eax = 0x8000;
    /* a06c4 */ /* cmp ecx, 0x846B */
    /* a06ca */ if (((s32)ecx > (s32)0x846B)) goto L_ext_a06dd; /* outside */
    /* a06cc */ push(0x6B);
    /* a06ce */ /* cmp ecx, 0x4D7 */
    /* a06d4 */ eax = 0x46B;
    /* a06d9 */ pop(rdx);
    /* a06da */ if (/* le */ flags) eax = edx;
    /* a06dd */ edx = r10d;
    /* a06e0 */ edx += eax;
    /* a06e2 */ if (/* s */ flags) goto L_a0139;
    /* a06e8 */ /* cmp edx, ecx */
    /* a06ea */ if (((s32)edx >= (s32)ecx)) goto L_a0139;
    /* a06f0 */ rdi = *(u64*)(rsp + 0x50);
    /* a06f5 */ rsi = *(u64*)(rsp + 0x58);
    /* a06fa */ fn_9ea80(a0, a1, a2, a3, a4, a5);
    /* a06ff */ rdx >>= 0x20;
    /* a0703 */ *(u64*)(rsp + 0x8) = rax;
    /* a0708 */ *(u32*)(rsp) = edx;
    /* a070b */ /* test edx, edx */
    /* a070d */ if (((edx & edx) == 0)) goto L_ext_a0ac5; /* outside */
    /* a0713 */ *(u32*)(rsp + 0x4)++;
    /* a0717 */ r12d ^= r12d;
    /* a071a */ goto L_9ffd1;
    /* a071f */ /* cmp *(u32*)(rsp + 0x4), 0x0 */
    /* a0724 */ if (((s32)*(u32*)(rsp + 0x4) <= (s32)0x0)) goto L_a0139;
    /* a072a */ *(u32*)(rsp + 0x4)--;
    /* a072e */ eax = *(u32*)(rsp + 0x4);
    /* a0732 */ rax <<= 0x4;
    /* a0736 */ rcx = *(u64*)(rsp rax + 0x60);
    /* a073b */ r12d = *(u32*)(rsp rax + 0x68);
    /* a0740 */ eax = *(u32*)(rsp rax + 0x6C);
    /* a0744 */ *(u64*)(rsp + 0x8) = rcx;
    /* a0749 */ *(u32*)(rsp) = eax;
    /* a074c */ goto L_9ffd1;
    /* a0751 */ rdi = (u64)(rsp + 0x40);
    /* a0756 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* a075b */ r12d = *(u32*)(rsp + 0x48);
    /* a0760 */ /* cmp al, 0x24 */
    /* a0762 */ if ((al == 0x24)) goto L_ext_a08a2; /* outside */
    /* a0768 */ if (/* a */ flags) goto L_ext_a077b; /* outside */
    /* a076a */ /* cmp al, 0x22 */
    /* a076c */ if ((al == 0x22)) goto L_ext_a0788; /* outside */
    /* a076e */ /* cmp al, 0x23 */
    /* a0770 */ if ((al == 0x23)) goto L_ext_a0805; /* outside */
    /* a0776 */ goto L_a0139;
    /* a077b */ /* cmp al, 0x25 */
    /* a077d */ if ((al == 0x25)) goto L_ext_a0946; /* outside */
    /* a0783 */ goto L_a0139;
    /* a0788 */ /* cmp r13d, 0x6 */
    /* a078c */ if (((s32)r13d <= (s32)0x6)) goto L_a0139;
    /* a0792 */ xmm3 = *(f32*)(rsp + 0x108);
    /* a079b */ xmm5 = 0;
    /* a079e */ rdi = rbx;
    /* a07a1 */ xmm4 = *(f32*)(rsp + 0x10C);
    /* a07aa */ xmm2 = *(f32*)(rsp + 0x104);
    /* a07b3 */ xmm1 = xmm5;
    /* a07b6 */ xmm0 = *(f32*)(rsp + 0x100);
    /* a07bf */ xmm7 = *(f32*)(rsp + 0x114);
    /* a07c8 */ *(f32*)(rsp + 0x28) = xmm3;
    /* a07ce */ xmm8 = *(f32*)(rsp + 0x118);
    /* a07d8 */ xmm6 = *(f32*)(rsp + 0x110);
    /* a07e1 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a07e6 */ xmm5 = 0;
    /* a07e9 */ xmm4 = xmm8;
    /* a07ed */ xmm2 = xmm7;
    /* a07f0 */ xmm3 = *(f32*)(rsp + 0x28);
    /* a07f6 */ xmm1 = xmm5;
    /* a07f9 */ /* asm: xmm3, xmmword ptr [rip + 0x48b90] */
    /* a0800 */ goto L_ext_a089a;
    /* a0805 */ /* cmp r13d, 0xC */
    /* a0809 */ if (((s32)r13d <= (s32)0xC)) goto L_a0139;
    /* a080f */ xmm7 = *(f32*)(rsp + 0x11C);
    /* a0818 */ rdi = rbx;
    /* a081b */ xmm8 = *(f32*)(rsp + 0x120);
    /* a0825 */ xmm9 = *(f32*)(rsp + 0x124);
    /* a082f */ xmm10 = *(f32*)(rsp + 0x128);
    /* a0839 */ xmm11 = *(f32*)(rsp + 0x12C);
    /* a0843 */ xmm5 = *(f32*)(rsp + 0x114);
    /* a084c */ xmm4 = *(f32*)(rsp + 0x110);
    /* a0855 */ xmm3 = *(f32*)(rsp + 0x10C);
    /* a085e */ xmm2 = *(f32*)(rsp + 0x108);
    /* a0867 */ xmm1 = *(f32*)(rsp + 0x104);
    /* a0870 */ xmm0 = *(f32*)(rsp + 0x100);
    /* a0879 */ xmm6 = *(f32*)(rsp + 0x118);
    /* a0882 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a0887 */ xmm5 = xmm11;
    /* a088b */ xmm4 = xmm10;
    /* a088f */ xmm1 = xmm7;
    /* a0892 */ xmm3 = xmm9;
    /* a0896 */ xmm2 = xmm8;
    /* a089a */ xmm0 = xmm6;
    /* a089d */ goto L_ext_a0a39;
    /* a08a2 */ /* cmp r13d, 0x8 */
    /* a08a6 */ if (((s32)r13d <= (s32)0x8)) goto L_a0139;
    /* a08ac */ xmm1 = *(f32*)(rsp + 0x104);
    /* a08b5 */ xmm5 = 0;
    /* a08b8 */ rdi = rbx;
    /* a08bb */ xmm3 = *(f32*)(rsp + 0x10C);
    /* a08c4 */ xmm4 = *(f32*)(rsp + 0x110);
    /* a08cd */ xmm2 = *(f32*)(rsp + 0x108);
    /* a08d6 */ xmm0 = *(f32*)(rsp + 0x100);
    /* a08df */ *(f32*)(rsp + 0x30) = xmm3;
    /* a08e5 */ xmm6 = *(f32*)(rsp + 0x11C);
    /* a08ee */ xmm7 = *(f32*)(rsp + 0x114);
    /* a08f7 */ *(f32*)(rsp + 0x28) = xmm1;
    /* a08fd */ xmm8 = *(f32*)(rsp + 0x118);
    /* a0907 */ xmm9 = *(f32*)(rsp + 0x120);
    /* a0911 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a0916 */ xmm3 = xmm6;
    /* a0919 */ xmm2 = xmm8;
    /* a091d */ xmm0 = xmm7;
    /* a0920 */ xmm1 = *(f32*)(rsp + 0x28);
    /* a0926 */ /* asm: xmm1, dword ptr [rsp + 0x30] */
    /* a092c */ xmm4 = xmm9;
    /* a0930 */ xmm5 = xmm1;
    /* a0933 */ xmm1 = 0;
    /* a0936 */ /* asm: xmm5, xmm6 */
    /* a093a */ /* asm: xmm5, xmmword ptr [rip + 0x48a4f] */
    /* a0941 */ goto L_ext_a0a39;
    /* a0946 */ /* cmp r13d, 0xA */
    /* a094a */ if (((s32)r13d <= (s32)0xA)) goto L_a0139;
    /* a0950 */ xmm12 = *(f32*)(rsp + 0x100);
    /* a095a */ xmm1 = *(f32*)(rsp + 0x104);
    /* a0963 */ xmm2 = *(f32*)(rsp + 0x108);
    /* a096c */ xmm3 = *(f32*)(rsp + 0x10C);
    /* a0975 */ xmm4 = *(f32*)(rsp + 0x110);
    /* a097e */ xmm0 = xmm12;
    /* a0982 */ xmm6 = xmm1;
    /* a0985 */ xmm5 = *(f32*)(rsp + 0x114);
    /* a098e */ /* asm: xmm0, xmm2 */
    /* a0992 */ /* asm: xmm6, xmm3 */
    /* a0996 */ xmm8 = *(f32*)(rsp + 0x118);
    /* a09a0 */ xmm9 = *(f32*)(rsp + 0x11C);
    /* a09aa */ xmm10 = *(f32*)(rsp + 0x120);
    /* a09b4 */ xmm11 = *(f32*)(rsp + 0x124);
    /* a09be */ xmm7 = *(f32*)(rsp + 0x128);
    /* a09c7 */ /* asm: xmm0, xmm4 */
    /* a09cb */ /* asm: xmm6, xmm5 */
    /* a09cf */ /* asm: xmm0, xmm8 */
    /* a09d4 */ /* asm: xmm6, xmm9 */
    /* a09d9 */ /* asm: xmm0, xmm10 */
    /* a09de */ /* asm: xmm6, xmm11 */
    /* a09e3 */ xmm14 = xmm0;
    /* a09e7 */ xmm13 = xmm6;
    /* a09eb */ /* asm: xmm14, xmmword ptr [rip + 0x489ad] */
    /* a09f3 */ /* asm: xmm13, xmmword ptr [rip + 0x489a5] */
    /* a09fb */ /* asm: xmm14, xmm13 */
    /* a09ff */ if (/* be */ flags) goto L_ext_a0a0a; /* outside */
    /* a0a01 */ /* asm: xmm6, xmmword ptr [rip + 0x48988] */
    /* a0a08 */ goto L_ext_a0a17;
    /* a0a0a */ /* asm: xmm0, xmmword ptr [rip + 0x4897f] */
    /* a0a11 */ xmm6 = xmm7;
    /* a0a14 */ xmm7 = xmm0;
    /* a0a17 */ xmm0 = xmm12;
    /* a0a1b */ rdi = rbx;
    /* a0a1e */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a0a23 */ xmm5 = xmm6;
    /* a0a26 */ xmm4 = xmm7;
    /* a0a29 */ xmm3 = xmm11;
    /* a0a2d */ xmm2 = xmm10;
    /* a0a31 */ xmm1 = xmm9;
    /* a0a35 */ xmm0 = xmm8;
    /* a0a39 */ fn_9f140(a0, a1, a2, a3, a4, a5);
    /* a0a3e */ goto L_ext_a0abd;
    /* a0a40 */ /* cmp r14d, 0xFF */
    /* a0a47 */ if ((r14d == 0xFF)) goto L_ext_a0a63; /* outside */
    /* a0a49 */ /* cmp r14d, 0x1C */
    /* a0a4d */ if ((r14d == 0x1C)) goto L_ext_a0a5a; /* outside */
    /* a0a4f */ /* cmp r14d, 0x1F */
    /* a0a53 */ if (((s32)r14d > (s32)0x1F)) goto L_ext_a0a83; /* outside */
    /* a0a55 */ goto L_a0139;
    /* a0a5a */ /* cmp r14d, 0xFF */
    /* a0a61 */ if ((r14d != 0xFF)) goto L_ext_a0a83; /* outside */
    /* a0a63 */ rdi = (u64)(rsp + 0x40);
    /* a0a68 */ push(0x4);
    /* a0a6a */ pop(rsi);
    /* a0a6b */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* a0a70 */ r12d = *(u32*)(rsp + 0x48);
    /* a0a75 */ /* asm: xmm0, eax */
    /* a0a79 */ /* asm: xmm0, dword ptr [rip + 0x4892f] */
    /* a0a81 */ goto L_ext_a0a9f;
    /* a0a83 */ esi |= 0xFFFFFFFF;
    /* a0a86 */ rdi = (u64)(rsp + 0x40);
    /* a0a8b */ fn_9e930(a0, a1, a2, a3, a4, a5);
    /* a0a90 */ fn_9ea00(a0, a1, a2, a3, a4, a5);
    /* a0a95 */ r12d = *(u32*)(rsp + 0x48);
    /* a0a9a */ eax = (s64)ax;
    /* a0a9b */ /* asm: xmm0, eax */
    /* a0a9f */ /* cmp r13d, 0x2F */
    /* a0aa3 */ if (((s32)r13d > (s32)0x2F)) goto L_a0139;
    /* a0aa9 */ rax = (s32)r13d;
    /* a0aac */ r13d++;
    /* a0aaf */ *(f32*)(rsp rax * 4 + 0x100) = xmm0;
    /* a0ab8 */ goto L_9ffd1;
    /* a0abd */ r13d ^= r13d;
    /* a0ac0 */ goto L_9ffd1;
    /* a0ac5 */ eax = *(u32*)(rsp);
    /* a0ac8 */ rsp += 0x1C8;
    /* a0acf */ pop(rbx);
    /* a0ad0 */ pop(rbp);
    /* a0ad1 */ pop(r12);
    /* a0ad3 */ pop(r13);
    /* a0ad5 */ pop(r14);
    /* a0ad7 */ pop(r15);
    /* a0ad9 */ return rax;
}
