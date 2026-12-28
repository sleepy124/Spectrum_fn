// fn_cc8c8
// address 0xcc8c8  size 0x61  instructions 324
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efbf8 (width 4)
// global g_efc34 (width 4)
// global g_efc38 (width 4)
// global g_efc3c (width 4)
// global g_efc40 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cc8c8(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cc8c8 */ rsp -= 0x38;
    /* cc8cc */ rax = *(u64*)(g_ef650);
    /* cc8d3 */ *(u32*)(rsp + 0x28) = edi;
    /* cc8d7 */ r14 = *(u64*)(rax);
    /* cc8da */ /* asm: r9d, eax */
    /* cc8dc */ *(u64*)(rsp + 0x10) = rsi;
    /* cc8e1 */ eax >>= 0x14;
    /* cc8e4 */ *(u64*)(rsp + 0x20) = r8;
    /* cc8e9 */ eax &= 0x1;
    /* cc8ec */ /* asm: r15d, eax */
    /* cc8ee */ /* cmp rdx, rcx */
    /* cc8f1 */ if (((s64)rdx < (s64)rcx)) goto L_cc917;
    /* cc8f3 */ if (/* e */ flags) goto L_cc901;

    L_cc8f5:
    /* cc8f5 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* cc8fa */ *(u8*)(rsp + 0x1F) = 0x0;
    /* cc8ff */ goto L_ext_cc929;

    L_cc901:
    /* cc901 */ /* asm: xmm1, rdx */
    /* cc906 */ xmm0 = 0;
    /* cc909 */ /* asm: xmm1, xmm0 */
    /* cc90c */ if (/* p */ flags) goto L_cc917;
    /* cc90e */ if (/* ne */ flags) goto L_cc917;
    /* cc910 */ /* r12d, 0xa */
    /* cc915 */ if (/* ae */ flags) goto L_cc8f5;

    L_cc917:
    /* cc917 */ eax = r12d;
    /* cc91a */ *(u8*)(rsp + 0x1E) = 0x1;
    /* cc91f */ eax >>= 0x8;
    /* cc922 */ eax &= 0x1;
    /* cc925 */ *(u8*)(rsp + 0x1F) = al;
    /* cc929 */ eax = *(u32*)(rsp + 0x28);
    /* cc92d */ xmm0 = 0;
    /* cc930 */ xmm5 = r13d;
    /* cc935 */ dl = 0x0;
    /* cc937 */ eax -= 0x8;
    /* cc93a */ /* asm: xmm5, xmm0 */
    /* cc93d */ *(u32*)(rsp + 0xC) = eax;
    /* cc941 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* cc944 */ if (/* ne */ flags) eax = edx;
    /* cc947 */ /* test al, al */
    /* cc949 */ if (((al & al) == 0)) goto L_ext_cc96b; /* outside */
    /* cc94b */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* cc950 */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_cc96b; /* outside */
    /* cc952 */ rax = rbx;
    /* cc955 */ rax -= rbp;
    /* cc958 */ /* asm: xmm0, rax */
    /* cc95d */ /* asm: xmm0, dword ptr [r14 + 0x24f4] */
    /* cc966 */ r13d = xmm0;
    /* cc96b */ /* cmp *(u32*)(r14 + 0x1430), 0x1 */
    /* cc973 */ if ((*(u32*)(r14 + 0x1430) == 0x1)) goto L_ext_cc98d; /* outside */
    /* cc975 */ eax = *(u32*)(r14 + 0x1430);
    /* cc97c */ xmm3 = 0;
    /* cc97f */ eax -= 0x2;
    /* cc982 */ /* cmp eax, 0x1 */
    /* cc985 */ if (((u32)eax > (u32)0x1)) goto L_ext_ccac1; /* outside */
    /* cc98b */ goto L_ext_cc9fd;
    /* cc98d */ edi ^= edi;
    /* cc98f */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* cc994 */ /* test al, al */
    /* cc996 */ if (((al & al) == 0)) goto L_ext_cc975; /* outside */
    /* cc998 */ xmm0 = *(f32*)(g_efb54);
    /* cc9a0 */ /* asm: xmm0, dword ptr [r14 + 0x78] */
    /* cc9a6 */ edi ^= edi;
    /* cc9a8 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* cc9ad */ /* test al, al */
    /* cc9af */ if (((al & al) == 0)) goto L_ext_cc975; /* outside */
    /* cc9b1 */ eax = r15d;
    /* cc9b4 */ xmm3 = *(f32*)(r14 rax * 4 + 0xD4);
    /* cc9be */ /* cmp *(u8*)(r14 + 0x106), 0x0 */
    /* cc9c6 */ if ((*(u8*)(r14 + 0x106) == 0x0)) goto L_ext_cc9d7; /* outside */
    /* cc9c8 */ /* r12d, 0xb */
    /* cc9cd */ if (/* b */ flags) goto L_ext_cc9d7; /* outside */
    /* cc9cf */ /* asm: xmm3, dword ptr [rip + 0x23221] */
    /* cc9d7 */ /* cmp *(u8*)(r14 + 0x105), 0x0 */
    /* cc9df */ if ((*(u8*)(r14 + 0x105) == 0x0)) goto L_ext_ccac1; /* outside */
    /* cc9e5 */ /* r12d, 0xb */
    /* cc9ea */ if (/* b */ flags) goto L_ext_ccac1; /* outside */
    /* cc9f0 */ /* asm: xmm3, dword ptr [rip + 0x2323c] */
    /* cc9f8 */ goto L_ext_ccac1;
    /* cc9fd */ *(u32*)(rsp + 0x18) &= 0x0;
    /* cca02 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* cca07 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_cca1a; /* outside */
    /* cca09 */ push(0x3);
    /* cca0b */ pop(rsi);
    /* cca0c */ rdi = *(u64*)(rsp + 0x20);
    /* cca11 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cca16 */ *(u32*)(rsp + 0x18) = eax;
    /* cca1a */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* cca22 */ eax = 0x282;
    /* cca27 */ edi = 0x1000;
    /* cca2c */ if (/* e */ flags) edi = eax;
    /* cca2f */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cca34 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* cca3c */ edi = 0x2000;
    /* cca41 */ *(u8*)(rsp + 0x2C) = al;
    /* cca45 */ eax = 0x283;
    /* cca4a */ if (/* e */ flags) edi = eax;
    /* cca4d */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cca52 */ /* r12d, 0xb */
    /* cca57 */ if (/* b */ flags) goto L_ext_cca64; /* outside */
    /* cca59 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* cca5e */ if ((*(u8*)(rsp + 0x2C) != 0x0)) goto L_ext_cca6e; /* outside */
    /* cca60 */ /* test al, al */
    /* cca62 */ if (((al & al) != 0)) goto L_ext_cca78; /* outside */
    /* cca64 */ xmm1 = *(f32*)(g_efb48);
    /* cca6c */ goto L_ext_cca80;
    /* cca6e */ xmm1 = *(f32*)(g_efc38);
    /* cca76 */ goto L_ext_cca80;
    /* cca78 */ xmm1 = *(f32*)(g_efc34);
    /* cca80 */ edi = r15d;
    /* cca83 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* cca89 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* cca8e */ xmm3 = *(f32*)(rsp + 0x2C);
    /* cca94 */ edi = *(u32*)(rsp + 0x18);
    /* cca98 */ /* asm: xmm3, xmm0 */
    /* cca9c */ *(f32*)(rsp + 0x2C) = xmm3;
    /* ccaa2 */ fn_b6c30(a0, a1, a2, a3, a4, a5);
    /* ccaa7 */ xmm6 = r13d;
    /* ccaac */ xmm3 = *(f32*)(rsp + 0x2C);
    /* ccab2 */ /* asm: xmm6, xmm0 */
    /* ccab5 */ if (/* b */ flags) goto L_ext_ccabc; /* outside */
    /* ccab7 */ xmm0 = r13d;
    /* ccabc */ r13d = xmm0;
    /* ccac1 */ xmm4 = r13d;
    /* ccac6 */ /* asm: xmm4, xmm3 */
    /* ccaca */ xmm3 = xmm4;
    /* ccacd */ /* test r15d, r15d */
    /* ccad0 */ if (((r15d & r15d) == 0)) goto L_ext_ccad9; /* outside */
    /* ccad2 */ /* asm: xmm3, xmmword ptr [rip + 0x230a7] */
    /* ccad9 */ /* test r12d, 0x20 */
    /* ccae0 */ if (((r12d & 0x20) == 0)) goto L_ext_ccafa; /* outside */
    /* ccae2 */ rax = rbx;
    /* ccae5 */ rax -= rbp;
    /* ccae8 */ /* asm: xmm0, rax */
    /* ccaed */ /* asm: xmm0, dword ptr [rip + 0x23148] */
    /* ccaf4 */ if (/* be */ flags) goto L_ext_ccafa; /* outside */
    /* ccaf6 */ /* asm: xmm3, xmm0 */
    /* ccafa */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* ccaff */ if ((*(u8*)(rsp + 0x1F) != 0x0)) goto L_ext_ccb08; /* outside */
    /* ccb01 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* ccb06 */ if ((*(u8*)(rsp + 0x1E) != 0x0)) goto L_ext_ccb14; /* outside */
    /* ccb08 */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* ccb10 */ if ((*(u8*)(r14 + 0x1410) != 0x0)) goto L_ext_ccb36; /* outside */
    /* ccb12 */ goto L_ext_ccb4e;
    /* ccb14 */ rax = *(u64*)(rsp + 0x10);
    /* ccb19 */ rax = *(u64*)(rax);
    /* ccb1c */ /* cmp rax, rbx */
    /* ccb1f */ if (((s64)rax < (s64)rbx)) goto L_ext_ccb29; /* outside */
    /* ccb21 */ xmm0 = 0;
    /* ccb24 */ /* asm: xmm3, xmm0 */
    /* ccb27 */ if (/* a */ flags) goto L_ext_ccb36; /* outside */
    /* ccb29 */ /* cmp rax, rbp */
    /* ccb2c */ if (((s64)rax > (s64)rbp)) goto L_ext_ccb08; /* outside */
    /* ccb2e */ xmm0 = 0;
    /* ccb31 */ /* asm: xmm0, xmm3 */
    /* ccb34 */ if (/* be */ flags) goto L_ext_ccb08; /* outside */
    /* ccb36 */ *(u32*)(r14 + 0x24F0) = 0x0;
    /* ccb41 */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* ccb49 */ goto L_ext_cccf9;
    /* ccb4e */ xmm0 = 0;
    /* ccb51 */ /* asm: xmm3, xmm0 */
    /* ccb54 */ if (/* p */ flags) goto L_ext_ccb58; /* outside */
    /* ccb56 */ if (/* e */ flags) goto L_ext_ccb78; /* outside */
    /* ccb58 */ xmm0 = *(f32*)(r14 + 0x24F0);
    /* ccb61 */ *(u8*)(r14 + 0x24ED) = 0x1;
    /* ccb69 */ /* asm: xmm0, xmm3 */
    /* ccb6d */ *(f32*)(r14 + 0x24F0) = xmm0;
    /* ccb76 */ goto L_ext_ccb87;
    /* ccb78 */ al = *(u8*)(r14 + 0x24ED);
    /* ccb7f */ /* test al, al */
    /* ccb81 */ if (((al & al) == 0)) goto L_ext_ccdaf; /* outside */
    /* ccb87 */ rax = *(u64*)(rsp + 0x10);
    /* ccb8c */ r13 = *(u64*)(rax);
    /* ccb8f */ /* test r12d, 0x20 */
    /* ccb96 */ if (((r12d & 0x20) == 0)) goto L_ext_ccc30; /* outside */
    /* ccb9c */ push(0x1);
    /* ccb9e */ pop(rax);
    /* ccb9f */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* ccba4 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_ccbb3; /* outside */
    /* ccba6 */ push(0x3);
    /* ccba8 */ pop(rsi);
    /* ccba9 */ rdi = *(u64*)(rsp + 0x20);
    /* ccbae */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* ccbb3 */ /* asm: xmm1, eax */
    /* ccbb7 */ xmm0 = *(f64*)(g_efc40);
    /* ccbbf */ *(f32*)(rsp + 0x2C) = xmm3;
    /* ccbc5 */ /* asm: xmm1, xmm1 */
    /* ccbc9 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* ccbce */ rdi = r13;
    /* ccbd1 */ xmm1 = 0;
    /* ccbd4 */ /* asm: xmm7, xmm0 */
    /* ccbd8 */ *(f32*)(rsp + 0x18) = xmm7;
    /* ccbde */ xmm0 = xmm7;
    /* ccbe1 */ rdx = rbx;
    /* ccbe4 */ push(0x1);
    /* ccbe6 */ rsi = rbp;
    /* ccbe9 */ pop(rcx);
    /* ccbea */ fn_b7750(a0, a1, a2, a3, a4, a5);
    /* ccbef */ xmm2 = 0;
    /* ccbf2 */ rdx = rbx;
    /* ccbf5 */ rsi = rbp;
    /* ccbf8 */ xmm1 = *(f32*)(rsp + 0x18);
    /* ccbfe */ r13d = xmm0;
    /* ccc03 */ /* asm: xmm0, dword ptr [r14 + 0x24f0] */
    /* ccc0c */ push(0x1);
    /* ccc0e */ pop(rcx);
    /* ccc0f */ edi = *(u32*)(rsp + 0x28);
    /* ccc13 */ fn_cc640(a0, a1, a2, a3, a4, a5);
    /* ccc18 */ xmm5 = r13d;
    /* ccc1d */ xmm3 = *(f32*)(rsp + 0x2C);
    /* ccc23 */ /* asm: xmm2, xmm5 */
    /* ccc27 */ /* asm: r15, rax */
    /* ccc29 */ r13 = xmm2;
    /* ccc2e */ goto L_ext_ccc47;
    /* ccc30 */ /* asm: r15, dword ptr [r14 + 0x24f0] */
    /* ccc39 */ *(u32*)(rsp + 0x18) = 0x0;
    /* ccc41 */ r15 += r13;
    /* ccc44 */ r13d ^= r13d;
    /* ccc47 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* ccc4c */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_ccc72; /* outside */
    /* ccc4e */ /* test r12d, 0x40 */
    /* ccc55 */ if (((r12d & 0x40) != 0)) goto L_ext_ccc72; /* outside */
    /* ccc57 */ rdi = *(u64*)(rsp + 0x20);
    /* ccc5c */ rsi = r15;
    /* ccc5f */ *(f32*)(rsp + 0x28) = xmm3;
    /* ccc65 */ fn_bde70(a0, a1, a2, a3, a4, a5);
    /* ccc6a */ xmm3 = *(f32*)(rsp + 0x28);
    /* ccc70 */ /* asm: r15, rax */
    /* ccc72 */ r12d &= 0x20;
    /* ccc76 */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* ccc7e */ if (/* e */ flags) goto L_ext_cccc6; /* outside */
    /* ccc80 */ *(f32*)(rsp + 0x20) = xmm3;
    /* ccc86 */ xmm1 = 0;
    /* ccc89 */ rdx = rbx;
    /* ccc8c */ rsi = rbp;
    /* ccc8f */ xmm0 = *(f32*)(rsp + 0x18);
    /* ccc95 */ push(0x1);
    /* ccc97 */ rdi = r15;
    /* ccc9a */ pop(rcx);
    /* ccc9b */ fn_b7750(a0, a1, a2, a3, a4, a5);
    /* ccca0 */ xmm6 = r13;
    /* ccca5 */ xmm3 = *(f32*)(rsp + 0x20);
    /* cccab */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* cccb4 */ /* asm: xmm0, xmm0 */
    /* cccb8 */ /* asm: xmm0, xmm6 */
    /* cccbc */ /* asm: xmm0, xmm0 */
    /* cccc0 */ /* asm: xmm1, xmm0 */
    /* cccc4 */ goto L_ext_ccce3;
    /* cccc6 */ rcx = *(u64*)(rsp + 0x10);
    /* ccccb */ rax = r15;
    /* cccce */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* cccd7 */ rax -= *(u64*)(rcx);
    /* cccda */ /* asm: xmm0, rax */
    /* cccdf */ /* asm: xmm1, xmm0 */
    /* ccce3 */ *(f32*)(r14 + 0x24F0) = xmm1;
    /* cccec */ rax = *(u64*)(rsp + 0x10);
    /* cccf1 */ rax = *(u64*)(rax);
    /* cccf4 */ /* cmp rax, r15 */
    /* cccf7 */ if ((rax != r15)) goto L_ext_ccd00; /* outside */
    /* cccf9 */ eax ^= eax;
    /* cccfb */ goto L_ext_ccdaf;
    /* ccd00 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* ccd05 */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_ccdaa; /* outside */
    /* ccd0b */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* ccd10 */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_ext_ccd51; /* outside */
    /* ccd12 */ /* cmp r15, rbp */
    /* ccd15 */ if (((s64)r15 >= (s64)rbp)) goto L_ext_ccda5; /* outside */
    /* ccd1b */ rdx = rbx;
    /* ccd1e */ ecx ^= ecx;
    /* ccd20 */ rdx -= rbp;
    /* ccd23 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* ccd28 */ cl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* ccd2b */ rdx += rcx;
    /* ccd2e */ r15 += rdx;
    /* ccd31 */ /* cmp rbx, r15 */
    /* ccd34 */ if (((s64)rbx >= (s64)r15)) goto L_ext_ccd88; /* outside */
    /* ccd36 */ rdx = rbx;
    /* ccd39 */ ecx ^= ecx;
    /* ccd3b */ rbx = r15;
    /* ccd3e */ rdx -= rbp;
    /* ccd41 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* ccd46 */ cl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* ccd49 */ rdx += rcx;
    /* ccd4c */ rbx -= rdx;
    /* ccd4f */ goto L_ext_ccd90;
    /* ccd51 */ /* cmp r15, rbp */
    /* ccd54 */ if (((s64)r15 < (s64)rbp)) goto L_ext_ccd6d; /* outside */
    /* ccd56 */ /* cmp rax, r15 */
    /* ccd59 */ if (((s64)rax >= (s64)r15)) goto L_ext_ccd6a; /* outside */
    /* ccd5b */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* ccd60 */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_ccd6a; /* outside */
    /* ccd62 */ xmm0 = 0;
    /* ccd65 */ /* asm: xmm0, xmm3 */
    /* ccd68 */ if (/* a */ flags) goto L_ext_ccd6d; /* outside */
    /* ccd6a */ rbp = r15;
    /* ccd6d */ /* cmp rbp, rbx */
    /* ccd70 */ if (((s64)rbp > (s64)rbx)) goto L_ext_ccd90; /* outside */
    /* ccd72 */ /* cmp rax, rbp */
    /* ccd75 */ if (((s64)rax <= (s64)rbp)) goto L_ext_ccd8d; /* outside */
    /* ccd77 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* ccd7c */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_ccd8d; /* outside */
    /* ccd7e */ xmm0 = 0;
    /* ccd81 */ /* asm: xmm3, xmm0 */
    /* ccd84 */ if (/* a */ flags) goto L_ext_ccd90; /* outside */
    /* ccd86 */ goto L_ext_ccd8d;
    /* ccd88 */ rbx = r15;
    /* ccd8b */ goto L_ext_ccd90;
    /* ccd8d */ rbx = rbp;
    /* ccd90 */ /* cmp rax, rbx */
    /* ccd93 */ if ((rax == rbx)) goto L_ext_cccf9; /* outside */
    /* ccd99 */ rax = *(u64*)(rsp + 0x10);
    /* ccd9e */ *(u64*)(rax) = rbx;
    /* ccda1 */ al = 0x1;
    /* ccda3 */ goto L_ext_ccdaf;
    /* ccda5 */ /* cmp r15, rbx */
    /* ccda8 */ if (((s64)r15 > (s64)rbx)) goto L_ext_ccd36; /* outside */
    /* ccdaa */ rbx = r15;
    /* ccdad */ goto L_ext_ccd99;
    /* ccdaf */ rsp += 0x38;
    /* ccdb3 */ pop(rbx);
    /* ccdb4 */ pop(rbp);
    /* ccdb5 */ pop(r12);
    /* ccdb7 */ pop(r13);
    /* ccdb9 */ pop(r14);
    /* ccdbb */ pop(r15);
    /* ccdbd */ return rax;
}
