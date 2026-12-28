// fn_ab810
// address 0xab810  size 0x6f  instructions 1513
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_9eb80, fn_9f190, fn_9f1d0, fn_9f3e0, fn_9f6f0, fn_9fd50, fn_a0ae0, fn_a1370, fn_a3980, fn_a39b0, fn_d5a00
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e9390 (width 16)
// global g_e93a0 (width 16)
// global g_e9418 (width 4)
// global g_e9428 (width 4)
// global g_e942c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ab810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ab810 */ if (/* e */ flags) goto L_ext_ace51; /* outside */
    /* ab816 */ rbx = *(u64*)(rsp);
    /* ab81a */ rax = *(u64*)(rsp + 0xD0);
    /* ab822 */ xmm1 = 0;
    /* ab825 */ xmm0 = *(f32*)(r13 + 0xA0);
    /* ab82e */ rax <<= 0x7;
    /* ab832 */ rax += *(u64*)(rbx + 0x78);
    /* ab836 */ rbx = *(u64*)(r13 + 0xC8);
    /* ab83d */ /* asm: xmm0, xmm1 */
    /* ab840 */ *(u64*)(rsp + 0xF0) = rax;
    /* ab848 */ if (/* be */ flags) goto L_ab854;
    /* ab84a */ rdi = r13;
    /* ab84d */ fn_9f190(a0, a1, a2, a3, a4, a5);
    /* ab852 */ goto L_ext_ab87f;

    L_ab854:
    /* ab854 */ rax = (s32)*(u32*)(r13 + 0x1C);
    /* ab858 */ rdx = *(u64*)(r13 + 0x8);
    /* ab85c */ /* asm: xmm0, xmmword ptr [rip + 0x3db2d] */
    /* ab863 */ rdx = (u64)(rdx rax + 0x12);
    /* ab868 */ eax = (u8)*(u8*)(rdx);
    /* ab86b */ edx = (u8)*(u8*)(rdx + 0x1);
    /* ab86f */ eax <<= 0x8;
    /* ab872 */ eax += edx;
    /* ab874 */ eax = (u16)ax;
    /* ab877 */ /* asm: xmm1, eax */
    /* ab87b */ /* asm: xmm0, xmm1 */
    /* ab87f */ eax = (u8)*(u8*)(r13 + 0xC0);
    /* ab887 */ *(u32*)(rsp + 0xC0) = 0x0;
    /* ab892 */ *(f32*)(rsp + 0x9C) = xmm0;
    /* ab89b */ *(u32*)(rsp + 0x34) = eax;
    /* ab89f */ /* asm: xmm7, dword ptr [rsp + 0x34] */
    /* ab8a5 */ *(u8*)(rsp + 0xF8) = al;
    /* ab8ac */ eax = (u8)*(u8*)(r13 + 0xC1);
    /* ab8b4 */ *(u8*)(rsp + 0xF9) = al;
    /* ab8bb */ *(f32*)(rsp + 0x98) = xmm7;
    /* ab8c4 */ xmm7 = *(f32*)(g_e9384);
    /* ab8cc */ /* asm: xmm7, dword ptr [rsp + 0x98] */
    /* ab8d5 */ *(f32*)(rsp + 0xD8) = xmm7;
    /* ab8de */ /* asm: xmm7, eax */
    /* ab8e2 */ *(u32*)(rsp + 0x28) = eax;
    /* ab8e6 */ *(f32*)(rsp + 0xDC) = xmm7;
    /* ab8ef */ xmm7 = *(f32*)(g_e9384);
    /* ab8f7 */ /* asm: xmm7, dword ptr [rsp + 0xdc] */
    /* ab900 */ *(f32*)(rsp + 0xE0) = xmm7;
    /* ab909 */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* ab90e */ if ((*(u32*)(rsp + 0x34) == 0x0)) goto L_ext_ab935; /* outside */
    /* ab910 */ push(0x1);
    /* ab912 */ pop(rax);
    /* ab913 */ xmm0 = *(f32*)(rsp + 0x98);
    /* ab91c */ eax -= *(u32*)(rsp + 0x34);
    /* ab920 */ /* asm: xmm1, eax */
    /* ab924 */ /* asm: xmm0, xmm0 */
    /* ab928 */ /* asm: xmm1, xmm0 */
    /* ab92c */ *(f32*)(rsp + 0xC0) = xmm1;
    /* ab935 */ *(u32*)(rsp + 0xBC) = 0x0;
    /* ab940 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* ab945 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_ab969; /* outside */
    /* ab947 */ push(0x1);
    /* ab949 */ pop(rax);
    /* ab94a */ ecx = *(u32*)(rsp + 0x28);
    /* ab94e */ /* asm: xmm0, ecx */
    /* ab952 */ eax -= ecx;
    /* ab954 */ /* asm: xmm1, eax */
    /* ab958 */ /* asm: xmm0, xmm0 */
    /* ab95c */ /* asm: xmm1, xmm0 */
    /* ab960 */ *(f32*)(rsp + 0xBC) = xmm1;
    /* ab969 */ rbx += 0x4;
    /* ab96d */ *(u64*)(rsp + 0x60) &= 0x0;
    /* ab973 */ *(u32*)(rsp + 0xA0) |= 0xFFFFFFFF;
    /* ab97b */ eax = *(u32*)(rsp + 0x60);
    /* ab97f */ /* cmp *(u32*)(r13 + 0xB0), eax */
    /* ab986 */ if (((s32)*(u32*)(r13 + 0xB0) <= (s32)eax)) goto L_ext_acdd7; /* outside */
    /* ab98c */ /* cmp *(u32*)(rbx + 0x10), 0x0 */
    /* ab990 */ if ((*(u32*)(rbx + 0x10) == 0x0)) goto L_ext_acdc9; /* outside */
    /* ab996 */ r12d = *(u32*)(rbx);
    /* ab999 */ /* test r12d, r12d */
    /* ab99c */ if (((r12d & r12d) == 0)) goto L_ext_acd8d; /* outside */
    /* ab9a2 */ ebp = *(u32*)(rbx + 0x4);
    /* ab9a5 */ /* test ebp, ebp */
    /* ab9a7 */ if (((ebp & ebp) == 0)) goto L_ext_acdc9; /* outside */
    /* ab9ad */ eax = *(u32*)(rsp + 0x60);
    /* ab9b1 */ *(u32*)(rsp + 0xFC) = eax;
    /* ab9b8 */ /* asm: rax, qword ptr [rsp + 0x60], 0x1c */
    /* ab9be */ rax += *(u64*)(r13 + 0xB8);
    /* ab9c5 */ *(u64*)(rsp + 0x38) = rax;
    /* ab9ca */ rax = *(u64*)(r13 + 0xA8);
    /* ab9d1 */ /* test rax, rax */
    /* ab9d4 */ if (((rax & rax) != 0)) goto L_ext_ab9e3; /* outside */
    /* ab9d6 */ esi = *(u32*)(rsp + 0x60);
    /* ab9da */ esi += *(u32*)(r13 + 0xA4);
    /* ab9e1 */ goto L_ext_ab9eb;
    /* ab9e3 */ rsi = *(u64*)(rsp + 0x60);
    /* ab9e8 */ esi = *(u32*)(rax rsi * 4);
    /* ab9eb */ rdi = r13;
    /* ab9ee */ fn_9eb80(a0, a1, a2, a3, a4, a5);
    /* ab9f3 */ rdx = *(u64*)(r13 + 0x8);
    /* ab9f7 */ *(u32*)(rsp + 0x7C) = eax;
    /* ab9fb */ eax = *(u32*)(rsp + 0x90);
    /* aba02 */ *(u32*)(rbx + 0x8) += eax;
    /* aba05 */ r12d -= eax;
    /* aba08 */ ebp -= eax;
    /* aba0a */ *(u32*)(rbx + 0xC) += eax;
    /* aba0d */ *(u32*)(rbx) = r12d;
    /* aba10 */ *(u32*)(rbx + 0x4) = ebp;
    /* aba13 */ rax = (s32)*(u32*)(r13 + 0x24);
    /* aba17 */ rcx = (u64)(rdx rax + 0x22);
    /* aba1c */ eax = (u8)*(u8*)(rcx);
    /* aba1f */ ecx = (u8)*(u8*)(rcx + 0x1);
    /* aba23 */ eax <<= 0x8;
    /* aba26 */ eax += ecx;
    /* aba28 */ rcx = (s32)*(u32*)(r13 + 0x28);
    /* aba2c */ eax = (u16)ax;
    /* aba2f */ /* cmp *(u32*)(rsp + 0x7C), eax */
    /* aba33 */ if (((s32)*(u32*)(rsp + 0x7C) >= (s32)eax)) goto L_ext_aba50; /* outside */
    /* aba35 */ eax = *(u32*)(rsp + 0x7C);
    /* aba39 */ eax <<= 0x2;
    /* aba3c */ rax = (s64)eax;
    /* aba3e */ rax += rcx;
    /* aba41 */ rax += rdx;
    /* aba44 */ edx = (u8)*(u8*)(rax);
    /* aba47 */ eax = (u8)*(u8*)(rax + 0x1);
    /* aba4b */ edx <<= 0x8;
    /* aba4e */ goto L_ext_aba69;
    /* aba50 */ eax = (u64)(rax * 4 - 0x4);
    /* aba57 */ rax = (s64)eax;
    /* aba59 */ rax += rcx;
    /* aba5c */ rdx += rax;
    /* aba5f */ eax = (u8)*(u8*)(rdx);
    /* aba62 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* aba66 */ eax <<= 0x8;
    /* aba69 */ xmm6 = *(f32*)(rsp + 0xDC);
    /* aba72 */ esi = *(u32*)(rsp + 0x7C);
    /* aba76 */ eax += edx;
    /* aba78 */ rcx = (u64)(rsp + 0x12C);
    /* aba80 */ /* asm: xmm6, dword ptr [rsp + 0x9c] */
    /* aba89 */ r9 = (u64)(rsp + 0x134);
    /* aba91 */ rdi = r13;
    /* aba94 */ xmm7 = *(f32*)(rsp + 0x98);
    /* aba9d */ r8 = (u64)(rsp + 0x130);
    /* abaa5 */ rdx = (u64)(rsp + 0x128);
    /* abaad */ /* asm: xmm7, dword ptr [rsp + 0x9c] */
    /* abab6 */ *(u16*)(rsp + 0xFA) = ax;
    /* ababe */ xmm1 = xmm6;
    /* abac1 */ *(f32*)(rsp + 0x50) = xmm6;
    /* abac7 */ xmm0 = xmm7;
    /* abaca */ *(f32*)(rsp + 0x10) = xmm7;
    /* abad0 */ fn_a1370(a0, a1, a2, a3, a4, a5);
    /* abad5 */ push(0x1);
    /* abad7 */ pop(rax);
    /* abad8 */ rdi = r13;
    /* abadb */ eax -= *(u32*)(rsp + 0x28);
    /* abadf */ eax += *(u32*)(rbx + 0x4);
    /* abae2 */ esi = *(u32*)(rsp + 0x7C);
    /* abae6 */ *(u32*)(rsp + 0xB8) = eax;
    /* abaed */ eax = *(u32*)(rbx);
    /* abaef */ rdx = (u64)(rsp + 0x140);
    /* abaf7 */ eax -= *(u32*)(rsp + 0x34);
    /* abafb */ *(u32*)(rsp + 0x58) = eax;
    /* abaff */ eax = *(u32*)(rbx + 0x8);
    /* abb02 */ *(u32*)(rsp + 0xE4) = eax;
    /* abb09 */ eax = *(u32*)(rbx + 0xC);
    /* abb0c */ *(u32*)(rsp + 0xE8) = eax;
    /* abb13 */ fn_a0ae0(a0, a1, a2, a3, a4, a5);
    /* abb18 */ esi = *(u32*)(rsp + 0x7C);
    /* abb1c */ r9d ^= r9d;
    /* abb1f */ r8d ^= r8d;
    /* abb22 */ xmm1 = *(f32*)(rsp + 0x50);
    /* abb28 */ xmm0 = *(f32*)(rsp + 0x10);
    /* abb2e */ rdi = r13;
    /* abb31 */ rcx = (u64)(rsp + 0x13C);
    /* abb39 */ rdx = (u64)(rsp + 0x138);
    /* abb41 */ *(u32*)(rsp + 0xA4) = eax;
    /* abb48 */ fn_a1370(a0, a1, a2, a3, a4, a5);
    /* abb4d */ rax = *(u64*)(rsp + 0x140);
    /* abb55 */ *(u64*)(rsp + 0xC8) = rax;
    /* abb5d */ eax = *(u32*)(rsp + 0x58);
    /* abb61 */ eax++;
    /* abb63 */ *(u32*)(rsp + 0x78) = eax;
    /* abb67 */ if (/* e */ flags) goto L_ext_ac809; /* outside */
    /* abb6d */ /* cmp *(u32*)(rsp + 0xB8), 0x0 */
    /* abb75 */ if ((*(u32*)(rsp + 0xB8) == 0x0)) goto L_ext_ac809; /* outside */
    /* abb7b */ eax = *(u32*)(rsp + 0x13C);
    /* abb82 */ *(u32*)(rsp + 0x158) &= 0x0;
    /* abb8a */ ebp ^= ebp;
    /* abb8c */ *(u32*)(rsp + 0xC4) = eax;
    /* abb93 */ eax = *(u32*)(rsp + 0x138);
    /* abb9a */ *(u32*)(rsp + 0x118) = eax;
    /* abba1 */ eax ^= eax;
    /* abba3 */ /* cmp *(u32*)(rsp + 0xA4), eax */
    /* abbaa */ if (((s32)*(u32*)(rsp + 0xA4) <= (s32)eax)) goto L_ext_abbc6; /* outside */
    /* abbac */ /* asm: rdx, rax, 0xe */
    /* abbb0 */ rsi = *(u64*)(rsp + 0xC8);
    /* abbb8 */ /* cmp *(u8*)(rsi rdx + 0xC), 0x1 */
    /* abbbd */ if ((*(u8*)(rsi rdx + 0xC) != 0x1)) goto L_ext_abbc1; /* outside */
    /* abbbf */ ebp++;
    /* abbc1 */ rax++;
    /* abbc4 */ goto L_ext_abba3;
    /* abbc6 */ /* test ebp, ebp */
    /* abbc8 */ if (((ebp & ebp) == 0)) goto L_ext_ac809; /* outside */
    /* abbce */ edi = ebp;
    /* abbd0 */ rdi <<= 0x2;
    /* abbd4 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* abbd9 */ *(u64*)(rsp + 0x48) = rax;
    /* abbde */ /* test rax, rax */
    /* abbe1 */ if (((rax & rax) == 0)) goto L_ext_ac809; /* outside */
    /* abbe7 */ xmm5 = *(f32*)(rsp + 0x10);
    /* abbed */ xmm1 = *(f32*)(rsp + 0x50);
    /* abbf3 */ r12d ^= r12d;
    /* abbf6 */ *(u32*)(rsp + 0x94) &= 0x0;
    /* abbfe */ xmm0 = *(f32*)(g_e9428);
    /* abc06 */ *(u64*)(rsp + 0x20) &= 0x0;
    /* abc0c */ /* asm: xmm1, xmm5 */
    /* abc10 */ /* asm: xmm0, xmm1 */
    /* abc14 */ /* asm: xmm0, xmm0 */
    /* abc18 */ *(f32*)(rsp + 0x68) = xmm0;
    /* abc1e */ xmm1 = 0;
    /* abc21 */ rax = *(u64*)(rsp + 0xC8);
    /* abc29 */ r14d |= 0xFFFFFFFF;
    /* abc2d */ *(u32*)(rsp + 0x158) &= 0x0;
    /* abc35 */ xmm0 = xmm1;
    /* abc38 */ *(u32*)(rsp + 0x70) &= 0x0;
    /* abc3d */ esi = *(u32*)(rsp + 0x70);
    /* abc41 */ /* cmp *(u32*)(rsp + 0xA4), esi */
    /* abc48 */ if (((s32)*(u32*)(rsp + 0xA4) <= (s32)esi)) goto L_ext_abdf9; /* outside */
    /* abc4e */ dl = *(u8*)(rax + 0xC);
    /* abc51 */ /* cmp dl, 0x3 */
    /* abc54 */ if ((dl == 0x3)) goto L_ext_abd7f; /* outside */
    /* abc5a */ if (/* a */ flags) goto L_ext_abc73; /* outside */
    /* abc5c */ /* cmp dl, 0x1 */
    /* abc5f */ if ((dl == 0x1)) goto L_ext_abcf3; /* outside */
    /* abc65 */ /* cmp dl, 0x2 */
    /* abc68 */ if ((dl == 0x2)) goto L_ext_abd44; /* outside */
    /* abc6e */ goto L_ext_abdec;
    /* abc73 */ /* cmp dl, 0x4 */
    /* abc76 */ if ((dl != 0x4)) goto L_ext_abdec; /* outside */
    /* abc7c */ *(u64*)(rsp + 0x100) = rax;
    /* abc84 */ edi = (s16)*(u16*)(rax + 0x6);
    /* abc88 */ edx ^= edx;
    /* abc8a */ esi = (s16)*(u16*)(rax + 0x4);
    /* abc8e */ r11d = (s16)*(u16*)(rax + 0x2);
    /* abc93 */ r10d = (s16)*(u16*)(rax);
    /* abc97 */ r9d = (s16)*(u16*)(rax + 0xA);
    /* abc9c */ /* asm: xmm3, edi */
    /* abca0 */ r8d = (s16)*(u16*)(rax + 0x8);
    /* abca5 */ push(rax);
    /* abca6 */ /* asm: xmm2, esi */
    /* abcaa */ eax = *(u32*)(rsp + 0x70);
    /* abcae */ /* asm: xmm7, r11d */
    /* abcb3 */ /* asm: xmm6, r10d */
    /* abcb8 */ push(rax);
    /* abcb9 */ /* asm: xmm5, r9d */
    /* abcbe */ rdi = *(u64*)(rsp + 0x30);
    /* abcc3 */ /* asm: xmm4, r8d */
    /* abcc8 */ rsi = (u64)(rsp + 0x168);
    /* abcd0 */ fn_9f3e0(a0, a1, a2, a3, a4, a5);
    /* abcd5 */ rax = *(u64*)(rsp + 0x110);
    /* abcdd */ edx = (s16)*(u16*)(rax);
    /* abce0 */ /* asm: xmm0, edx */
    /* abce4 */ edx = (s16)*(u16*)(rax + 0x2);
    /* abce8 */ /* asm: xmm1, edx */
    /* abcec */ pop(rdx);
    /* abced */ pop(rcx);
    /* abcee */ goto L_ext_abdec;
    /* abcf3 */ /* cmp r14d, -0x1 */
    /* abcf7 */ if ((r14d == -0x1)) goto L_ext_abd0e; /* outside */
    /* abcf9 */ edx = *(u32*)(rsp + 0x158);
    /* abd00 */ rcx = *(u64*)(rsp + 0x48);
    /* abd05 */ esi = r14d;
    /* abd08 */ edx -= r12d;
    /* abd0b */ *(u32*)(rcx rsi * 4) = edx;
    /* abd0e */ edx = (s16)*(u16*)(rax);
    /* abd11 */ r12d = *(u32*)(rsp + 0x158);
    /* abd19 */ r14d++;
    /* abd1c */ /* asm: xmm0, edx */
    /* abd20 */ edx = (s16)*(u16*)(rax + 0x2);
    /* abd24 */ /* asm: xmm1, edx */
    /* abd28 */ edx = (u64)(r12 + 0x1);
    /* abd2d */ *(u32*)(rsp + 0x158) = edx;
    /* abd34 */ rdx = (s32)r12d;
    /* abd37 */ /* cmp *(u64*)(rsp + 0x20), 0x0 */
    /* abd3d */ if ((*(u64*)(rsp + 0x20) != 0x0)) goto L_ext_abd6d; /* outside */
    /* abd3f */ goto L_ext_abdec;
    /* abd44 */ edx = (s16)*(u16*)(rax);
    /* abd47 */ /* asm: xmm0, edx */
    /* abd4b */ edx = (s16)*(u16*)(rax + 0x2);
    /* abd4f */ /* asm: xmm1, edx */
    /* abd53 */ rdx = (s32)*(u32*)(rsp + 0x158);
    /* abd5b */ esi = (u64)(rdx + 0x1);
    /* abd5e */ *(u32*)(rsp + 0x158) = esi;
    /* abd65 */ /* cmp *(u64*)(rsp + 0x20), 0x0 */
    /* abd6b */ if ((*(u64*)(rsp + 0x20) == 0x0)) goto L_ext_abdec; /* outside */
    /* abd6d */ rsi = *(u64*)(rsp + 0x20);
    /* abd72 */ *(f32*)(rsi rdx * 8) = xmm0;
    /* abd77 */ *(f32*)(rsi rdx * 8 + 0x4) = xmm1;
    /* abd7d */ goto L_ext_abdec;
    /* abd7f */ edx = (s16)*(u16*)(rax + 0x2);
    /* abd83 */ edi = (s16)*(u16*)(rax + 0x6);
    /* abd87 */ *(u64*)(rsp + 0x110) = rax;
    /* abd8f */ esi = (s16)*(u16*)(rax + 0x4);
    /* abd93 */ xmm6 = *(f32*)(rsp + 0x68);
    /* abd99 */ /* asm: xmm5, edx */
    /* abd9d */ edx = (s16)*(u16*)(rax);
    /* abda0 */ /* asm: xmm3, edi */
    /* abda4 */ rdi = *(u64*)(rsp + 0x20);
    /* abda9 */ /* asm: xmm4, edx */
    /* abdad */ edx ^= edx;
    /* abdaf */ /* asm: xmm2, esi */
    /* abdb3 */ rsi = (u64)(rsp + 0x158);
    /* abdbb */ *(f32*)(rsp + 0x108) = xmm5;
    /* abdc4 */ *(f32*)(rsp + 0x100) = xmm4;
    /* abdcd */ fn_9fd50(a0, a1, a2, a3, a4, a5);
    /* abdd2 */ rax = *(u64*)(rsp + 0x110);
    /* abdda */ xmm1 = *(f32*)(rsp + 0x108);
    /* abde3 */ xmm0 = *(f32*)(rsp + 0x100);
    /* abdec */ *(u32*)(rsp + 0x70)++;
    /* abdf0 */ rax += 0xE;
    /* abdf4 */ goto L_ext_abc3d;
    /* abdf9 */ eax = *(u32*)(rsp + 0x158);
    /* abe00 */ rsi = *(u64*)(rsp + 0x48);
    /* abe05 */ rcx = (s32)r14d;
    /* abe08 */ eax -= r12d;
    /* abe0b */ *(u32*)(rsi rcx * 4) = eax;
    /* abe0e */ /* cmp *(u32*)(rsp + 0x94), 0x1 */
    /* abe16 */ if ((*(u32*)(rsp + 0x94) == 0x1)) goto L_ext_abe53; /* outside */
    /* abe18 */ rdi = (s32)*(u32*)(rsp + 0x158);
    /* abe20 */ rdi <<= 0x3;
    /* abe24 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* abe29 */ *(u32*)(rsp + 0x94) = 0x1;
    /* abe34 */ *(u64*)(rsp + 0x20) = rax;
    /* abe39 */ /* test rax, rax */
    /* abe3c */ if (((rax & rax) != 0)) goto L_ext_abc1e; /* outside */
    /* abe42 */ edi ^= edi;
    /* abe44 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* abe49 */ rdi = *(u64*)(rsp + 0x48);
    /* abe4e */ goto L_ext_ac804;
    /* abe53 */ /* cmp *(u64*)(rsp + 0x20), 0x0 */
    /* abe59 */ if ((*(u64*)(rsp + 0x20) == 0x0)) goto L_ext_ac809; /* outside */
    /* abe5f */ eax ^= eax;
    /* abe61 */ edi ^= edi;
    /* abe63 */ rcx = *(u64*)(rsp + 0x48);
    /* abe68 */ edi += *(u32*)(rcx rax * 4);
    /* abe6b */ rax++;
    /* abe6e */ /* cmp ebp, eax */
    /* abe70 */ if (((s32)ebp > (s32)eax)) goto L_ext_abe63; /* outside */
    /* abe72 */ edi++;
    /* abe74 */ rdi = (s32)edi;
    /* abe77 */ /* asm: rdi, rdi, 0x14 */
    /* abe7b */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* abe80 */ *(u64*)(rsp + 0x68) = rax;
    /* abe85 */ /* test rax, rax */
    /* abe88 */ if (((rax & rax) == 0)) goto L_ext_ac7f5; /* outside */
    /* abe8e */ eax = *(u32*)(rsp + 0xE8);
    /* abe95 */ r9d ^= r9d;
    /* abe98 */ edi ^= edi;
    /* abe9a */ xmm1 = 0;
    /* abe9d */ rdx = (s32)*(u32*)(rsp + 0xE4);
    /* abea5 */ xmm0 = *(f32*)(rsp + 0x50);
    /* abeab */ eax *= r15d;
    /* abeaf */ /* asm: xmm0, xmmword ptr [rip + 0x3d4da] */
    /* abeb6 */ rax = (s64)eax;
    /* abeb8 */ rax += rdx;
    /* abebb */ *(u64*)(rsp + 0x100) = rax;
    /* abec3 */ eax ^= eax;
    /* abec5 */ rcx = *(u64*)(rsp + 0x20);
    /* abeca */ rdx = (s32)edi;
    /* abecd */ esi ^= esi;
    /* abecf */ r10 = (u64)(rcx rdx * 8);
    /* abed3 */ rcx = *(u64*)(rsp + 0x48);
    /* abed8 */ rdx = r10;
    /* abedb */ ecx = *(u32*)(rcx rax * 4);
    /* abede */ edi += ecx;
    /* abee0 */ ecx--;
    /* abee2 */ r11 = *(u64*)(rsp + 0x48);
    /* abee7 */ r12d = r9d;
    /* abeea */ /* asm: r12, r12, 0x14 */
    /* abeee */ r12 += *(u64*)(rsp + 0x68);
    /* abef3 */ /* cmp esi, *(u32*)(r11 rax * 4) */
    /* abef7 */ if (((s32)esi >= (s32)*(u32*)(r11 rax * 4))) goto L_ext_abf8d; /* outside */
    /* abefd */ rcx = (s32)ecx;
    /* abf00 */ r8 = rdx;
    /* abf03 */ rcx = (u64)(r10 rcx * 8);
    /* abf07 */ xmm2 = *(f32*)(rcx + 0x4);
    /* abf0c */ /* asm: xmm2, dword ptr [rdx + 4] */
    /* abf10 */ if (/* p */ flags) goto L_ext_abf22; /* outside */
    /* abf12 */ if (/* e */ flags) goto L_ext_abf80; /* outside */
    /* abf14 */ if (/* be */ flags) goto L_ext_abf22; /* outside */
    /* abf16 */ push(0x1);
    /* abf18 */ r8 = rcx;
    /* abf1b */ pop(r11);
    /* abf1d */ rcx = rdx;
    /* abf20 */ goto L_ext_abf25;
    /* abf22 */ r11d ^= r11d;
    /* abf25 */ *(u32*)(r12 + 0x10) = r11d;
    /* abf2a */ xmm2 = *(f32*)(rsp + 0x10);
    /* abf30 */ r9d++;
    /* abf33 */ /* asm: xmm2, dword ptr [r8] */
    /* abf38 */ /* asm: xmm2, xmm1 */
    /* abf3c */ *(f32*)(r12) = xmm2;
    /* abf42 */ xmm2 = *(f32*)(r8 + 0x4);
    /* abf48 */ /* asm: xmm2, xmm0 */
    /* abf4c */ /* asm: xmm2, xmm1 */
    /* abf50 */ *(f32*)(r12 + 0x4) = xmm2;
    /* abf57 */ xmm2 = *(f32*)(rsp + 0x10);
    /* abf5d */ /* asm: xmm2, dword ptr [rcx] */
    /* abf61 */ /* asm: xmm2, xmm1 */
    /* abf65 */ *(f32*)(r12 + 0x8) = xmm2;
    /* abf6c */ xmm2 = *(f32*)(rcx + 0x4);
    /* abf71 */ /* asm: xmm2, xmm0 */
    /* abf75 */ /* asm: xmm2, xmm1 */
    /* abf79 */ *(f32*)(r12 + 0xC) = xmm2;
    /* abf80 */ ecx = esi;
    /* abf82 */ rdx += 0x8;
    /* abf86 */ esi++;
    /* abf88 */ goto L_ext_abee2;
    /* abf8d */ rax++;
    /* abf90 */ /* cmp ebp, eax */
    /* abf92 */ if (((s32)ebp > (s32)eax)) goto L_ext_abec5; /* outside */
    /* abf98 */ rdi = *(u64*)(rsp + 0x68);
    /* abf9d */ esi = r9d;
    /* abfa0 */ fn_9f1d0(a0, a1, a2, a3, a4, a5);
    /* abfa5 */ rax = *(u64*)(rsp + 0x68);
    /* abfaa */ push(0x1);
    /* abfac */ pop(rcx);
    /* abfad */ rdx = (u64)(rax + 0x14);
    /* abfb1 */ r10d = ecx;
    /* abfb4 */ /* cmp r9d, ecx */
    /* abfb7 */ if (((s32)r9d <= (s32)ecx)) goto L_ext_ac02e; /* outside */
    /* abfb9 */ xmm3 = *(f32*)(rdx);
    /* abfbd */ xmm0 = *(f32*)(rdx + 0x4);
    /* abfc2 */ rdi = rdx;
    /* abfc5 */ r8 = rcx;
    /* abfc8 */ xmm2 = *(f32*)(rdx + 0x8);
    /* abfcd */ xmm1 = *(f32*)(rdx + 0xC);
    /* abfd2 */ esi = *(u32*)(rdx + 0x10);
    /* abfd5 */ xmm4 = *(f32*)(rdi - 0x10);
    /* abfda */ /* asm: xmm4, xmm0 */
    /* abfdd */ if (/* be */ flags) goto L_ext_abffe; /* outside */
    /* abfdf */ eax = *(u32*)(rdi - 0x4);
    /* abfe2 */ xmm4 = *(v4f32*)(rdi - 0x14);
    /* abfe6 */ r8--;
    /* abfe9 */ rdi -= 0x14;
    /* abfed */ *(u32*)(rdi + 0x24) = eax;
    /* abff0 */ eax = r8d;
    /* abff3 */ *(v4f32*)(rdi + 0x14) = xmm4;
    /* abff7 */ /* test r8d, r8d */
    /* abffa */ if (((r8d & r8d) != 0)) goto L_ext_abfd5; /* outside */
    /* abffc */ goto L_ext_ac001;
    /* abffe */ eax = r8d;
    /* ac001 */ /* cmp r10d, eax */
    /* ac004 */ if ((r10d == eax)) goto L_ext_ac025; /* outside */
    /* ac006 */ /* asm: rax, rax, 0x14 */
    /* ac00a */ rax += *(u64*)(rsp + 0x68);
    /* ac00f */ *(u32*)(rax + 0x10) = esi;
    /* ac012 */ *(f32*)(rax) = xmm3;
    /* ac016 */ *(f32*)(rax + 0x4) = xmm0;
    /* ac01b */ *(f32*)(rax + 0x8) = xmm2;
    /* ac020 */ *(f32*)(rax + 0xC) = xmm1;
    /* ac025 */ rcx++;
    /* ac028 */ rdx += 0x14;
    /* ac02c */ goto L_ext_abfb1;
    /* ac02e */ *(u64*)(rsp + 0x148) &= 0x0;
    /* ac037 */ rbp = (u64)(rsp + 0x158);
    /* ac03f */ /* cmp *(u32*)(rsp + 0x78), 0x40 */
    /* ac044 */ if (((s32)*(u32*)(rsp + 0x78) <= (s32)0x40)) goto L_ext_ac059; /* outside */
    /* ac046 */ eax = *(u32*)(rsp + 0x78);
    /* ac04a */ edi = (u64)(rax rax + 0x1);
    /* ac04e */ rdi <<= 0x2;
    /* ac052 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ac057 */ /* asm: rbp, rax */
    /* ac059 */ rax = (s32)*(u32*)(rsp + 0x78);
    /* ac05e */ esi = *(u32*)(rsp + 0xC4);
    /* ac065 */ rax <<= 0x2;
    /* ac069 */ *(u64*)(rsp + 0xE8) = rax;
    /* ac071 */ rax += rbp;
    /* ac074 */ *(u64*)(rsp + 0x70) = rax;
    /* ac079 */ eax = *(u32*)(rsp + 0xB8);
    /* ac080 */ eax += esi;
    /* ac082 */ /* asm: xmm0, eax */
    /* ac086 */ eax = *(u32*)(rsp + 0x58);
    /* ac08a */ /* asm: xmm0, dword ptr [rip + 0x3d2f2] */
    /* ac092 */ eax += 0x2;
    /* ac095 */ rax = (s64)eax;
    /* ac097 */ *(f32*)(r12 + 0x4) = xmm0;
    /* ac09e */ r12 = *(u64*)(rsp + 0x68);
    /* ac0a3 */ rax <<= 0x2;
    /* ac0a7 */ /* test esi, esi */
    /* ac0a9 */ *(u64*)(rsp + 0x108) = rax;
    /* ac0b1 */ *(u8*)(rsp + 0x110) = (/* ne */ flags ? 1 : 0); /* setne */
    /* ac0b9 */ *(u32*)(rsp + 0xE4) &= 0x0;
    /* ac0c1 */ *(u32*)(rsp + 0x94) &= 0x0;
    /* ac0c9 */ *(u64*)(rsp + 0x58) &= 0x0;
    /* ac0cf */ *(u64*)(rsp + 0x50) &= 0x0;
    /* ac0d5 */ *(u32*)(rsp + 0xA4) &= 0x0;
    /* ac0dd */ ecx = *(u32*)(rsp + 0xA4);
    /* ac0e4 */ /* cmp *(u32*)(rsp + 0xB8), ecx */
    /* ac0eb */ if (((s32)*(u32*)(rsp + 0xB8) <= (s32)ecx)) goto L_ext_ac7b8; /* outside */
    /* ac0f1 */ eax = *(u32*)(rsp + 0xC4);
    /* ac0f8 */ eax += *(u32*)(rsp + 0xA4);
    /* ac0ff */ esi ^= esi;
    /* ac101 */ rdi = rbp;
    /* ac104 */ /* asm: xmm7, eax */
    /* ac108 */ rdx = *(u64*)(rsp + 0xE8);
    /* ac110 */ xmm6 = xmm7;
    /* ac113 */ /* asm: xmm6, dword ptr [rip + 0x3d269] */
    /* ac11b */ r14d = xmm7;
    /* ac120 */ *(f32*)(rsp + 0x10) = xmm6;
    /* ac126 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ac12b */ rdx = *(u64*)(rsp + 0x108);
    /* ac133 */ rdi = *(u64*)(rsp + 0x70);
    /* ac138 */ esi ^= esi;
    /* ac13a */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ac13f */ rdx = (u64)(rsp + 0x148);
    /* ac147 */ rax = *(u64*)(rdx);
    /* ac14a */ /* test rax, rax */
    /* ac14d */ if (((rax & rax) == 0)) goto L_ext_ac17f; /* outside */
    /* ac14f */ xmm5 = r14d;
    /* ac154 */ /* asm: xmm5, dword ptr [rax + 0x1c] */
    /* ac158 */ if (/* b */ flags) goto L_ext_ac171; /* outside */
    /* ac15a */ rcx = *(u64*)(rax);
    /* ac15d */ rsi = *(u64*)(rsp + 0x58);
    /* ac162 */ *(u64*)(rdx) = rcx;
    /* ac165 */ *(u32*)(rax + 0x14) = 0x0;
    /* ac16c */ *(u64*)(rax) = rsi;
    /* ac16f */ goto L_ext_ac178;
    /* ac171 */ /* asm: rdx, rax */
    /* ac173 */ rax = *(u64*)(rsp + 0x58);
    /* ac178 */ *(u64*)(rsp + 0x58) = rax;
    /* ac17d */ goto L_ext_ac147;
    /* ac17f */ /* cmp *(u32*)(rsp + 0xA4), 0x0 */
    /* ac187 */ al = ((*(u32*)(rsp + 0xA4) == 0x0) ? 1 : 0); /* sete */
    /* ac18a */ eax &= *(u32*)(rsp + 0x110);
    /* ac191 */ *(u8*)(rsp + 0x11F) = al;
    /* ac198 */ xmm0 = *(f32*)(r12 + 0x4);
    /* ac19f */ xmm6 = *(f32*)(rsp + 0x10);
    /* ac1a5 */ /* asm: xmm6, xmm0 */
    /* ac1a8 */ if (/* b */ flags) goto L_ext_ac2ef; /* outside */
    /* ac1ae */ /* asm: xmm0, dword ptr [r12 + 0xc] */
    /* ac1b4 */ if (/* p */ flags) goto L_ext_ac1bc; /* outside */
    /* ac1b6 */ if (/* e */ flags) goto L_ext_ac2e6; /* outside */
    /* ac1bc */ /* cmp *(u64*)(rsp + 0x58), 0x0 */
    /* ac1c2 */ if ((*(u64*)(rsp + 0x58) == 0x0)) goto L_ext_ac1d3; /* outside */
    /* ac1c4 */ rax = *(u64*)(rsp + 0x58);
    /* ac1c9 */ rsi = *(u64*)(rax);
    /* ac1cc */ *(u64*)(rsp + 0x58) = rsi;
    /* ac1d1 */ goto L_ext_ac225;
    /* ac1d3 */ /* cmp *(u32*)(rsp + 0x94), 0x0 */
    /* ac1db */ if ((*(u32*)(rsp + 0x94) != 0x0)) goto L_ext_ac208; /* outside */
    /* ac1dd */ edi = 0x6408;
    /* ac1e2 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ac1e7 */ /* test rax, rax */
    /* ac1ea */ if (((rax & rax) == 0)) goto L_ext_ac2e6; /* outside */
    /* ac1f0 */ *(u32*)(rsp + 0x94) = 0x320;
    /* ac1fb */ rcx = *(u64*)(rsp + 0x50);
    /* ac200 */ *(u64*)(rsp + 0x50) = rax;
    /* ac205 */ *(u64*)(rax) = rcx;
    /* ac208 */ *(u32*)(rsp + 0x94)--;
    /* ac20f */ rax = (s32)*(u32*)(rsp + 0x94);
    /* ac217 */ rsi = *(u64*)(rsp + 0x50);
    /* ac21c */ rax <<= 0x5;
    /* ac220 */ rax = (u64)(rsi rax + 0x8);
    /* ac225 */ xmm2 = *(f32*)(r12 + 0xC);
    /* ac22c */ xmm4 = *(f32*)(r12);
    /* ac232 */ xmm3 = *(f32*)(r12 + 0x4);
    /* ac239 */ xmm0 = *(f32*)(r12 + 0x8);
    /* ac240 */ xmm1 = xmm2;
    /* ac243 */ /* asm: xmm1, xmm3 */
    /* ac247 */ /* asm: xmm0, xmm4 */
    /* ac24b */ /* asm: xmm0, xmm1 */
    /* ac24f */ xmm1 = 0;
    /* ac252 */ /* asm: xmm0, xmm1 */
    /* ac255 */ *(f32*)(rax + 0xC) = xmm0;
    /* ac25a */ if (/* p */ flags) goto L_ext_ac25e; /* outside */
    /* ac25c */ if (/* e */ flags) goto L_ext_ac26a; /* outside */
    /* ac25e */ xmm1 = *(f32*)(g_e9384);
    /* ac266 */ /* asm: xmm1, xmm0 */
    /* ac26a */ *(f32*)(rax + 0x10) = xmm1;
    /* ac26f */ xmm1 = r14d;
    /* ac274 */ /* asm: xmm1, xmm3 */
    /* ac278 */ /* asm: xmm0, xmm1 */
    /* ac27c */ /* asm: xmm1, dword ptr [rsp + 0x118] */
    /* ac285 */ /* asm: xmm0, xmm4 */
    /* ac289 */ /* asm: xmm0, xmm1 */
    /* ac28d */ *(f32*)(rax + 0x8) = xmm0;
    /* ac292 */ /* cmp *(u32*)(r12 + 0x10), 0x0 */
    /* ac298 */ if ((*(u32*)(r12 + 0x10) == 0x0)) goto L_ext_ac2a4; /* outside */
    /* ac29a */ xmm0 = *(f32*)(g_e9384);
    /* ac2a2 */ goto L_ext_ac2ac;
    /* ac2a4 */ xmm0 = *(f32*)(g_e9418);
    /* ac2ac */ *(f32*)(rax + 0x14) = xmm0;
    /* ac2b1 */ *(f32*)(rax + 0x18) = xmm3;
    /* ac2b6 */ *(f32*)(rax + 0x1C) = xmm2;
    /* ac2bb */ /* cmp *(u8*)(rsp + 0x11F), 0x0 */
    /* ac2c3 */ if ((*(u8*)(rsp + 0x11F) == 0x0)) goto L_ext_ac2d3; /* outside */
    /* ac2c5 */ xmm4 = r14d;
    /* ac2ca */ /* asm: xmm4, xmm2 */
    /* ac2cd */ if (/* be */ flags) goto L_ext_ac2d3; /* outside */
    /* ac2cf */ *(u32*)(rax + 0x1C) = r14d;
    /* ac2d3 */ rdx = *(u64*)(rsp + 0x148);
    /* ac2db */ *(u64*)(rsp + 0x148) = rax;
    /* ac2e3 */ *(u64*)(rax) = rdx;
    /* ac2e6 */ r12 += 0x14;
    /* ac2ea */ goto L_ext_ac198;
    /* ac2ef */ rcx = *(u64*)(rsp + 0x148);
    /* ac2f7 */ /* test rcx, rcx */
    /* ac2fa */ if (((rcx & rcx) == 0)) goto L_ext_ac70e; /* outside */
    /* ac300 */ rdx = rcx;
    /* ac303 */ xmm12 = 0;
    /* ac307 */ xmm13 = *(f32*)(rdx + 0xC);
    /* ac30d */ xmm8 = *(f32*)(rdx + 0x8);
    /* ac313 */ /* asm: xmm13, xmm12 */
    /* ac317 */ if (/* p */ flags) goto L_ext_ac391; /* outside */
    /* ac319 */ if (/* ne */ flags) goto L_ext_ac391; /* outside */
    /* ac31b */ /* asm: xmm0, dword ptr [rsp + 0x78] */
    /* ac321 */ /* asm: xmm0, xmm8 */
    /* ac325 */ if (/* be */ flags) goto L_ext_ac702; /* outside */
    /* ac32b */ /* asm: xmm8, xmm12 */
    /* ac32f */ if (/* b */ flags) goto L_ext_ac36d; /* outside */
    /* ac331 */ /* asm: r8d, xmm8 */
    /* ac336 */ xmm2 = xmm8;
    /* ac33a */ xmm0 = xmm8;
    /* ac33e */ rdi = rbp;
    /* ac341 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ac347 */ xmm1 = r14d;
    /* ac34c */ esi = r8d;
    /* ac34f */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ac354 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ac35a */ esi = (u64)(r8 + 0x1);
    /* ac35e */ xmm2 = xmm8;
    /* ac362 */ xmm1 = r14d;
    /* ac367 */ xmm0 = xmm8;
    /* ac36b */ goto L_ext_ac382;
    /* ac36d */ xmm3 = *(f32*)(rsp + 0x10);
    /* ac373 */ xmm2 = xmm8;
    /* ac377 */ xmm0 = xmm8;
    /* ac37b */ esi ^= esi;
    /* ac37d */ xmm1 = r14d;
    /* ac382 */ rdi = *(u64*)(rsp + 0x70);
    /* ac387 */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ac38c */ goto L_ext_ac702;
    /* ac391 */ xmm3 = *(f32*)(rdx + 0x18);
    /* ac396 */ xmm7 = r14d;
    /* ac39b */ xmm11 = xmm13;
    /* ac39f */ /* asm: xmm11, xmm8 */
    /* ac3a4 */ /* asm: xmm3, xmm7 */
    /* ac3a7 */ if (/* be */ flags) goto L_ext_ac3bc; /* outside */
    /* ac3a9 */ xmm1 = xmm3;
    /* ac3ac */ /* asm: xmm1, xmm7 */
    /* ac3b0 */ /* asm: xmm1, xmm13 */
    /* ac3b5 */ /* asm: xmm1, xmm8 */
    /* ac3ba */ goto L_ext_ac3c5;
    /* ac3bc */ xmm3 = r14d;
    /* ac3c1 */ xmm1 = xmm8;
    /* ac3c5 */ xmm0 = *(f32*)(rdx + 0x1C);
    /* ac3ca */ xmm4 = *(f32*)(rsp + 0x10);
    /* ac3d0 */ /* asm: xmm4, xmm0 */
    /* ac3d3 */ if (/* be */ flags) goto L_ext_ac3ed; /* outside */
    /* ac3d5 */ xmm2 = xmm0;
    /* ac3d8 */ xmm6 = r14d;
    /* ac3dd */ /* asm: xmm2, xmm6 */
    /* ac3e1 */ /* asm: xmm2, xmm13 */
    /* ac3e6 */ /* asm: xmm2, xmm8 */
    /* ac3eb */ goto L_ext_ac3f7;
    /* ac3ed */ xmm0 = *(f32*)(rsp + 0x10);
    /* ac3f3 */ xmm2 = xmm11;
    /* ac3f7 */ /* asm: xmm1, xmm12 */
    /* ac3fb */ if (/* b */ flags) goto L_ext_ac5f7; /* outside */
    /* ac401 */ /* asm: xmm2, xmm12 */
    /* ac405 */ if (/* b */ flags) goto L_ext_ac5f7; /* outside */
    /* ac40b */ /* asm: xmm4, dword ptr [rsp + 0x78] */
    /* ac411 */ /* asm: xmm4, xmm1 */
    /* ac414 */ if (/* be */ flags) goto L_ext_ac5f7; /* outside */
    /* ac41a */ /* asm: xmm4, xmm2 */
    /* ac41d */ if (/* be */ flags) goto L_ext_ac5f7; /* outside */
    /* ac423 */ /* asm: esi, xmm1 */
    /* ac427 */ xmm4 = *(f32*)(rdx + 0x14);
    /* ac42c */ /* asm: eax, xmm2 */
    /* ac430 */ /* cmp esi, eax */
    /* ac432 */ if ((esi != eax)) goto L_ext_ac483; /* outside */
    /* ac434 */ /* asm: xmm0, xmm3 */
    /* ac438 */ eax = esi;
    /* ac43a */ rax <<= 0x2;
    /* ac43e */ /* asm: xmm0, xmm4 */
    /* ac442 */ /* asm: xmm4, esi */
    /* ac446 */ /* asm: xmm4, dword ptr [rip + 0x3cf36] */
    /* ac44e */ rsi = *(u64*)(rsp + 0x70);
    /* ac453 */ xmm3 = xmm4;
    /* ac456 */ /* asm: xmm4, xmm1 */
    /* ac45a */ xmm1 = *(f32*)(g_e9388);
    /* ac462 */ /* asm: xmm3, xmm2 */
    /* ac466 */ /* asm: xmm3, xmm4 */
    /* ac46a */ /* asm: xmm1, xmm3 */
    /* ac46e */ /* asm: xmm1, xmm0 */
    /* ac472 */ /* asm: xmm1, dword ptr [rbp + rax] */
    /* ac478 */ *(f32*)(rbp rax) = xmm1;
    /* ac47e */ goto L_ext_ac5e6;
    /* ac483 */ /* asm: xmm1, xmm2 */
    /* ac486 */ xmm5 = *(f32*)(rdx + 0x10);
    /* ac48b */ if (/* be */ flags) goto L_ext_ac4c6; /* outside */
    /* ac48d */ xmm7 = r14d;
    /* ac492 */ xmm6 = xmm3;
    /* ac495 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ac49b */ /* asm: esi, eax */
    /* ac49c */ /* asm: xmm0, xmm7 */
    /* ac4a0 */ /* asm: xmm6, xmm7 */
    /* ac4a4 */ /* asm: xmm5, xmmword ptr [rip + 0x3cee5] */
    /* ac4ab */ xmm8 = xmm11;
    /* ac4af */ /* asm: xmm3, xmm0 */
    /* ac4b3 */ xmm0 = *(f32*)(rsp + 0x10);
    /* ac4b9 */ /* asm: xmm0, xmm6 */
    /* ac4bd */ xmm6 = xmm1;
    /* ac4c0 */ xmm1 = xmm2;
    /* ac4c3 */ xmm2 = xmm6;
    /* ac4c6 */ /* asm: xmm9, eax */
    /* ac4cb */ edi = (u64)(rsi + 0x1);
    /* ac4ce */ xmm13 = r14d;
    /* ac4d3 */ esi = esi;
    /* ac4d5 */ /* asm: xmm6, edi */
    /* ac4d9 */ rsi = (u64)(rbp rsi * 4);
    /* ac4de */ xmm10 = xmm9;
    /* ac4e2 */ xmm7 = xmm6;
    /* ac4e5 */ /* asm: xmm10, xmm8 */
    /* ac4ea */ /* asm: xmm6, xmm1 */
    /* ac4ee */ /* asm: xmm7, xmm8 */
    /* ac4f3 */ /* asm: xmm10, xmm5 */
    /* ac4f8 */ /* asm: xmm7, xmm5 */
    /* ac4fc */ xmm8 = xmm10;
    /* ac500 */ xmm10 = *(f32*)(rsp + 0x10);
    /* ac507 */ /* asm: xmm7, xmm13 */
    /* ac50c */ /* asm: xmm8, xmm13 */
    /* ac511 */ /* asm: xmm8, dword ptr [rsp + 0x10] */
    /* ac517 */ /* asm: xmm10, xmm7 */
    /* ac51c */ xmm7 = xmm10;
    /* ac520 */ /* asm: xmm7, xmm3 */
    /* ac524 */ /* asm: xmm7, xmm4 */
    /* ac528 */ /* asm: xmm6, xmm7 */
    /* ac52c */ /* asm: xmm6, dword ptr [rip + 0x3ce54] */
    /* ac534 */ /* asm: xmm6, dword ptr [rsi] */
    /* ac538 */ *(f32*)(rsi) = xmm6;
    /* ac53c */ if (/* be */ flags) goto L_ext_ac55f; /* outside */
    /* ac53e */ r8d = eax;
    /* ac541 */ xmm8 = *(f32*)(rsp + 0x10);
    /* ac548 */ r8d -= edi;
    /* ac54b */ if (/* e */ flags) goto L_ext_ac55f; /* outside */
    /* ac54d */ /* asm: xmm1, r8d */
    /* ac552 */ xmm5 = xmm8;
    /* ac556 */ /* asm: xmm5, xmm10 */
    /* ac55b */ /* asm: xmm5, xmm1 */
    /* ac55f */ /* asm: xmm5, xmm4 */
    /* ac563 */ xmm6 = *(f32*)(g_e9388);
    /* ac56b */ /* cmp eax, edi */
    /* ac56d */ if (((s32)eax <= (s32)edi)) goto L_ext_ac58e; /* outside */
    /* ac56f */ xmm1 = xmm5;
    /* ac572 */ rsi += 0x4;
    /* ac576 */ edi++;
    /* ac578 */ /* asm: xmm1, xmm6 */
    /* ac57c */ /* asm: xmm1, xmm7 */
    /* ac580 */ /* asm: xmm1, dword ptr [rsi] */
    /* ac584 */ /* asm: xmm7, xmm5 */
    /* ac588 */ *(f32*)(rsi) = xmm1;
    /* ac58c */ goto L_ext_ac56b;
    /* ac58e */ xmm5 = *(f32*)(g_e9384);
    /* ac596 */ eax = eax;
    /* ac598 */ rsi = *(u64*)(rsp + 0x70);
    /* ac59d */ rax <<= 0x2;
    /* ac5a1 */ /* asm: xmm5, xmm9 */
    /* ac5a6 */ xmm1 = xmm5;
    /* ac5a9 */ /* asm: xmm5, xmm9 */
    /* ac5ae */ /* asm: xmm1, xmm2 */
    /* ac5b2 */ xmm2 = xmm0;
    /* ac5b5 */ /* asm: xmm0, xmm3 */
    /* ac5b9 */ /* asm: xmm2, xmm8 */
    /* ac5be */ /* asm: xmm1, xmm5 */
    /* ac5c2 */ /* asm: xmm1, dword ptr [rip + 0x3cdbe] */
    /* ac5ca */ /* asm: xmm0, xmm4 */
    /* ac5ce */ /* asm: xmm1, xmm2 */
    /* ac5d2 */ /* asm: xmm1, xmm4 */
    /* ac5d6 */ /* asm: xmm1, xmm7 */
    /* ac5da */ /* asm: xmm1, dword ptr [rbp + rax] */
    /* ac5e0 */ *(f32*)(rbp rax) = xmm1;
    /* ac5e6 */ /* asm: xmm0, dword ptr [rsi + rax + 4] */
    /* ac5ec */ *(f32*)(rsi rax + 0x4) = xmm0;
    /* ac5f2 */ goto L_ext_ac702;
    /* ac5f7 */ r9d ^= r9d;
    /* ac5fa */ /* cmp *(u32*)(rsp + 0x78), r9d */
    /* ac5ff */ if (((s32)*(u32*)(rsp + 0x78) <= (s32)r9d)) goto L_ext_ac702; /* outside */
    /* ac605 */ /* asm: xmm10, r9d */
    /* ac60a */ r8d = (u64)(r9 + 0x1);
    /* ac60e */ xmm5 = r14d;
    /* ac613 */ /* asm: xmm9, r8d */
    /* ac618 */ xmm14 = xmm10;
    /* ac61c */ /* asm: xmm10, xmm8 */
    /* ac620 */ xmm15 = xmm9;
    /* ac624 */ /* asm: xmm14, xmm8 */
    /* ac629 */ /* asm: xmm15, xmm8 */
    /* ac62e */ /* asm: xmm14, xmm13 */
    /* ac633 */ /* asm: xmm15, xmm13 */
    /* ac638 */ /* asm: xmm14, xmm5 */
    /* ac63d */ /* asm: xmm15, xmm5 */
    /* ac642 */ if (/* be */ flags) goto L_ext_ad14e; /* outside */
    /* ac648 */ /* asm: xmm11, xmm9 */
    /* ac64c */ if (/* be */ flags) goto L_ext_ad193; /* outside */
    /* ac652 */ xmm3 = xmm14;
    /* ac656 */ xmm2 = xmm10;
    /* ac65a */ xmm1 = r14d;
    /* ac65f */ esi = r9d;
    /* ac662 */ xmm0 = xmm8;
    /* ac666 */ rdi = rbp;
    /* ac669 */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ac66e */ xmm3 = xmm15;
    /* ac672 */ xmm2 = xmm9;
    /* ac676 */ esi = r9d;
    /* ac679 */ xmm1 = xmm14;
    /* ac67d */ xmm0 = xmm10;
    /* ac681 */ goto L_ext_ac6b0;
    /* ac683 */ /* asm: xmm10, xmm8 */
    /* ac687 */ if (/* be */ flags) goto L_ext_ac6cc; /* outside */
    /* ac689 */ /* asm: xmm9, xmm8 */
    /* ac68d */ if (/* be */ flags) goto L_ext_ad1d6; /* outside */
    /* ac693 */ /* asm: xmm11, xmm9 */
    /* ac697 */ if (/* be */ flags) goto L_ext_ac6dc; /* outside */
    /* ac699 */ xmm3 = xmm15;
    /* ac69d */ xmm2 = xmm9;
    /* ac6a1 */ xmm1 = r14d;
    /* ac6a6 */ esi = r9d;
    /* ac6a9 */ xmm0 = xmm8;
    /* ac6ad */ rdi = rbp;
    /* ac6b0 */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ac6b5 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ac6bb */ xmm2 = xmm11;
    /* ac6bf */ xmm1 = xmm15;
    /* ac6c3 */ xmm0 = xmm9;
    /* ac6c7 */ esi = r9d;
    /* ac6ca */ goto L_ext_ac6f5;
    /* ac6cc */ /* asm: xmm8, xmm10 */
    /* ac6d0 */ if (/* a */ flags) goto L_ext_ad1a3; /* outside */
    /* ac6d6 */ /* asm: xmm9, xmm8 */
    /* ac6da */ if (/* a */ flags) goto L_ext_ac693; /* outside */
    /* ac6dc */ xmm3 = *(f32*)(rsp + 0x10);
    /* ac6e2 */ xmm2 = xmm11;
    /* ac6e6 */ esi = r9d;
    /* ac6e9 */ rdi = rbp;
    /* ac6ec */ xmm1 = r14d;
    /* ac6f1 */ xmm0 = xmm8;
    /* ac6f5 */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ac6fa */ r9d = r8d;
    /* ac6fd */ goto L_ext_ac5fa;
    /* ac702 */ rdx = *(u64*)(rdx);
    /* ac705 */ /* test rdx, rdx */
    /* ac708 */ if (((rdx & rdx) != 0)) goto L_ext_ac307; /* outside */
    /* ac70e */ rax = *(u64*)(rsp + 0xA8);
    /* ac716 */ edx ^= edx;
    /* ac718 */ xmm1 = 0;
    /* ac71b */ rsi = *(u64*)(rsp + 0x100);
    /* ac723 */ xmm2 = *(f32*)(g_e942c);
    /* ac72b */ xmm3 = *(f32*)(g_e9388);
    /* ac733 */ rsi += rax;
    /* ac736 */ rax = (s32)*(u32*)(rsp + 0xE4);
    /* ac73e */ rsi += rax;
    /* ac741 */ /* cmp *(u32*)(rsp + 0x78), edx */
    /* ac745 */ if (((s32)*(u32*)(rsp + 0x78) <= (s32)edx)) goto L_ext_ac780; /* outside */
    /* ac747 */ rax = *(u64*)(rsp + 0x70);
    /* ac74c */ xmm0 = *(f32*)(rbp rdx * 4);
    /* ac752 */ edi = 0xFF;
    /* ac757 */ /* asm: xmm1, dword ptr [rax + rdx*4] */
    /* ac75c */ /* asm: xmm0, xmm1 */
    /* ac760 */ /* asm: xmm0, xmmword ptr [rip + 0x3cc39] */
    /* ac767 */ /* asm: xmm0, xmm2 */
    /* ac76b */ /* asm: xmm0, xmm3 */
    /* ac76f */ /* asm: eax, xmm0 */
    /* ac773 */ /* cmp eax, edi */
    /* ac775 */ if (((s32)eax > (s32)edi)) eax = edi;
    /* ac778 */ *(u8*)(rsi rdx) = al;
    /* ac77b */ rdx++;
    /* ac77e */ goto L_ext_ac741;
    /* ac780 */ rax = (u64)(rsp + 0x148);
    /* ac788 */ /* test rcx, rcx */
    /* ac78b */ if (((rcx & rcx) == 0)) goto L_ext_ac7a4; /* outside */
    /* ac78d */ xmm0 = *(f32*)(rcx + 0x8);
    /* ac792 */ /* asm: xmm0, dword ptr [rcx + 0xc] */
    /* ac797 */ rax = *(u64*)(rax);
    /* ac79a */ *(f32*)(rcx + 0x8) = xmm0;
    /* ac79f */ rcx = *(u64*)(rax);
    /* ac7a2 */ goto L_ext_ac788;
    /* ac7a4 */ *(u32*)(rsp + 0xA4)++;
    /* ac7ab */ *(u32*)(rsp + 0xE4) += r15d;
    /* ac7b3 */ goto L_ext_ac0dd;
    /* ac7b8 */ /* cmp *(u64*)(rsp + 0x50), 0x0 */
    /* ac7be */ if ((*(u64*)(rsp + 0x50) == 0x0)) goto L_ext_ac7d6; /* outside */
    /* ac7c0 */ rax = *(u64*)(rsp + 0x50);
    /* ac7c5 */ r12 = *(u64*)(rax);
    /* ac7c8 */ /* asm: rdi, rax */
    /* ac7ca */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ac7cf */ *(u64*)(rsp + 0x50) = r12;
    /* ac7d4 */ goto L_ext_ac7b8;
    /* ac7d6 */ rax = (u64)(rsp + 0x158);
    /* ac7de */ /* cmp rbp, rax */
    /* ac7e1 */ if ((rbp == rax)) goto L_ext_ac7eb; /* outside */
    /* ac7e3 */ rdi = rbp;
    /* ac7e6 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ac7eb */ rdi = *(u64*)(rsp + 0x68);
    /* ac7f0 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ac7f5 */ rdi = *(u64*)(rsp + 0x48);
    /* ac7fa */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ac7ff */ rdi = *(u64*)(rsp + 0x20);
    /* ac804 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ac809 */ rdi = *(u64*)(rsp + 0xC8);
    /* ac811 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ac816 */ /* cmp *(u32*)(rsp + 0x34), 0x1 */
    /* ac81b */ if (((u32)*(u32*)(rsp + 0x34) <= (u32)0x1)) goto L_ext_aca48; /* outside */
    /* ac821 */ eax = *(u32*)(rbx + 0x4);
    /* ac824 */ r14d = *(u32*)(rbx + 0xC);
    /* ac828 */ esi ^= esi;
    /* ac82a */ r12d ^= r12d;
    /* ac82d */ rdi = (u64)(rsp + 0x158);
    /* ac835 */ *(u32*)(rsp + 0x20) = eax;
    /* ac839 */ r14d *= r15d;
    /* ac83d */ eax = *(u32*)(rbx);
    /* ac83f */ *(u32*)(rsp + 0x10) = eax;
    /* ac843 */ rax = (s32)*(u32*)(rbx + 0x8);
    /* ac847 */ r14 = (s32)r14d;
    /* ac84a */ ebp = *(u32*)(rsp + 0x10);
    /* ac84e */ ebp -= *(u32*)(rsp + 0x34);
    /* ac852 */ r14 += rax;
    /* ac855 */ r14 += *(u64*)(rsp + 0xA8);
    /* ac85d */ push(0x8);
    /* ac85f */ pop(rdx);
    /* ac860 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ac865 */ eax = (u8)*(u8*)(rsp + 0xF8);
    /* ac86d */ *(u64*)(rsp + 0x48) = rax;
    /* ac872 */ /* cmp *(u32*)(rsp + 0x20), r12d */
    /* ac877 */ if (((s32)*(u32*)(rsp + 0x20) <= (s32)r12d)) goto L_ext_aca48; /* outside */
    /* ac87d */ rdx = *(u64*)(rsp + 0x48);
    /* ac882 */ esi ^= esi;
    /* ac884 */ rdi = (u64)(rsp + 0x158);
    /* ac88c */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ac891 */ /* cmp *(u8*)(rsp + 0xF8), 0x4 */
    /* ac899 */ if ((*(u8*)(rsp + 0xF8) == 0x4)) goto L_ext_ac94d; /* outside */
    /* ac89f */ if (/* a */ flags) goto L_ext_ac8b4; /* outside */
    /* ac8a1 */ /* cmp *(u8*)(rsp + 0xF8), 0x2 */
    /* ac8a9 */ if ((*(u8*)(rsp + 0xF8) == 0x2)) goto L_ext_ac8ce; /* outside */
    /* ac8ab */ push(0x3);
    /* ac8ad */ ecx ^= ecx;
    /* ac8af */ esi ^= esi;
    /* ac8b1 */ pop(rdi);
    /* ac8b2 */ goto L_ext_ac90d;
    /* ac8b4 */ ecx ^= ecx;
    /* ac8b6 */ esi ^= esi;
    /* ac8b8 */ /* cmp *(u8*)(rsp + 0xF8), 0x5 */
    /* ac8c0 */ if ((*(u8*)(rsp + 0xF8) != 0x5)) goto L_ext_ac9c9; /* outside */
    /* ac8c6 */ push(0x5);
    /* ac8c8 */ pop(rdi);
    /* ac8c9 */ goto L_ext_ac98d;
    /* ac8ce */ eax ^= eax;
    /* ac8d0 */ esi ^= esi;
    /* ac8d2 */ /* cmp ebp, eax */
    /* ac8d4 */ if (((s32)ebp < (s32)eax)) goto L_ext_aca07; /* outside */
    /* ac8da */ rdi = rax;
    /* ac8dd */ edx = (u8)*(u8*)(r14 rax);
    /* ac8e2 */ edi &= 0x7;
    /* ac8e5 */ edi = (u8)*(u8*)(rsp rdi + 0x158);
    /* ac8ed */ ecx = edx;
    /* ac8ef */ edx -= edi;
    /* ac8f1 */ esi += edx;
    /* ac8f3 */ edx = (u64)(rax + 0x2);
    /* ac8f6 */ edx &= 0x7;
    /* ac8f9 */ *(u8*)(rsp rdx + 0x158) = cl;
    /* ac900 */ edx = esi;
    /* ac902 */ edx >>= 0x1;
    /* ac904 */ *(u8*)(r14 rax) = dl;
    /* ac908 */ rax++;
    /* ac90b */ goto L_ext_ac8d2;
    /* ac90d */ /* cmp ebp, ecx */
    /* ac90f */ if (((s32)ebp < (s32)ecx)) goto L_ext_aca07; /* outside */
    /* ac915 */ r10 = rcx;
    /* ac918 */ eax = (u8)*(u8*)(r14 rcx);
    /* ac91d */ r10d &= 0x7;
    /* ac921 */ r10d = (u8)*(u8*)(rsp r10 + 0x158);
    /* ac92a */ edx = eax;
    /* ac92c */ eax -= r10d;
    /* ac92f */ esi += eax;
    /* ac931 */ eax = (u64)(rcx + 0x3);
    /* ac934 */ eax &= 0x7;
    /* ac937 */ *(u8*)(rsp rax + 0x158) = dl;
    /* ac93e */ eax = esi;
    /* ac940 */ edx ^= edx;
    /* ac942 */ /* rax = rdx:rax / edi */
    /* ac944 */ *(u8*)(r14 rcx) = al;
    /* ac948 */ rcx++;
    /* ac94b */ goto L_ext_ac90d;
    /* ac94d */ eax ^= eax;
    /* ac94f */ esi ^= esi;
    /* ac951 */ /* cmp ebp, eax */
    /* ac953 */ if (((s32)ebp < (s32)eax)) goto L_ext_aca07; /* outside */
    /* ac959 */ rdi = rax;
    /* ac95c */ edx = (u8)*(u8*)(r14 rax);
    /* ac961 */ edi &= 0x7;
    /* ac964 */ edi = (u8)*(u8*)(rsp rdi + 0x158);
    /* ac96c */ ecx = edx;
    /* ac96e */ edx -= edi;
    /* ac970 */ esi += edx;
    /* ac972 */ edx = (u64)(rax + 0x4);
    /* ac975 */ edx &= 0x7;
    /* ac978 */ *(u8*)(rsp rdx + 0x158) = cl;
    /* ac97f */ edx = esi;
    /* ac981 */ edx >>= 0x2;
    /* ac984 */ *(u8*)(r14 rax) = dl;
    /* ac988 */ rax++;
    /* ac98b */ goto L_ext_ac951;
    /* ac98d */ /* cmp ebp, ecx */
    /* ac98f */ if (((s32)ebp < (s32)ecx)) goto L_ext_aca07; /* outside */
    /* ac991 */ r10 = rcx;
    /* ac994 */ eax = (u8)*(u8*)(r14 rcx);
    /* ac999 */ r10d &= 0x7;
    /* ac99d */ r10d = (u8)*(u8*)(rsp r10 + 0x158);
    /* ac9a6 */ edx = eax;
    /* ac9a8 */ eax -= r10d;
    /* ac9ab */ esi += eax;
    /* ac9ad */ eax = (u64)(rcx + 0x5);
    /* ac9b0 */ eax &= 0x7;
    /* ac9b3 */ *(u8*)(rsp rax + 0x158) = dl;
    /* ac9ba */ eax = esi;
    /* ac9bc */ edx ^= edx;
    /* ac9be */ /* rax = rdx:rax / edi */
    /* ac9c0 */ *(u8*)(r14 rcx) = al;
    /* ac9c4 */ rcx++;
    /* ac9c7 */ goto L_ext_ac98d;
    /* ac9c9 */ /* cmp ebp, ecx */
    /* ac9cb */ if (((s32)ebp < (s32)ecx)) goto L_ext_aca07; /* outside */
    /* ac9cd */ rdi = rcx;
    /* ac9d0 */ eax = (u8)*(u8*)(r14 rcx);
    /* ac9d5 */ edi &= 0x7;
    /* ac9d8 */ edi = (u8)*(u8*)(rsp rdi + 0x158);
    /* ac9e0 */ edx = eax;
    /* ac9e2 */ eax -= edi;
    /* ac9e4 */ esi += eax;
    /* ac9e6 */ eax = *(u32*)(rsp + 0x34);
    /* ac9ea */ eax += ecx;
    /* ac9ec */ eax &= 0x7;
    /* ac9ef */ *(u8*)(rsp rax + 0x158) = dl;
    /* ac9f6 */ eax = esi;
    /* ac9f8 */ edx ^= edx;
    /* ac9fa */ /* rax = rdx:rax / dword ptr [rsp + 0x34] */
    /* ac9fe */ *(u8*)(r14 rcx) = al;
    /* aca02 */ rcx++;
    /* aca05 */ goto L_ext_ac9c9;
    /* aca07 */ /* test ebp, ebp */
    /* aca09 */ ecx = 0xFFFFFFFF;
    /* aca0e */ if (/* ns */ flags) ecx = ebp;
    /* aca11 */ ecx++;
    /* aca13 */ /* cmp *(u32*)(rsp + 0x10), ecx */
    /* aca17 */ if (((s32)*(u32*)(rsp + 0x10) <= (s32)ecx)) goto L_ext_aca3a; /* outside */
    /* aca19 */ rax = rcx;
    /* aca1c */ edx ^= edx;
    /* aca1e */ eax &= 0x7;
    /* aca21 */ eax = (u8)*(u8*)(rsp rax + 0x158);
    /* aca29 */ esi -= eax;
    /* aca2b */ eax = esi;
    /* aca2d */ /* rax = rdx:rax / dword ptr [rsp + 0x34] */
    /* aca31 */ *(u8*)(r14 rcx) = al;
    /* aca35 */ rcx++;
    /* aca38 */ goto L_ext_aca13;
    /* aca3a */ eax = r15d;
    /* aca3d */ r12d++;
    /* aca40 */ r14 += rax;
    /* aca43 */ goto L_ext_ac872;
    /* aca48 */ /* cmp *(u32*)(rsp + 0x28), 0x1 */
    /* aca4d */ if (((u32)*(u32*)(rsp + 0x28) <= (u32)0x1)) goto L_ext_acca8; /* outside */
    /* aca53 */ eax = *(u32*)(rbx);
    /* aca55 */ rdx = (s32)*(u32*)(rbx + 0x8);
    /* aca59 */ rdi = (u64)(rsp + 0x158);
    /* aca61 */ esi ^= esi;
    /* aca63 */ rcx = *(u64*)(rsp + 0xA8);
    /* aca6b */ r14d = *(u32*)(rbx + 0x4);
    /* aca6f */ *(u32*)(rsp + 0x20) = eax;
    /* aca73 */ eax = *(u32*)(rbx + 0xC);
    /* aca76 */ ebp = r14d;
    /* aca79 */ ebp -= *(u32*)(rsp + 0x28);
    /* aca7d */ eax *= r15d;
    /* aca81 */ rax = (s64)eax;
    /* aca83 */ rax += rdx;
    /* aca86 */ rax += rcx;
    /* aca89 */ *(u64*)(rsp + 0x10) = rax;
    /* aca8e */ push(0x8);
    /* aca90 */ pop(rdx);
    /* aca91 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* aca96 */ eax = (u8)*(u8*)(rsp + 0xF9);
    /* aca9e */ r12 = *(u64*)(rsp + 0x10);
    /* acaa3 */ *(u64*)(rsp + 0x48) = rax;
    /* acaa8 */ eax = r12d;
    /* acaab */ eax -= *(u32*)(rsp + 0x10);
    /* acaaf */ /* cmp eax, *(u32*)(rsp + 0x20) */
    /* acab3 */ if (((s32)eax >= (s32)*(u32*)(rsp + 0x20))) goto L_ext_acca8; /* outside */
    /* acab9 */ rdx = *(u64*)(rsp + 0x48);
    /* acabe */ esi ^= esi;
    /* acac0 */ rdi = (u64)(rsp + 0x158);
    /* acac8 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* acacd */ /* cmp *(u8*)(rsp + 0xF9), 0x4 */
    /* acad5 */ if ((*(u8*)(rsp + 0xF9) == 0x4)) goto L_ext_acb14; /* outside */
    /* acad7 */ if (/* a */ flags) goto L_ext_acaf3; /* outside */
    /* acad9 */ /* cmp *(u8*)(rsp + 0xF9), 0x2 */
    /* acae1 */ r8d = r15d;
    /* acae4 */ if (/* e */ flags) goto L_ext_acb23; /* outside */
    /* acae6 */ push(0x3);
    /* acae8 */ rdi = r12;
    /* acaeb */ ecx ^= ecx;
    /* acaed */ esi ^= esi;
    /* acaef */ pop(r9);
    /* acaf1 */ goto L_ext_acb68;
    /* acaf3 */ ecx ^= ecx;
    /* acaf5 */ esi ^= esi;
    /* acaf7 */ /* cmp *(u8*)(rsp + 0xF9), 0x5 */
    /* acaff */ rdi = r12;
    /* acb02 */ r8d = r15d;
    /* acb05 */ if (/* ne */ flags) goto L_ext_acc21; /* outside */
    /* acb0b */ push(0x5);
    /* acb0d */ pop(r9);
    /* acb0f */ goto L_ext_acbe6;
    /* acb14 */ r8d = r15d;
    /* acb17 */ rdx = r12;
    /* acb1a */ ecx ^= ecx;
    /* acb1c */ eax ^= eax;
    /* acb1e */ goto L_ext_acba7;
    /* acb23 */ rdx = r12;
    /* acb26 */ ecx ^= ecx;
    /* acb28 */ eax ^= eax;
    /* acb2a */ /* cmp ebp, eax */
    /* acb2c */ if (((s32)ebp < (s32)eax)) goto L_ext_acc60; /* outside */
    /* acb32 */ r9d = eax;
    /* acb35 */ esi = (u8)*(u8*)(rdx);
    /* acb38 */ r9d &= 0x7;
    /* acb3c */ r9d = (u8)*(u8*)(rsp r9 + 0x158);
    /* acb45 */ edi = esi;
    /* acb47 */ esi -= r9d;
    /* acb4a */ ecx += esi;
    /* acb4c */ esi = (u64)(rax + 0x2);
    /* acb4f */ eax++;
    /* acb51 */ esi &= 0x7;
    /* acb54 */ *(u8*)(rsp rsi + 0x158) = dil;
    /* acb5c */ esi = ecx;
    /* acb5e */ esi >>= 0x1;
    /* acb60 */ *(u8*)(rdx) = sil;
    /* acb63 */ rdx += r8;
    /* acb66 */ goto L_ext_acb2a;
    /* acb68 */ /* cmp ebp, esi */
    /* acb6a */ if (((s32)ebp < (s32)esi)) goto L_ext_acc60; /* outside */
    /* acb70 */ r10d = esi;
    /* acb73 */ eax = (u8)*(u8*)(rdi);
    /* acb76 */ r10d &= 0x7;
    /* acb7a */ r10d = (u8)*(u8*)(rsp r10 + 0x158);
    /* acb83 */ edx = eax;
    /* acb85 */ eax -= r10d;
    /* acb88 */ ecx += eax;
    /* acb8a */ eax = (u64)(rsi + 0x3);
    /* acb8d */ esi++;
    /* acb8f */ eax &= 0x7;
    /* acb92 */ *(u8*)(rsp rax + 0x158) = dl;
    /* acb99 */ eax = ecx;
    /* acb9b */ edx ^= edx;
    /* acb9d */ /* rax = rdx:rax / r9d */
    /* acba0 */ *(u8*)(rdi) = al;
    /* acba2 */ rdi += r8;
    /* acba5 */ goto L_ext_acb68;
    /* acba7 */ /* cmp ebp, eax */
    /* acba9 */ if (((s32)ebp < (s32)eax)) goto L_ext_acc60; /* outside */
    /* acbaf */ r9d = eax;
    /* acbb2 */ esi = (u8)*(u8*)(rdx);
    /* acbb5 */ r9d &= 0x7;
    /* acbb9 */ r9d = (u8)*(u8*)(rsp r9 + 0x158);
    /* acbc2 */ edi = esi;
    /* acbc4 */ esi -= r9d;
    /* acbc7 */ ecx += esi;
    /* acbc9 */ esi = (u64)(rax + 0x4);
    /* acbcc */ eax++;
    /* acbce */ esi &= 0x7;
    /* acbd1 */ *(u8*)(rsp rsi + 0x158) = dil;
    /* acbd9 */ esi = ecx;
    /* acbdb */ esi >>= 0x2;
    /* acbde */ *(u8*)(rdx) = sil;
    /* acbe1 */ rdx += r8;
    /* acbe4 */ goto L_ext_acba7;
    /* acbe6 */ /* cmp ebp, esi */
    /* acbe8 */ if (((s32)ebp < (s32)esi)) goto L_ext_acc60; /* outside */
    /* acbea */ r10d = esi;
    /* acbed */ eax = (u8)*(u8*)(rdi);
    /* acbf0 */ r10d &= 0x7;
    /* acbf4 */ r10d = (u8)*(u8*)(rsp r10 + 0x158);
    /* acbfd */ edx = eax;
    /* acbff */ eax -= r10d;
    /* acc02 */ ecx += eax;
    /* acc04 */ eax = (u64)(rsi + 0x5);
    /* acc07 */ esi++;
    /* acc09 */ eax &= 0x7;
    /* acc0c */ *(u8*)(rsp rax + 0x158) = dl;
    /* acc13 */ eax = ecx;
    /* acc15 */ edx ^= edx;
    /* acc17 */ /* rax = rdx:rax / r9d */
    /* acc1a */ *(u8*)(rdi) = al;
    /* acc1c */ rdi += r8;
    /* acc1f */ goto L_ext_acbe6;
    /* acc21 */ /* cmp ebp, esi */
    /* acc23 */ if (((s32)ebp < (s32)esi)) goto L_ext_acc60; /* outside */
    /* acc25 */ r9d = esi;
    /* acc28 */ eax = (u8)*(u8*)(rdi);
    /* acc2b */ r9d &= 0x7;
    /* acc2f */ r9d = (u8)*(u8*)(rsp r9 + 0x158);
    /* acc38 */ edx = eax;
    /* acc3a */ eax -= r9d;
    /* acc3d */ ecx += eax;
    /* acc3f */ eax = *(u32*)(rsp + 0x28);
    /* acc43 */ eax += esi;
    /* acc45 */ esi++;
    /* acc47 */ eax &= 0x7;
    /* acc4a */ *(u8*)(rsp rax + 0x158) = dl;
    /* acc51 */ eax = ecx;
    /* acc53 */ edx ^= edx;
    /* acc55 */ /* rax = rdx:rax / dword ptr [rsp + 0x28] */
    /* acc59 */ *(u8*)(rdi) = al;
    /* acc5b */ rdi += r8;
    /* acc5e */ goto L_ext_acc21;
    /* acc60 */ /* test ebp, ebp */
    /* acc62 */ eax = 0xFFFFFFFF;
    /* acc67 */ r8d = r15d;
    /* acc6a */ if (/* ns */ flags) eax = ebp;
    /* acc6d */ eax++;
    /* acc6f */ edi = eax;
    /* acc71 */ eax *= r15d;
    /* acc75 */ rsi = (u64)(r12 rax);
    /* acc79 */ /* cmp r14d, edi */
    /* acc7c */ if (((s32)r14d <= (s32)edi)) goto L_ext_acca0; /* outside */
    /* acc7e */ rax = rdi;
    /* acc81 */ edx ^= edx;
    /* acc83 */ rdi++;
    /* acc86 */ eax &= 0x7;
    /* acc89 */ eax = (u8)*(u8*)(rsp rax + 0x158);
    /* acc91 */ ecx -= eax;
    /* acc93 */ eax = ecx;
    /* acc95 */ /* rax = rdx:rax / dword ptr [rsp + 0x28] */
    /* acc99 */ *(u8*)(rsi) = al;
    /* acc9b */ rsi += r8;
    /* acc9e */ goto L_ext_acc79;
    /* acca0 */ r12++;
    /* acca3 */ goto L_ext_acaa8;
    /* acca8 */ eax = *(u32*)(rbx + 0x8);
    /* accab */ edx = *(u32*)(rbx);
    /* accad */ rcx = *(u64*)(rsp + 0x38);
    /* accb2 */ rsi = *(u64*)(rsp + 0x38);
    /* accb7 */ rdi = *(u64*)(rsp + 0x38);
    /* accbc */ *(u16*)(rcx) = ax;
    /* accbf */ eax += edx;
    /* accc1 */ ecx = *(u32*)(rbx + 0xC);
    /* accc4 */ *(u16*)(rsi + 0x4) = ax;
    /* accc8 */ eax = *(u32*)(rbx + 0x4);
    /* acccb */ *(u16*)(rsi + 0x2) = cx;
    /* acccf */ ecx += eax;
    /* accd1 */ *(u16*)(rsi + 0x6) = cx;
    /* accd5 */ ecx = (s16)*(u16*)(rsp + 0xFA);
    /* accdd */ /* asm: xmm0, ecx */
    /* acce1 */ rcx = rsi;
    /* acce4 */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* acced */ *(f32*)(rsi + 0x10) = xmm0;
    /* accf2 */ esi = *(u32*)(rsp + 0x128);
    /* accf9 */ /* asm: xmm0, esi */
    /* accfd */ edx += esi;
    /* accff */ /* asm: xmm0, dword ptr [rsp + 0xd8] */
    /* acd08 */ /* asm: xmm0, dword ptr [rsp + 0xc0] */
    /* acd11 */ *(f32*)(rcx + 0x8) = xmm0;
    /* acd16 */ ecx = *(u32*)(rsp + 0x12C);
    /* acd1d */ /* asm: xmm0, ecx */
    /* acd21 */ eax += ecx;
    /* acd23 */ /* cmp *(u32*)(rsp + 0x7C), 0x0 */
    /* acd28 */ /* asm: xmm0, dword ptr [rsp + 0xe0] */
    /* acd31 */ /* asm: xmm0, dword ptr [rsp + 0xbc] */
    /* acd3a */ *(f32*)(rdi + 0xC) = xmm0;
    /* acd3f */ /* asm: xmm0, edx */
    /* acd43 */ /* asm: xmm0, dword ptr [rsp + 0xd8] */
    /* acd4c */ /* asm: xmm0, dword ptr [rsp + 0xc0] */
    /* acd55 */ *(f32*)(rdi + 0x14) = xmm0;
    /* acd5a */ /* asm: xmm0, eax */
    /* acd5e */ eax = *(u32*)(rsp + 0xA0);
    /* acd65 */ /* asm: xmm0, dword ptr [rsp + 0xe0] */
    /* acd6e */ /* asm: xmm0, dword ptr [rsp + 0xbc] */
    /* acd77 */ if (/* e */ flags) eax = *(u32*)(rsp + 0xFC);
    /* acd7f */ *(u32*)(rsp + 0xA0) = eax;
    /* acd86 */ *(f32*)(rdi + 0x18) = xmm0;
    /* acd8b */ goto L_ext_acdc9;
    /* acd8d */ /* cmp *(u32*)(rbx + 0x4), 0x0 */
    /* acd91 */ if ((*(u32*)(rbx + 0x4) != 0x0)) goto L_ext_acdc9; /* outside */
    /* acd93 */ /* cmp *(u32*)(rsp + 0xA0), -0x1 */
    /* acd9b */ if ((*(u32*)(rsp + 0xA0) == -0x1)) goto L_ext_acdc9; /* outside */
    /* acd9d */ ecx = *(u32*)(rsp + 0xA0);
    /* acda4 */ /* asm: rdx, qword ptr [rsp + 0x60], 0x1c */
    /* acdaa */ rax = *(u64*)(r13 + 0xB8);
    /* acdb1 */ /* asm: rcx, rcx, 0x1c */
    /* acdb5 */ rdx += rax;
    /* acdb8 */ rax += rcx;
    /* acdbb */ xmm0 = *(v4f32*)(rax);
    /* acdbe */ *(v4f32*)(rdx) = xmm0;
    /* acdc1 */ xmm0 = *(v4f32*)(rax + 0xC);
    /* acdc5 */ *(v4f32*)(rdx + 0xC) = xmm0;
    /* acdc9 */ *(u64*)(rsp + 0x60)++;
    /* acdce */ rbx += 0x18;
    /* acdd2 */ goto L_ext_ab97b;
    /* acdd7 */ rax = *(u64*)(rsp + 0xF0);
    /* acddf */ xmm0 = *(f32*)(rax + 0x40);
    /* acde4 */ /* asm: xmm0, dword ptr [rip + 0x3c599] */
    /* acdeb */ if (/* p */ flags) goto L_ext_acdef; /* outside */
    /* acded */ if (/* e */ flags) goto L_ext_ace49; /* outside */
    /* acdef */ rdi = (u64)(rsp + 0x158);
    /* acdf7 */ ebp ^= ebp;
    /* acdf9 */ fn_a3980(a0, a1, a2, a3, a4, a5);
    /* acdfe */ rbx = *(u64*)(r13 + 0xC8);
    /* ace05 */ /* cmp *(u32*)(r13 + 0xE8), ebp */
    /* ace0c */ if (((s32)*(u32*)(r13 + 0xE8) <= (s32)ebp)) goto L_ext_ace49; /* outside */
    /* ace0e */ /* cmp *(u32*)(rbx + 0x14), 0x0 */
    /* ace12 */ if ((*(u32*)(rbx + 0x14) == 0x0)) goto L_ext_ace41; /* outside */
    /* ace14 */ rax = *(u64*)(rsp);
    /* ace18 */ r9d = *(u32*)(rbx + 0x8);
    /* ace1c */ r8d = *(u32*)(rbx + 0x4);
    /* ace20 */ ecx = *(u32*)(rbx + 0x10);
    /* ace23 */ rsi = *(u64*)(rax + 0x28);
    /* ace27 */ edx = *(u32*)(rbx + 0xC);
    /* ace2a */ push(r10);
    /* ace2c */ eax = *(u32*)(rax + 0x38);
    /* ace2f */ push(rax);
    /* ace30 */ rdi = (u64)(rsp + 0x168);
    /* ace38 */ fn_a39b0(a0, a1, a2, a3, a4, a5);
    /* ace3d */ pop(r11);
    /* ace3f */ pop(r12);
    /* ace41 */ ebp++;
    /* ace43 */ rbx += 0x18;
    /* ace47 */ goto L_ext_ace05;
    /* ace49 */ *(u64*)(r13 + 0xC8) &= 0x0;
    /* ace51 */ *(u64*)(rsp + 0xD0)++;
    /* ace59 */ r13 += 0x110;
    /* ace60 */ goto L_ext_ab7f7;
    /* ace65 */ rdi = *(u64*)(rsp + 0x40);
    /* ace6a */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ace6f */ rdi = *(u64*)(rsp + 0x8);
    /* ace74 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ace79 */ /* cmp *(u64*)(rsp + 0x88), 0x0 */
    /* ace82 */ if ((*(u64*)(rsp + 0x88) == 0x0)) goto L_ext_ace91; /* outside */
    /* ace84 */ rdi = *(u64*)(rsp + 0x88);
    /* ace8c */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ace91 */ r13 = *(u64*)(rsp + 0x18);
    /* ace96 */ r14d ^= r14d;
    /* ace99 */ /* cmp *(u32*)(rsp + 0x30), r14d */
    /* ace9e */ if (((s32)*(u32*)(rsp + 0x30) <= (s32)r14d)) goto L_ext_ad090; /* outside */
    /* acea4 */ rax = *(u64*)(rsp);
    /* acea8 */ r12 = r14;
    /* aceab */ rdi = r13;
    /* aceae */ r12 <<= 0x7;
    /* aceb2 */ r12 += *(u64*)(rax + 0x78);
    /* aceb6 */ xmm0 = *(f32*)(r12 + 0x1C);
    /* acebd */ rbp = *(u64*)(r12 + 0x78);
    /* acec2 */ fn_9f190(a0, a1, a2, a3, a4, a5);
    /* acec7 */ rcx = *(u64*)(r13 + 0x8);
    /* acecb */ rax = (s32)*(u32*)(r13 + 0x24);
    /* acecf */ r15d = xmm0;
    /* aced4 */ rdx = (u64)(rcx rax + 0x4);
    /* aced9 */ rax = (u64)(rcx rax + 0x6);
    /* acede */ xmm4 = r15d;
    /* acee3 */ ebx = (u8)*(u8*)(rax);
    /* acee6 */ eax = (u8)*(u8*)(rax + 0x1);
    /* aceea */ ebx <<= 0x8;
    /* aceed */ ebx += eax;
    /* aceef */ eax = (u8)*(u8*)(rdx);
    /* acef2 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* acef6 */ ebx = (s16)bx;
    /* acef9 */ eax <<= 0x8;
    /* acefc */ eax += edx;
    /* acefe */ eax = (s64)ax;
    /* aceff */ /* asm: xmm0, eax */
    /* acf03 */ /* asm: xmm0, xmm4 */
    /* acf07 */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* acf0c */ xmm6 = r15d;
    /* acf11 */ rsi = rbp;
    /* acf14 */ edx = xmm0;
    /* acf18 */ /* asm: xmm0, ebx */
    /* acf1c */ ebx ^= ebx;
    /* acf1e */ /* asm: xmm0, xmm6 */
    /* acf22 */ fn_9e8c0(a0, a1, a2, a3, a4, a5);
    /* acf27 */ rdi = *(u64*)(rsp);
    /* acf2b */ xmm1 = xmm0;
    /* acf2e */ xmm0 = edx;
    /* acf32 */ rdx = r12;
    /* acf35 */ fn_a4ef0(a0, a1, a2, a3, a4, a5);
    /* acf3a */ xmm0 = *(f32*)(g_e9388);
    /* acf42 */ /* asm: xmm0, dword ptr [rbp + 0x64] */
    /* acf47 */ xmm8 = *(f32*)(g_e9384);
    /* acf50 */ xmm9 = *(f32*)(r12 + 0x20);
    /* acf57 */ /* asm: xmm8, dword ptr [r12 + 0x44] */
    /* acf5e */ /* asm: eax, xmm0 */
    /* acf62 */ /* asm: xmm0, eax */
    /* acf66 */ /* asm: xmm0, dword ptr [r12 + 0x24] */
    /* acf6d */ r15d = xmm0;
    /* acf72 */ /* cmp *(u32*)(r13 + 0xE8), ebx */
    /* acf79 */ if (((s32)*(u32*)(r13 + 0xE8) <= (s32)ebx)) goto L_ext_ad081; /* outside */
    /* acf7f */ rsi = *(u64*)(rsp);
    /* acf83 */ /* asm: rax, rbx, 0x1c */
    /* acf87 */ xmm12 = xmm8;
    /* acf8b */ rdi = rbp;
    /* acf8e */ xmm4 = *(f32*)(g_e9384);
    /* acf96 */ xmm5 = *(f32*)(g_e9384);
    /* acf9e */ /* asm: xmm0, dword ptr [rsi + 0x38] */
    /* acfa3 */ rax += *(u64*)(r13 + 0xD0);
    /* acfaa */ edx = (u16)*(u16*)(rax + 0x6);
    /* acfae */ xmm3 = *(f32*)(rax + 0x18);
    /* acfb3 */ xmm2 = *(f32*)(rax + 0x14);
    /* acfb8 */ xmm1 = *(f32*)(rax + 0xC);
    /* acfbd */ /* asm: xmm7, edx */
    /* acfc1 */ edx = (u16)*(u16*)(rax + 0x4);
    /* acfc5 */ /* asm: xmm4, xmm0 */
    /* acfc9 */ /* asm: xmm0, dword ptr [rsi + 0x3c] */
    /* acfce */ rsi = r12;
    /* acfd1 */ /* asm: xmm6, edx */
    /* acfd5 */ edx = (u16)*(u16*)(rax + 0x2);
    /* acfd9 */ /* asm: xmm11, edx */
    /* acfde */ edx = (u16)*(u16*)(rax);
    /* acfe1 */ /* asm: xmm10, edx */
    /* acfe6 */ rdx = *(u64*)(r13 + 0x108);
    /* acfed */ edx = (u16)*(u16*)(rdx rbx * 4);
    /* acff1 */ rbx++;
    /* acff4 */ /* asm: xmm5, xmm0 */
    /* acff8 */ xmm0 = 0;
    /* acffb */ /* asm: xmm3, xmm0 */
    /* acfff */ /* asm: xmm2, xmm0 */
    /* ad003 */ /* asm: xmm1, xmm0 */
    /* ad007 */ /* asm: xmm0, dword ptr [rax + 8] */
    /* ad00c */ push(rcx);
    /* ad00d */ push(rcx);
    /* ad00e */ /* asm: xmm12, dword ptr [rax + 0x10] */
    /* ad014 */ /* asm: xmm3, xmm8 */
    /* ad019 */ /* asm: xmm2, xmm8 */
    /* ad01e */ /* asm: xmm1, xmm8 */
    /* ad023 */ *(f32*)(rsp + 0x20) = xmm8;
    /* ad02a */ /* asm: xmm0, xmm8 */
    /* ad02f */ *(f32*)(rsp + 0x18) = xmm9;
    /* ad036 */ /* asm: xmm6, xmm4 */
    /* ad03a */ *(f32*)(rsp) = xmm12;
    /* ad040 */ xmm12 = r15d;
    /* ad045 */ /* asm: xmm4, xmm10 */
    /* ad04a */ /* asm: xmm3, xmm12 */
    /* ad04f */ /* asm: xmm2, xmm9 */
    /* ad054 */ /* asm: xmm1, xmm12 */
    /* ad059 */ /* asm: xmm0, xmm9 */
    /* ad05e */ /* asm: xmm7, xmm5 */
    /* ad062 */ /* asm: xmm5, xmm11 */
    /* ad067 */ fn_a62f0(a0, a1, a2, a3, a4, a5);
    /* ad06c */ pop(rsi);
    /* ad06d */ pop(rdi);
    /* ad06e */ xmm8 = *(f32*)(rsp + 0x10);
    /* ad075 */ xmm9 = *(f32*)(rsp + 0x8);
    /* ad07c */ goto L_ext_acf72;
    /* ad081 */ r14++;
    /* ad084 */ r13 += 0x110;
    /* ad116 */ /* test rbx, rbx */
    /* ad119 */ if (((rbx & rbx) == 0)) goto L_ext_ad123; /* outside */
    /* ad11b */ rdi = rbx;
    /* ad11e */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ad123 */ /* cmp *(u64*)(rsp + 0x18), 0x0 */
    /* ad129 */ if ((*(u64*)(rsp + 0x18) == 0x0)) goto L_ext_ad135; /* outside */
    /* ad12b */ rdi = *(u64*)(rsp + 0x18);
    /* ad130 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ad135 */ eax ^= eax;
    /* ad137 */ goto L_ext_ad1e9;
    /* ad13c */ /* test al, al */
    /* ad13e */ if (((al & al) != 0)) goto L_ext_aab70; /* outside */
    /* ad144 */ /* cmp *(u8*)(r15 + 0x1), 0x1 */
    /* ad149 */ goto L_ext_aab67;
    /* ad14e */ /* asm: xmm10, xmm11 */
    /* ad152 */ if (/* be */ flags) goto L_ext_ac689; /* outside */
    /* ad158 */ /* asm: xmm8, xmm9 */
    /* ad15c */ if (/* be */ flags) goto L_ext_ac683; /* outside */
    /* ad162 */ xmm3 = xmm15;
    /* ad166 */ xmm2 = xmm9;
    /* ad16a */ xmm1 = r14d;
    /* ad16f */ esi = r9d;
    /* ad172 */ xmm0 = xmm8;
    /* ad176 */ rdi = rbp;
    /* ad179 */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ad17e */ xmm3 = xmm14;
    /* ad182 */ xmm2 = xmm10;
    /* ad186 */ esi = r9d;
    /* ad189 */ xmm1 = xmm15;
    /* ad18d */ xmm0 = xmm9;
    /* ad191 */ goto L_ext_ad1ba;
    /* ad193 */ /* asm: xmm10, xmm11 */
    /* ad197 */ if (/* a */ flags) goto L_ext_ad158; /* outside */
    /* ad199 */ /* asm: xmm11, xmm10 */
    /* ad19d */ if (/* be */ flags) goto L_ext_ac689; /* outside */
    /* ad1a3 */ xmm3 = xmm14;
    /* ad1a7 */ xmm2 = xmm10;
    /* ad1ab */ xmm1 = r14d;
    /* ad1b0 */ esi = r9d;
    /* ad1b3 */ xmm0 = xmm8;
    /* ad1b7 */ rdi = rbp;
    /* ad1ba */ fn_9f6f0(a0, a1, a2, a3, a4, a5);
    /* ad1bf */ xmm3 = *(f32*)(rsp + 0x10);
    /* ad1c5 */ xmm2 = xmm11;
    /* ad1c9 */ xmm1 = xmm14;
    /* ad1cd */ xmm0 = xmm10;
    /* ad1d1 */ goto L_ext_ac6c7;
    /* ad1d6 */ /* asm: xmm9, xmm11 */
    /* ad1da */ if (/* be */ flags) goto L_ext_ac6dc; /* outside */
    /* ad1e0 */ /* asm: xmm8, xmm9 */
    /* ad1e4 */ goto L_ext_ac697;
    /* ad1e9 */ rsp += 0x368;
    /* ad1f0 */ pop(rbx);
    /* ad1f1 */ pop(rbp);
    /* ad1f2 */ pop(r12);
    /* ad1f4 */ pop(r13);
    /* ad1f6 */ pop(r14);
    /* ad1f8 */ pop(r15);
    /* ad1fa */ return rax;
}
