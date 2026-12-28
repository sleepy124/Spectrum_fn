// fn_be970_col3f
// address 0xbe970  size 0x36e  instructions 310
// callers: fn_be730_h_3f_s_3f_v, fn_cf3e0_02x_02x_02x_02x, fn_cffe0
// calls:   fn_84fb0, fn_86a50, fn_86ef0, fn_86f40, fn_87470, fn_87570, fn_8b3b0, fn_8b920, fn_91540, fn_916f0_invalid_flags_isitemhovered, fn_91af0, fn_95620_333, fn_96240, fn_9def0_sourceextern, fn_a7890, fn_a8680, fn_a8f30, fn_b80c0, fn_b89f0, fn_b8a50, fn_b96f0_333, fn_be730_h_3f_s_3f_v, fn_be970_col3f
// str 0xef78b "_COL3F"
// str 0xef792 "_COL4F"
// str 0xef799 "Color"
// str 0xefc10 ")\?@"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efc0c (width 4)
// global g_efc14 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be970_col3f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be970 */ push(r15);
    /* be972 */ push(r14);
    /* be974 */ r14d ^= r14d;
    /* be977 */ push(r13);
    /* be979 */ push(r12);
    /* be97b */ push(rbp);
    /* be97c */ rbp = rcx;
    /* be97f */ push(rbx);
    /* be980 */ ebx = edx;
    /* be982 */ rsp -= 0x88;
    /* be989 */ *(u64*)(rsp) = rdi;
    /* be98d */ *(u64*)(rsp + 0x8) = rsi;
    /* be992 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* be997 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* be99e */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bee9b; /* outside */
    /* be9a4 */ rsi = *(u64*)(rsp);
    /* be9a8 */ /* asm: r12, rax */
    /* be9aa */ rax = *(u64*)(g_ef650);
    /* be9b1 */ edx ^= edx;
    /* be9b3 */ rdi = r12;
    /* be9b6 */ r15 = *(u64*)(rax);
    /* be9b9 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* be9be */ *(u32*)(rsp + 0x10) = eax;
    /* be9c2 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* be9c7 */ r13d = *(u32*)(rbp + 0x4);
    /* be9cb */ ecx = xmm0;
    /* be9cf */ xmm0 = 0;
    /* be9d2 */ xmm7 = r13d;
    /* be9d7 */ /* asm: xmm7, xmm0 */
    /* be9da */ if (/* p */ flags) goto L_be9e0;
    /* be9dc */ if (/* e */ flags) r13d = ecx;

    L_be9e0:
    /* be9e0 */ ebp = *(u32*)(rbp);
    /* be9e3 */ xmm0 = 0;
    /* be9e6 */ xmm7 = ebp;
    /* be9ea */ /* asm: xmm7, xmm0 */
    /* be9ed */ if (/* p */ flags) goto L_be9f2;
    /* be9ef */ if (/* e */ flags) ebp = ecx;

    L_be9f2:
    /* be9f2 */ xmm0 = *(f32*)(r12 + 0x118);
    /* be9fc */ xmm3 = r13d;
    /* bea01 */ xmm2 = ebp;
    /* bea05 */ xmm1 = *(f32*)(r12 + 0x11C);
    /* bea0f */ xmm6 = ecx;
    /* bea13 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bea18 */ /* asm: xmm3, xmm6 */
    /* bea1b */ rax = *(u64*)(r12 + 0x118);
    /* bea23 */ *(f64*)(rsp + 0x38) = xmm0;
    /* bea29 */ xmm0 = 0;
    /* bea2c */ *(u64*)(rsp + 0x30) = rax;
    /* bea31 */ if (/* b */ flags) goto L_bea3c;
    /* bea33 */ xmm0 = *(f32*)(r15 + 0xC54);

    L_bea3c:
    /* bea3c */ rdi = (u64)(rsp + 0x30);
    /* bea41 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* bea46 */ esi = *(u32*)(rsp + 0x10);
    /* bea4a */ ecx ^= ecx;
    /* bea4c */ edx ^= edx;
    /* bea4e */ rdi = (u64)(rsp + 0x30);
    /* bea53 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bea58 */ r14d = eax;
    /* bea5b */ /* test al, al */
    /* bea5d */ if (((al & al) == 0)) goto L_ext_bee9b; /* outside */
    /* bea63 */ esi = *(u32*)(rsp + 0x10);
    /* bea67 */ rdx = (u64)(rsp + 0x2E);
    /* bea6c */ r8d ^= r8d;
    /* bea6f */ rcx = (u64)(rsp + 0x2F);
    /* bea74 */ rdi = (u64)(rsp + 0x30);
    /* bea79 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* bea7e */ edx = ebx;
    /* bea80 */ dh &= 0xCF;
    /* bea83 */ r14d = eax;
    /* bea86 */ /* test ebx, 0x802 */
    /* bea8c */ rax = *(u64*)(rsp + 0x8);
    /* bea91 */ if (/* ne */ flags) ebx = edx;
    /* bea94 */ xmm0 = *(v4f32*)(rax);
    /* bea97 */ /* ebx, 0x1c */
    /* bea9b */ *(v4f32*)(rsp + 0x40) = xmm0;
    /* beaa0 */ if (/* ae */ flags) goto L_beac8;
    /* beaa2 */ xmm2 = *(f32*)(rsp + 0x48);
    /* beaa8 */ xmm1 = *(f32*)(rsp + 0x44);
    /* beaae */ rdi = (u64)(rsp + 0x40);
    /* beab3 */ rdx = (u64)(rsp + 0x48);
    /* beab8 */ xmm0 = *(f32*)(rsp + 0x40);
    /* beabe */ rsi = (u64)(rsp + 0x44);
    /* beac3 */ fn_86a50(a0, a1, a2, a3, a4, a5);

    L_beac8:
    /* beac8 */ xmm7 = r13d;
    /* beacd */ xmm2 = ebp;
    /* bead1 */ rax = *(u64*)(rsp + 0x40);
    /* bead6 */ xmm3 = *(f32*)(g_efb54);
    /* beade */ /* asm: xmm2, xmm7 */
    /* beae2 */ /* asm: xmm2, dword ptr [rip + 0x31126] */
    /* beaea */ xmm4 = xmm2;
    /* beaed */ xmm0 = *(f32*)(rsp + 0x48);
    /* beaf3 */ /* asm: xmm4, xmm3 */
    /* beaf7 */ *(u64*)(rsp + 0x50) = rax;
    /* beafc */ xmm1 = *(f32*)(g_efb48);
    /* beb04 */ eax = ebx;
    /* beb06 */ *(f32*)(rsp + 0x58) = xmm0;
    /* beb0c */ eax &= 0x400;
    /* beb11 */ xmm0 = *(f32*)(r15 + 0xC58);
    /* beb1a */ *(u32*)(rsp + 0x14) = eax;
    /* beb1e */ *(f32*)(rsp + 0x5C) = xmm1;
    /* beb24 */ /* asm: xmm0, xmm4 */
    /* beb28 */ r13d = xmm0;
    /* beb2d */ xmm0 = *(v4f32*)(rsp + 0x30);
    /* beb32 */ *(v4f32*)(rsp + 0x60) = xmm0;
    /* beb37 */ xmm0 = 0;
    /* beb3a */ if (/* ne */ flags) goto L_beb8c;
    /* beb3c */ xmm0 = *(f32*)(g_efc14);
    /* beb44 */ xmm4 = *(f32*)(rsp + 0x60);
    /* beb4a */ /* asm: xmm4, xmm0 */
    /* beb4e */ *(f32*)(rsp + 0x60) = xmm4;
    /* beb54 */ xmm4 = *(f32*)(rsp + 0x64);
    /* beb5a */ /* asm: xmm4, xmm0 */
    /* beb5e */ *(f32*)(rsp + 0x64) = xmm4;
    /* beb64 */ xmm4 = *(f32*)(rsp + 0x68);
    /* beb6a */ /* asm: xmm4, xmm0 */
    /* beb6e */ *(f32*)(rsp + 0x68) = xmm4;
    /* beb74 */ xmm4 = *(f32*)(rsp + 0x6C);
    /* beb7a */ /* asm: xmm4, xmm0 */
    /* beb7e */ xmm0 = *(f32*)(g_efc0c);
    /* beb86 */ *(f32*)(rsp + 0x6C) = xmm4;

    L_beb8c:
    /* beb8c */ /* ebx, 0xd */
    /* beb90 */ if (/* ae */ flags) goto L_beccc;
    /* beb96 */ /* asm: xmm1, dword ptr [rsp + 0x4c] */
    /* beb9b */ if (/* be */ flags) goto L_beccc;
    /* beba1 */ xmm1 = *(f32*)(rsp + 0x60);
    /* beba7 */ /* asm: xmm1, dword ptr [rsp + 0x68] */
    /* bebad */ /* ebx, 0xc */
    /* bebb1 */ /* asm: xmm1, xmm3 */
    /* bebb5 */ /* asm: xmm1, xmm3 */
    /* bebb9 */ /* asm: eax, xmm1 */
    /* bebbd */ /* asm: xmm5, eax */
    /* bebc1 */ *(f32*)(rsp + 0x18) = xmm5;
    /* bebc7 */ if (/* b */ flags) goto L_bec3b;
    /* bebc9 */ xmm5 = xmm0;
    /* bebcc */ eax = xmm0;
    /* bebd0 */ rdi = (u64)(rsp + 0x40);
    /* bebd5 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* bebdb */ /* asm: xmm5, xmm2 */
    /* bebdf */ rax <<= 0x20;
    /* bebe3 */ edx = xmm5;
    /* bebe7 */ rdx |= rax;
    /* bebea */ rbp = rdx;
    /* bebed */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bebf2 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* bebf8 */ xmm6 = *(f32*)(rsp + 0x60);
    /* bebfe */ xmm4 = r13d;
    /* bec03 */ edx = *(u32*)(rsp + 0x64);
    /* bec07 */ /* asm: esi, eax */
    /* bec08 */ rdi = *(u64*)(r12 + 0x2C0);
    /* bec10 */ xmm3 = rbp;
    /* bec15 */ /* asm: xmm6, xmm2 */
    /* bec19 */ xmm1 = *(f64*)(rsp + 0x68);
    /* bec1f */ rdx <<= 0x20;
    /* bec23 */ eax = xmm6;
    /* bec27 */ rax |= rdx;
    /* bec2a */ edx = 0xA0;
    /* bec2f */ xmm0 = rax;
    /* bec34 */ fn_a8f30(a0, a1, a2, a3, a4, a5);
    /* bec39 */ goto L_bec8f;

    L_bec3b:
    /* bec3b */ rdi = (u64)(rsp + 0x40);
    /* bec40 */ rbp = *(u64*)(r12 + 0x2C0);
    /* bec48 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* bec4e */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bec53 */ xmm0 = *(f32*)(rsp + 0x64);
    /* bec59 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* bec5f */ rdx = (u64)(rsp + 0x68);
    /* bec64 */ /* asm: xmm2, dword ptr [rsp + 0x60] */
    /* bec6a */ rsi = (u64)(rsp + 0x70);
    /* bec6f */ /* asm: ecx, eax */
    /* bec70 */ rdi = rbp;
    /* bec73 */ *(f32*)(rsp + 0x74) = xmm0;
    /* bec79 */ r8d = 0xA0;
    /* bec7f */ xmm0 = r13d;
    /* bec84 */ *(f32*)(rsp + 0x70) = xmm2;
    /* bec8a */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_bec8f:
    /* bec8f */ rdi = (u64)(rsp + 0x50);
    /* bec94 */ rbp = *(u64*)(r12 + 0x2C0);
    /* bec9c */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* beca1 */ xmm6 = *(f32*)(rsp + 0x18);
    /* beca7 */ xmm0 = *(f32*)(rsp + 0x6C);
    /* becad */ rdx = (u64)(rsp + 0x70);
    /* becb2 */ rsi = (u64)(rsp + 0x60);
    /* becb7 */ *(f32*)(rsp + 0x70) = xmm6;
    /* becbd */ *(f32*)(rsp + 0x74) = xmm0;
    /* becc3 */ push(0x50);
    /* becc5 */ pop(r8);
    /* becc7 */ goto L_ext_bed5c;

    L_beccc:
    /* beccc */ /* ebx, 0xb */
    /* becd0 */ if (/* ae */ flags) goto L_becd9;
    /* becd2 */ xmm3 = *(v4f32*)(rsp + 0x50);
    /* becd7 */ goto L_ext_becde;

    L_becd9:
    /* becd9 */ xmm3 = *(v4f32*)(rsp + 0x40);
    /* becde */ *(v4f32*)(rsp + 0x70) = xmm3;
    /* bece3 */ /* asm: xmm1, dword ptr [rsp + 0x7c] */
    /* bece8 */ if (/* be */ flags) goto L_ext_bed3d; /* outside */
    /* becea */ /* ebx, 0xc */
    /* becee */ if (/* b */ flags) goto L_ext_bed3d; /* outside */
    /* becf0 */ eax = xmm0;
    /* becf4 */ ebp = xmm0;
    /* becf8 */ rdi = (u64)(rsp + 0x70);
    /* becfd */ *(f32*)(rsp + 0x18) = xmm2;
    /* bed03 */ rax <<= 0x20;
    /* bed07 */ rbp |= rax;
    /* bed0a */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bed0f */ rdi = *(u64*)(r12 + 0x2C0);
    /* bed17 */ edx ^= edx;
    /* bed19 */ xmm2 = *(f32*)(rsp + 0x18);
    /* bed1f */ xmm1 = *(f64*)(rsp + 0x68);
    /* bed25 */ xmm0 = *(f64*)(rsp + 0x60);
    /* bed2b */ xmm4 = r13d;
    /* bed30 */ /* asm: esi, eax */
    /* bed31 */ xmm3 = rbp;
    /* bed36 */ fn_a8f30(a0, a1, a2, a3, a4, a5);
    /* bed3b */ goto L_ext_bed6a;
    /* bed3d */ rdi = (u64)(rsp + 0x70);
    /* bed42 */ rbp = *(u64*)(r12 + 0x2C0);
    /* bed4a */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bed4f */ rsi = (u64)(rsp + 0x60);
    /* bed54 */ rdx = (u64)(rsp + 0x68);
    /* bed59 */ r8d ^= r8d;
    /* bed5c */ xmm0 = r13d;
    /* bed61 */ /* asm: ecx, eax */
    /* bed62 */ rdi = rbp;
    /* bed65 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bed6a */ esi = *(u32*)(rsp + 0x10);
    /* bed6e */ edx ^= edx;
    /* bed70 */ rdi = (u64)(rsp + 0x30);
    /* bed75 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* bed7a */ /* cmp *(u32*)(rsp + 0x14), 0x0 */
    /* bed7f */ if ((*(u32*)(rsp + 0x14) != 0x0)) goto L_ext_bede5; /* outside */
    /* bed81 */ xmm1 = *(f32*)(r15 + 0xC5C);
    /* bed8a */ xmm0 = 0;
    /* bed8d */ /* asm: xmm1, xmm0 */
    /* bed90 */ if (/* be */ flags) goto L_ext_bedaa; /* outside */
    /* bed92 */ xmm1 = *(f64*)(rsp + 0x38);
    /* bed98 */ xmm0 = *(f64*)(rsp + 0x30);
    /* bed9e */ xmm2 = r13d;
    /* beda3 */ fn_87470(a0, a1, a2, a3, a4, a5);
    /* beda8 */ goto L_ext_bede5;
    /* bedaa */ rbp = *(u64*)(r12 + 0x2C0);
    /* bedb2 */ push(0x7);
    /* bedb4 */ xmm0 = *(f32*)(g_efb48);
    /* bedbc */ pop(rdi);
    /* bedbd */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bedc2 */ rdx = (u64)(rsp + 0x38);
    /* bedc7 */ r8d ^= r8d;
    /* bedca */ rdi = rbp;
    /* bedcd */ xmm1 = *(f32*)(g_efb48);
    /* bedd5 */ xmm0 = r13d;
    /* bedda */ /* asm: ecx, eax */
    /* beddb */ rsi = (u64)(rsp + 0x30);
    /* bede0 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* bede5 */ eax = *(u32*)(rsp + 0x10);
    /* bede9 */ /* cmp *(u32*)(r15 + 0x1404), eax */
    /* bedf0 */ if ((*(u32*)(r15 + 0x1404) != eax)) goto L_ext_bee6b; /* outside */
    /* bedf2 */ /* ebx, 9 */
    /* bedf6 */ if (/* b */ flags) goto L_ext_bee6b; /* outside */
    /* bedf8 */ edi ^= edi;
    /* bedfa */ fn_9def0_sourceextern(a0, a1, a2, a3, a4, a5);
    /* bedff */ /* test al, al */
    /* bee01 */ if (((al & al) == 0)) goto L_ext_bee6b; /* outside */
    /* bee03 */ push(0x2);
    /* bee05 */ /* test bl, 0x2 */
    /* bee08 */ pop(rcx);
    /* bee09 */ rsi = (u64)(rsp + 0x40);
    /* bee0e */ if (/* e */ flags) goto L_ext_bee1c; /* outside */
    /* bee10 */ push(0xC);
    /* bee12 */ rdi = (u64)&str_ef78b; /* "_COL3F" */
    /* bee19 */ pop(rdx);
    /* bee1a */ goto L_ext_bee26;
    /* bee1c */ push(0x10);
    /* bee1e */ rdi = (u64)&str_ef792; /* "_COL4F" */
    /* bee25 */ pop(rdx);
    /* bee26 */ fn_91af0(a0, a1, a2, a3, a4, a5);
    /* bee2b */ rsi = *(u64*)(rsp + 0x8);
    /* bee30 */ rdi = *(u64*)(rsp);
    /* bee34 */ edx = ebx;
    /* bee36 */ rcx = (u64)(rsp + 0x70);
    /* bee3b */ *(u64*)(rsp + 0x70) &= 0x0;
    /* bee41 */ fn_be970_col3f(a0, a1, a2, a3, a4, a5);
    /* bee46 */ xmm1 = *(f32*)(g_efbd0);
    /* bee4e */ xmm0 = 0;
    /* bee51 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* bee56 */ edx ^= edx;
    /* bee58 */ esi ^= esi;
    /* bee5a */ rdi = (u64)&str_ef799; /* "Color" */
    /* bee61 */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* bee66 */ fn_96240(a0, a1, a2, a3, a4, a5);
    /* bee6b */ /* test bl, 0x40 */
    /* bee6e */ if (((bl & 0x40) != 0)) goto L_ext_bee9b; /* outside */
    /* bee70 */ /* cmp *(u8*)(rsp + 0x2E), 0x0 */
    /* bee75 */ if ((*(u8*)(rsp + 0x2E) == 0x0)) goto L_ext_bee9b; /* outside */
    /* bee77 */ edi = 0x1000;
    /* bee7c */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* bee81 */ /* test al, al */
    /* bee83 */ if (((al & al) == 0)) goto L_ext_bee9b; /* outside */
    /* bee85 */ ebx &= 0x18003802;
    /* bee8b */ rsi = *(u64*)(rsp + 0x8);
    /* bee90 */ rdi = *(u64*)(rsp);
    /* bee94 */ edx = ebx;
    /* bee96 */ fn_be730_h_3f_s_3f_v(a0, a1, a2, a3, a4, a5);
    /* bee9b */ rsp += 0x88;
    /* beea2 */ eax = r14d;
    /* beea5 */ pop(rbx);
    /* beea6 */ pop(rbp);
    /* beea7 */ pop(r12);
    /* beea9 */ pop(r13);
    /* beeab */ pop(r14);
    /* beead */ pop(r15);
    /* beeaf */ return rax;
}
