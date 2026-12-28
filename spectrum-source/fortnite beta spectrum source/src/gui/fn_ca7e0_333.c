// fn_ca7e0_333
// address 0xca7e0  size 0x1b4  instructions 615
// callers: fn_cb300, fn_cb4b0
// calls:   fn_84fb0, fn_86ef0, fn_87310, fn_87340, fn_87570, fn_89140, fn_8b470, fn_8ccd0, fn_8cd40, fn_8cf60, fn_8d660, fn_8ee20, fn_8f400, fn_8f570, fn_948e0, fn_95620_333, fn_a8290, fn_a8570, fn_b1720, fn_b1940, fn_b8130, fn_b96f0_333, fn_bef10, fn_bf020, fn_bf8e0, fn_c8160
// str 0xefbd4 "333?"
// global g_ef650 (width 8)
// global g_ef948 (width 8)
// global g_ef95d (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efbe4 (width 4)
// global g_efc4c (width 4)
// global g_efc78 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ca7e0_333(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ca7e0 */ push(r15);
    /* ca7e2 */ push(r14);
    /* ca7e4 */ push(r13);
    /* ca7e6 */ push(r12);
    /* ca7e8 */ r12d ^= r12d;
    /* ca7eb */ push(rbp);
    /* ca7ec */ push(rbx);
    /* ca7ed */ ebx = esi;
    /* ca7ef */ rsp -= 0x88;
    /* ca7f6 */ *(u32*)(rsp + 0xC) = edi;
    /* ca7fa */ *(u64*)(rsp + 0x30) = rdx;
    /* ca7ff */ *(u64*)(rsp + 0x18) = rcx;
    /* ca804 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* ca809 */ r14b = *(u8*)(rax + 0xD1);
    /* ca810 */ /* test r14b, r14b */
    /* ca813 */ if (((r14b & r14b) != 0)) goto L_ext_cb279; /* outside */
    /* ca819 */ /* asm: rbp, rax */
    /* ca81b */ rax = *(u64*)(g_ef650);
    /* ca822 */ r13 = *(u64*)(rax);
    /* ca825 */ eax = ebx;
    /* ca827 */ eax &= 0x2;
    /* ca82a */ xmm5 = *(f32*)(r13 + 0xC50);
    /* ca833 */ *(u32*)(rsp + 0x20) = eax;
    /* ca837 */ xmm3 = *(f32*)(r13 + 0xC54);
    /* ca840 */ *(f32*)(rsp + 0x14) = xmm5;
    /* ca846 */ /* test ebx, 0x402 */
    /* ca84c */ if (((ebx & 0x402) != 0)) goto L_ca85d;
    /* ca84e */ xmm1 = *(f32*)(rbp + 0x150);
    /* ca856 */ /* asm: xmm1, xmm3 */
    /* ca85a */ xmm3 = xmm1;

    L_ca85d:
    /* ca85d */ /* cmp *(u64*)(rsp + 0x18), 0x0 */
    /* ca863 */ if ((*(u64*)(rsp + 0x18) != 0x0)) goto L_ca882;
    /* ca865 */ rdi = *(u64*)(rsp + 0x30);
    /* ca86a */ esi ^= esi;
    /* ca86c */ *(f32*)(rsp + 0x10) = xmm3;
    /* ca872 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* ca877 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ca87d */ *(u64*)(rsp + 0x18) = rax;

    L_ca882:
    /* ca882 */ xmm0 = *(f32*)(g_efbd0);
    /* ca88a */ rsi = *(u64*)(rsp + 0x18);
    /* ca88f */ edx ^= edx;
    /* ca891 */ *(f32*)(rsp + 0x10) = xmm3;
    /* ca897 */ rdi = *(u64*)(rsp + 0x30);
    /* ca89c */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* ca8a1 */ xmm6 = *(f32*)(rsp + 0x14);
    /* ca8a7 */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* ca8ac */ *(f64*)(rsp + 0x48) = xmm0;
    /* ca8b2 */ xmm3 = *(f32*)(rsp + 0x10);
    /* ca8b8 */ xmm4 = *(f32*)(r13 + 0x10A8);
    /* ca8c1 */ /* asm: xmm6, xmm6 */
    /* ca8c5 */ *(f32*)(rsp + 0x2C) = xmm6;
    /* ca8cb */ xmm0 = xmm6;
    /* ca8ce */ if (/* e */ flags) goto L_ca8de;
    /* ca8d0 */ xmm0 = *(f32*)(rsp + 0x14);
    /* ca8d6 */ /* asm: xmm0, dword ptr [rip + 0x25306] */

    L_ca8de:
    /* ca8de */ xmm6 = *(f32*)(rbp + 0x150);
    /* ca8e6 */ /* asm: xmm0, xmm4 */
    /* ca8ea */ /* asm: xmm3, xmm6 */
    /* ca8ed */ *(f32*)(rsp + 0x10) = xmm0;
    /* ca8f3 */ if (/* b */ flags) goto L_ca8f8;
    /* ca8f5 */ xmm6 = xmm3;

    L_ca8f8:
    /* ca8f8 */ xmm2 = *(f32*)(r13 + 0xC54);
    /* ca901 */ xmm1 = *(f32*)(rsp + 0x48);
    /* ca907 */ xmm0 = xmm3;
    /* ca90a */ /* asm: xmm0, xmm3 */
    /* ca90e */ /* asm: xmm0, dword ptr [rsp + 0x4c] */
    /* ca914 */ /* asm: xmm2, xmm2 */
    /* ca918 */ /* asm: xmm1, xmm4 */
    /* ca91c */ /* asm: xmm1, dword ptr [rsp + 0x2c] */
    /* ca922 */ /* asm: xmm2, xmm4 */
    /* ca926 */ xmm4 = *(f32*)(rbp + 0x144);
    /* ca92e */ /* asm: xmm4, xmm2 */
    /* ca932 */ /* asm: xmm4, xmm0 */
    /* ca935 */ if (/* b */ flags) goto L_ca93a;
    /* ca937 */ xmm0 = xmm4;

    L_ca93a:
    /* ca93a */ /* ebx, 0xe */
    /* ca93e */ *(u8*)(rsp + 0x3C) = 0x0;
    /* ca943 */ if (/* ae */ flags) goto L_ca952;
    /* ca945 */ /* cmp *(u64*)(r13 + 0x21C8), 0x0 */
    /* ca94d */ *(u8*)(rsp + 0x3C) = ((*(u64*)(r13 + 0x21C8) != 0x0) ? 1 : 0); /* setne */

    L_ca952:
    /* ca952 */ /* ebx, 0xf */
    /* ca956 */ *(u8*)(rsp + 0x3D) = 0x0;
    /* ca95b */ if (/* ae */ flags) goto L_ca96a;
    /* ca95d */ /* cmp *(u64*)(r13 + 0x21C8), 0x0 */
    /* ca965 */ *(u8*)(rsp + 0x3D) = ((*(u64*)(r13 + 0x21C8) != 0x0) ? 1 : 0); /* setne */

    L_ca96a:
    /* ca96a */ xmm7 = *(f32*)(rbp + 0x118);
    /* ca972 */ /* cmp *(u8*)(rsp + 0x3C), 0x0 */
    /* ca977 */ if ((*(u8*)(rsp + 0x3C) == 0x0)) goto L_ca983;
    /* ca979 */ xmm4 = *(f32*)(rbp + 0x248);
    /* ca981 */ goto L_ext_ca994;

    L_ca983:
    /* ca983 */ /* ebx, 0xc */
    /* ca987 */ xmm4 = xmm7;
    /* ca98a */ if (/* ae */ flags) goto L_ext_ca994; /* outside */
    /* ca98c */ xmm4 = *(f32*)(rbp + 0x238);
    /* ca994 */ xmm5 = *(f32*)(rbp + 0x11C);
    /* ca99c */ *(f32*)(rsp + 0x60) = xmm4;
    /* ca9a2 */ *(f32*)(rsp + 0x64) = xmm5;
    /* ca9a8 */ /* cmp *(u8*)(rsp + 0x3C), 0x0 */
    /* ca9ad */ if ((*(u8*)(rsp + 0x3C) == 0x0)) goto L_ext_ca9b9; /* outside */
    /* ca9af */ xmm2 = *(f32*)(rbp + 0x250);
    /* ca9b7 */ goto L_ext_ca9d6;
    /* ca9b9 */ /* ebx, 0xd */
    /* ca9bd */ if (/* ae */ flags) goto L_ext_ca9ce; /* outside */
    /* ca9bf */ xmm2 = xmm1;
    /* ca9c2 */ /* asm: xmm2, xmm7 */
    /* ca9c6 */ /* asm: xmm2, dword ptr [rsp + 0x14] */
    /* ca9cc */ goto L_ext_ca9d6;
    /* ca9ce */ xmm2 = *(f32*)(rbp + 0x240);
    /* ca9d6 */ xmm8 = xmm5;
    /* ca9da */ *(f32*)(rsp + 0x68) = xmm2;
    /* ca9e0 */ /* asm: xmm8, xmm0 */
    /* ca9e5 */ *(f32*)(rsp + 0x6C) = xmm8;
    /* ca9ec */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* ca9f1 */ if ((*(u32*)(rsp + 0x20) == 0x0)) goto L_ext_caa22; /* outside */
    /* ca9f3 */ xmm8 = *(f32*)(g_efb54);
    /* ca9fc */ /* asm: xmm8, dword ptr [rbp + 0x58] */
    /* caa02 */ /* asm: eax, xmm8 */
    /* caa07 */ /* asm: xmm8, eax */
    /* caa0c */ /* asm: xmm4, xmm8 */
    /* caa11 */ /* asm: xmm2, xmm8 */
    /* caa16 */ *(f32*)(rsp + 0x60) = xmm4;
    /* caa1c */ *(f32*)(rsp + 0x68) = xmm2;
    /* caa22 */ /* asm: xmm7, dword ptr [rsp + 0x10] */
    /* caa28 */ /* asm: xmm5, xmm6 */
    /* caa2c */ *(f32*)(rsp + 0x74) = xmm0;
    /* caa32 */ xmm0 = xmm3;
    /* caa35 */ rdi = (u64)(rsp + 0x70);
    /* caa3a */ *(f32*)(rsp + 0x70) = xmm1;
    /* caa40 */ *(f32*)(rsp + 0x24) = xmm1;
    /* caa46 */ *(f32*)(rsp + 0x50) = xmm7;
    /* caa4c */ *(f32*)(rsp + 0x54) = xmm5;
    /* caa52 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* caa57 */ xmm0 = *(v4f32*)(rsp + 0x60);
    /* caa5c */ *(v4f32*)(rsp + 0x70) = xmm0;
    /* caa61 */ /* test ebx, 0x7802 */
    /* caa67 */ if (((ebx & 0x7802) != 0)) goto L_ext_caa9f; /* outside */
    /* caa69 */ xmm2 = *(f32*)(rsp + 0x48);
    /* caa6f */ xmm0 = 0;
    /* caa72 */ xmm1 = *(f32*)(rsp + 0x24);
    /* caa78 */ /* asm: xmm1, dword ptr [rsp + 0x60] */
    /* caa7e */ /* asm: xmm2, xmm0 */
    /* caa81 */ if (/* be */ flags) goto L_ext_caa92; /* outside */
    /* caa83 */ xmm0 = *(f32*)(r13 + 0xC60);
    /* caa8c */ /* asm: xmm0, xmm0 */
    /* caa90 */ goto L_ext_caa95;
    /* caa92 */ xmm0 = 0;
    /* caa95 */ /* asm: xmm1, xmm0 */
    /* caa99 */ *(f32*)(rsp + 0x78) = xmm1;
    /* caa9f */ eax = *(u32*)(rsp + 0xC);
    /* caaa3 */ *(u32*)(rsp + 0x38) = eax;
    /* caaa7 */ /* test *(u8*)(r13 + 0x1D38), 0x10 */
    /* caaaf */ if (((*(u8*)(r13 + 0x1D38) & 0x10) == 0)) goto L_ext_caabc; /* outside */
    /* caab1 */ eax = *(u32*)(r13 + 0x1D68);
    /* caab8 */ *(u32*)(rsp + 0x38) = eax;
    /* caabc */ edi = *(u32*)(rsp + 0x38);
    /* caac0 */ esi = ebx;
    /* caac2 */ fn_bef10(a0, a1, a2, a3, a4, a5);
    /* caac7 */ r12d = eax;
    /* caaca */ al = *(u8*)(rsp + 0x3C);
    /* caace */ al |= *(u8*)(rsp + 0x3D);
    /* caad2 */ *(u8*)(rsp + 0x3E) = al;
    /* caad6 */ if (/* e */ flags) goto L_ext_cab47; /* outside */
    /* caad8 */ xmm2 = *(f32*)(rbp + 0x248);
    /* caae0 */ esi = *(u32*)(rsp + 0xC);
    /* caae4 */ ecx ^= ecx;
    /* caae6 */ edx ^= edx;
    /* caae8 */ xmm1 = *(f32*)(rbp + 0x258);
    /* caaf0 */ xmm0 = *(f32*)(rbp + 0x260);
    /* caaf8 */ rdi = (u64)(rsp + 0x70);
    /* caafd */ *(f32*)(rbp + 0x258) = xmm2;
    /* cab05 */ xmm2 = *(f32*)(rbp + 0x250);
    /* cab0d */ *(f32*)(rsp + 0x28) = xmm1;
    /* cab13 */ *(f32*)(rbp + 0x260) = xmm2;
    /* cab1b */ *(f32*)(rsp + 0x24) = xmm0;
    /* cab21 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* cab26 */ xmm1 = *(f32*)(rsp + 0x28);
    /* cab2c */ xmm0 = *(f32*)(rsp + 0x24);
    /* cab32 */ r15d = eax;
    /* cab35 */ *(f32*)(rbp + 0x258) = xmm1;
    /* cab3d */ *(f32*)(rbp + 0x260) = xmm0;
    /* cab45 */ goto L_ext_cab5c;
    /* cab47 */ esi = *(u32*)(rsp + 0xC);
    /* cab4b */ rdi = (u64)(rsp + 0x70);
    /* cab50 */ ecx ^= ecx;
    /* cab52 */ edx ^= edx;
    /* cab54 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* cab59 */ r15d = eax;
    /* cab5c */ eax = ebx;
    /* cab5e */ *(u32*)(r13 + 0x1D78) |= 0x2;
    /* cab66 */ xmm0 = *(v4f32*)(rsp + 0x60);
    /* cab6b */ eax &= 0x20008;
    /* cab70 */ /* cmp eax, 0x20000 */
    /* cab75 */ *(v4f32*)(r13 + 0x1D9C) = xmm0;
    /* cab7d */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* cab80 */ al &= r12b;
    /* cab83 */ *(u8*)(rsp + 0x24) = al;
    /* cab87 */ if (/* e */ flags) goto L_ext_cb267; /* outside */
    /* cab8d */ /* cmp *(u8*)(r13 + 0x1EE3), 0x0 */
    /* cab95 */ if ((*(u8*)(r13 + 0x1EE3) != 0x0)) goto L_ext_cabcc; /* outside */
    /* cab97 */ /* cmp *(u32*)(r13 + 0x1F88), 0x0 */
    /* cab9f */ if ((*(u32*)(r13 + 0x1F88) != 0x0)) goto L_ext_cabcc; /* outside */
    /* caba1 */ /* cmp *(u64*)(r13 + 0x1EE8), rbp */
    /* caba8 */ if ((*(u64*)(r13 + 0x1EE8) != rbp)) goto L_ext_cabcc; /* outside */
    /* cabaa */ fn_8cd40(a0, a1, a2, a3, a4, a5);
    /* cabaf */ *(u8*)(rsp + 0x24) = al;
    /* cabb3 */ /* test r15b, r15b */
    /* cabb6 */ if (((r15b & r15b) != 0)) goto L_ext_cabda; /* outside */
    /* cabb8 */ /* test al, al */
    /* cabba */ if (((al & al) == 0)) goto L_ext_caec7; /* outside */
    /* cabc0 */ edi = ebx;
    /* cabc2 */ fn_b8130(a0, a1, a2, a3, a4, a5);
    /* cabc7 */ goto L_ext_caecc;
    /* cabcc */ *(u8*)(rsp + 0x24) = 0x0;
    /* cabd1 */ /* test r15b, r15b */
    /* cabd4 */ if (((r15b & r15b) == 0)) goto L_ext_caecc; /* outside */
    /* cabda */ eax = ebx;
    /* cabdc */ eax &= 0x100;
    /* cabe1 */ *(u32*)(rsp + 0x28) = eax;
    /* cabe5 */ /* cmp *(u8*)(rsp + 0x3E), 0x0 */
    /* cabea */ if ((*(u8*)(rsp + 0x3E) == 0x0)) goto L_ext_cac0b; /* outside */
    /* cabec */ fn_b1720(a0, a1, a2, a3, a4, a5);
    /* cabf1 */ xmm0 = *(v4f32*)(rbp + 0x258);
    /* cabf8 */ *(u32*)(r13 + 0x1D78) |= 0x200;
    /* cac03 */ *(v4f32*)(r13 + 0x1DAC) = xmm0;
    /* cac0b */ eax = *(u32*)(r13 + 0x1D74);
    /* cac12 */ edx = ebx;
    /* cac14 */ edx &= 0x4;
    /* cac17 */ ecx = eax;
    /* cac19 */ ecx &= 0x4000;
    /* cac1f */ edx |= ecx;
    /* cac21 */ dl = (/* ne */ flags ? 1 : 0); /* setne */
    /* cac24 */ edx = (u8)dl;
    /* cac27 */ edx <<= 0xC;
    /* cac2a */ *(u32*)(rsp + 0x44) = edx;
    /* cac2e */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* cac33 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_cac3d; /* outside */
    /* cac35 */ *(u32*)(rsp + 0x44) |= 0x200;
    /* cac3d */ xmm1 = *(f32*)(rsp + 0x50);
    /* cac43 */ /* asm: xmm1, dword ptr [rsp + 0x10] */
    /* cac49 */ r10d ^= r10d;
    /* cac4c */ xmm3 = *(f32*)(r13 + 0xC78);
    /* cac55 */ xmm2 = *(f32*)(r13 + 0xE8);
    /* cac5e */ xmm0 = xmm1;
    /* cac61 */ /* asm: xmm0, xmm3 */
    /* cac65 */ /* asm: xmm2, xmm0 */
    /* cac68 */ if (/* b */ flags) goto L_ext_cac88; /* outside */
    /* cac6a */ xmm0 = *(f32*)(rsp + 0x2C);
    /* cac70 */ /* asm: xmm0, dword ptr [r13 + 0x10a8] */
    /* cac79 */ /* asm: xmm0, xmm1 */
    /* cac7d */ /* asm: xmm0, xmm3 */
    /* cac81 */ /* asm: xmm0, xmm2 */
    /* cac84 */ r10b = (/* a */ flags ? 1 : 0); /* seta */
    /* cac88 */ eax &= 0x400000;
    /* cac8d */ *(u32*)(rsp + 0x2C) = eax;
    /* cac91 */ if (/* e */ flags) goto L_ext_caca7; /* outside */
    /* cac93 */ eax = ebx;
    /* cac95 */ eax &= 0xC0;
    /* cac9a */ /* cmp eax, 0x1 */
    /* cac9d */ /* asm: eax, eax */
    /* cac9f */ eax &= 0x40;
    /* caca2 */ eax -= -0x80;
    /* caca5 */ ebx |= eax;
    /* caca7 */ eax = *(u32*)(rsp + 0x44);
    /* cacab */ /* test r10b, r10b */
    /* cacae */ if (((r10b & r10b) == 0)) goto L_ext_caedd; /* outside */
    /* cacb4 */ eax |= 0x10;
    /* cacb7 */ ecx = ebx;
    /* cacb9 */ *(u32*)(rsp + 0x44) = eax;
    /* cacbd */ ecx &= 0x1;
    /* cacc0 */ *(u8*)(rsp + 0x3E) = cl;
    /* cacc4 */ *(u8*)(rsp + 0x41) = cl;
    /* cacc8 */ /* cmp *(u32*)(rsp + 0x2C), 0x0 */
    /* caccd */ if ((*(u32*)(rsp + 0x2C) != 0x0)) goto L_ext_caef3; /* outside */
    /* cacd3 */ /* cmp *(u64*)(r13 + 0x1398), rbp */
    /* cacda */ if ((*(u64*)(r13 + 0x1398) != rbp)) goto L_ext_caf25; /* outside */
    /* cace0 */ /* test r10b, r10b */
    /* cace3 */ if (((r10b & r10b) == 0)) goto L_ext_caf25; /* outside */
    /* cace9 */ r8d = *(u32*)(rsp + 0x44);
    /* cacee */ esi = *(u32*)(rsp + 0xC);
    /* cacf2 */ rcx = (u64)(rsp + 0x43);
    /* cacf7 */ rdx = (u64)(rsp + 0x42);
    /* cacfc */ rdi = (u64)(rsp + 0x70);
    /* cad01 */ *(u8*)(rsp + 0x3F) = r10b;
    /* cad06 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* cad0b */ r15d = eax;
    /* cad0e */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* cad13 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_caf33; /* outside */
    /* cad19 */ /* cmp *(u32*)(rsp + 0x2C), 0x0 */
    /* cad1e */ if ((*(u32*)(rsp + 0x2C) != 0x0)) goto L_ext_cb030; /* outside */
    /* cad24 */ dl = *(u8*)(rsp + 0x41);
    /* cad28 */ /* cmp *(u8*)(rsp + 0x3E), dl */
    /* cad2c */ if ((*(u8*)(rsp + 0x3E) == dl)) goto L_ext_cad36; /* outside */
    /* cad2e */ *(u32*)(r13 + 0x1D78) |= 0x8;
    /* cad36 */ xmm0 = *(f32*)(g_efb48);
    /* cad3e */ edi ^= edi;
    /* cad40 */ *(u8*)(rsp + 0x38) = dl;
    /* cad44 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* cad49 */ /* cmp *(u32*)(rsp + 0x2C), 0x1 */
    /* cad4e */ edi = (u8)*(u8*)(rsp + 0x42);
    /* cad53 */ /* asm: r15d, r15d */
    /* cad56 */ /* asm: r14d, eax */
    /* cad58 */ r15d &= 0xFFFFFFFC;
    /* cad5c */ r15d += 0x6;
    /* cad60 */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* cad65 */ if ((*(u32*)(rsp + 0x20) == 0x0)) goto L_ext_cb0f4; /* outside */
    /* cad6b */ /* cmp *(u8*)(rsp + 0x43), 0x0 */
    /* cad70 */ if ((*(u8*)(rsp + 0x43) == 0x0)) goto L_ext_cb078; /* outside */
    /* cad76 */ push(0x1A);
    /* cad78 */ pop(rax);
    /* cad79 */ /* test dil, dil */
    /* cad7c */ if (((dil & dil) == 0)) goto L_ext_cb078; /* outside */
    /* cad82 */ xmm0 = *(f32*)(g_efb48);
    /* cad8a */ /* asm: edi, eax */
    /* cad8b */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* cad90 */ xmm2 = *(f32*)(r13 + 0xC58);
    /* cad99 */ push(0x1);
    /* cad9b */ pop(rsi);
    /* cad9c */ xmm0 = *(f64*)(rsp + 0x60);
    /* cada2 */ /* asm: edi, eax */
    /* cada3 */ xmm1 = *(f64*)(rsp + 0x68);
    /* cada9 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* cadae */ esi = *(u32*)(rsp + 0xC);
    /* cadb2 */ rdi = (u64)(rsp + 0x60);
    /* cadb7 */ edx = r15d;
    /* cadba */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* cadbf */ /* ebx, 9 */
    /* cadc3 */ xmm0 = *(f32*)(rsp + 0x50);
    /* cadc9 */ if (/* ae */ flags) goto L_ext_cb080; /* outside */
    /* cadcf */ xmm1 = *(f32*)(rsp + 0x10);
    /* cadd5 */ /* asm: xmm1, dword ptr [rip + 0x24e6f] */
    /* caddd */ esi = r14d;
    /* cade0 */ xmm2 = *(f32*)(g_efb54);
    /* cade8 */ rdi = *(u64*)(rbp + 0x2C0);
    /* cadef */ /* asm: xmm2, dword ptr [r13 + 0x10a8] */
    /* cadf8 */ /* asm: xmm2, dword ptr [rsp + 0x54] */
    /* cadfe */ /* asm: xmm0, xmm1 */
    /* cae02 */ edx = xmm2;
    /* cae06 */ rdx <<= 0x20;
    /* cae0a */ eax = xmm0;
    /* cae0e */ rax |= rdx;
    /* cae11 */ xmm0 = rax;
    /* cae16 */ fn_a8570(a0, a1, a2, a3, a4, a5);
    /* cae1b */ /* ebx, 0x1c */
    /* cae1f */ if (/* ae */ flags) goto L_ext_cae47; /* outside */
    /* cae21 */ xmm0 = *(f32*)(r13 + 0x10A8);
    /* cae2a */ xmm1 = *(f32*)(r13 + 0xC50);
    /* cae33 */ /* asm: xmm1, xmm0 */
    /* cae37 */ xmm0 = *(f32*)(rsp + 0x68);
    /* cae3d */ /* asm: xmm0, xmm1 */
    /* cae41 */ *(f32*)(rsp + 0x68) = xmm0;
    /* cae47 */ /* cmp *(u8*)(r13 + 0x2660), 0x0 */
    /* cae4f */ if ((*(u8*)(r13 + 0x2660) == 0x0)) goto L_ext_cae60; /* outside */
    /* cae51 */ rsi = (u64)&g_ef95d;
    /* cae58 */ rdi = rsi;
    /* cae5b */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* cae60 */ /* cmp *(u8*)(rsp + 0x3D), 0x0 */
    /* cae65 */ if ((*(u8*)(rsp + 0x3D) == 0x0)) goto L_ext_cb236; /* outside */
    /* cae6b */ /* cmp *(u32*)(rsp + 0x20), 0x0 */
    /* cae70 */ if ((*(u32*)(rsp + 0x20) == 0x0)) goto L_ext_cb24b; /* outside */
    /* cae76 */ *(u64*)(rsp + 0x58) &= 0x0;
    /* cae7c */ rsi = (u64)(rsp + 0x68);
    /* cae81 */ rdi = (u64)(rsp + 0x50);
    /* cae86 */ push(rax);
    /* cae87 */ push(0x0);
    /* cae89 */ rcx = *(u64*)(rsp + 0x28);
    /* cae8e */ rdx = *(u64*)(rsp + 0x40);
    /* cae93 */ r9 = (u64)(rsp + 0x68);
    /* cae98 */ r8 = (u64)(rsp + 0x58);
    /* cae9d */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* caea2 */ pop(rdx);
    /* caea3 */ pop(rcx);
    /* caea4 */ /* cmp *(u8*)(rsp + 0x3D), 0x0 */
    /* caea9 */ if ((*(u8*)(rsp + 0x3D) == 0x0)) goto L_ext_caeb0; /* outside */
    /* caeab */ fn_b1940(a0, a1, a2, a3, a4, a5);
    /* caeb0 */ /* test r12b, r12b */
    /* caeb3 */ if (((r12b & r12b) == 0)) goto L_ext_cb279; /* outside */
    /* caeb9 */ /* cmp *(u8*)(rsp + 0x24), 0x0 */
    /* caebe */ if ((*(u8*)(rsp + 0x24) == 0x0)) goto L_ext_caec7; /* outside */
    /* caec0 */ edi = ebx;
    /* caec2 */ fn_b8130(a0, a1, a2, a3, a4, a5);
    /* caec7 */ bl &= 0x8;
    /* caeca */ if (/* ne */ flags) goto L_ext_caed5; /* outside */
    /* caecc */ edi = *(u32*)(rsp + 0xC);
    /* caed0 */ fn_bf020(a0, a1, a2, a3, a4, a5);
    /* caed5 */ r12b = 0x1;
    /* caed8 */ goto L_ext_cb279;
    /* caedd */ edx = eax;
    /* caedf */ eax |= 0x20;
    /* caee2 */ edx |= 0x120;
    /* caee8 */ /* test bl, 0x40 */
    /* caeeb */ if (((bl & 0x40) != 0)) eax = edx;
    /* caeee */ goto L_ext_cacb7;
    /* caef3 */ edi = *(u32*)(rsp + 0xC);
    /* caef7 */ rdx = (u64)(rsp + 0x44);
    /* caefc */ rsi = (u64)(rsp + 0x41);
    /* caf01 */ *(u8*)(rsp + 0x3F) = r10b;
    /* caf06 */ fn_bf8e0(a0, a1, a2, a3, a4, a5);
    /* caf0b */ r10b = *(u8*)(rsp + 0x3F);
    /* caf10 */ /* test r10b, r10b */
    /* caf13 */ if (((r10b & r10b) == 0)) goto L_ext_cace9; /* outside */
    /* caf19 */ eax = *(u32*)(rsp + 0x44);
    /* caf1d */ eax &= 0xFFFFFFCF;
    /* caf20 */ eax |= 0x10;
    /* caf23 */ goto L_ext_caf2a;
    /* caf25 */ eax |= 0x10000;
    /* caf2a */ *(u32*)(rsp + 0x44) = eax;
    /* caf2e */ goto L_ext_cace9;
    /* caf33 */ /* test al, al */
    /* caf35 */ if (((al & al) == 0)) goto L_ext_caf4e; /* outside */
    /* caf37 */ eax = *(u32*)(rsp + 0xC);
    /* caf3b */ /* cmp *(u32*)(r13 + 0x2188), eax */
    /* caf42 */ if ((*(u32*)(r13 + 0x2188) == eax)) goto L_ext_caf9a; /* outside */
    /* caf44 */ /* test bl, 0xC0 */
    /* caf47 */ r10b = *(u8*)(rsp + 0x3F);
    /* caf4c */ if (/* ne */ flags) goto L_ext_caf53; /* outside */
    /* caf4e */ eax = r15d;
    /* caf51 */ goto L_ext_cafa6;
    /* caf53 */ edx = *(u32*)(rsp + 0x2C);
    /* caf57 */ eax = *(u32*)(rsp + 0xC);
    /* caf5b */ /* cmp *(u32*)(r13 + 0x1EF8), eax */
    /* caf62 */ al = ((*(u32*)(r13 + 0x1EF8) == eax) ? 1 : 0); /* sete */
    /* caf65 */ edx >>= 0x16;
    /* caf68 */ edx ^= 0x1;
    /* caf6b */ eax &= edx;
    /* caf6d */ /* test bl, 0x80 */
    /* caf70 */ if (((bl & 0x80) == 0)) goto L_ext_caf85; /* outside */
    /* caf72 */ /* test r10b, r10b */
    /* caf75 */ if (((r10b & r10b) == 0)) goto L_ext_caf82; /* outside */
    /* caf77 */ r10b = *(u8*)(r13 + 0x1EE1);
    /* caf7e */ r10d ^= 0x1;
    /* caf82 */ eax |= r10d;
    /* caf85 */ /* test bl, 0x40 */
    /* caf88 */ if (((bl & 0x40) == 0)) goto L_ext_cafa6; /* outside */
    /* caf8a */ /* cmp *(u16*)(r13 + 0xB22), 0x2 */
    /* caf93 */ dl = ((*(u16*)(r13 + 0xB22) == 0x2) ? 1 : 0); /* sete */
    /* caf96 */ eax |= edx;
    /* caf98 */ goto L_ext_cafa6;
    /* caf9a */ eax ^= eax;
    /* caf9c */ /* test r12b, r12b */
    /* caf9f */ if (((r12b & r12b) == 0)) eax = r15d;
    /* cafa3 */ r15d = eax;
    /* cafa6 */ esi = *(u32*)(rsp + 0xC);
    /* cafaa */ /* cmp *(u32*)(r13 + 0x1EE4), esi */
    /* cafb1 */ if ((*(u32*)(r13 + 0x1EE4) != esi)) goto L_ext_cafc4; /* outside */
    /* cafb3 */ /* cmp *(u32*)(r13 + 0x1F88), 0x0 */
    /* cafbb */ r14b = ((*(u32*)(r13 + 0x1F88) == 0x0) ? 1 : 0); /* sete */
    /* cafbf */ r14b &= r12b;
    /* cafc2 */ if (/* ne */ flags) goto L_ext_cafc9; /* outside */
    /* cafc4 */ r14d = eax;
    /* cafc7 */ goto L_ext_cafd5;
    /* cafc9 */ edi ^= edi;
    /* cafcb */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* cafd0 */ fn_8cf60(a0, a1, a2, a3, a4, a5);
    /* cafd5 */ eax = *(u32*)(rsp + 0xC);
    /* cafd9 */ /* cmp *(u32*)(r13 + 0x1EE4), eax */
    /* cafe0 */ if ((*(u32*)(r13 + 0x1EE4) != eax)) goto L_ext_cafff; /* outside */
    /* cafe2 */ /* cmp *(u32*)(r13 + 0x1F88), 0x1 */
    /* cafea */ if ((*(u32*)(r13 + 0x1F88) != 0x1)) goto L_ext_cafff; /* outside */
    /* cafec */ /* test r12b, r12b */
    /* cafef */ if (((r12b & r12b) != 0)) goto L_ext_cafff; /* outside */
    /* caff1 */ edi ^= edi;
    /* caff3 */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* caff8 */ fn_8cf60(a0, a1, a2, a3, a4, a5);
    /* caffd */ goto L_ext_cb008;
    /* cafff */ /* test r14b, r14b */
    /* cb002 */ if (((r14b & r14b) == 0)) goto L_ext_cad19; /* outside */
    /* cb008 */ rdi = *(u64*)(rbp + 0x1B8);
    /* cb00f */ esi = *(u32*)(rsp + 0x38);
    /* cb013 */ r12d ^= 0x1;
    /* cb017 */ r14b = 0x1;
    /* cb01a */ edx = (u8)r12b;
    /* cb01e */ fn_8ee20(a0, a1, a2, a3, a4, a5);
    /* cb023 */ *(u32*)(r13 + 0x1D78) |= 0x10;
    /* cb02b */ goto L_ext_cad19;
    /* cb030 */ r14d ^= 0x1;
    /* cb034 */ edi = *(u32*)(rsp + 0xC);
    /* cb038 */ rdx = (u64)(rsp + 0x58);
    /* cb03d */ rsi = (u64)(rsp + 0x41);
    /* cb042 */ r14d &= r15d;
    /* cb045 */ *(u8*)(rsp + 0x58) = r14b;
    /* cb04a */ fn_c8160(a0, a1, a2, a3, a4, a5);
    /* cb04f */ /* test r15b, r15b */
    /* cb052 */ if (((r15b & r15b) == 0)) goto L_ext_cad24; /* outside */
    /* cb058 */ edx = *(u32*)(r13 + 0x1D2C);
    /* cb05f */ esi = *(u32*)(rbp + 0x170);
    /* cb065 */ rcx = (u64)(rsp + 0x70);
    /* cb06a */ edi = *(u32*)(rsp + 0xC);
    /* cb06e */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* cb073 */ goto L_ext_cad24;
    /* cb078 */ eax = (u64)(rdi + 0x18);
    /* cb07b */ goto L_ext_cad82;
    /* cb080 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* cb085 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_cb0d9; /* outside */
    /* cb087 */ push(0x1);
    /* cb089 */ pop(rdx);
    /* cb08a */ /* test r12b, r12b */
    /* cb08d */ if (((r12b & r12b) == 0)) goto L_ext_cb09d; /* outside */
    /* cb08f */ edx ^= edx;
    /* cb091 */ /* test ebx, 0x20000000 */
    /* cb097 */ dl = (((ebx & 0x20000000) == 0) ? 1 : 0); /* sete */
    /* cb09a */ edx += 0x2;
    /* cb09d */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* cb0a3 */ ecx = *(u32*)(rsp + 0x54);
    /* cb0a7 */ esi = r14d;
    /* cb0aa */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* cb0b0 */ rdi = *(u64*)(rbp + 0x2C0);
    /* cb0b7 */ rcx <<= 0x20;
    /* cb0bb */ xmm1 = *(f32*)(g_efb48);
    /* cb0c3 */ eax = xmm0;
    /* cb0c7 */ rax |= rcx;
    /* cb0ca */ xmm0 = rax;
    /* cb0cf */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* cb0d4 */ goto L_ext_cae1b;
    /* cb0d9 */ xmm1 = *(f32*)(rsp + 0x10);
    /* cb0df */ /* asm: xmm1, dword ptr [rsp + 0x14] */
    /* cb0e5 */ /* asm: xmm0, xmm1 */
    /* cb0e9 */ *(f32*)(rsp + 0x50) = xmm0;
    /* cb0ef */ goto L_ext_cae1b;
    /* cb0f4 */ /* cmp *(u8*)(rsp + 0x38), 0x0 */
    /* cb0f9 */ if ((*(u8*)(rsp + 0x38) != 0x0)) goto L_ext_cb100; /* outside */
    /* cb0fb */ /* test dil, dil */
    /* cb0fe */ if (((dil & dil) == 0)) goto L_ext_cb13c; /* outside */
    /* cb100 */ /* cmp *(u8*)(rsp + 0x43), 0x0 */
    /* cb105 */ if ((*(u8*)(rsp + 0x43) == 0x0)) goto L_ext_cb115; /* outside */
    /* cb107 */ /* cmp dil, 0x1 */
    /* cb10b */ /* asm: edi, edi */
    /* cb10d */ edi &= 0xFFFFFFFE;
    /* cb110 */ edi += 0x1A;
    /* cb113 */ goto L_ext_cb118;
    /* cb115 */ edi += 0x18;
    /* cb118 */ xmm0 = *(f32*)(g_efb48);
    /* cb120 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* cb125 */ xmm1 = *(f64*)(rsp + 0x68);
    /* cb12b */ xmm0 = *(f64*)(rsp + 0x60);
    /* cb131 */ esi ^= esi;
    /* cb133 */ xmm2 = 0;
    /* cb136 */ /* asm: edi, eax */
    /* cb137 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* cb13c */ esi = *(u32*)(rsp + 0xC);
    /* cb140 */ rdi = (u64)(rsp + 0x60);
    /* cb145 */ edx = r15d;
    /* cb148 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* cb14d */ /* ebx, 9 */
    /* cb151 */ if (/* ae */ flags) goto L_ext_cb1a7; /* outside */
    /* cb153 */ xmm1 = *(f32*)(rsp + 0x10);
    /* cb159 */ xmm0 = *(f32*)(g_efb54);
    /* cb161 */ esi = r14d;
    /* cb164 */ xmm2 = *(f32*)(r13 + 0x10A8);
    /* cb16d */ rdi = *(u64*)(rbp + 0x2C0);
    /* cb174 */ /* asm: xmm1, xmm0 */
    /* cb178 */ /* asm: xmm2, xmm0 */
    /* cb17c */ xmm0 = *(f32*)(rsp + 0x50);
    /* cb182 */ /* asm: xmm2, dword ptr [rsp + 0x54] */
    /* cb188 */ /* asm: xmm0, xmm1 */
    /* cb18c */ edx = xmm2;
    /* cb190 */ rdx <<= 0x20;
    /* cb194 */ eax = xmm0;
    /* cb198 */ rax |= rdx;
    /* cb19b */ xmm0 = rax;
    /* cb1a0 */ fn_a8570(a0, a1, a2, a3, a4, a5);
    /* cb1a5 */ goto L_ext_cb21a;
    /* cb1a7 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* cb1ac */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_cb21a; /* outside */
    /* cb1ae */ push(0x1);
    /* cb1b0 */ pop(rcx);
    /* cb1b1 */ /* test r12b, r12b */
    /* cb1b4 */ if (((r12b & r12b) == 0)) goto L_ext_cb1c4; /* outside */
    /* cb1b6 */ ecx ^= ecx;
    /* cb1b8 */ /* test ebx, 0x20000000 */
    /* cb1be */ cl = (((ebx & 0x20000000) == 0) ? 1 : 0); /* sete */
    /* cb1c1 */ ecx += 0x2;
    /* cb1c4 */ xmm0 = *(f32*)(rsp + 0x50);
    /* cb1ca */ xmm1 = *(f32*)(g_efc78);
    /* cb1d2 */ esi = r14d;
    /* cb1d5 */ /* asm: xmm1, dword ptr [r13 + 0x10a8] */
    /* cb1de */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* cb1e4 */ /* asm: xmm1, dword ptr [rsp + 0x54] */
    /* cb1ea */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* cb1f0 */ rdi = *(u64*)(rbp + 0x2C0);
    /* cb1f7 */ edx = xmm1;
    /* cb1fb */ eax = xmm0;
    /* cb1ff */ xmm1 = *(f32*)(str_efbd4); /* "333?" */
    /* cb207 */ rdx <<= 0x20;
    /* cb20b */ rax |= rdx;
    /* cb20e */ edx = ecx;
    /* cb210 */ xmm0 = rax;
    /* cb215 */ fn_a8290(a0, a1, a2, a3, a4, a5);
    /* cb21a */ /* cmp *(u8*)(r13 + 0x2660), 0x0 */
    /* cb222 */ if ((*(u8*)(r13 + 0x2660) == 0x0)) goto L_ext_cae60; /* outside */
    /* cb228 */ esi ^= esi;
    /* cb22a */ rdi = (u64)&g_ef948;
    /* cb231 */ goto L_ext_cae5b;
    /* cb236 */ /* cmp *(u8*)(rsp + 0x3C), 0x0 */
    /* cb23b */ if ((*(u8*)(rsp + 0x3C) == 0x0)) goto L_ext_cae6b; /* outside */
    /* cb241 */ fn_b1940(a0, a1, a2, a3, a4, a5);
    /* cb246 */ goto L_ext_cae6b;
    /* cb24b */ rsi = *(u64*)(rsp + 0x18);
    /* cb250 */ rdi = *(u64*)(rsp + 0x30);
    /* cb255 */ edx ^= edx;
    /* cb257 */ xmm0 = *(f64*)(rsp + 0x50);
    /* cb25d */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* cb262 */ goto L_ext_caea4;
    /* cb267 */ /* test r15b, r15b */
    /* cb26a */ if (((r15b & r15b) != 0)) goto L_ext_cabda; /* outside */
    /* cb270 */ /* test r12b, r12b */
    /* cb273 */ if (((r12b & r12b) != 0)) goto L_ext_caec7; /* outside */
    /* cb279 */ rsp += 0x88;
    /* cb280 */ eax = r12d;
    /* cb283 */ pop(rbx);
    /* cb284 */ pop(rbp);
    /* cb285 */ pop(r12);
    /* cb287 */ pop(r13);
    /* cb289 */ pop(r14);
    /* cb28b */ pop(r15);
    /* cb28d */ return rax;
}
