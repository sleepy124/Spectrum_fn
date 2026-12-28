// fn_14d40
// address 0x14d40  size 0x18a  instructions 370
// callers: fn_14400
// calls:   fn_15a90
// global g_41530 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14d40 */ push(rbp);
    /* 14d41 */ rbp = rsp;
    /* 14d44 */ rsp -= 0xA0;
    /* 14d4b */ *(u64*)(rbp - 0x8) = rdi;
    /* 14d4f */ *(u64*)(rbp - 0x10) = rsi;
    /* 14d53 */ rax = *(u64*)(rbp - 0x8);
    /* 14d57 */ *(u64*)(rbp - 0x20) = rax;
    /* 14d5b */ *(u8*)(rbp - 0x23) = 0x0;
    /* 14d5f */ rax = (u64)&g_41530;
    /* 14d66 */ *(u64*)(rbp - 0x30) = rax;
    /* 14d6a */ *(u8*)(rbp - 0x34) = 0x0;
    /* 14d6e */ *(u8*)(rbp - 0x35) = 0x0;
    /* 14d72 */ rdi = *(u64*)(rbp - 0x10);
    /* 14d76 */ esi ^= esi;
    /* 14d78 */ edx = 0x25;
    /* 14d7d */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 14d82 */ *(u8*)(rbp - 0x11) = 0x10;

    L_14d86:
    /* 14d86 */ /* cmp *(u8*)(rbp - 0x11), 0x0 */
    /* 14d8a */ if ((*(u8*)(rbp - 0x11) == 0x0)) goto L_14ec8;
    /* 14d90 */ rax = *(u64*)(rbp - 0x20);
    /* 14d94 */ rcx = rax;
    /* 14d97 */ rcx++;
    /* 14d9a */ *(u64*)(rbp - 0x20) = rcx;
    /* 14d9e */ ecx = (u8)*(u8*)(rax);
    /* 14da1 */ *(u32*)(rbp - 0x5C) = ecx;
    /* 14da4 */ al = cl;
    /* 14da6 */ ecx -= 0x26;
    /* 14da9 */ *(u8*)(rbp - 0x12) = al;
    /* 14dac */ if (/* e */ flags) goto L_14e75;
    /* 14db2 */ goto L_14db4;

    L_14db4:
    /* 14db4 */ eax = *(u32*)(rbp - 0x5C);
    /* 14db7 */ eax -= 0x2E;
    /* 14dba */ if (/* e */ flags) goto L_14e75;
    /* 14dc0 */ goto L_14dc2;

    L_14dc2:
    /* 14dc2 */ eax = *(u32*)(rbp - 0x5C);
    /* 14dc5 */ eax -= 0x36;
    /* 14dc8 */ if (/* e */ flags) goto L_14e75;
    /* 14dce */ goto L_14dd0;

    L_14dd0:
    /* 14dd0 */ eax = *(u32*)(rbp - 0x5C);
    /* 14dd3 */ eax -= 0x3E;
    /* 14dd6 */ if (/* e */ flags) goto L_14e75;
    /* 14ddc */ goto L_14dde;

    L_14dde:
    /* 14dde */ eax = *(u32*)(rbp - 0x5C);
    /* 14de1 */ eax += -0x64;
    /* 14de4 */ eax -= 0x2;
    /* 14de7 */ if (/* b */ flags) goto L_14e75;
    /* 14ded */ goto L_14def;

    L_14def:
    /* 14def */ eax = *(u32*)(rbp - 0x5C);
    /* 14df2 */ eax -= 0x66;
    /* 14df5 */ if (/* e */ flags) goto L_14e8b;
    /* 14dfb */ goto L_14dfd;

    L_14dfd:
    /* 14dfd */ eax = *(u32*)(rbp - 0x5C);
    /* 14e00 */ eax -= 0x67;
    /* 14e03 */ if (/* e */ flags) goto L_14ea1;
    /* 14e09 */ goto L_14e0b;

    L_14e0b:
    /* 14e0b */ eax = *(u32*)(rbp - 0x5C);
    /* 14e0e */ eax -= 0xF0;
    /* 14e13 */ if (/* e */ flags) goto L_14e5f;
    /* 14e15 */ goto L_14e17;

    L_14e17:
    /* 14e17 */ eax = *(u32*)(rbp - 0x5C);
    /* 14e1a */ eax -= 0xF2;
    /* 14e1f */ if (/* e */ flags) goto L_14e49;
    /* 14e21 */ goto L_14e23;

    L_14e23:
    /* 14e23 */ eax = *(u32*)(rbp - 0x5C);
    /* 14e26 */ eax -= 0xF3;
    /* 14e2b */ if (/* ne */ flags) goto L_14eb7;
    /* 14e31 */ goto L_14e33;

    L_14e33:
    /* 14e33 */ cl = *(u8*)(rbp - 0x12);
    /* 14e36 */ rax = *(u64*)(rbp - 0x10);
    /* 14e3a */ *(u8*)(rax + 0x1) = cl;
    /* 14e3d */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14e41 */ eax |= 0x4;
    /* 14e44 */ *(u8*)(rbp - 0x23) = al;
    /* 14e47 */ goto L_14eb9;

    L_14e49:
    /* 14e49 */ cl = *(u8*)(rbp - 0x12);
    /* 14e4c */ rax = *(u64*)(rbp - 0x10);
    /* 14e50 */ *(u8*)(rax + 0x1) = cl;
    /* 14e53 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14e57 */ eax |= 0x2;
    /* 14e5a */ *(u8*)(rbp - 0x23) = al;
    /* 14e5d */ goto L_14eb9;

    L_14e5f:
    /* 14e5f */ cl = *(u8*)(rbp - 0x12);
    /* 14e62 */ rax = *(u64*)(rbp - 0x10);
    /* 14e66 */ *(u8*)(rax + 0x2) = cl;
    /* 14e69 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14e6d */ eax |= 0x20;
    /* 14e70 */ *(u8*)(rbp - 0x23) = al;
    /* 14e73 */ goto L_14eb9;

    L_14e75:
    /* 14e75 */ cl = *(u8*)(rbp - 0x12);
    /* 14e78 */ rax = *(u64*)(rbp - 0x10);
    /* 14e7c */ *(u8*)(rax + 0x3) = cl;
    /* 14e7f */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14e83 */ eax |= 0x40;
    /* 14e86 */ *(u8*)(rbp - 0x23) = al;
    /* 14e89 */ goto L_14eb9;

    L_14e8b:
    /* 14e8b */ cl = *(u8*)(rbp - 0x12);
    /* 14e8e */ rax = *(u64*)(rbp - 0x10);
    /* 14e92 */ *(u8*)(rax + 0x4) = cl;
    /* 14e95 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14e99 */ eax |= 0x8;
    /* 14e9c */ *(u8*)(rbp - 0x23) = al;
    /* 14e9f */ goto L_14eb9;

    L_14ea1:
    /* 14ea1 */ cl = *(u8*)(rbp - 0x12);
    /* 14ea4 */ rax = *(u64*)(rbp - 0x10);
    /* 14ea8 */ *(u8*)(rax + 0x5) = cl;
    /* 14eab */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14eaf */ eax |= 0x10;
    /* 14eb2 */ *(u8*)(rbp - 0x23) = al;
    /* 14eb5 */ goto L_14eb9;

    L_14eb7:
    /* 14eb7 */ goto L_ext_14eca;

    L_14eb9:
    /* 14eb9 */ goto L_14ebb;

    L_14ebb:
    /* 14ebb */ al = *(u8*)(rbp - 0x11);
    /* 14ebe */ al += 0xFF;
    /* 14ec0 */ *(u8*)(rbp - 0x11) = al;
    /* 14ec3 */ goto L_14d86;

    L_14ec8:
    /* 14ec8 */ goto L_ext_14eca;
    /* 14eca */ ecx = (u8)*(u8*)(rbp - 0x23);
    /* 14ece */ ecx <<= 0x17;
    /* 14ed1 */ rax = *(u64*)(rbp - 0x10);
    /* 14ed5 */ *(u32*)(rax + 0x21) = ecx;
    /* 14ed8 */ /* cmp *(u8*)(rbp - 0x23), 0x0 */
    /* 14edc */ if ((*(u8*)(rbp - 0x23) != 0x0)) goto L_ext_14ee8; /* outside */
    /* 14ede */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14ee2 */ eax |= 0x1;
    /* 14ee5 */ *(u8*)(rbp - 0x23) = al;
    /* 14ee8 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14eec */ eax &= 0xF0;
    /* 14ef1 */ /* cmp eax, 0x40 */
    /* 14ef4 */ if ((eax != 0x40)) goto L_ext_14fa1; /* outside */
    /* 14efa */ rax = *(u64*)(rbp - 0x10);
    /* 14efe */ ecx = *(u32*)(rax + 0x21);
    /* 14f01 */ ecx |= 0x40000000;
    /* 14f07 */ *(u32*)(rax + 0x21) = ecx;
    /* 14f0a */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14f0e */ eax &= 0xF;
    /* 14f11 */ eax >>= 0x3;
    /* 14f14 */ rcx = *(u64*)(rbp - 0x10);
    /* 14f18 */ *(u8*)(rcx + 0x7) = al;
    /* 14f1b */ eax = (u8)al;
    /* 14f1e */ /* cmp eax, 0x0 */
    /* 14f21 */ if ((eax == 0x0)) goto L_ext_14f3e; /* outside */
    /* 14f23 */ rax = *(u64*)(rbp - 0x20);
    /* 14f27 */ eax = (u8)*(u8*)(rax);
    /* 14f2a */ eax &= 0xF8;
    /* 14f2f */ /* cmp eax, 0xB8 */
    /* 14f34 */ if ((eax != 0xB8)) goto L_ext_14f3e; /* outside */
    /* 14f36 */ al = *(u8*)(rbp - 0x35);
    /* 14f39 */ al += 0x1;
    /* 14f3b */ *(u8*)(rbp - 0x35) = al;
    /* 14f3e */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14f42 */ eax &= 0x7;
    /* 14f45 */ eax >>= 0x2;
    /* 14f48 */ cl = al;
    /* 14f4a */ rax = *(u64*)(rbp - 0x10);
    /* 14f4e */ *(u8*)(rax + 0x8) = cl;
    /* 14f51 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14f55 */ eax &= 0x3;
    /* 14f58 */ eax >>= 0x1;
    /* 14f5a */ cl = al;
    /* 14f5c */ rax = *(u64*)(rbp - 0x10);
    /* 14f60 */ *(u8*)(rax + 0x9) = cl;
    /* 14f63 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14f67 */ eax &= 0x1;
    /* 14f6a */ cl = al;
    /* 14f6c */ rax = *(u64*)(rbp - 0x10);
    /* 14f70 */ *(u8*)(rax + 0xA) = cl;
    /* 14f73 */ rax = *(u64*)(rbp - 0x20);
    /* 14f77 */ rcx = rax;
    /* 14f7a */ rcx += 0x1;
    /* 14f7e */ *(u64*)(rbp - 0x20) = rcx;
    /* 14f82 */ al = *(u8*)(rax);
    /* 14f84 */ *(u8*)(rbp - 0x12) = al;
    /* 14f87 */ eax = (u8)al;
    /* 14f8a */ eax &= 0xF0;
    /* 14f8f */ /* cmp eax, 0x40 */
    /* 14f92 */ if ((eax != 0x40)) goto L_ext_14f9f; /* outside */
    /* 14f94 */ al = *(u8*)(rbp - 0x12);
    /* 14f97 */ *(u8*)(rbp - 0x22) = al;
    /* 14f9a */ goto L_ext_15077;
    /* 14f9f */ goto L_ext_14fa1;
    /* 14fa1 */ al = *(u8*)(rbp - 0x12);
    /* 14fa4 */ rcx = *(u64*)(rbp - 0x10);
    /* 14fa8 */ *(u8*)(rcx + 0xB) = al;
    /* 14fab */ eax = (u8)al;
    /* 14fae */ /* cmp eax, 0xF */
    /* 14fb1 */ if ((eax != 0xF)) goto L_ext_14fdc; /* outside */
    /* 14fb3 */ rax = *(u64*)(rbp - 0x20);
    /* 14fb7 */ rcx = rax;
    /* 14fba */ rcx += 0x1;
    /* 14fbe */ *(u64*)(rbp - 0x20) = rcx;
    /* 14fc2 */ cl = *(u8*)(rax);
    /* 14fc4 */ *(u8*)(rbp - 0x12) = cl;
    /* 14fc7 */ rax = *(u64*)(rbp - 0x10);
    /* 14fcb */ *(u8*)(rax + 0xC) = cl;
    /* 14fce */ rax = *(u64*)(rbp - 0x30);
    /* 14fd2 */ rax += 0x4A;
    /* 14fd6 */ *(u64*)(rbp - 0x30) = rax;
    /* 14fda */ goto L_ext_15020;
    /* 14fdc */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14fe0 */ /* cmp eax, 0xA0 */
    /* 14fe5 */ if (((s32)eax < (s32)0xA0)) goto L_ext_1501e; /* outside */
    /* 14fe7 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 14feb */ /* cmp eax, 0xA3 */
    /* 14ff0 */ if (((s32)eax > (s32)0xA3)) goto L_ext_1501e; /* outside */
    /* 14ff2 */ al = *(u8*)(rbp - 0x35);
    /* 14ff5 */ al += 0x1;
    /* 14ff7 */ *(u8*)(rbp - 0x35) = al;
    /* 14ffa */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 14ffe */ eax &= 0x10;
    /* 15001 */ /* cmp eax, 0x0 */
    /* 15004 */ if ((eax == 0x0)) goto L_ext_15012; /* outside */
    /* 15006 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 1500a */ eax |= 0x8;
    /* 1500d */ *(u8*)(rbp - 0x23) = al;
    /* 15010 */ goto L_ext_1501c;
    /* 15012 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 15016 */ eax &= 0xFFFFFFF7;
    /* 15019 */ *(u8*)(rbp - 0x23) = al;
    /* 1501c */ goto L_ext_1501e;
    /* 1501e */ goto L_ext_15020;
    /* 15020 */ al = *(u8*)(rbp - 0x12);
    /* 15023 */ *(u8*)(rbp - 0x22) = al;
    /* 15026 */ rax = *(u64*)(rbp - 0x30);
    /* 1502a */ *(u64*)(rbp - 0x68) = rax;
    /* 1502e */ rax = *(u64*)(rbp - 0x30);
    /* 15032 */ *(u64*)(rbp - 0x70) = rax;
    /* 15036 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 1503a */ ecx = 0x4;
    /* 1503f */ /* sign extend for idiv */
    /* 15040 */ /* rax = rdx:rax s/ ecx */
    /* 15042 */ ecx = eax;
    /* 15044 */ rax = *(u64*)(rbp - 0x70);
    /* 15048 */ rcx = (s32)ecx;
    /* 1504b */ ecx = (u8)*(u8*)(rax rcx);
    /* 1504f */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15053 */ esi = 0x4;
    /* 15058 */ /* sign extend for idiv */
    /* 15059 */ /* rax = rdx:rax s/ esi */
    /* 1505b */ rax = *(u64*)(rbp - 0x68);
    /* 1505f */ ecx += edx;
    /* 15061 */ rcx = (s32)ecx;
    /* 15064 */ al = *(u8*)(rax rcx);
    /* 15067 */ *(u8*)(rbp - 0x21) = al;
    /* 1506a */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 1506e */ /* cmp eax, 0xFF */
    /* 15073 */ if ((eax != 0xFF)) goto L_ext_150a1; /* outside */
    /* 15075 */ goto L_ext_15077;
    /* 15077 */ rax = *(u64*)(rbp - 0x10);
    /* 1507b */ ecx = *(u32*)(rax + 0x21);
    /* 1507e */ ecx |= 0x3000;
    /* 15084 */ *(u32*)(rax + 0x21) = ecx;
    /* 15087 */ *(u8*)(rbp - 0x21) = 0x0;
    /* 1508b */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 1508f */ eax &= 0xFFFFFFFD;
    /* 15092 */ /* cmp eax, 0x24 */
    /* 15095 */ if ((eax != 0x24)) goto L_ext_1509f; /* outside */
    /* 15097 */ al = *(u8*)(rbp - 0x21);
    /* 1509a */ al += 0x1;
    /* 1509c */ *(u8*)(rbp - 0x21) = al;
    /* 1509f */ goto L_ext_150a1;
    /* 150a1 */ *(u8*)(rbp - 0x11) = 0x0;
    /* 150a5 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 150a9 */ eax &= 0x80;
    /* 150ae */ /* cmp eax, 0x0 */
    /* 150b1 */ if ((eax == 0x0)) goto L_ext_150da; /* outside */
    /* 150b3 */ rax = *(u64*)(rbp - 0x30);
    /* 150b7 */ ecx = (u8)*(u8*)(rbp - 0x21);
    /* 150bb */ ecx &= 0x7F;
    /* 150be */ rcx = (s32)ecx;
    /* 150c1 */ ax = *(u16*)(rax rcx);
    /* 150c5 */ *(u16*)(rbp - 0x38) = ax;
    /* 150c9 */ ax = *(u16*)(rbp - 0x38);
    /* 150cd */ *(u8*)(rbp - 0x21) = al;
    /* 150d0 */ eax = (u16)*(u16*)(rbp - 0x38);
    /* 150d4 */ eax >>= 0x8;
    /* 150d7 */ *(u8*)(rbp - 0x11) = al;
    /* 150da */ rax = *(u64*)(rbp - 0x10);
    /* 150de */ /* cmp *(u8*)(rax + 0xC), 0x0 */
    /* 150e2 */ if ((*(u8*)(rax + 0xC) == 0x0)) goto L_ext_15154; /* outside */
    /* 150e4 */ rax = (u64)&g_41530;
    /* 150eb */ rax += 0x13C;
    /* 150f1 */ *(u64*)(rbp - 0x30) = rax;
    /* 150f5 */ rax = *(u64*)(rbp - 0x30);
    /* 150f9 */ *(u64*)(rbp - 0x78) = rax;
    /* 150fd */ rax = *(u64*)(rbp - 0x30);
    /* 15101 */ *(u64*)(rbp - 0x80) = rax;
    /* 15105 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15109 */ ecx = 0x4;
    /* 1510e */ /* sign extend for idiv */
    /* 1510f */ /* rax = rdx:rax s/ ecx */
    /* 15111 */ ecx = eax;
    /* 15113 */ rax = *(u64*)(rbp - 0x80);
    /* 15117 */ rcx = (s32)ecx;
    /* 1511a */ ecx = (u8)*(u8*)(rax rcx);
    /* 1511e */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15122 */ esi = 0x4;
    /* 15127 */ /* sign extend for idiv */
    /* 15128 */ /* rax = rdx:rax s/ esi */
    /* 1512a */ rax = *(u64*)(rbp - 0x78);
    /* 1512e */ ecx += edx;
    /* 15130 */ rcx = (s32)ecx;
    /* 15133 */ eax = (u8)*(u8*)(rax rcx);
    /* 15137 */ ecx = (u8)*(u8*)(rbp - 0x23);
    /* 1513b */ eax &= ecx;
    /* 1513d */ /* cmp eax, 0x0 */
    /* 15140 */ if ((eax == 0x0)) goto L_ext_15152; /* outside */
    /* 15142 */ rax = *(u64*)(rbp - 0x10);
    /* 15146 */ ecx = *(u32*)(rax + 0x21);
    /* 15149 */ ecx |= 0x3000;
    /* 1514f */ *(u32*)(rax + 0x21) = ecx;
    /* 15152 */ goto L_ext_15154;
    /* 15154 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 15158 */ eax &= 0x1;
    /* 1515b */ /* cmp eax, 0x0 */
    /* 1515e */ if ((eax == 0x0)) goto L_ext_157c3; /* outside */
    /* 15164 */ rax = *(u64*)(rbp - 0x10);
    /* 15168 */ ecx = *(u32*)(rax + 0x21);
    /* 1516b */ ecx |= 0x1;
    /* 1516e */ *(u32*)(rax + 0x21) = ecx;
    /* 15171 */ rax = *(u64*)(rbp - 0x20);
    /* 15175 */ rcx = rax;
    /* 15178 */ rcx += 0x1;
    /* 1517c */ *(u64*)(rbp - 0x20) = rcx;
    /* 15180 */ cl = *(u8*)(rax);
    /* 15182 */ *(u8*)(rbp - 0x12) = cl;
    /* 15185 */ rax = *(u64*)(rbp - 0x10);
    /* 15189 */ *(u8*)(rax + 0xD) = cl;
    /* 1518c */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 15190 */ eax >>= 0x6;
    /* 15193 */ cl = al;
    /* 15195 */ *(u8*)(rbp - 0x31) = cl;
    /* 15198 */ rax = *(u64*)(rbp - 0x10);
    /* 1519c */ *(u8*)(rax + 0xE) = cl;
    /* 1519f */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 151a3 */ eax &= 0x7;
    /* 151a6 */ cl = al;
    /* 151a8 */ *(u8*)(rbp - 0x33) = cl;
    /* 151ab */ rax = *(u64*)(rbp - 0x10);
    /* 151af */ *(u8*)(rax + 0x10) = cl;
    /* 151b2 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 151b6 */ eax &= 0x3F;
    /* 151b9 */ eax >>= 0x3;
    /* 151bc */ cl = al;
    /* 151be */ *(u8*)(rbp - 0x32) = cl;
    /* 151c1 */ rax = *(u64*)(rbp - 0x10);
    /* 151c5 */ *(u8*)(rax + 0xF) = cl;
    /* 151c8 */ eax = (u8)*(u8*)(rbp - 0x11);
    /* 151cc */ /* cmp eax, 0x0 */
    /* 151cf */ if ((eax == 0x0)) goto L_ext_151f5; /* outside */
    /* 151d1 */ eax = (u8)*(u8*)(rbp - 0x11);
    /* 151d5 */ ecx = (u8)*(u8*)(rbp - 0x32);
    /* 151d9 */ eax <<= cl;
    /* 151db */ eax &= 0x80;
    /* 151e0 */ /* cmp eax, 0x0 */
    /* 151e3 */ if ((eax == 0x0)) goto L_ext_151f5; /* outside */
    /* 151e5 */ rax = *(u64*)(rbp - 0x10);
    /* 151e9 */ ecx = *(u32*)(rax + 0x21);
    /* 151ec */ ecx |= 0x3000;
    /* 151f2 */ *(u32*)(rax + 0x21) = ecx;
    /* 151f5 */ rax = *(u64*)(rbp - 0x10);
    /* 151f9 */ /* cmp *(u8*)(rax + 0xC), 0x0 */
    /* 151fd */ if ((*(u8*)(rax + 0xC) != 0x0)) goto L_ext_152b1; /* outside */
    /* 15203 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15207 */ /* cmp eax, 0xD9 */
    /* 1520c */ if (((s32)eax < (s32)0xD9)) goto L_ext_152b1; /* outside */
    /* 15212 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15216 */ /* cmp eax, 0xDF */
    /* 1521b */ if (((s32)eax > (s32)0xDF)) goto L_ext_152b1; /* outside */
    /* 15221 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15225 */ eax -= 0xD9;
}
