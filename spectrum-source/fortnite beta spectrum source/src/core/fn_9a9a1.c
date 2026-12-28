// fn_9a9a1
// address 0x9a9a1  size 0x3  instructions 229
// callers: (none)
// global g_e8670 (width 4)
// global g_e873c (width 4)
// global g_e8740 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9a9a1(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9a9a2 */ /* test rcx, rcx */
    /* 9a9a5 */ if (((rcx & rcx) == 0)) goto L_ext_9aa48; /* outside */
    /* 9a9ab */ /* cmp *(u32*)(r15 + 0x1F28), 0x2 */
    /* 9a9b3 */ if ((*(u32*)(r15 + 0x1F28) != 0x2)) goto L_ext_9aa48; /* outside */
    /* 9a9b9 */ eax = *(u32*)(r15 + 0x20B4);
    /* 9a9c0 */ edx = *(u32*)(r15 + 0x20B8);
    /* 9a9c7 */ esi = 0xF000;
    /* 9a9cc */ xmm0 = *(f32*)(r15 + 0x20D8);
    /* 9a9d5 */ /* asm: xmm0, dword ptr [rip + 0x4dc93] */
    /* 9a9dd */ /* asm: xmm0, dword ptr [rip + 0x4dd57] */
    /* 9a9e5 */ /* test eax, eax */
    /* 9a9e7 */ if (((eax & eax) == 0)) eax = esi;
    /* 9a9ea */ /* test edx, edx */
    /* 9a9ec */ if (((edx & edx) == 0)) edx = esi;
    /* 9a9ef */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 9a9f4 */ xmm1 = *(f32*)(r15 + 0x20DC);
    /* 9a9fd */ /* asm: xmm1, xmm0 */
    /* 9aa00 */ if (/* b */ flags) goto L_ext_9aa05; /* outside */
    /* 9aa02 */ xmm0 = xmm1;
    /* 9aa05 */ *(f32*)(r15 + 0x20DC) = xmm0;
    /* 9aa0e */ sil = *(u8*)(rsp + 0x10);
    /* 9aa13 */ esi |= *(u32*)(rsp);
    /* 9aa16 */ sil--;
    /* 9aa19 */ if (/* ne */ flags) goto L_ext_9aa32; /* outside */
    /* 9aa1b */ /* test bpl, bpl */
    /* 9aa1e */ if (((bpl & bpl) != 0)) goto L_ext_9aa32; /* outside */
    /* 9aa20 */ /* cmp *(u8*)(rsp), 0x1 */
    /* 9aa24 */ /* asm: edi, edi */
    /* 9aa26 */ edi &= 0x2;
    /* 9aa29 */ edi--;
    /* 9aa2b */ fn_8d190(a0, a1, a2, a3, a4, a5);
    /* 9aa30 */ goto L_ext_9aa48;
    /* 9aa32 */ eax &= edx;
    /* 9aa34 */ edx = *(u32*)(r15 + 0x108);
    /* 9aa3b */ eax &= 0xF000;
    /* 9aa40 */ edx &= eax;
    /* 9aa42 */ /* cmp eax, edx */
    /* 9aa44 */ if ((eax != edx)) r13 = rcx;
    /* 9aa48 */ rax = *(u64*)(r15 + 0x1EE8);
    /* 9aa4f */ /* test rax, rax */
    /* 9aa52 */ if (((rax & rax) != 0)) goto L_ext_9aa58; /* outside */
    /* 9aa54 */ eax ^= eax;
    /* 9aa56 */ goto L_ext_9aab3;
    /* 9aa58 */ /* test *(u8*)(rax + 0x16), 0x1 */
    /* 9aa5c */ if (((*(u8*)(rax + 0x16) & 0x1) != 0)) goto L_ext_9aa54; /* outside */
    /* 9aa5e */ /* test *(u8*)(rsp + 0x1C), 0x1 */
    /* 9aa63 */ if (((*(u8*)(rsp + 0x1C) & 0x1) == 0)) goto L_ext_9aa54; /* outside */
    /* 9aa65 */ edx |= 0xFFFFFFFF;
    /* 9aa68 */ esi ^= esi;
    /* 9aa6a */ edi = 0x211;
    /* 9aa6f */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9aa74 */ /* test al, al */
    /* 9aa76 */ if (((al & al) != 0)) goto L_ext_9aa92; /* outside */
    /* 9aa78 */ edx |= 0xFFFFFFFF;
    /* 9aa7b */ esi ^= esi;
    /* 9aa7d */ edi = 0x215;
    /* 9aa82 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9aa87 */ /* test al, al */
    /* 9aa89 */ if (((al & al) == 0)) goto L_ext_9aab3; /* outside */
    /* 9aa8b */ eax = 0x215;
    /* 9aa90 */ goto L_ext_9aa97;
    /* 9aa92 */ eax = 0x211;
    /* 9aa97 */ *(u8*)(r15 + 0x20E0) = 0x1;
    /* 9aa9f */ *(u32*)(r15 + 0x1F28) = 0x2;
    /* 9aaaa */ *(u32*)(r15 + 0x20E4) = eax;
    /* 9aab1 */ al = 0x1;
    /* 9aab3 */ /* cmp *(u8*)(r15 + 0x20E0), 0x0 */
    /* 9aabb */ if ((*(u8*)(r15 + 0x20E0) == 0x0)) goto L_ext_9ab9d; /* outside */
    /* 9aac1 */ /* cmp *(u32*)(r15 + 0x1F28), 0x2 */
    /* 9aac9 */ if ((*(u32*)(r15 + 0x1F28) != 0x2)) goto L_ext_9ab9d; /* outside */
    /* 9aacf */ /* cmp *(u32*)(r15 + 0xBB8), 0x0 */
    /* 9aad7 */ ebp = *(u32*)(r15 + 0x20E4);
    /* 9aade */ if (/* g */ flags) goto L_ext_9ab37; /* outside */
    /* 9aae0 */ /* cmp *(u8*)(r15 + 0x104), 0x0 */
    /* 9aae8 */ if ((*(u8*)(r15 + 0x104) != 0x0)) goto L_ext_9ab37; /* outside */
    /* 9aaea */ /* cmp *(u8*)(r15 + 0x105), 0x0 */
    /* 9aaf2 */ if ((*(u8*)(r15 + 0x105) != 0x0)) goto L_ext_9ab37; /* outside */
    /* 9aaf4 */ /* cmp *(u8*)(r15 + 0x107), 0x0 */
    /* 9aafc */ if ((*(u8*)(r15 + 0x107) != 0x0)) goto L_ext_9ab37; /* outside */
    /* 9aafe */ /* test al, al */
    /* 9ab00 */ if (((al & al) != 0)) goto L_ext_9ab18; /* outside */
    /* 9ab02 */ xmm0 = *(f64*)(r15 + 0x1468);
    /* 9ab0b */ /* asm: xmm0, qword ptr [r15 + 0x12d0] */
    /* 9ab14 */ if (/* p */ flags) goto L_ext_9ab18; /* outside */
    /* 9ab16 */ if (/* e */ flags) goto L_ext_9ab37; /* outside */
    /* 9ab18 */ esi |= 0xFFFFFFFF;
    /* 9ab1b */ edi = ebp;
    /* 9ab1d */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* 9ab22 */ /* test al, al */
    /* 9ab24 */ if (((al & al) == 0)) goto L_ext_9ab37; /* outside */
    /* 9ab26 */ esi |= 0xFFFFFFFF;
    /* 9ab29 */ edi = 0x4000;
    /* 9ab2e */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* 9ab33 */ /* test al, al */
    /* 9ab35 */ if (((al & al) != 0)) goto L_ext_9ab3f; /* outside */
    /* 9ab37 */ *(u8*)(r15 + 0x20E0) = 0x0;
    /* 9ab3f */ edi = ebp;
    /* 9ab41 */ fn_8aa70(a0, a1, a2, a3, a4, a5);
    /* 9ab46 */ /* test al, al */
    /* 9ab48 */ if (((al & al) == 0)) goto L_ext_9ab8a; /* outside */
    /* 9ab4a */ /* cmp *(u8*)(r15 + 0x20E0), 0x0 */
    /* 9ab52 */ if ((*(u8*)(r15 + 0x20E0) == 0x0)) goto L_ext_9ab8a; /* outside */
    /* 9ab54 */ /* cmp *(u32*)(r15 + 0x1404), 0x0 */
    /* 9ab5c */ if ((*(u32*)(r15 + 0x1404) == 0x0)) goto L_ext_9ab68; /* outside */
    /* 9ab5e */ /* cmp *(u8*)(r15 + 0x1411), 0x0 */
    /* 9ab66 */ if ((*(u8*)(r15 + 0x1411) == 0x0)) goto L_ext_9ab8a; /* outside */
    /* 9ab68 */ rdi = (u64)(r15 + 0xE8);
    /* 9ab6f */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9ab74 */ rdi = (u64)(r15 + 0xAC0);
    /* 9ab7b */ edx = eax;
    /* 9ab7d */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9ab82 */ /* cmp dl, al */
    /* 9ab84 */ al = ((dl == al) ? 1 : 0); /* sete */
    /* 9ab87 */ r12d |= eax;
    /* 9ab8a */ edi = ebp;
    /* 9ab8c */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 9ab91 */ /* test al, al */
    /* 9ab93 */ if (((al & al) != 0)) goto L_ext_9ab9d; /* outside */
    /* 9ab95 */ *(u8*)(r15 + 0x20E0) = 0x0;
    /* 9ab9d */ rbp = *(u64*)(r15 + 0x20C0);
    /* 9aba4 */ /* test rbp, rbp */
    /* 9aba7 */ if (((rbp & rbp) == 0)) goto L_ext_9ad08; /* outside */
    /* 9abad */ /* test *(u8*)(rbp + 0x14), 0x4 */
    /* 9abb1 */ if (((*(u8*)(rbp + 0x14) & 0x4) != 0)) goto L_ext_9ad08; /* outside */
    /* 9abb7 */ eax = *(u32*)(r15 + 0x1F28);
    /* 9abbe */ /* cmp eax, 0x2 */
    /* 9abc1 */ if ((eax != 0x2)) goto L_ext_9abe7; /* outside */
    /* 9abc3 */ /* cmp *(u8*)(r15 + 0x105), 0x0 */
    /* 9abcb */ if ((*(u8*)(r15 + 0x105) != 0x0)) goto L_ext_9ad08; /* outside */
    /* 9abd1 */ ecx = 0x204;
    /* 9abd6 */ edx = 0x203;
    /* 9abdb */ esi = 0x202;
    /* 9abe0 */ edi = 0x201;
    /* 9abe5 */ goto L_ext_9ac04;
    /* 9abe7 */ /* cmp eax, 0x3 */
    /* 9abea */ if ((eax != 0x3)) goto L_ext_9ad08; /* outside */
    /* 9abf0 */ ecx = 0x28B;
    /* 9abf5 */ edx = 0x28A;
    /* 9abfa */ esi = 0x289;
    /* 9abff */ edi = 0x288;
    /* 9ac04 */ fn_8a440(a0, a1, a2, a3, a4, a5);
    /* 9ac09 */ xmm3 = xmm0;
    /* 9ac0c */ /* asm: xmm0, xmm0, 0x55 */
    /* 9ac10 */ xmm2 = xmm0;
    /* 9ac13 */ xmm0 = 0;
    /* 9ac16 */ /* asm: xmm3, xmm0 */
    /* 9ac19 */ if (/* p */ flags) goto L_ext_9ac28; /* outside */
    /* 9ac1b */ if (/* ne */ flags) goto L_ext_9ac28; /* outside */
    /* 9ac1d */ /* asm: xmm2, xmm0 */
    /* 9ac20 */ if (/* p */ flags) goto L_ext_9ac28; /* outside */
    /* 9ac22 */ if (/* e */ flags) goto L_ext_9ad08; /* outside */
    /* 9ac28 */ xmm1 = *(f32*)(g_e8740);
    /* 9ac30 */ /* asm: xmm1, dword ptr [r15 + 0x18] */
    /* 9ac36 */ *(u8*)(r15 + 0x1EE1) = 0x1;
    /* 9ac3e */ xmm0 = *(f32*)(r15 + 0x50);
    /* 9ac44 */ /* asm: xmm0, dword ptr [r15 + 0x54] */
    /* 9ac4a */ /* asm: xmm1, xmm0 */
    /* 9ac4e */ xmm0 = *(f32*)(r15 + 0x20E8);
    /* 9ac57 */ /* asm: xmm3, xmm1 */
    /* 9ac5b */ /* asm: xmm1, xmm2 */
    /* 9ac5f */ /* asm: xmm1, dword ptr [r15 + 0x20ec] */
    /* 9ac68 */ *(f32*)(r15 + 0x20EC) = xmm1;
    /* 9ac71 */ /* asm: xmm0, xmm3 */
    /* 9ac75 */ *(f32*)(r15 + 0x20E8) = xmm0;
    /* 9ac7e */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 9ac83 */ rsi = xmm0;
    /* 9ac88 */ xmm2 = xmm0;
    /* 9ac8b */ xmm0 = 0;
    /* 9ac8e */ rsi >>= 0x20;
    /* 9ac92 */ /* asm: xmm2, xmm0 */
    /* 9ac95 */ xmm3 = rsi;
    /* 9ac9a */ if (/* p */ flags) goto L_ext_9aca5; /* outside */
    /* 9ac9c */ if (/* ne */ flags) goto L_ext_9aca5; /* outside */
    /* 9ac9e */ /* asm: xmm3, xmm0 */
    /* 9aca1 */ if (/* p */ flags) goto L_ext_9aca5; /* outside */
    /* 9aca3 */ if (/* e */ flags) goto L_ext_9ad08; /* outside */
    /* 9aca5 */ rdi = *(u64*)(rbp + 0x3B0);
    /* 9acac */ *(f32*)(rsp + 0x10) = xmm3;
    /* 9acb2 */ rsi = (u64)(rsp + 0x44);
    /* 9acb7 */ *(f32*)(rsp) = xmm2;
    /* 9acbc */ xmm0 = *(f32*)(rdi + 0x28);
    /* 9acc1 */ xmm1 = *(f32*)(rdi + 0x2C);
    /* 9acc6 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9accb */ *(f64*)(rsp + 0x44) = xmm0;
    /* 9acd1 */ push(0x1);
    /* 9acd3 */ pop(rdx);
    /* 9acd4 */ fn_8d740(a0, a1, a2, a3, a4, a5);
    /* 9acd9 */ xmm0 = *(f32*)(r15 + 0x20E8);
    /* 9ace2 */ /* asm: xmm0, dword ptr [rsp] */
    /* 9ace7 */ *(f32*)(r15 + 0x20E8) = xmm0;
    /* 9acf0 */ xmm0 = *(f32*)(r15 + 0x20EC);
    /* 9acf9 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* 9acff */ *(f32*)(r15 + 0x20EC) = xmm0;
    /* 9ad08 */ /* test r13, r13 */
    /* 9ad0b */ if (((r13 & r13) == 0)) goto L_ext_9ad80; /* outside */
    /* 9ad0d */ rbp = *(u64*)(g_143850);
    /* 9ad14 */ rax = *(u64*)(rbp + 0x1EE8);
    /* 9ad1b */ /* test rax, rax */
    /* 9ad1e */ if (((rax & rax) == 0)) goto L_ext_9ad29; /* outside */
    /* 9ad20 */ /* cmp r13, *(u64*)(rax + 0x3B0) */
    /* 9ad27 */ if ((r13 == *(u64*)(rax + 0x3B0))) goto L_ext_9ad78; /* outside */
    /* 9ad29 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9ad2e */ rdi = r13;
    /* 9ad31 */ esi ^= esi;
    /* 9ad33 */ fn_8cc50(a0, a1, a2, a3, a4, a5);
    /* 9ad38 */ fn_94600(a0, a1, a2, a3, a4, a5);
    /* 9ad3d */ push(0x1);
    /* 9ad3f */ rdi = r13;
    /* 9ad42 */ pop(rsi);
    /* 9ad43 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9ad48 */ r13 = *(u64*)(rbp + 0x1EE8);
    /* 9ad4f */ /* cmp *(u32*)(r13 + 0x3E0), 0x0 */
    /* 9ad57 */ if ((*(u32*)(r13 + 0x3E0) != 0x0)) goto L_ext_9ad63; /* outside */
    /* 9ad59 */ esi ^= esi;
    /* 9ad5b */ rdi = r13;
    /* 9ad5e */ fn_94e30(a0, a1, a2, a3, a4, a5);
    /* 9ad63 */ /* cmp *(u16*)(r13 + 0x176), 0x2 */
    /* 9ad6c */ if ((*(u16*)(r13 + 0x176) != 0x2)) goto L_ext_9ad78; /* outside */
    /* 9ad6e */ *(u32*)(rbp + 0x1EF4) = 0x1;
    /* 9ad78 */ *(u64*)(rbp + 0x20C0) &= 0x0;
    /* 9ad80 */ /* test r12b, r12b */
    /* 9ad83 */ if (((r12b & r12b) == 0)) goto L_ext_9ae1e; /* outside */
    /* 9ad89 */ /* cmp *(u64*)(r15 + 0x1EE8), 0x0 */
    /* 9ad91 */ if ((*(u64*)(r15 + 0x1EE8) == 0x0)) goto L_ext_9ae1e; /* outside */
    /* 9ad97 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9ad9c */ r12 = *(u64*)(r15 + 0x1EE8);
    /* 9ada3 */ rax = r12;
    /* 9ada6 */ rbp = rax;
    /* 9ada9 */ rax = *(u64*)(rax + 0x3A0);
}
