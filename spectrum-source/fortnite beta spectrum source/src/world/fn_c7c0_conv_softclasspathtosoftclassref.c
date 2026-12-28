// fn_c7c0_conv_softclasspathtosoftclassref
// address 0xc7c0  size 0x103  instructions 203
// callers: fn_6690_bus_s_use_cosmetic_id, fn_c5e0
// calls:   fn_15a70, fn_15a90, fn_15aa0, fn_15ab0, fn_15ac0, fn_15ba0, fn_bfe0, fn_cc0, fn_cc00, fn_d3d0
// str 0x2d594 "Conv_SoftClassPathToSoftClassRef"
// str 0x32d9c "%.*s.%s"
// str 0x33bcc "Default__KismetSystemLibrary"
// global g_3b5cb (width 8)
// global g_3c220 (width 8)
// global g_3c722 (width 8)
// global g_3d13d (width 8)
// global g_3d985 (width 8)
// global g_3e473 (width 8)
// global g_41830 (width 8)
// global g_4aec0 (width 8)
// global g_4aec8 (width 8)
// global g_4aed0 (width 8)
// global g_4aed8 (width 8)
// global g_4aee0 (width 8)
// global g_4b0e0 (width 8)
// global g_4b0e8 (width 8)
// global g_4b0f0 (width 8)
// global g_4b0f8 (width 8)
// global g_4b100 (width 8)
// global g_4b120 (width 8)
// global g_4b128 (width 8)
// global g_4b130 (width 8)
// global g_4b138 (width 8)
// global g_4b140 (width 8)
// global g_4b148 (width 8)
// global g_4b150 (width 8)
// global g_4b160 (width 8)
// global g_4b168 (width 8)
// global g_4b170 (width 8)
// global g_4b178 (width 8)
// global g_4b180 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7c0_conv_softclasspathtosoftclassref(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0c7c0 */ push(rbp);
    /* 0c7c1 */ rbp = rsp;
    /* 0c7c4 */ rsp -= 0x170;
    /* 0c7cb */ *(u64*)(rbp - 0x10) = rdi;
    /* 0c7cf */ /* cmp *(u64*)(g_4aec0), 0x0 */
    /* 0c7d7 */ if ((*(u64*)(g_4aec0) != 0x0)) goto L_c7ec;
    /* 0c7d9 */ rdi = (u64)&str_33bcc; /* "Default__KismetSystemLibrary" */
    /* 0c7e0 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0c7e5 */ *(u64*)(g_4aec0) = rax;

    L_c7ec:
    /* 0c7ec */ /* cmp *(u64*)(g_4aec8), 0x0 */
    /* 0c7f4 */ if ((*(u64*)(g_4aec8) != 0x0)) goto L_c810;
    /* 0c7f6 */ rdi = (u64)&g_3b5cb;
    /* 0c7fd */ rsi = (u64)&g_3e473;
    /* 0c804 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0c809 */ *(u64*)(g_4aec8) = rax;

    L_c810:
    /* 0c810 */ /* cmp *(u64*)(g_4aed0), 0x0 */
    /* 0c818 */ if ((*(u64*)(g_4aed0) != 0x0)) goto L_c834;
    /* 0c81a */ rdi = (u64)&g_3b5cb;
    /* 0c821 */ rsi = (u64)&str_2d594; /* "Conv_SoftClassPathToSoftClassRef" */
    /* 0c828 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0c82d */ *(u64*)(g_4aed0) = rax;

    L_c834:
    /* 0c834 */ /* cmp *(u64*)(g_4aed8), 0x0 */
    /* 0c83c */ if ((*(u64*)(g_4aed8) != 0x0)) goto L_c858;
    /* 0c83e */ rdi = (u64)&g_3b5cb;
    /* 0c845 */ rsi = (u64)&g_3d13d;
    /* 0c84c */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0c851 */ *(u64*)(g_4aed8) = rax;

    L_c858:
    /* 0c858 */ /* cmp *(u64*)(g_4aec0), 0x0 */
    /* 0c860 */ if ((*(u64*)(g_4aec0) == 0x0)) goto L_c880;
    /* 0c862 */ /* cmp *(u64*)(g_4aec8), 0x0 */
    /* 0c86a */ if ((*(u64*)(g_4aec8) == 0x0)) goto L_c880;
    /* 0c86c */ /* cmp *(u64*)(g_4aed0), 0x0 */
    /* 0c874 */ if ((*(u64*)(g_4aed0) == 0x0)) goto L_c880;
    /* 0c876 */ /* cmp *(u64*)(g_4aed8), 0x0 */
    /* 0c87e */ if ((*(u64*)(g_4aed8) != 0x0)) goto L_c88d;

    L_c880:
    /* 0c880 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0c888 */ goto L_ext_cbe7;

    L_c88d:
    /* 0c88d */ rdi = *(u64*)(rbp - 0x10);
    /* 0c891 */ esi = 0x2F;
    /* 0c896 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0c89b */ /* cmp rax, 0x0 */
    /* 0c89f */ if ((rax == 0x0)) goto L_c8b8;
    /* 0c8a1 */ rdi = *(u64*)(rbp - 0x10);
    /* 0c8a5 */ esi = 0x2F;
    /* 0c8aa */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0c8af */ *(u64*)(rbp - 0x148) = rax;
    /* 0c8b6 */ goto L_ext_c8c3;

    L_c8b8:
    /* 0c8b8 */ rax = *(u64*)(rbp - 0x10);
    /* 0c8bc */ *(u64*)(rbp - 0x148) = rax;
    /* 0c8c3 */ rdi = *(u64*)(rbp - 0x148);
    /* 0c8ca */ esi = 0x2E;
    /* 0c8cf */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0c8d4 */ /* cmp rax, 0x0 */
    /* 0c8d8 */ if ((rax == 0x0)) goto L_ext_c8fd; /* outside */
    /* 0c8da */ rdi = (u64)(rbp - 0x110);
    /* 0c8e1 */ rcx = *(u64*)(rbp - 0x10);
    /* 0c8e5 */ esi = 0x100;
    /* 0c8ea */ rdx = (u64)&g_3c220;
    /* 0c8f1 */ al = 0x0;
    /* 0c8f3 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0c8f8 */ goto L_ext_ca1c;
    /* 0c8fd */ rdi = *(u64*)(rbp - 0x10);
    /* 0c901 */ esi = 0x2F;
    /* 0c906 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0c90b */ *(u64*)(rbp - 0x118) = rax;
    /* 0c912 */ /* cmp *(u64*)(rbp - 0x118), 0x0 */
    /* 0c91a */ if ((*(u64*)(rbp - 0x118) == 0x0)) goto L_ext_c930; /* outside */
    /* 0c91c */ rax = *(u64*)(rbp - 0x118);
    /* 0c923 */ rax += 0x1;
    /* 0c927 */ *(u64*)(rbp - 0x150) = rax;
    /* 0c92e */ goto L_ext_c93b;
    /* 0c930 */ rax = *(u64*)(rbp - 0x10);
    /* 0c934 */ *(u64*)(rbp - 0x150) = rax;
    /* 0c93b */ rax = *(u64*)(rbp - 0x150);
    /* 0c942 */ *(u64*)(rbp - 0x118) = rax;
    /* 0c949 */ rdi = *(u64*)(rbp - 0x118);
    /* 0c950 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0c955 */ *(u64*)(rbp - 0x120) = rax;
    /* 0c95c */ eax ^= eax;
    /* 0c95e */ /* cmp *(u64*)(rbp - 0x120), 0x2 */
    /* 0c966 */ *(u8*)(rbp - 0x151) = al;
    /* 0c96c */ if (/* be */ flags) goto L_ext_c99a; /* outside */
    /* 0c96e */ rdi = *(u64*)(rbp - 0x118);
    /* 0c975 */ rdi += *(u64*)(rbp - 0x120);
    /* 0c97c */ rdi += -0x2;
    /* 0c980 */ rsi = (u64)&g_3d985;
    /* 0c987 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 0c98c */ /* cmp eax, 0x0 */
    /* 0c98f */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 0c992 */ al ^= 0xFF;
    /* 0c994 */ *(u8*)(rbp - 0x151) = al;
    /* 0c99a */ al = *(u8*)(rbp - 0x151);
    /* 0c9a0 */ al &= 0x1;
    /* 0c9a2 */ *(u8*)(rbp - 0x121) = al;
    /* 0c9a8 */ /* test *(u8*)(rbp - 0x121), 0x1 */
    /* 0c9af */ if (((*(u8*)(rbp - 0x121) & 0x1) == 0)) goto L_ext_c9f5; /* outside */
    /* 0c9b1 */ rax = (u64)(rbp - 0x110);
    /* 0c9b8 */ *(u64*)(rbp - 0x160) = rax;
    /* 0c9bf */ rdi = *(u64*)(rbp - 0x10);
    /* 0c9c3 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0c9c8 */ rdi = *(u64*)(rbp - 0x160);
    /* 0c9cf */ rax -= 0x2;
    /* 0c9d3 */ ecx = eax;
    /* 0c9d5 */ r8 = *(u64*)(rbp - 0x10);
    /* 0c9d9 */ r9 = *(u64*)(rbp - 0x118);
    /* 0c9e0 */ esi = 0x100;
    /* 0c9e5 */ rdx = (u64)&str_32d9c; /* "%.*s.%s" */
    /* 0c9ec */ al = 0x0;
    /* 0c9ee */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0c9f3 */ goto L_ext_ca1a;
    /* 0c9f5 */ rdi = (u64)(rbp - 0x110);
    /* 0c9fc */ rcx = *(u64*)(rbp - 0x10);
    /* 0ca00 */ r8 = *(u64*)(rbp - 0x118);
    /* 0ca07 */ esi = 0x100;
    /* 0ca0c */ rdx = (u64)&g_3c722;
    /* 0ca13 */ al = 0x0;
    /* 0ca15 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0ca1a */ goto L_ext_ca1c;
    /* 0ca1c */ rsi = (u64)(rbp - 0x110);
    /* 0ca23 */ rdi = (u64)&g_4aee0;
    /* 0ca2a */ edx = 0x100;
    /* 0ca2f */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 0ca34 */ *(u32*)(rbp - 0x128) = 0x0;
    /* 0ca3e */ rcx = (s32)*(u32*)(rbp - 0x128);
    /* 0ca45 */ rax = (u64)&g_4aee0;
    /* 0ca4c */ /* cmp *(u16*)(rax rcx * 2), 0x0 */
    /* 0ca51 */ if ((*(u16*)(rax rcx * 2) == 0x0)) goto L_ext_ca64; /* outside */
    /* 0ca53 */ eax = *(u32*)(rbp - 0x128);
    /* 0ca59 */ eax += 0x1;
    /* 0ca5c */ *(u32*)(rbp - 0x128) = eax;
    /* 0ca62 */ goto L_ext_ca3e;
    /* 0ca64 */ rdi = (u64)&g_4b0e0;
    /* 0ca6b */ esi ^= esi;
    /* 0ca6d */ edx = 0x40;
    /* 0ca72 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0ca77 */ rdi = (u64)&g_4b120;
    /* 0ca7e */ esi ^= esi;
    /* 0ca80 */ edx = 0x40;
    /* 0ca85 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0ca8a */ rdi = (u64)&g_4b160;
    /* 0ca91 */ esi ^= esi;
    /* 0ca93 */ edx = 0x40;
    /* 0ca98 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0ca9d */ rax = (u64)&g_4aee0;
    /* 0caa4 */ *(u64*)(rbp - 0x138) = rax;
    /* 0caab */ eax = *(u32*)(rbp - 0x128);
    /* 0cab1 */ eax += 0x1;
    /* 0cab4 */ *(u32*)(rbp - 0x130) = eax;
    /* 0caba */ eax = *(u32*)(rbp - 0x128);
    /* 0cac0 */ eax += 0x1;
    /* 0cac3 */ *(u32*)(rbp - 0x12C) = eax;
    /* 0cac9 */ rax = *(u64*)(rbp - 0x138);
    /* 0cad0 */ *(u64*)(g_4b0e0) = rax;
    /* 0cad7 */ rax = *(u64*)(rbp - 0x130);
    /* 0cade */ *(u64*)(g_4b0e8) = rax;
    /* 0cae5 */ rax = *(u64*)(g_41830);
    /* 0caec */ rdi = *(u64*)(g_4aec0);
    /* 0caf3 */ rsi = *(u64*)(g_4aec8);
    /* 0cafa */ rdx = (u64)&g_4b0e0;
    /* 0cb01 */ call rax;
    /* 0cb03 */ rax = *(u64*)(g_4b0f0);
    /* 0cb0a */ *(u64*)(g_4b120) = rax;
    /* 0cb11 */ rax = *(u64*)(g_4b0f8);
    /* 0cb18 */ *(u64*)(g_4b128) = rax;
    /* 0cb1f */ rax = *(u64*)(g_4b100);
    /* 0cb26 */ *(u64*)(g_4b130) = rax;
    /* 0cb2d */ rax = *(u64*)(g_41830);
    /* 0cb34 */ rdi = *(u64*)(g_4aec0);
    /* 0cb3b */ rsi = *(u64*)(g_4aed0);
    /* 0cb42 */ rdx = (u64)&g_4b120;
    /* 0cb49 */ call rax;
    /* 0cb4b */ rax = *(u64*)(g_4b138);
    /* 0cb52 */ *(u64*)(g_4b160) = rax;
    /* 0cb59 */ rax = *(u64*)(g_4b140);
    /* 0cb60 */ *(u64*)(g_4b168) = rax;
    /* 0cb67 */ rax = *(u64*)(g_4b148);
    /* 0cb6e */ *(u64*)(g_4b170) = rax;
    /* 0cb75 */ rax = *(u64*)(g_4b150);
    /* 0cb7c */ *(u64*)(g_4b178) = rax;
    /* 0cb83 */ rax = *(u64*)(g_41830);
    /* 0cb8a */ rdi = *(u64*)(g_4aec0);
    /* 0cb91 */ rsi = *(u64*)(g_4aed8);
    /* 0cb98 */ rdx = (u64)&g_4b160;
    /* 0cb9f */ call rax;
    /* 0cba1 */ rax = *(u64*)(g_4b180);
    /* 0cba8 */ *(u64*)(rbp - 0x140) = rax;
    /* 0cbaf */ rdi = *(u64*)(rbp - 0x140);
    /* 0cbb6 */ fn_d3d0(a0, a1, a2, a3, a4, a5);
    /* 0cbbb */ /* test al, 0x1 */
    /* 0cbbd */ if (((al & 0x1) != 0)) goto L_ext_cbc1; /* outside */
    /* 0cbbf */ goto L_ext_cbd1;
    /* 0cbc1 */ rax = *(u64*)(rbp - 0x140);
    /* 0cbc8 */ *(u64*)(rbp - 0x168) = rax;
    /* 0cbcf */ goto L_ext_cbdc;
    /* 0cbd1 */ eax ^= eax;
    /* 0cbd3 */ *(u64*)(rbp - 0x168) = rax;
    /* 0cbda */ goto L_ext_cbdc;
    /* 0cbdc */ rax = *(u64*)(rbp - 0x168);
    /* 0cbe3 */ *(u64*)(rbp - 0x8) = rax;
    /* 0cbe7 */ rax = *(u64*)(rbp - 0x8);
    /* 0cbeb */ rsp += 0x170;
    /* 0cbf2 */ pop(rbp);
    /* 0cbf3 */ return rax;
}
