// fn_99e40_navupdatewindowing
// address 0x99e40  size 0xcb  instructions 549
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_83820, fn_83850, fn_83b80_333, fn_83bf0, fn_83f40, fn_84080, fn_840f0, fn_841d0, fn_84400, fn_84420, fn_84440, fn_845d0, fn_84680, fn_84af0, fn_84b50, fn_84fd0, fn_86410, fn_87790, fn_878f0, fn_89900, fn_89e80, fn_8a440, fn_8a5f0, fn_8a650, fn_8a810, fn_8a880, fn_8a8b0, fn_8a910, fn_8aa30, fn_8aa70, fn_8acc0, fn_8aed0, fn_8b380, fn_8c260, fn_8c2a0, fn_8cc50, fn_8ccb0, fn_8cd70, fn_8d130, fn_8d190, fn_8d740, fn_8dc00, fn_8ff60, fn_90380, fn_90640, fn_91130, fn_911b0, fn_92090, fn_930e0, fn_93120, fn_937a0, fn_937f0, fn_93b10, fn_94000, fn_941d0, fn_94300, fn_94380, fn_94600, fn_948e0, fn_94940, fn_949e0, fn_94e30, fn_94ec0, fn_94fe0, fn_95580, fn_965b0_collapse, fn_a2870, fn_b15c0, fn_b1670, fn_d5a20
// str 0xe7fcf "##NavUpdateWindowing"
// global g_e8648 (width 4)
// global g_e8664 (width 4)
// global g_e86ac (width 4)
// global g_e86fc (width 4)
// global g_e8738 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_99e40_navupdatewindowing(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 99e40 */ push(r15);
    /* 99e42 */ push(r14);
    /* 99e44 */ push(r13);
    /* 99e46 */ push(r12);
    /* 99e48 */ push(rbp);
    /* 99e49 */ push(rbx);
    /* 99e4a */ rsp -= 0x98;
    /* 99e51 */ rbx = *(u64*)(g_143850);
    /* 99e58 */ rbp = (s32)*(u32*)(rbx + 0x25F8);
    /* 99e5f */ r12d = (u64)(rbp - 0x1);
    /* 99e63 */ rbp--;
    /* 99e66 */ rbp <<= 0x5;

    L_99e6a:
    /* 99e6a */ /* test r12d, r12d */
    /* 99e6d */ if (((r12d & r12d) /* s */)) goto L_99eb1;
    /* 99e6f */ rax = *(u64*)(rbx + 0x2600);
    /* 99e76 */ rdi = (u64)(rax rbp);
    /* 99e7a */ /* cmp *(u32*)(rdi + 0x4), 0x7 */
    /* 99e7e */ if ((*(u32*)(rdi + 0x4) != 0x7)) goto L_99ea8;
    /* 99e80 */ rdx = (s32)*(u32*)(rbx + 0x25F8);
    /* 99e87 */ rcx = rbp;
    /* 99e8a */ rsi = (u64)(rax rbp + 0x20);
    /* 99e8f */ rcx >>= 0x5;
    /* 99e93 */ rdx--;
    /* 99e96 */ rdx -= rcx;
    /* 99e99 */ rdx <<= 0x5;
    /* 99e9d */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 99ea2 */ *(u32*)(rbx + 0x25F8)--;

    L_99ea8:
    /* 99ea8 */ r12d--;
    /* 99eab */ rbp -= 0x20;
    /* 99eaf */ goto L_99e6a;

    L_99eb1:
    /* 99eb1 */ esi ^= esi;
    /* 99eb3 */ rdi = rbx;
    /* 99eb6 */ fn_87790(a0, a1, a2, a3, a4, a5);
    /* 99ebb */ rbp = *(u64*)(g_143850);
    /* 99ec2 */ /* cmp *(u8*)(rbp + 0x25B0), 0x0 */
    /* 99ec9 */ if ((*(u8*)(rbp + 0x25B0) != 0x0)) goto L_99ed2;
    /* 99ecb */ *(u8*)(rbp + 0x25B0) = 0x1;

    L_99ed2:
    /* 99ed2 */ xmm0 = *(f32*)(rbp + 0x25B4);
    /* 99eda */ xmm1 = 0;
    /* 99edd */ /* asm: xmm0, xmm1 */
    /* 99ee0 */ if (/* be */ flags) goto L_ext_99f15; /* outside */
    /* 99ee2 */ /* asm: xmm0, dword ptr [rbp + 0x18] */
    /* 99ee7 */ /* asm: xmm1, xmm0 */
    /* 99eea */ *(f32*)(rbp + 0x25B4) = xmm0;
    /* 99ef2 */ if (/* b */ flags) goto L_ext_99f15; /* outside */
    /* 99ef4 */ rdi = *(u64*)(rbp + 0x20);
    /* 99ef8 */ /* test rdi, rdi */
    /* 99efb */ if (((rdi & rdi) == 0)) goto L_99f04;
    /* 99efd */ fn_8ff60(a0, a1, a2, a3, a4, a5);
    /* 99f02 */ goto L_ext_99f0b;

    L_99f04:
    /* 99f04 */ *(u8*)(rbp + 0xBC) = 0x1;
    /* 99f0b */ *(u32*)(rbp + 0x25B4) = 0x0;
    /* 99f15 */ *(u32*)(rbx + 0x12D8)++;
    /* 99f1b */ /* asm: xmm0, dword ptr [rbx + 0x18] */
    /* 99f20 */ /* asm: xmm0, qword ptr [rbx + 0x12d0] */
    /* 99f28 */ esi ^= esi;
    /* 99f2a */ *(u8*)(rbx + 0x12E8) = 0x1;
    /* 99f31 */ rdi = (u64)(rbx + 0x2518);
    /* 99f38 */ *(u16*)(rbx + 0x24FE) &= 0x0;
    /* 99f40 */ *(f64*)(rbx + 0x12D0) = xmm0;
    /* 99f48 */ *(u32*)(rbx + 0x1380) &= 0x0;
    /* 99f4f */ fn_92090(a0, a1, a2, a3, a4, a5);
    /* 99f54 */ rdx = (s32)*(u32*)(rbx + 0x28CC);
    /* 99f5b */ xmm1 = *(f32*)(rbx + 0x18);
    /* 99f60 */ xmm0 = xmm1;
    /* 99f63 */ rax = rdx;
    /* 99f66 */ /* asm: xmm0, dword ptr [rbx + rdx*4 + 0x27dc] */
    /* 99f6f */ /* asm: xmm0, dword ptr [rbx + 0x28d4] */
    /* 99f77 */ eax++;
    /* 99f79 */ *(f32*)(rbx + 0x28D4) = xmm0;
    /* 99f81 */ *(f32*)(rbx rdx * 4 + 0x27DC) = xmm1;
    /* 99f8a */ /* sign extend for idiv */
    /* 99f8b */ xmm1 = 0;
    /* 99f8e */ push(0x3C);
    /* 99f90 */ pop(rcx);
    /* 99f91 */ /* rax = rdx:rax s/ ecx */
    /* 99f93 */ eax = *(u32*)(rbx + 0x28D0);
    /* 99f99 */ eax++;
    /* 99f9b */ *(u32*)(rbx + 0x28CC) = edx;
    /* 99fa1 */ push(0x3C);
    /* 99fa3 */ pop(rdx);
    /* 99fa4 */ /* cmp eax, edx */
    /* 99fa6 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* 99fa9 */ /* asm: xmm0, xmm1 */
    /* 99fac */ *(u32*)(rbx + 0x28D0) = eax;
    /* 99fb2 */ if (/* be */ flags) goto L_ext_99fca; /* outside */
    /* 99fb4 */ /* asm: xmm1, eax */
    /* 99fb8 */ /* asm: xmm0, xmm1 */
    /* 99fbc */ xmm1 = *(f32*)(g_e8648);
    /* 99fc4 */ /* asm: xmm1, xmm0 */
    /* 99fc8 */ goto L_ext_99fd2;
    /* 99fca */ xmm1 = *(f32*)(g_e8664);
    /* 99fd2 */ *(f32*)(rbx + 0xC0) = xmm1;
    /* 99fda */ rdi = (u64)(rbx + 0x1318);
    /* 99fe1 */ esi ^= esi;
    /* 99fe3 */ fn_930e0(a0, a1, a2, a3, a4, a5);
    /* 99fe8 */ edi = (u8)*(u8*)(rbx + 0x61);
    /* 99fec */ fn_93120(a0, a1, a2, a3, a4, a5);
    /* 99ff1 */ rbp = *(u64*)(g_143850);
    /* 99ff8 */ xmm3 = 0;
    /* 99ffb */ r12 = *(u64*)(rbp + 0x1ED8);
    /* 9a002 */ rax = *(u64*)(r12);
    /* 9a006 */ *(u64*)(rax + 0x8) &= 0x0;
    /* 9a00b */ rdx = *(u64*)(rbp + 0x10);
    /* 9a00f */ *(u32*)(rax + 0x4) = 0x5;
    /* 9a016 */ *(u64*)(rax + 0x10) = rdx;
    /* 9a01a */ rax = (s32)*(u32*)(rbp + 0x1ED0);
    /* 9a021 */ rdx = r12;
    /* 9a024 */ r13 = (u64)(r12 rax * 8);
    /* 9a028 */ /* cmp r13, rdx */
    /* 9a02b */ if ((r13 == rdx)) goto L_ext_9a0d7; /* outside */
    /* 9a031 */ rax = *(u64*)(rdx);
    /* 9a034 */ rdx += 0x8;
    /* 9a038 */ rcx = *(u64*)(rax + 0xC0);
    /* 9a03f */ xmm0 = *(f32*)(rax + 0xC);
    /* 9a044 */ *(u64*)(rax + 0xC0) &= 0x0;
    /* 9a04c */ xmm4 = *(f32*)(rax + 0x8);
    /* 9a051 */ *(u64*)(rax + 0xB0) = rcx;
    /* 9a058 */ xmm1 = *(f32*)(rax + 0xB4);
    /* 9a060 */ xmm2 = *(f32*)(rax + 0xB0);
    /* 9a068 */ rcx = *(u64*)(rax + 0xC8);
    /* 9a06f */ *(u64*)(rax + 0xC8) &= 0x0;
    /* 9a077 */ /* asm: xmm0, xmm1 */
    /* 9a07b */ *(u64*)(rax + 0xB8) = rcx;
    /* 9a082 */ /* asm: xmm4, xmm2 */
    /* 9a086 */ *(f32*)(rax + 0x1C) = xmm0;
    /* 9a08b */ xmm0 = *(f32*)(rax + 0x14);
    /* 9a090 */ *(f32*)(rax + 0x18) = xmm4;
    /* 9a095 */ /* asm: xmm0, xmm1 */
    /* 9a099 */ xmm1 = *(f32*)(rax + 0x10);
    /* 9a09e */ /* asm: xmm0, dword ptr [rax + 0xbc] */
    /* 9a0a6 */ /* asm: xmm1, xmm2 */
    /* 9a0aa */ /* asm: xmm1, dword ptr [rax + 0xb8] */
    /* 9a0b2 */ xmm2 = xmm1;
    /* 9a0b5 */ /* asm: xmm2, xmm3 */
    /* 9a0ba */ /* asm: xmm2, xmm1 */
    /* 9a0bd */ xmm1 = xmm0;
    /* 9a0c0 */ /* asm: xmm1, xmm3 */
    /* 9a0c5 */ *(f32*)(rax + 0x20) = xmm2;
    /* 9a0ca */ /* asm: xmm1, xmm0 */
    /* 9a0cd */ *(f32*)(rax + 0x24) = xmm1;
    /* 9a0d2 */ goto L_ext_9a028;
    /* 9a0d7 */ rax = *(u64*)(rbx + 0x38);
    /* 9a0db */ xmm3 = *(f32*)(g_e86ac);
    /* 9a0e3 */ xmm2 = *(f32*)(g_e8664);
    /* 9a0eb */ *(u8*)(rax + 0x20) = 0x1;
    /* 9a0ef */ xmm5 = xmm3;
    /* 9a0f2 */ xmm4 = xmm2;
    /* 9a0f5 */ /* cmp r13, r12 */
    /* 9a0f8 */ if ((r13 == r12)) goto L_ext_9a162; /* outside */
    /* 9a0fa */ rdi = *(u64*)(r12);
    /* 9a0fe */ *(f32*)(rsp + 0x18) = xmm4;
    /* 9a104 */ r12 += 0x8;
    /* 9a108 */ *(f32*)(rsp + 0xC) = xmm3;
    /* 9a10e */ *(f32*)(rsp) = xmm2;
    /* 9a113 */ *(f32*)(rsp + 0x8) = xmm5;
    /* 9a119 */ fn_84af0(a0, a1, a2, a3, a4, a5);
    /* 9a11e */ xmm4 = *(f32*)(rsp + 0x18);
    /* 9a124 */ rax = xmm1;
    /* 9a129 */ xmm6 = xmm0;
    /* 9a12c */ /* asm: xmm0, xmm0, 0x55 */
    /* 9a130 */ xmm1 = xmm0;
    /* 9a133 */ xmm0 = eax;
    /* 9a137 */ rax >>= 0x20;
    /* 9a13b */ /* asm: xmm6, xmm4 */
    /* 9a13f */ /* asm: xmm1, dword ptr [rsp] */
    /* 9a144 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* 9a14a */ xmm7 = eax;
    /* 9a14e */ /* asm: xmm7, dword ptr [rsp + 0xc] */
    /* 9a154 */ xmm4 = xmm6;
    /* 9a157 */ xmm2 = xmm1;
    /* 9a15a */ xmm5 = xmm0;
    /* 9a15d */ xmm3 = xmm7;
    /* 9a160 */ goto L_ext_9a0f5;
    /* 9a162 */ xmm0 = *(f32*)(rbp + 0xD04);
    /* 9a16a */ *(f32*)(rbp + 0x10E8) = xmm4;
    /* 9a172 */ rdi = (u64)(rbp + 0x10B8);
    /* 9a179 */ *(f32*)(rbp + 0x10EC) = xmm2;
    /* 9a181 */ *(f32*)(rbp + 0x10D8) = xmm0;
    /* 9a189 */ xmm0 = *(f32*)(rbp + 0xD08);
    /* 9a191 */ *(f32*)(rbp + 0x10F0) = xmm5;
    /* 9a199 */ *(f32*)(rbp + 0x10F4) = xmm3;
    /* 9a1a1 */ fn_a2870(a0, a1, a2, a3, a4, a5);
    /* 9a1a6 */ eax = (u8)*(u8*)(rbp + 0xD00);
    /* 9a1ad */ *(u32*)(rbp + 0x10E4) = eax;
    /* 9a1b3 */ /* cmp *(u8*)(rbp + 0xD01), 0x0 */
    /* 9a1ba */ if ((*(u8*)(rbp + 0xD01) == 0x0)) goto L_ext_9a1ce; /* outside */
    /* 9a1bc */ rdx = *(u64*)(rbp + 0x38);
    /* 9a1c0 */ /* test *(u8*)(rdx), 0x4 */
    /* 9a1c3 */ if (((*(u8*)(rdx) & 0x4) != 0)) goto L_ext_9a1ce; /* outside */
    /* 9a1c5 */ eax |= 0x2;
    /* 9a1c8 */ *(u32*)(rbp + 0x10E4) = eax;
    /* 9a1ce */ /* cmp *(u8*)(rbp + 0xD02), 0x0 */
    /* 9a1d5 */ if ((*(u8*)(rbp + 0xD02) == 0x0)) goto L_ext_9a1de; /* outside */
    /* 9a1d7 */ *(u32*)(rbp + 0x10E4) |= 0x4;
    /* 9a1de */ /* test *(u8*)(rbp + 0xC), 0x8 */
    /* 9a1e2 */ if (((*(u8*)(rbp + 0xC) & 0x8) == 0)) goto L_ext_9a1eb; /* outside */
    /* 9a1e4 */ *(u32*)(rbp + 0x10E4) |= 0x8;
    /* 9a1eb */ *(u32*)(rbp + 0x10E0) = 0x3F800000;
    /* 9a1f5 */ fn_84fd0(a0, a1, a2, a3, a4, a5);
    /* 9a1fa */ /* asm: rdi, rax */
    /* 9a1fc */ fn_89900(a0, a1, a2, a3, a4, a5);
    /* 9a201 */ rax = *(u64*)(rbx + 0x1ED8);
    /* 9a208 */ rdx = (s32)*(u32*)(rbx + 0x1ED0);
    /* 9a20f */ rdx = (u64)(rax rdx * 8);
    /* 9a213 */ /* cmp rdx, rax */
    /* 9a216 */ if ((rdx == rax)) goto L_ext_9a225; /* outside */
    /* 9a218 */ rcx = *(u64*)(rax);
    /* 9a21b */ rax += 0x8;
    /* 9a21f */ *(u8*)(rcx + 0x50) = 0x0;
    /* 9a223 */ goto L_ext_9a213;
    /* 9a225 */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* 9a22c */ if ((*(u8*)(rbx + 0x20FC) == 0x0)) goto L_ext_9a241; /* outside */
    /* 9a22e */ edi = *(u32*)(rbx + 0x211C);
    /* 9a234 */ /* cmp edi, *(u32*)(rbx + 0x1404) */
    /* 9a23a */ if ((edi != *(u32*)(rbx + 0x1404))) goto L_ext_9a241; /* outside */
    /* 9a23c */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* 9a241 */ /* cmp *(u8*)(rbx + 0x89), 0x0 */
    /* 9a248 */ if ((*(u8*)(rbx + 0x89) == 0x0)) goto L_ext_9a25c; /* outside */
    /* 9a24a */ /* cmp *(u8*)(rbx + 0x104), 0x0 */
    /* 9a251 */ if ((*(u8*)(rbx + 0x104) != 0x0)) goto L_ext_9a265; /* outside */
    /* 9a253 */ *(u32*)(rbx + 0x13E4) &= 0x0;
    /* 9a25a */ goto L_ext_9a265;
    /* 9a25c */ *(u32*)(rbx + 0x13E4) &= 0x0;
    /* 9a263 */ goto L_ext_9a27a;
    /* 9a265 */ /* cmp *(u32*)(rbx + 0x13F4), 0x1 */
    /* 9a26c */ if (((s32)*(u32*)(rbx + 0x13F4) <= (s32)0x1)) goto L_ext_9a27a; /* outside */
    /* 9a26e */ eax = *(u32*)(rbx + 0x13F0);
    /* 9a274 */ *(u32*)(rbx + 0x13E4) = eax;
    /* 9a27a */ edx = *(u32*)(rbx + 0x13EC);
    /* 9a280 */ eax = *(u32*)(rbx + 0x1404);
    /* 9a286 */ /* cmp *(u32*)(rbx + 0x13F0), 0x0 */
    /* 9a28d */ if ((*(u32*)(rbx + 0x13F0) != 0x0)) goto L_ext_9a29d; /* outside */
    /* 9a28f */ *(u64*)(rbx + 0x13F8) &= 0x0;
    /* 9a297 */ /* test edx, edx */
    /* 9a299 */ if (((edx & edx) != 0)) goto L_ext_9a2af; /* outside */
    /* 9a29b */ goto L_ext_9a2dc;
    /* 9a29d */ /* test edx, edx */
    /* 9a29f */ if (((edx & edx) == 0)) goto L_ext_9a2dc; /* outside */
    /* 9a2a1 */ /* cmp edx, eax */
    /* 9a2a3 */ if ((edx != eax)) goto L_ext_9a2af; /* outside */
    /* 9a2a5 */ *(u32*)(rbx + 0x13FC) = 0x0;
    /* 9a2af */ xmm1 = *(f32*)(rbx + 0x13F8);
    /* 9a2b7 */ xmm0 = *(f32*)(rbx + 0x18);
    /* 9a2bc */ /* asm: xmm1, xmm0 */
    /* 9a2c0 */ *(f32*)(rbx + 0x13F8) = xmm1;
    /* 9a2c8 */ /* cmp edx, eax */
    /* 9a2ca */ if ((edx == eax)) goto L_ext_9a2dc; /* outside */
    /* 9a2cc */ /* asm: xmm0, dword ptr [rbx + 0x13fc] */
    /* 9a2d4 */ *(f32*)(rbx + 0x13FC) = xmm0;
    /* 9a2dc */ *(u32*)(rbx + 0x13F0) = edx;
    /* 9a2e2 */ *(u32*)(rbx + 0x13F4) &= 0x0;
    /* 9a2e9 */ *(u32*)(rbx + 0x13EC) &= 0x0;
    /* 9a2f0 */ *(u16*)(rbx + 0x1400) &= 0x0;
    /* 9a2f8 */ /* test eax, eax */
    /* 9a2fa */ if (((eax & eax) == 0)) goto L_ext_9a311; /* outside */
    /* 9a2fc */ /* cmp *(u32*)(rbx + 0x1408), eax */
    /* 9a302 */ if ((*(u32*)(rbx + 0x1408) == eax)) goto L_ext_9a311; /* outside */
    /* 9a304 */ /* cmp *(u32*)(rbx + 0x1434), eax */
    /* 9a30a */ if ((*(u32*)(rbx + 0x1434) != eax)) goto L_ext_9a311; /* outside */
    /* 9a30c */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9a311 */ eax = *(u32*)(rbx + 0x1404);
    /* 9a317 */ xmm0 = *(f32*)(rbx + 0x18);
    /* 9a31c */ /* test eax, eax */
    /* 9a31e */ if (((eax & eax) == 0)) goto L_ext_9a334; /* outside */
    /* 9a320 */ xmm1 = *(f32*)(rbx + 0x140C);
    /* 9a328 */ /* asm: xmm1, xmm0 */
    /* 9a32c */ *(f32*)(rbx + 0x140C) = xmm1;
    /* 9a334 */ xmm1 = *(f32*)(rbx + 0x1450);
    /* 9a33c */ edx = *(u32*)(rbx + 0x2460);
    /* 9a342 */ *(u32*)(rbx + 0x1434) = eax;
    /* 9a348 */ *(u8*)(rbx + 0x1415) = 0x0;
    /* 9a34f */ /* asm: xmm1, xmm0 */
    /* 9a353 */ *(u8*)(rbx + 0x1410) = 0x0;
    /* 9a35a */ *(u32*)(rbx + 0x1408) &= 0x0;
    /* 9a361 */ *(f32*)(rbx + 0x1450) = xmm1;
    /* 9a369 */ /* test edx, edx */
    /* 9a36b */ if (((edx & edx) == 0)) goto L_ext_9a378; /* outside */
    /* 9a36d */ /* cmp eax, edx */
    /* 9a36f */ if ((eax == edx)) goto L_ext_9a38a; /* outside */
    /* 9a371 */ *(u32*)(rbx + 0x2460) &= 0x0;
    /* 9a378 */ /* test eax, eax */
    /* 9a37a */ if (((eax & eax) != 0)) goto L_ext_9a38a; /* outside */
    /* 9a37c */ *(u8*)(rbx + 0x1D24) = 0x0;
    /* 9a383 */ *(u32*)(rbx + 0x1D20) &= 0x0;
    /* 9a38a */ eax = *(u32*)(rbx + 0x12D8);
    /* 9a390 */ /* cmp *(u32*)(rbx + 0x143C), eax */
    /* 9a396 */ if (((s32)*(u32*)(rbx + 0x143C) >= (s32)eax)) goto L_ext_9a39f; /* outside */
    /* 9a398 */ *(u32*)(rbx + 0x1438) &= 0x0;
    /* 9a39f */ eax = *(u32*)(rbx + 0x2330);
    /* 9a3a5 */ *(u8*)(rbx + 0x1441) = 0x0;
    /* 9a3ac */ /* test eax, eax */
    /* 9a3ae */ if (((eax & eax) == 0)) goto L_ext_9a3c9; /* outside */
    /* 9a3b0 */ xmm1 = *(f32*)(rbx + 0x234C);
    /* 9a3b8 */ /* asm: xmm1, dword ptr [rbx + 0x108c] */
    /* 9a3bf */ if (/* b */ flags) goto L_ext_9a3d0; /* outside */
    /* 9a3c1 */ *(u32*)(rbx + 0x2340) = eax;
    /* 9a3c7 */ goto L_ext_9a3d0;
    /* 9a3c9 */ *(u32*)(rbx + 0x2340) &= 0x0;
    /* 9a3d0 */ rdx = *(u64*)(rbx + 0x1398);
    /* 9a3d7 */ /* test rdx, rdx */
    /* 9a3da */ if (((rdx & rdx) == 0)) goto L_ext_9a3f8; /* outside */
    /* 9a3dc */ xmm1 = *(f32*)(rbx + 0x234C);
    /* 9a3e4 */ /* asm: xmm1, dword ptr [rbx + 0x108c] */
    /* 9a3eb */ if (/* b */ flags) goto L_ext_9a3ff; /* outside */
    /* 9a3ed */ edx = *(u32*)(rdx + 0x10);
    /* 9a3f0 */ *(u32*)(rbx + 0x2344) = edx;
    /* 9a3f6 */ goto L_ext_9a3ff;
    /* 9a3f8 */ *(u32*)(rbx + 0x2344) &= 0x0;
    /* 9a3ff */ *(u32*)(rbx + 0x2334) = eax;
    /* 9a405 */ xmm1 = *(f32*)(rbx + 0x2338);
    /* 9a40d */ /* test eax, eax */
    /* 9a40f */ if (((eax & eax) == 0)) goto L_ext_9a430; /* outside */
    /* 9a411 */ /* asm: xmm1, xmm0 */
    /* 9a415 */ *(u32*)(rbx + 0x2330) &= 0x0;
    /* 9a41c */ *(u32*)(rbx + 0x233C) = 0x0;
    /* 9a426 */ *(f32*)(rbx + 0x2338) = xmm1;
    /* 9a42e */ goto L_ext_9a46f;
    /* 9a430 */ xmm2 = 0;
    /* 9a433 */ /* asm: xmm1, xmm2 */
    /* 9a436 */ if (/* be */ flags) goto L_ext_9a46f; /* outside */
    /* 9a438 */ xmm1 = *(f32*)(rbx + 0x233C);
    /* 9a440 */ xmm2 = *(f32*)(g_e8738);
    /* 9a448 */ /* asm: xmm1, xmm0 */
    /* 9a44c */ /* asm: xmm0, xmm0 */
    /* 9a450 */ /* asm: xmm2, xmm0 */
    /* 9a453 */ if (/* b */ flags) goto L_ext_9a458; /* outside */
    /* 9a455 */ xmm0 = xmm2;
    /* 9a458 */ /* asm: xmm1, xmm0 */
    /* 9a45b */ if (/* ae */ flags) goto L_ext_9a467; /* outside */
    /* 9a45d */ *(f32*)(rbx + 0x233C) = xmm1;
    /* 9a465 */ goto L_ext_9a46f;
    /* 9a467 */ *(u64*)(rbx + 0x2338) &= 0x0;
    /* 9a46f */ eax = *(u32*)(rbx + 0x217C);
    /* 9a475 */ *(u16*)(rbx + 0x20FD) &= 0x0;
    /* 9a47d */ *(u64*)(rbx + 0x2178) = 0x7F7FFFFF;
    /* 9a488 */ *(u32*)(rbx + 0x2180) = eax;
    /* 9a48e */ *(u32*)(rbx + 0x2188) &= 0x0;
    /* 9a495 */ *(u64*)(rbx + 0x2500) &= 0x0;
    /* 9a49d */ fn_94fe0(a0, a1, a2, a3, a4, a5);
    /* 9a4a2 */ r14 = *(u64*)(g_143850);
    /* 9a4a9 */ *(u8*)(rsp + 0x8) = 0x0;
    /* 9a4ae */ r12d = *(u32*)(r14 + 0x8);
    /* 9a4b2 */ *(u8*)(r14 + 0xBB) = 0x0;
    /* 9a4ba */ /* test r12d, 0x2 */
    /* 9a4c1 */ if (((r12d & 0x2) == 0)) goto L_ext_9a4ce; /* outside */
    /* 9a4c3 */ al = *(u8*)(r14 + 0xC);
    /* 9a4c7 */ eax &= 0x1;
    /* 9a4ca */ *(u8*)(rsp + 0x8) = al;
    /* 9a4ce */ rax = 0x27A0000027B;
    /* 9a4d8 */ *(u64*)(rsp + 0x70) = rax;
    /* 9a4dd */ rax = 0x27D0000027C;
    /* 9a4e7 */ *(u64*)(rsp + 0x78) = rax;
    /* 9a4ec */ rax = 0x27E0000027F;
    /* 9a4f6 */ *(u64*)(rsp + 0x80) = rax;
    /* 9a4fe */ rax = 0x28100000280;
    /* 9a508 */ *(u64*)(rsp + 0x88) = rax;
    /* 9a510 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9a515 */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_9a53b; /* outside */
    /* 9a517 */ ebp ^= ebp;
    /* 9a519 */ edi = *(u32*)(rsp rbp + 0x70);
    /* 9a51d */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 9a522 */ /* test al, al */
    /* 9a524 */ if (((al & al) == 0)) goto L_ext_9a531; /* outside */
    /* 9a526 */ *(u32*)(r14 + 0x1F28) = 0x3;
    /* 9a531 */ rbp += 0x4;
    /* 9a535 */ /* cmp rbp, 0x20 */
    /* 9a539 */ if ((rbp != 0x20)) goto L_ext_9a519; /* outside */
    /* 9a53b */ rax = 0x20D0000020C;
    /* 9a545 */ r12d &= 0x1;
    /* 9a549 */ *(u32*)(rsp + 0x6C) = 0x204;
    /* 9a551 */ *(u64*)(rsp + 0x54) = rax;
    /* 9a556 */ rax = 0x2020000020E;
    /* 9a560 */ *(u64*)(rsp + 0x5C) = rax;
    /* 9a565 */ rax = 0x20300000201;
    /* 9a56f */ *(u64*)(rsp + 0x64) = rax;
    /* 9a574 */ *(u32*)(rsp + 0x18) = r12d;
    /* 9a579 */ if (/* e */ flags) goto L_ext_9a59f; /* outside */
    /* 9a57b */ ebp ^= ebp;
    /* 9a57d */ edi = *(u32*)(rsp rbp + 0x54);
    /* 9a581 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 9a586 */ /* test al, al */
    /* 9a588 */ if (((al & al) == 0)) goto L_ext_9a595; /* outside */
    /* 9a58a */ *(u32*)(r14 + 0x1F28) = 0x2;
    /* 9a595 */ rbp += 0x4;
    /* 9a599 */ /* cmp rbp, 0x1C */
    /* 9a59d */ if ((rbp != 0x1C)) goto L_ext_9a57d; /* outside */
    /* 9a59f */ *(u64*)(r14 + 0x20A0) &= 0x0;
    /* 9a5a7 */ *(u32*)(r14 + 0x20A8) &= 0x0;
    /* 9a5af */ /* cmp *(u32*)(r14 + 0x1F48), 0x0 */
    /* 9a5b7 */ if ((*(u32*)(r14 + 0x1F48) == 0x0)) goto L_ext_9a5be; /* outside */
    /* 9a5b9 */ fn_94940(a0, a1, a2, a3, a4, a5);
    /* 9a5be */ *(u16*)(r14 + 0x1F3A) &= 0x0;
    /* 9a5c7 */ *(u32*)(r14 + 0x1F48) &= 0x0;
    /* 9a5cf */ /* cmp *(u8*)(r14 + 0x1F78), 0x0 */
    /* 9a5d7 */ if ((*(u8*)(r14 + 0x1F78) == 0x0)) goto L_ext_9a5de; /* outside */
    /* 9a5d9 */ fn_949e0(a0, a1, a2, a3, a4, a5);
    /* 9a5de */ al = *(u8*)(r14 + 0x1F38);
    /* 9a5e5 */ *(u32*)(r14 + 0x1FBC) &= 0x0;
    /* 9a5ed */ *(u16*)(r14 + 0x1F78) &= 0x0;
    /* 9a5f6 */ /* test al, al */
    /* 9a5f8 */ if (((al & al) /* le */)) goto L_ext_9a60d; /* outside */
    /* 9a5fa */ al--;
    /* 9a5fc */ *(u8*)(r14 + 0x1F38) = al;
    /* 9a603 */ if (/* ne */ flags) goto L_ext_9a60d; /* outside */
    /* 9a605 */ *(u8*)(r14 + 0x1EE0) = 0x1;
    /* 9a60d */ al = *(u8*)(r14 + 0x1EE2);
    /* 9a614 */ rdx = *(u64*)(r14 + 0x1EE8);
    /* 9a61b */ *(u8*)(rsp + 0xC) = al;
    /* 9a61f */ /* test al, al */
    /* 9a621 */ if (((al & al) == 0)) goto L_ext_9a652; /* outside */
    /* 9a623 */ al = *(u8*)(r14 + 0x1EE3);
    /* 9a62a */ *(u8*)(rsp + 0xC) = al;
    /* 9a62e */ /* test al, al */
    /* 9a630 */ if (((al & al) == 0)) goto L_ext_9a652; /* outside */
    /* 9a632 */ al = *(u8*)(r14 + 0x1EE0);
    /* 9a639 */ *(u8*)(rsp + 0xC) = al;
    /* 9a63d */ /* test al, al */
    /* 9a63f */ if (((al & al) == 0)) goto L_ext_9a652; /* outside */
    /* 9a641 */ /* test rdx, rdx */
    /* 9a644 */ al = (((rdx & rdx) != 0) ? 1 : 0); /* setne */
    /* 9a647 */ al &= *(u8*)(r14 + 0x1EE1);
    /* 9a64e */ *(u8*)(rsp + 0xC) = al;
    /* 9a652 */ *(u8*)(r14 + 0x1EE2) = 0x0;
    /* 9a65a */ rax = rdx;
    /* 9a65d */ /* test rdx, rdx */
    /* 9a660 */ if (((rdx & rdx) == 0)) goto L_ext_9a68e; /* outside */
    /* 9a662 */ /* cmp *(u64*)(rax + 0x3B0), rax */
    /* 9a669 */ if ((*(u64*)(rax + 0x3B0) == rax)) goto L_ext_9a67d; /* outside */
    /* 9a66b */ /* test *(u8*)(rax + 0x17), 0x14 */
    /* 9a66f */ if (((*(u8*)(rax + 0x17) & 0x14) != 0)) goto L_ext_9a67d; /* outside */
    /* 9a671 */ rax = *(u64*)(rax + 0x3A0);
    /* 9a678 */ /* test rax, rax */
    /* 9a67b */ goto L_ext_9a660;
    /* 9a67d */ /* test rax, rax */
    /* 9a680 */ if (((rax & rax) == 0)) goto L_ext_9a68e; /* outside */
    /* 9a682 */ /* cmp rax, rdx */
    /* 9a685 */ if ((rax == rdx)) goto L_ext_9a68e; /* outside */
    /* 9a687 */ *(u64*)(rax + 0x3D8) = rdx;
    /* 9a68e */ rax = *(u64*)(r14 + 0x1EE8);
    /* 9a695 */ /* test rax, rax */
    /* 9a698 */ if (((rax & rax) == 0)) goto L_ext_9a6b6; /* outside */
    /* 9a69a */ /* cmp *(u64*)(rax + 0x3D8), 0x0 */
    /* 9a6a2 */ if ((*(u64*)(rax + 0x3D8) == 0x0)) goto L_ext_9a6b6; /* outside */
    /* 9a6a4 */ /* cmp *(u32*)(r14 + 0x1EF4), 0x0 */
    /* 9a6ac */ if ((*(u32*)(r14 + 0x1EF4) != 0x0)) goto L_ext_9a6b6; /* outside */
    /* 9a6ae */ *(u64*)(rax + 0x3D8) &= 0x0;
    /* 9a6b6 */ fn_8c260(a0, a1, a2, a3, a4, a5);
    /* 9a6bb */ r15 = *(u64*)(g_143850);
    /* 9a6c2 */ /* asm: r13, rax */
    /* 9a6c4 */ /* test r13, r13 */
    /* 9a6c7 */ *(u8*)(rsp + 0x20) = (((r13 & r13) == 0) ? 1 : 0); /* sete */
    /* 9a6cc */ if (((r13 & r13) == 0)) goto L_ext_9a6d6; /* outside */
    /* 9a6ce */ *(u64*)(r15 + 0x20C0) &= 0x0;
    /* 9a6d6 */ /* cmp *(u64*)(r15 + 0x20C8), 0x0 */
    /* 9a6de */ if ((*(u64*)(r15 + 0x20C8) == 0x0)) goto L_ext_9a733; /* outside */
    /* 9a6e0 */ /* cmp *(u64*)(r15 + 0x20C0), 0x0 */
    /* 9a6e8 */ if ((*(u64*)(r15 + 0x20C0) != 0x0)) goto L_ext_9a733; /* outside */
    /* 9a6ea */ xmm0 = *(f32*)(g_e86fc);
    /* 9a6f2 */ /* asm: xmm0, dword ptr [r15 + 0x18] */
    /* 9a6f8 */ xmm2 = 0;
    /* 9a6fb */ xmm1 = *(f32*)(r15 + 0x20DC);
    /* 9a704 */ /* asm: xmm2, dword ptr [r15 + 0x20f8] */
    /* 9a70c */ /* asm: xmm1, xmm0 */
    /* 9a710 */ xmm0 = xmm2;
    /* 9a713 */ /* asm: xmm0, xmm1 */
    /* 9a718 */ /* asm: xmm0, xmm1 */
    /* 9a71b */ *(f32*)(r15 + 0x20DC) = xmm0;
    /* 9a724 */ if (/* b */ flags) goto L_ext_9a733; /* outside */
    /* 9a726 */ /* asm: xmm2, xmm0 */
    /* 9a729 */ if (/* b */ flags) goto L_ext_9a733; /* outside */
    /* 9a72b */ *(u64*)(r15 + 0x20C8) &= 0x0;
    /* 9a733 */ edx ^= edx;
    /* 9a735 */ esi ^= esi;
    /* 9a737 */ rdi = (u64)&str_e7fcf; /* "##NavUpdateWindowing" */
    /* 9a73e */ ebp ^= ebp;
    /* 9a740 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 9a745 */ /* asm: r12d, eax */
    /* 9a747 */ eax = *(u32*)(r15 + 0x8);
    /* 9a74b */ *(u32*)(rsp + 0x1C) = eax;
    /* 9a74f */ /* test al, 0x2 */
    /* 9a751 */ if (((al & 0x2) == 0)) goto L_ext_9a75a; /* outside */
    /* 9a753 */ bpl = *(u8*)(r15 + 0xC);
    /* 9a757 */ ebp &= 0x1;
    /* 9a75a */ /* test r13, r13 */
    /* 9a75d */ if (((r13 & r13) != 0)) goto L_ext_9a7a1; /* outside */
    /* 9a75f */ edi = *(u32*)(r15 + 0x20B4);
    /* 9a766 */ *(u8*)(rsp) = 0x0;
    /* 9a76a */ /* test edi, edi */
    /* 9a76c */ if (((edi & edi) == 0)) goto L_ext_9a77e; /* outside */
    /* 9a76e */ edx = r12d;
    /* 9a771 */ esi = 0x2001;
    /* 9a776 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* 9a77b */ *(u8*)(rsp) = al;
    /* 9a77e */ edi = *(u32*)(r15 + 0x20B8);
    /* 9a785 */ *(u8*)(rsp + 0x10) = 0x0;
    /* 9a78a */ /* test edi, edi */
    /* 9a78c */ if (((edi & edi) == 0)) goto L_ext_9a7aa; /* outside */
    /* 9a78e */ edx = r12d;
    /* 9a791 */ esi = 0x2001;
    /* 9a796 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* 9a79b */ *(u8*)(rsp + 0x10) = al;
    /* 9a79f */ goto L_ext_9a7aa;
    /* 9a7a1 */ *(u8*)(rsp) = 0x0;
    /* 9a7a5 */ *(u8*)(rsp + 0x10) = 0x0;
    /* 9a7aa */ rax = *(u64*)(r15 + 0x20C0);
    /* 9a7b1 */ bpl &= *(u8*)(rsp + 0x20);
    /* 9a7b6 */ if (/* e */ flags) goto L_ext_9cb6d; /* outside */
    /* 9a7bc */ /* test rax, rax */
    /* 9a7bf */ if (((rax & rax) != 0)) goto L_ext_9a81a; /* outside */
    /* 9a7c1 */ edx ^= edx;
    /* 9a7c3 */ esi ^= esi;
    /* 9a7c5 */ edi = 0x27A;
    /* 9a7ca */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9a7cf */ ebp = eax;
    /* 9a7d1 */ r13b = *(u8*)(rsp);
    /* 9a7d5 */ r13b |= *(u8*)(rsp + 0x10);
    /* 9a7da */ if (/* ne */ flags) goto L_ext_9a7e5; /* outside */
    /* 9a7dc */ /* test bpl, bpl */
    /* 9a7df */ if (((bpl & bpl) == 0)) goto L_ext_9a895; /* outside */
    /* 9a7e5 */ rcx = *(u64*)(r15 + 0x1EE8);
    /* 9a7ec */ rax = rcx;
    /* 9a7ef */ /* test rcx, rcx */
    /* 9a7f2 */ if (((rcx & rcx) != 0)) goto L_ext_9a81e; /* outside */
    /* 9a7f4 */ eax = *(u32*)(r15 + 0x1340);
    /* 9a7fb */ edx |= 0xFFFFFFFF;
    /* 9a7fe */ esi = 0x80000001;
    /* 9a803 */ *(u64*)(rsp + 0x20) = rcx;
    /* 9a808 */ edi = (u64)(rax - 0x1);
    /* 9a80b */ fn_8d130(a0, a1, a2, a3, a4, a5);
    /* 9a810 */ rcx = *(u64*)(rsp + 0x20);
    /* 9a815 */ /* test rax, rax */
    /* 9a818 */ if (((rax & rax) != 0)) goto L_ext_9a81e; /* outside */
    /* 9a81a */ ebp ^= ebp;
    /* 9a81c */ goto L_ext_9a895;
    /* 9a81e */ rax = *(u64*)(rax + 0x3B0);
    /* 9a825 */ r13d = (u8)r13b;
    /* 9a829 */ *(u8*)(r15 + 0x20E0) = bpl;
    /* 9a830 */ *(u64*)(r15 + 0x20D8) &= 0x0;
    /* 9a838 */ *(u64*)(r15 + 0x20F0) &= 0x0;
    /* 9a840 */ *(u64*)(r15 + 0x20E8) &= 0x0;
    /* 9a848 */ *(u64*)(r15 + 0x20C8) = rax;
    /* 9a84f */ *(u64*)(r15 + 0x20C0) = rax;
    /* 9a856 */ push(0x3);
    /* 9a858 */ pop(rax);
    /* 9a859 */ eax -= r13d;
    /* 9a85c */ /* test rcx, rcx */
    /* 9a85f */ *(u32*)(r15 + 0x1F28) = eax;
    /* 9a866 */ bpl = (/* e */ flags ? 1 : 0); /* sete */
}
