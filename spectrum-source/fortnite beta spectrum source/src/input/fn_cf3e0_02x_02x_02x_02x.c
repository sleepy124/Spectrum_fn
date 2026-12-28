// fn_cf3e0_02x_02x_02x_02x
// address 0xcf3e0  size 0xf0  instructions 664
// callers: fn_cffe0
// calls:   fn_84fb0, fn_86940, fn_869c0, fn_86a50, fn_87310, fn_87950, fn_89140, fn_89e40, fn_8b340_calling_popid_too_many_times, fn_8b3b0, fn_8b880, fn_8b920, fn_8b9d0, fn_8d440, fn_8d5d0, fn_91230, fn_91980, fn_91f60, fn_94550, fn_94590, fn_95c90, fn_96270, fn_9db80, fn_b67b0, fn_b8a50, fn_bbf40, fn_be970_col3f, fn_c6af0, fn_c9390_3ff_3ff_3ff_3ff, fn_cf030, fn_cf250, fn_cffe0, fn_d59e0, fn_d64c0, fn_d65d0
// str 0xef78b "_COL3F"
// str 0xef792 "_COL4F"
// str 0xef8c8 "context"
// str 0xef928 "#%02X%02X%02X"
// str 0xef936 "#%02X%02X%02X%02X"
// str 0xef974 "M:0.000"
// str 0xef97c "M:000"
// str 0xef982 "##Text"
// str 0xef989 "%02X%02X%02X%02X"
// str 0xef99a "%02X%02X%02X"
// str 0xef9a7 "##ColorButton"
// str 0xef9b5 "picker"
// str 0xef9bc "##picker"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb50 (width 4)
// global g_efb54 (width 4)
// global g_efbcc (width 4)
// global g_efbd0 (width 4)
// global g_efca0 (width 4)
// global g_efca4 (width 4)
// global g_efcd0 (width 8)
// global g_efd30 (width 8)
// global g_efd90 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf3e0_02x_02x_02x_02x(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf3e0 */ push(r15);
    /* cf3e2 */ push(r14);
    /* cf3e4 */ push(r13);
    /* cf3e6 */ r13 = rsi;
    /* cf3e9 */ push(r12);
    /* cf3eb */ r12d ^= r12d;
    /* cf3ee */ push(rbp);
    /* cf3ef */ push(rbx);
    /* cf3f0 */ rsp -= 0xE8;
    /* cf3f7 */ *(u64*)(rsp + 0x10) = rdi;
    /* cf3fc */ *(u32*)(rsp + 0x8) = edx;
    /* cf400 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cf405 */ *(u64*)(rsp) = rax;
    /* cf409 */ al = *(u8*)(rax + 0xD1);
    /* cf40f */ *(u8*)(rsp + 0x33) = al;
    /* cf413 */ /* test al, al */
    /* cf415 */ if (((al & al) != 0)) goto L_ext_cffb7; /* outside */
    /* cf41b */ rax = *(u64*)(g_ef650);
    /* cf422 */ rbp = *(u64*)(rax);
    /* cf425 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* cf42a */ rdi = *(u64*)(rsp + 0x10);
    /* cf42f */ esi ^= esi;
    /* cf431 */ *(f32*)(rsp + 0x50) = xmm0;
    /* cf437 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* cf43c */ *(u64*)(rsp + 0x28) = rax;
    /* cf441 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* cf446 */ *(u64*)(rbp + 0x1D38) &= 0x0;
    /* cf44e */ r12d = xmm0;
    /* cf453 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* cf458 */ rdi = *(u64*)(rsp + 0x10);
    /* cf45d */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* cf462 */ eax = *(u32*)(rbp + 0x2478);
    /* cf468 */ *(u32*)(rsp + 0x38) = eax;
    /* cf46c */ /* test eax, eax */
    /* cf46e */ if (((eax & eax) != 0)) goto L_cf48c;
    /* cf470 */ rax = *(u64*)(rsp);
    /* cf474 */ rdx = (s32)*(u32*)(rax + 0x108);
    /* cf47b */ rax = *(u64*)(rax + 0x110);
    /* cf482 */ eax = *(u32*)(rax rdx * 4 - 0x4);
    /* cf486 */ *(u32*)(rbp + 0x2478) = eax;

    L_cf48c:
    /* cf48c */ /* test *(u8*)(rsp + 0x8), 0x20 */
    /* cf491 */ if (((*(u8*)(rsp + 0x8) & 0x20) == 0)) goto L_cf4a3;
    /* cf493 */ eax = *(u32*)(rsp + 0x8);
    /* cf497 */ eax &= 0xFF8FFFF7;
    /* cf49c */ eax |= 0x100008;
    /* cf4a1 */ goto L_ext_cf4d0;

    L_cf4a3:
    /* cf4a3 */ /* test *(u8*)(rsp + 0x8), 0x8 */
    /* cf4a8 */ if (((*(u8*)(rsp + 0x8) & 0x8) != 0)) goto L_cf4b6;
    /* cf4aa */ esi = *(u32*)(rsp + 0x8);
    /* cf4ae */ rdi = r13;
    /* cf4b1 */ fn_c9390_3ff_3ff_3ff_3ff(a0, a1, a2, a3, a4, a5);

    L_cf4b6:
    /* cf4b6 */ eax = *(u32*)(rbp + 0x2474);
    /* cf4bc */ ecx = *(u32*)(rsp + 0x8);
    /* cf4c0 */ eax &= 0x700000;
    /* cf4c5 */ eax |= ecx;
    /* cf4c7 */ /* test ecx, 0x700000 */
    /* cf4cd */ if (((ecx & 0x700000) != 0)) eax = ecx;
    /* cf4d0 */ ebx = *(u32*)(rbp + 0x2474);
    /* cf4d6 */ *(u32*)(rsp + 0xC) = 0x0;
    /* cf4de */ edx = ebx;
    /* cf4e0 */ edx &= 0x1800000;
    /* cf4e6 */ edx |= eax;
    /* cf4e8 */ /* test eax, 0x1800000 */
    /* cf4ed */ if (((eax & 0x1800000) == 0)) eax = edx;
    /* cf4f0 */ edx = ebx;
    /* cf4f2 */ edx &= 0x6000000;
    /* cf4f8 */ edx |= eax;
    /* cf4fa */ /* test eax, 0x6000000 */
    /* cf4ff */ if (((eax & 0x6000000) == 0)) eax = edx;
    /* cf502 */ edx = ebx;
    /* cf504 */ edx &= 0x18000000;
    /* cf50a */ edx |= eax;
    /* cf50c */ /* test eax, 0x18000000 */
    /* cf511 */ if (((eax & 0x18000000) == 0)) eax = edx;
    /* cf514 */ ebx &= 0xE00FFFFF;
    /* cf51a */ ebx |= eax;
    /* cf51c */ eax = ebx;
    /* cf51e */ eax &= 0x2;
    /* cf521 */ *(u32*)(rsp + 0x18) = eax;
    /* cf525 */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* cf528 */ eax = (u8)al;
    /* cf52b */ *(u32*)(rsp + 0x1C) = eax;
    /* cf52f */ eax = ebx;
    /* cf531 */ *(u32*)(rsp + 0x1C) += 0x3;
    /* cf536 */ eax &= 0x10;
    /* cf539 */ *(u32*)(rsp + 0x20) = eax;
    /* cf53d */ if (/* ne */ flags) goto L_ext_cf553; /* outside */
    /* cf53f */ xmm4 = *(f32*)(rsp + 0x50);
    /* cf545 */ /* asm: xmm4, dword ptr [rbp + 0xc68] */
    /* cf54d */ *(f32*)(rsp + 0xC) = xmm4;
    /* cf553 */ xmm0 = *(f32*)(g_efb48);
    /* cf55b */ xmm1 = r12d;
    /* cf560 */ /* asm: xmm1, dword ptr [rsp + 0xc] */
    /* cf566 */ xmm3 = *(f32*)(r13);
    /* cf56c */ xmm2 = xmm0;
    /* cf56f */ *(f32*)(rsp + 0x80) = xmm3;
    /* cf578 */ /* asm: xmm2, xmm1 */
    /* cf57d */ /* asm: xmm1, xmm2 */
    /* cf580 */ /* asm: xmm2, xmm0 */
    /* cf583 */ /* asm: xmm2, xmm1 */
    /* cf586 */ xmm1 = *(f32*)(r13 + 0x4);
    /* cf58c */ *(f32*)(rsp + 0x24) = xmm2;
    /* cf592 */ xmm2 = *(f32*)(r13 + 0x8);
    /* cf598 */ *(f32*)(rsp + 0x84) = xmm1;
    /* cf5a1 */ *(f32*)(rsp + 0x88) = xmm2;
    /* cf5aa */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* cf5af */ if ((*(u32*)(rsp + 0x18) != 0x0)) goto L_ext_cf5b7; /* outside */
    /* cf5b1 */ xmm0 = *(f32*)(r13 + 0xC);
    /* cf5b7 */ *(f32*)(rsp + 0x8C) = xmm0;
    /* cf5c0 */ eax = ebx;
    /* cf5c2 */ eax &= 0x10100000;
    /* cf5c7 */ *(u32*)(rsp + 0x48) = eax;
    /* cf5cb */ /* cmp eax, 0x10100000 */
    /* cf5d0 */ if ((eax != 0x10100000)) goto L_ext_cf5f4; /* outside */
    /* cf5d2 */ rdi = (u64)(rsp + 0x80);
    /* cf5da */ rdx = (u64)(rsp + 0x88);
    /* cf5e2 */ xmm0 = xmm3;
    /* cf5e5 */ rsi = (u64)(rsp + 0x84);
    /* cf5ed */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* cf5f2 */ goto L_ext_cf63f;
    /* cf5f4 */ eax = ebx;
    /* cf5f6 */ eax = ~eax;
    /* cf5f8 */ /* test eax, 0x8200000 */
    /* cf5fd */ if (((eax & 0x8200000) != 0)) goto L_ext_cf63f; /* outside */
    /* cf5ff */ rdx = (u64)(rsp + 0x88);
    /* cf607 */ rsi = (u64)(rsp + 0x84);
    /* cf60f */ xmm0 = xmm3;
    /* cf612 */ rdi = (u64)(rsp + 0x80);
    /* cf61a */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* cf61f */ rcx = (u64)(rsp + 0x88);
    /* cf627 */ rdx = (u64)(rsp + 0x84);
    /* cf62f */ rdi = r13;
    /* cf632 */ rsi = (u64)(rsp + 0x80);
    /* cf63a */ fn_b67b0(a0, a1, a2, a3, a4, a5);
    /* cf63f */ xmm1 = *(f32*)(rsp + 0x80);
    /* cf648 */ xmm2 = 0;
    /* cf64b */ xmm0 = *(f32*)(g_efb50);
    /* cf653 */ /* asm: xmm0, xmm1 */
    /* cf657 */ /* asm: xmm1, xmm2 */
    /* cf65a */ if (/* b */ flags) goto L_ext_cf666; /* outside */
    /* cf65c */ xmm1 = *(f32*)(g_efb54);
    /* cf664 */ goto L_ext_cf66e;
    /* cf666 */ xmm1 = *(f32*)(g_efbcc);
    /* cf66e */ /* asm: xmm0, xmm1 */
    /* cf672 */ xmm2 = 0;
    /* cf675 */ xmm1 = *(f32*)(rsp + 0x84);
    /* cf67e */ /* asm: xmm1, xmm2 */
    /* cf681 */ /* asm: edx, xmm0 */
    /* cf685 */ xmm0 = *(f32*)(g_efb50);
    /* cf68d */ /* asm: xmm0, xmm1 */
    /* cf691 */ *(u32*)(rsp + 0x90) = edx;
    /* cf698 */ if (/* b */ flags) goto L_ext_cf6a4; /* outside */
    /* cf69a */ xmm1 = *(f32*)(g_efb54);
    /* cf6a2 */ goto L_ext_cf6ac;
    /* cf6a4 */ xmm1 = *(f32*)(g_efbcc);
    /* cf6ac */ /* asm: xmm0, xmm1 */
    /* cf6b0 */ xmm2 = 0;
    /* cf6b3 */ xmm1 = *(f32*)(rsp + 0x88);
    /* cf6bc */ /* asm: xmm1, xmm2 */
    /* cf6bf */ /* asm: ecx, xmm0 */
    /* cf6c3 */ xmm0 = *(f32*)(g_efb50);
    /* cf6cb */ /* asm: xmm0, xmm1 */
    /* cf6cf */ *(u32*)(rsp + 0x94) = ecx;
    /* cf6d6 */ if (/* b */ flags) goto L_ext_cf6e2; /* outside */
    /* cf6d8 */ xmm1 = *(f32*)(g_efb54);
    /* cf6e0 */ goto L_ext_cf6ea;
    /* cf6e2 */ xmm1 = *(f32*)(g_efbcc);
    /* cf6ea */ /* asm: xmm0, xmm1 */
    /* cf6ee */ xmm2 = 0;
    /* cf6f1 */ xmm1 = *(f32*)(rsp + 0x8C);
    /* cf6fa */ /* asm: xmm1, xmm2 */
    /* cf6fd */ /* asm: r9d, xmm0 */
    /* cf702 */ xmm0 = *(f32*)(g_efb50);
    /* cf70a */ /* asm: xmm0, xmm1 */
    /* cf70e */ *(u32*)(rsp + 0x98) = r9d;
    /* cf716 */ if (/* b */ flags) goto L_ext_cf722; /* outside */
    /* cf718 */ xmm1 = *(f32*)(g_efb54);
    /* cf720 */ goto L_ext_cf72a;
    /* cf722 */ xmm1 = *(f32*)(g_efbcc);
    /* cf72a */ /* asm: xmm0, xmm1 */
    /* cf72e */ rsi = *(u64*)(rsp);
    /* cf732 */ xmm7 = *(f32*)(rsi + 0x118);
    /* cf73a */ xmm6 = *(f32*)(rsi + 0x11C);
    /* cf742 */ /* asm: eax, xmm0 */
    /* cf746 */ xmm0 = 0;
    /* cf749 */ *(f32*)(rsp + 0x34) = xmm7;
    /* cf74f */ *(f32*)(rsp + 0x58) = xmm6;
    /* cf755 */ *(u32*)(rsp + 0x9C) = eax;
    /* cf75c */ /* cmp *(u32*)(rbp + 0xCC4), 0x0 */
    /* cf763 */ if ((*(u32*)(rbp + 0xCC4) != 0x0)) goto L_ext_cf76b; /* outside */
    /* cf765 */ xmm0 = *(f32*)(rsp + 0xC);
    /* cf76b */ /* asm: xmm0, dword ptr [rsp + 0x34] */
    /* cf771 */ rsi = *(u64*)(rsp);
    /* cf775 */ *(f32*)(rsi + 0x118) = xmm0;
    /* cf77d */ /* test ebx, 0x300000 */
    /* cf783 */ if (((ebx & 0x300000) == 0)) goto L_ext_cf9aa; /* outside */
    /* cf789 */ r14d = ebx;
    /* cf78c */ r14d &= 0x20;
    /* cf790 */ if (/* ne */ flags) goto L_ext_cf994; /* outside */
    /* cf796 */ eax = *(u32*)(rsp + 0x1C);
    /* cf79a */ xmm5 = *(f32*)(rsp + 0x24);
    /* cf7a0 */ r15d = ebx;
    /* cf7a3 */ rdi = (u64)&str_ef97c; /* "M:000" */
    /* cf7aa */ /* asm: xmm4, dword ptr [rsp + 0x1c] */
    /* cf7b0 */ r15d &= 0x80000;
    /* cf7b7 */ eax--;
    /* cf7b9 */ /* asm: xmm0, eax */
    /* cf7bd */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
    /* cf7c5 */ *(f32*)(rsp + 0x3C) = xmm4;
    /* cf7cb */ /* asm: xmm5, xmm0 */
    /* cf7cf */ xmm0 = xmm5;
    /* cf7d2 */ *(f32*)(rsp + 0x40) = xmm5;
    /* cf7d8 */ /* asm: xmm0, xmm4 */
    /* cf7dc */ /* asm: eax, xmm0 */
    /* cf7e0 */ xmm0 = *(f32*)(g_efbd0);
    /* cf7e8 */ /* asm: xmm3, eax */
    /* cf7ec */ eax = ebx;
    /* cf7ee */ eax &= 0x1000000;
    /* cf7f3 */ *(u32*)(rsp + 0x54) = eax;
    /* cf7f7 */ rax = (u64)&str_ef974; /* "M:0.000" */
    /* cf7fe */ if (/* ne */ flags) rdi = rax;
    /* cf802 */ edx ^= edx;
    /* cf804 */ esi ^= esi;
    /* cf806 */ r12d = xmm3;
    /* cf80b */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* cf810 */ xmm6 = r12d;
    /* cf815 */ /* asm: xmm0, xmm6 */
    /* cf818 */ if (/* ae */ flags) goto L_ext_cf82a; /* outside */
    /* cf81a */ r14d ^= r14d;
    /* cf81d */ /* test ebx, 0x200000 */
    /* cf823 */ r14b = (((ebx & 0x200000) != 0) ? 1 : 0); /* setne */
    /* cf827 */ r14d++;
    /* cf82a */ /* cmp r15d, 0x1 */
    /* cf82e */ /* asm: eax, eax */
    /* cf830 */ eax = (u8)al;
    /* cf833 */ *(u32*)(rsp + 0x5C) = eax;
    /* cf837 */ /* test r15d, r15d */
    /* cf83a */ if (((r15d & r15d) == 0)) goto L_ext_cf846; /* outside */
    /* cf83c */ *(u32*)(rsp + 0x4C) = 0x0;
    /* cf844 */ goto L_ext_cf854;
    /* cf846 */ xmm7 = *(f32*)(g_efb48);
    /* cf84e */ *(f32*)(rsp + 0x4C) = xmm7;
    /* cf854 */ r14d = r14d;
    /* cf857 */ rax = (u64)&g_efd30;
    /* cf85e */ r15d ^= r15d;
    /* cf861 */ r12d ^= r12d;
    /* cf864 */ r14 <<= 0x5;
    /* cf868 */ xmm2 = 0;
    /* cf86b */ rax += r14;
    /* cf86e */ *(u64*)(rsp + 0x60) = rax;
    /* cf873 */ rax = (u64)&g_efcd0;
    /* cf87a */ rax += r14;
    /* cf87d */ r14d ^= r14d;
    /* cf880 */ *(u64*)(rsp + 0x68) = rax;
    /* cf885 */ /* test r14, r14 */
    /* cf888 */ if (((r14 & r14) == 0)) goto L_ext_cf8a6; /* outside */
    /* cf88a */ xmm1 = *(f32*)(rbp + 0xC68);
    /* cf892 */ xmm0 = 0;
    /* cf895 */ *(f32*)(rsp + 0x44) = xmm2;
    /* cf89b */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* cf8a0 */ xmm2 = *(f32*)(rsp + 0x44);
    /* cf8a6 */ eax = (u64)(r14 + 0x1);
    /* cf8aa */ xmm6 = *(f32*)(g_efb48);
    /* cf8b2 */ /* asm: xmm0, eax */
    /* cf8b6 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* cf8bc */ /* asm: xmm0, dword ptr [rsp + 0x3c] */
    /* cf8c2 */ /* asm: eax, xmm0 */
    /* cf8c6 */ xmm0 = *(f32*)(g_efb48);
    /* cf8ce */ /* asm: xmm3, eax */
    /* cf8d2 */ xmm1 = xmm3;
    /* cf8d5 */ *(f32*)(rsp + 0x44) = xmm3;
    /* cf8db */ /* asm: xmm1, xmm2 */
    /* cf8df */ /* asm: xmm0, xmm1 */
    /* cf8e4 */ /* asm: xmm1, xmm0 */
    /* cf8e7 */ /* asm: xmm0, xmm6 */
    /* cf8ea */ /* asm: xmm0, xmm1 */
    /* cf8ed */ fn_8b880(a0, a1, a2, a3, a4, a5);
    /* cf8f2 */ rax = (u64)&g_efd90;
    /* cf8f9 */ /* cmp *(u32*)(rsp + 0x54), 0x0 */
    /* cf8fe */ rdi = *(u64*)(rax r14 * 8);
    /* cf902 */ rax = (u64)(r14 * 4);
    /* cf90a */ if (/* e */ flags) goto L_ext_cf93d; /* outside */
    /* cf90c */ rcx = *(u64*)(rsp + 0x68);
    /* cf911 */ xmm2 = *(f32*)(rsp + 0x4C);
    /* cf917 */ xmm1 = 0;
    /* cf91a */ rsi = (u64)(rsp rax + 0x80);
    /* cf922 */ xmm0 = *(f32*)(g_efca0);
    /* cf92a */ rdx = *(u64*)(rcx r14 * 8);
    /* cf92e */ ecx ^= ecx;
    /* cf930 */ fn_cf030(a0, a1, a2, a3, a4, a5);
    /* cf935 */ r12d |= eax;
    /* cf938 */ r15d |= r12d;
    /* cf93b */ goto L_ext_cf967;
    /* cf93d */ rsi = (u64)(rsp rax + 0x90);
    /* cf945 */ rax = *(u64*)(rsp + 0x60);
    /* cf94a */ ecx = *(u32*)(rsp + 0x5C);
    /* cf94e */ r9d ^= r9d;
    /* cf951 */ xmm0 = *(f32*)(g_efb48);
    /* cf959 */ edx ^= edx;
    /* cf95b */ r8 = *(u64*)(rax r14 * 8);
    /* cf95f */ fn_cf250(a0, a1, a2, a3, a4, a5);
    /* cf964 */ r12d |= eax;
    /* cf967 */ /* test bl, 0x8 */
    /* cf96a */ if (((bl & 0x8) != 0)) goto L_ext_cf97b; /* outside */
    /* cf96c */ push(0x1);
    /* cf96e */ rdi = (u64)&str_ef8c8; /* "context" */
    /* cf975 */ pop(rsi);
    /* cf976 */ fn_94590(a0, a1, a2, a3, a4, a5);
    /* cf97b */ r14++;
    /* cf97e */ /* cmp *(u32*)(rsp + 0x1C), r14d */
    /* cf983 */ if (((s32)*(u32*)(rsp + 0x1C) <= (s32)r14d)) goto L_ext_cffa4; /* outside */
    /* cf989 */ xmm2 = *(f32*)(rsp + 0x44);
    /* cf98f */ goto L_ext_cf885;
    /* cf994 */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* cf999 */ if ((*(u32*)(rsp + 0x20) == 0x0)) goto L_ext_cfb4e; /* outside */
    /* cf99f */ r15d ^= r15d;
    /* cf9a2 */ r12d ^= r12d;
    /* cf9a5 */ goto L_ext_cffaf;
    /* cf9aa */ esi = ebx;
    /* cf9ac */ esi &= 0x400020;
    /* cf9b2 */ /* cmp esi, 0x400000 */
    /* cf9b8 */ if ((esi != 0x400000)) goto L_ext_cfb1c; /* outside */
    /* cf9be */ r8d = 0xFF;
    /* cf9c4 */ rdi = (u64)(rsp + 0xA0);
    /* cf9cc */ /* cmp ecx, r8d */
    /* cf9cf */ if (((s32)ecx <= (s32)r8d)) r8d = ecx;
    /* cf9d3 */ ecx ^= ecx;
    /* cf9d5 */ /* test r8d, r8d */
    /* cf9d8 */ if (((r8d & r8d) /* s */)) r8d = ecx;
    /* cf9dc */ ecx = 0xFF;
    /* cf9e1 */ /* cmp edx, ecx */
    /* cf9e3 */ if (((s32)edx <= (s32)ecx)) ecx = edx;
    /* cf9e6 */ edx ^= edx;
    /* cf9e8 */ /* test ecx, ecx */
    /* cf9ea */ if (((ecx & ecx) /* s */)) ecx = edx;
    /* cf9ed */ edx = 0xFF;
    /* cf9f2 */ /* cmp r9d, edx */
    /* cf9f5 */ if (((s32)r9d > (s32)edx)) r9d = edx;
    /* cf9f9 */ edx ^= edx;
    /* cf9fb */ /* test r9d, r9d */
    /* cf9fe */ if (((r9d & r9d) /* s */)) r9d = edx;
    /* cfa02 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* cfa07 */ if ((*(u32*)(rsp + 0x18) != 0x0)) goto L_ext_cfa31; /* outside */
    /* cfa09 */ push(rdx);
    /* cfa0a */ edx = 0xFF;
    /* cfa0f */ /* cmp eax, edx */
    /* cfa11 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* cfa14 */ edx ^= edx;
    /* cfa16 */ /* test eax, eax */
    /* cfa18 */ if (((eax & eax) /* s */)) eax = edx;
    /* cfa1b */ rdx = (u64)&str_ef936; /* "#%02X%02X%02X%02X" */
    /* cfa22 */ push(rax);
    /* cfa23 */ eax ^= eax;
    /* cfa25 */ push(0x40);
    /* cfa27 */ pop(rsi);
    /* cfa28 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* cfa2d */ pop(rcx);
    /* cfa2e */ pop(rsi);
    /* cfa2f */ goto L_ext_cfa42;
    /* cfa31 */ push(0x40);
    /* cfa33 */ rdx = (u64)&str_ef928; /* "#%02X%02X%02X" */
    /* cfa3a */ pop(rsi);
    /* cfa3b */ eax ^= eax;
    /* cfa3d */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* cfa42 */ xmm0 = *(f32*)(rsp + 0x24);
    /* cfa48 */ fn_8b880(a0, a1, a2, a3, a4, a5);
    /* cfa4d */ push(0x8);
    /* cfa4f */ pop(rcx);
    /* cfa50 */ r9d ^= r9d;
    /* cfa53 */ push(0x40);
    /* cfa55 */ pop(rdx);
    /* cfa56 */ r8d ^= r8d;
    /* cfa59 */ rdi = (u64)&str_ef982; /* "##Text" */
    /* cfa60 */ rsi = (u64)(rsp + 0xA0);
    /* cfa68 */ fn_c6af0(a0, a1, a2, a3, a4, a5);
    /* cfa6d */ r12d = eax;
    /* cfa70 */ /* test al, al */
    /* cfa72 */ if (((al & al) == 0)) goto L_ext_cfb00; /* outside */
    /* cfa78 */ rdi = (u64)(rsp + 0xA0);
    /* cfa80 */ edx = 0x4800001;
    /* cfa85 */ al = *(u8*)(rdi);
    /* cfa87 */ eax -= 0x9;
    /* cfa8a */ /* cmp al, 0x1A */
    /* cfa8c */ if (((u8)al > (u8)0x1A)) goto L_ext_cfa99; /* outside */
    /* cfa8e */ /* rdx, rax */
    /* cfa92 */ if (/* ae */ flags) goto L_ext_cfa99; /* outside */
    /* cfa94 */ rdi++;
    /* cfa97 */ goto L_ext_cfa85;
    /* cfa99 */ eax = 0xFF;
    /* cfa9e */ rdx = (u64)(rsp + 0x90);
    /* cfaa6 */ *(u64*)(rsp + 0x90) &= 0x0;
    /* cfaaf */ rax <<= 0x20;
    /* cfab3 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* cfab8 */ rcx = (u64)(rsp + 0x94);
    /* cfac0 */ *(u64*)(rsp + 0x98) = rax;
    /* cfac8 */ if (/* ne */ flags) goto L_ext_cfaea; /* outside */
    /* cfaca */ r9 = (u64)(rsp + 0x9C);
    /* cfad2 */ r8 = (u64)(rsp + 0x98);
    /* cfada */ eax ^= eax;
    /* cfadc */ rsi = (u64)&str_ef989; /* "%02X%02X%02X%02X" */
    /* cfae3 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* cfae8 */ goto L_ext_cfb00;
    /* cfaea */ r8 = (u64)(rsp + 0x98);
    /* cfaf2 */ rsi = (u64)&str_ef99a; /* "%02X%02X%02X" */
    /* cfaf9 */ eax ^= eax;
    /* cfafb */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* cfb00 */ /* test bl, 0x8 */
    /* cfb03 */ if (((bl & 0x8) != 0)) goto L_ext_cfb14; /* outside */
    /* cfb05 */ push(0x1);
    /* cfb07 */ rdi = (u64)&str_ef8c8; /* "context" */
    /* cfb0e */ pop(rsi);
    /* cfb0f */ fn_94590(a0, a1, a2, a3, a4, a5);
    /* cfb14 */ r15d ^= r15d;
    /* cfb17 */ goto L_ext_cffa4;
    /* cfb1c */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* cfb21 */ if ((*(u32*)(rsp + 0x20) != 0x0)) goto L_ext_cf99f; /* outside */
    /* cfb27 */ r15d ^= r15d;
    /* cfb2a */ r12d ^= r12d;
    /* cfb2d */ /* test bl, 0x20 */
    /* cfb30 */ if (((bl & 0x20) != 0)) goto L_ext_cfb54; /* outside */
    /* cfb32 */ xmm0 = 0;
    /* cfb35 */ /* cmp *(u32*)(rbp + 0xCC4), 0x0 */
    /* cfb3c */ if ((*(u32*)(rbp + 0xCC4) == 0x0)) goto L_ext_cfb57; /* outside */
    /* cfb3e */ xmm0 = *(f32*)(rsp + 0x24);
    /* cfb44 */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
    /* cfb4c */ goto L_ext_cfb57;
    /* cfb4e */ r15d ^= r15d;
    /* cfb51 */ r12d ^= r12d;
    /* cfb54 */ xmm0 = 0;
    /* cfb57 */ /* asm: xmm0, dword ptr [rsp + 0x34] */
    /* cfb5d */ rax = *(u64*)(rsp);
    /* cfb61 */ xmm4 = *(f32*)(rsp + 0x58);
    /* cfb67 */ *(f32*)(rax + 0x118) = xmm0;
    /* cfb6f */ *(f32*)(rax + 0x11C) = xmm4;
    /* cfb77 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* cfb7c */ if ((*(u32*)(rsp + 0x18) != 0x0)) goto L_ext_cfb86; /* outside */
    /* cfb7e */ xmm0 = *(f32*)(r13 + 0xC);
    /* cfb84 */ goto L_ext_cfb8e;
    /* cfb86 */ xmm0 = *(f32*)(g_efb48);
    /* cfb8e */ xmm1 = *(f32*)(r13 + 0x8);
    /* cfb94 */ rax = *(u64*)(r13);
    /* cfb98 */ rcx = (u64)(rsp + 0x78);
    /* cfb9d */ edx = ebx;
    /* cfb9f */ rsi = (u64)(rsp + 0xA0);
    /* cfba7 */ rdi = (u64)&str_ef9a7; /* "##ColorButton" */
    /* cfbae */ *(u64*)(rsp + 0x78) &= 0x0;
    /* cfbb4 */ *(u64*)(rsp + 0xA0) = rax;
    /* cfbbc */ *(f32*)(rsp + 0xA8) = xmm1;
    /* cfbc5 */ *(f32*)(rsp + 0xAC) = xmm0;
    /* cfbce */ fn_be970_col3f(a0, a1, a2, a3, a4, a5);
    /* cfbd3 */ /* test al, al */
    /* cfbd5 */ if (((al & al) == 0)) goto L_ext_cfc37; /* outside */
    /* cfbd7 */ /* test bl, 0x4 */
    /* cfbda */ if (((bl & 0x4) != 0)) goto L_ext_cfc37; /* outside */
    /* cfbdc */ xmm0 = *(v4f32*)(rsp + 0xA0);
    /* cfbe4 */ esi ^= esi;
    /* cfbe6 */ rdi = (u64)&str_ef9b5; /* "picker" */
    /* cfbed */ *(v4f32*)(rbp + 0x248C) = xmm0;
    /* cfbf4 */ fn_94550(a0, a1, a2, a3, a4, a5);
    /* cfbf9 */ *(u64*)(rsp + 0x78) &= 0x0;
    /* cfbff */ xmm1 = 0;
    /* cfc02 */ esi ^= esi;
    /* cfc04 */ /* asm: xmm1, dword ptr [rbp + 0x1d7c] */
    /* cfc0c */ xmm0 = *(f32*)(rbp + 0xC64);
    /* cfc14 */ rdi = (u64)(rsp + 0x70);
    /* cfc19 */ /* asm: xmm0, dword ptr [rbp + 0x1d88] */
    /* cfc21 */ rdx = (u64)(rsp + 0x78);
    /* cfc26 */ *(f32*)(rsp + 0x70) = xmm1;
    /* cfc2c */ *(f32*)(rsp + 0x74) = xmm0;
    /* cfc32 */ fn_89e40(a0, a1, a2, a3, a4, a5);
    /* cfc37 */ /* test bl, 0x8 */
    /* cfc3a */ if (((bl & 0x8) != 0)) goto L_ext_cfc4b; /* outside */
    /* cfc3c */ push(0x1);
    /* cfc3e */ rdi = (u64)&str_ef8c8; /* "context" */
    /* cfc45 */ pop(rsi);
    /* cfc46 */ fn_94590(a0, a1, a2, a3, a4, a5);
    /* cfc4b */ esi ^= esi;
    /* cfc4d */ rdi = (u64)&str_ef9b5; /* "picker" */
    /* cfc54 */ r14d ^= r14d;
    /* cfc57 */ fn_9db80(a0, a1, a2, a3, a4, a5);
    /* cfc5c */ /* test al, al */
    /* cfc5e */ if (((al & al) == 0)) goto L_ext_cfcd8; /* outside */
    /* cfc60 */ r14 = *(u64*)(rbp + 0x1390);
    /* cfc67 */ /* cmp *(u16*)(r14 + 0xDA), 0x1 */
    /* cfc70 */ if ((*(u16*)(r14 + 0xDA) != 0x1)) goto L_ext_cfcd0; /* outside */
    /* cfc72 */ rcx = *(u64*)(rsp + 0x28);
    /* cfc77 */ /* cmp *(u64*)(rsp + 0x10), rcx */
    /* cfc7c */ if ((*(u64*)(rsp + 0x10) == rcx)) goto L_ext_cfc92; /* outside */
    /* cfc7e */ rdi = *(u64*)(rsp + 0x10);
    /* cfc83 */ edx ^= edx;
    /* cfc85 */ rsi = rcx;
    /* cfc88 */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* cfc8d */ fn_bbf40(a0, a1, a2, a3, a4, a5);
    /* cfc92 */ xmm0 = *(f32*)(rsp + 0x50);
    /* cfc98 */ /* asm: xmm0, dword ptr [rip + 0x20004] */
    /* cfca0 */ fn_8b880(a0, a1, a2, a3, a4, a5);
    /* cfca5 */ edx = *(u32*)(rsp + 0x8);
    /* cfca9 */ rsi = r13;
    /* cfcac */ rcx = (u64)(rbp + 0x248C);
    /* cfcb3 */ rdi = (u64)&str_ef9bc; /* "##picker" */
    /* cfcba */ edx &= 0x1F890002;
    /* cfcc0 */ edx |= 0x702080;
    /* cfcc6 */ fn_cffe0(a0, a1, a2, a3, a4, a5);
    /* cfccb */ r12d |= eax;
    /* cfcce */ goto L_ext_cfcd3;
    /* cfcd0 */ r14d ^= r14d;
    /* cfcd3 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* cfcd8 */ rcx = *(u64*)(rsp + 0x28);
    /* cfcdd */ /* cmp *(u64*)(rsp + 0x10), rcx */
    /* cfce2 */ if ((*(u64*)(rsp + 0x10) == rcx)) goto L_ext_cfd41; /* outside */
    /* cfce4 */ /* test bl, 0x80 */
    /* cfce7 */ if (((bl & 0x80) != 0)) goto L_ext_cfd41; /* outside */
    /* cfce9 */ xmm1 = *(f32*)(rbp + 0xC68);
    /* cfcf1 */ xmm0 = 0;
    /* cfcf4 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* cfcf9 */ /* test bl, 0x20 */
    /* cfcfc */ if (((bl & 0x20) != 0)) goto L_ext_cfd18; /* outside */
    /* cfcfe */ xmm0 = *(f32*)(rsp + 0xC);
    /* cfd04 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* cfd0a */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
    /* cfd12 */ *(f32*)(rsp + 0xC) = xmm0;
    /* cfd18 */ xmm0 = *(f32*)(rsp + 0x34);
    /* cfd1e */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* cfd24 */ edx ^= edx;
    /* cfd26 */ rax = *(u64*)(rsp);
    /* cfd2a */ rsi = *(u64*)(rsp + 0x28);
    /* cfd2f */ rdi = *(u64*)(rsp + 0x10);
    /* cfd34 */ *(f32*)(rax + 0x118) = xmm0;
    /* cfd3c */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* cfd41 */ /* test r14, r14 */
    /* cfd44 */ if (((r14 & r14) != 0)) goto L_ext_cfe98; /* outside */
    /* cfd4a */ /* test r12b, r12b */
    /* cfd4d */ if (((r12b & r12b) == 0)) goto L_ext_cfe98; /* outside */
    /* cfd53 */ /* test r15b, r15b */
    /* cfd56 */ if (((r15b & r15b) != 0)) goto L_ext_cfd82; /* outside */
    /* cfd58 */ xmm1 = *(f32*)(g_efb50);
    /* cfd60 */ eax ^= eax;
    /* cfd62 */ /* asm: xmm0, dword ptr [rsp + rax + 0x90] */
    /* cfd6b */ /* asm: xmm0, xmm1 */
    /* cfd6f */ *(f32*)(rsp rax + 0x80) = xmm0;
    /* cfd78 */ rax += 0x4;
    /* cfd7c */ /* cmp rax, 0x10 */
    /* cfd80 */ if ((rax != 0x10)) goto L_ext_cfd62; /* outside */
    /* cfd82 */ eax = ebx;
    /* cfd84 */ eax = ~eax;
    /* cfd86 */ /* test eax, 0x8200000 */
    /* cfd8b */ if (((eax & 0x8200000) != 0)) goto L_ext_cfe25; /* outside */
    /* cfd91 */ rdi = (u64)(rsp + 0x80);
    /* cfd99 */ rdx = (u64)(rsp + 0x88);
    /* cfda1 */ xmm0 = *(f32*)(rsp + 0x80);
    /* cfdaa */ xmm1 = *(f32*)(rsp + 0x84);
    /* cfdb3 */ xmm2 = *(f32*)(rsp + 0x88);
    /* cfdbc */ rsi = (u64)(rsp + 0x84);
    /* cfdc4 */ *(f32*)(rbp + 0x2480) = xmm0;
    /* cfdcc */ *(f32*)(rbp + 0x2484) = xmm1;
    /* cfdd4 */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* cfdd9 */ eax = *(u32*)(rbp + 0x2478);
    /* cfddf */ xmm0 = *(f32*)(rsp + 0x88);
    /* cfde8 */ rdi = (u64)(rsp + 0xA0);
    /* cfdf0 */ *(u32*)(rbp + 0x247C) = eax;
    /* cfdf6 */ rax = *(u64*)(rsp + 0x80);
    /* cfdfe */ *(u32*)(rsp + 0xAC) = 0x0;
    /* cfe09 */ *(u64*)(rsp + 0xA0) = rax;
    /* cfe11 */ *(f32*)(rsp + 0xA8) = xmm0;
    /* cfe1a */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* cfe1f */ *(u32*)(rbp + 0x2488) = eax;
    /* cfe25 */ /* cmp *(u32*)(rsp + 0x48), 0x10100000 */
    /* cfe2d */ if ((*(u32*)(rsp + 0x48) != 0x10100000)) goto L_ext_cfe67; /* outside */
    /* cfe2f */ rdi = (u64)(rsp + 0x80);
    /* cfe37 */ rdx = (u64)(rsp + 0x88);
    /* cfe3f */ xmm2 = *(f32*)(rsp + 0x88);
    /* cfe48 */ xmm1 = *(f32*)(rsp + 0x84);
    /* cfe51 */ xmm0 = *(f32*)(rsp + 0x80);
    /* cfe5a */ rsi = (u64)(rsp + 0x84);
    /* cfe62 */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* cfe67 */ rax = *(u64*)(rsp + 0x80);
    /* cfe6f */ xmm0 = *(f32*)(rsp + 0x88);
    /* cfe78 */ *(u64*)(r13) = rax;
    /* cfe7c */ *(f32*)(r13 + 0x8) = xmm0;
    /* cfe82 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* cfe87 */ if ((*(u32*)(rsp + 0x18) != 0x0)) goto L_ext_cfe98; /* outside */
    /* cfe89 */ xmm0 = *(f32*)(rsp + 0x8C);
    /* cfe92 */ *(f32*)(r13 + 0xC) = xmm0;
    /* cfe98 */ /* cmp *(u32*)(rsp + 0x38), 0x0 */
    /* cfe9d */ if ((*(u32*)(rsp + 0x38) != 0x0)) goto L_ext_cfea6; /* outside */
    /* cfe9f */ *(u32*)(rbp + 0x2478) &= 0x0;
    /* cfea6 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cfeab */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* cfeb0 */ /* test *(u8*)(rbp + 0x1D78), 0x1 */
    /* cfeb7 */ if (((*(u8*)(rbp + 0x1D78) & 0x1) == 0)) goto L_ext_cff70; /* outside */
    /* cfebd */ eax = *(u32*)(rbp + 0x1D74);
    /* cfec3 */ edx = ebx;
    /* cfec5 */ edx &= 0x200;
    /* cfecb */ eax &= 0x800;
    /* cfed0 */ eax |= edx;
    /* cfed2 */ if (/* ne */ flags) goto L_ext_cff70; /* outside */
    /* cfed8 */ fn_91980(a0, a1, a2, a3, a4, a5);
    /* cfedd */ r15d = eax;
    /* cfee0 */ /* test al, al */
    /* cfee2 */ if (((al & al) == 0)) goto L_ext_cff70; /* outside */
    /* cfee8 */ esi ^= esi;
    /* cfeea */ rdi = (u64)&str_ef78b; /* "_COL3F" */
    /* cfef1 */ fn_8d440(a0, a1, a2, a3, a4, a5);
    /* cfef6 */ /* test rax, rax */
    /* cfef9 */ if (((rax & rax) == 0)) goto L_ext_cff11; /* outside */
    /* cfefb */ push(0xC);
    /* cfefd */ rsi = *(u64*)(rax);
    /* cff00 */ rdi = r13;
    /* cff03 */ r12d = r15d;
    /* cff06 */ pop(rdx);
    /* cff07 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* cff0c */ *(u8*)(rsp + 0x33) = r15b;
    /* cff11 */ esi ^= esi;
    /* cff13 */ rdi = (u64)&str_ef792; /* "_COL4F" */
    /* cff1a */ fn_8d440(a0, a1, a2, a3, a4, a5);
    /* cff1f */ /* test rax, rax */
    /* cff22 */ if (((rax & rax) == 0)) goto L_ext_cff3c; /* outside */
    /* cff24 */ edx = *(u32*)(rsp + 0x1C);
    /* cff28 */ rsi = *(u64*)(rax);
    /* cff2b */ rdi = r13;
    /* cff2e */ r12d = r15d;
    /* cff31 */ rdx <<= 0x2;
    /* cff35 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* cff3a */ goto L_ext_cff43;
    /* cff3c */ /* cmp *(u8*)(rsp + 0x33), 0x0 */
    /* cff41 */ if ((*(u8*)(rsp + 0x33) == 0x0)) goto L_ext_cff6b; /* outside */
    /* cff43 */ /* ebx, 0x1c */
    /* cff47 */ if (/* ae */ flags) goto L_ext_cff6b; /* outside */
    /* cff49 */ xmm2 = *(f32*)(r13 + 0x8);
    /* cff4f */ rdx = (u64)(r13 + 0x8);
    /* cff53 */ rsi = (u64)(r13 + 0x4);
    /* cff57 */ rdi = r13;
    /* cff5a */ xmm1 = *(f32*)(r13 + 0x4);
    /* cff60 */ xmm0 = *(f32*)(r13);
    /* cff66 */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* cff6b */ fn_8d5d0(a0, a1, a2, a3, a4, a5);
    /* cff70 */ /* test r14, r14 */
    /* cff73 */ if (((r14 & r14) == 0)) goto L_ext_cff8e; /* outside */
    /* cff75 */ eax = *(u32*)(rbp + 0x1404);
    /* cff7b */ /* test eax, eax */
    /* cff7d */ if (((eax & eax) == 0)) goto L_ext_cff8e; /* outside */
    /* cff7f */ /* cmp *(u64*)(rbp + 0x1428), r14 */
    /* cff86 */ if ((*(u64*)(rbp + 0x1428) != r14)) goto L_ext_cff8e; /* outside */
    /* cff88 */ *(u32*)(rbp + 0x1D70) = eax;
    /* cff8e */ /* test r12b, r12b */
    /* cff91 */ if (((r12b & r12b) == 0)) goto L_ext_cffb7; /* outside */
    /* cff93 */ edi = *(u32*)(rbp + 0x1D70);
    /* cff99 */ /* test edi, edi */
    /* cff9b */ if (((edi & edi) == 0)) goto L_ext_cffb7; /* outside */
    /* cff9d */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* cffa2 */ goto L_ext_cffb7;
    /* cffa4 */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* cffa9 */ if ((*(u32*)(rsp + 0x20) == 0x0)) goto L_ext_cfb32; /* outside */
    /* cffaf */ r14d ^= r14d;
    /* cffb2 */ goto L_ext_cfcd8;
    /* cffb7 */ rsp += 0xE8;
    /* cffbe */ eax = r12d;
    /* cffc1 */ pop(rbx);
    /* cffc2 */ pop(rbp);
    /* cffc3 */ pop(r12);
    /* cffc5 */ pop(r13);
    /* cffc7 */ pop(r14);
    /* cffc9 */ pop(r15);
    /* cffcb */ return rax;
}
