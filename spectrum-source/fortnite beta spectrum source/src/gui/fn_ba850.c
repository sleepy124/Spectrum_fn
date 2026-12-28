// fn_ba850
// address 0xba850  size 0x525  instructions 312
// callers: fn_bad90
// calls:   fn_86ef0, fn_8aae0, fn_95620_333, fn_a8680, fn_b64a0, fn_b89c0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efbd0 (width 4)
// global g_efbe4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba850(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ba850 */ push(r15);
    /* ba852 */ push(r14);
    /* ba854 */ push(r13);
    /* ba856 */ push(r12);
    /* ba858 */ push(rbp);
    /* ba859 */ push(rbx);
    /* ba85a */ rsp -= 0x68;
    /* ba85e */ rax = *(u64*)(g_ef650);
    /* ba865 */ rbx = *(u64*)(rax);
    /* ba868 */ r15 = *(u64*)(rbx + 0x1390);
    /* ba86f */ r13b = *(u8*)(r15 + 0xD1);
    /* ba876 */ /* test r13b, r13b */
    /* ba879 */ if (((r13b & r13b) != 0)) goto L_bad72;
    /* ba87f */ xmm7 = *(f32*)(rdi + 0x8);
    /* ba884 */ xmm8 = *(f32*)(rdi);
    /* ba889 */ xmm9 = 0;
    /* ba88d */ xmm3 = xmm7;
    /* ba890 */ /* asm: xmm3, xmm8 */
    /* ba895 */ /* asm: xmm9, xmm3 */
    /* ba899 */ if (/* ae */ flags) goto L_ext_bad75; /* outside */
    /* ba89f */ xmm6 = *(f32*)(rdi + 0xC);
    /* ba8a4 */ xmm5 = *(f32*)(rdi + 0x4);
    /* ba8a9 */ xmm4 = xmm6;
    /* ba8ac */ /* asm: xmm4, xmm5 */
    /* ba8b0 */ /* asm: xmm9, xmm4 */
    /* ba8b4 */ if (/* ae */ flags) goto L_ext_bad75; /* outside */
    /* ba8ba */ *(u32*)(rsp + 0xC) = edx;
    /* ba8be */ edx--;
    /* ba8c0 */ rbp = r9;
    /* ba8c3 */ r14 = r8;
    /* ba8c6 */ *(u32*)(rsp + 0x18) = esi;
    /* ba8ca */ xmm2 = *(f32*)(g_efb48);
    /* ba8d2 */ r12 = rcx;
    /* ba8d5 */ *(u64*)(rsp + 0x10) = rdi;
    /* ba8da */ if (/* e */ flags) goto L_ba8e4;

    L_ba8dc:
    /* ba8dc */ *(f32*)(rsp + 0x8) = xmm2;
    /* ba8e2 */ goto L_ba920;

    L_ba8e4:
    /* ba8e4 */ /* asm: xmm3, xmm4 */
    /* ba8e7 */ if (/* be */ flags) goto L_ba8dc;
    /* ba8e9 */ xmm1 = xmm3;
    /* ba8ec */ xmm0 = xmm2;
    /* ba8ef */ /* asm: xmm1, xmm3 */
    /* ba8f3 */ /* asm: xmm0, xmm1 */
    /* ba8f8 */ /* asm: xmm1, xmm0 */
    /* ba8fb */ /* asm: xmm0, xmm2 */
    /* ba8fe */ /* asm: xmm0, xmm1 */
    /* ba901 */ xmm1 = xmm4;
    /* ba904 */ /* asm: xmm1, xmm0 */
    /* ba908 */ xmm0 = xmm1;
    /* ba90b */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* ba910 */ /* asm: xmm9, xmm0 */
    /* ba914 */ *(f32*)(rsp + 0x8) = xmm0;
    /* ba91a */ if (/* ae */ flags) goto L_ext_bad75; /* outside */

    L_ba920:
    /* ba920 */ /* asm: xmm4, dword ptr [rip + 0x35230] */
    /* ba928 */ /* asm: xmm4, dword ptr [rip + 0x35224] */
    /* ba930 */ xmm0 = 0;
    /* ba933 */ /* asm: eax, xmm4 */
    /* ba937 */ /* asm: xmm2, eax */
    /* ba93b */ /* asm: xmm0, xmm2 */
    /* ba93e */ if (/* a */ flags) goto L_ba959;
    /* ba940 */ xmm1 = *(f32*)(g_efbe4);
    /* ba948 */ xmm0 = xmm1;
    /* ba94b */ /* asm: xmm0, xmm2 */
    /* ba950 */ /* asm: xmm1, xmm0 */
    /* ba953 */ /* asm: xmm0, xmm2 */
    /* ba956 */ /* asm: xmm0, xmm1 */

    L_ba959:
    /* ba959 */ /* asm: xmm3, dword ptr [rip + 0x351f7] */
    /* ba961 */ /* asm: xmm3, dword ptr [rip + 0x351eb] */
    /* ba969 */ xmm1 = 0;
    /* ba96c */ /* asm: eax, xmm3 */
    /* ba970 */ /* asm: xmm3, eax */
    /* ba974 */ /* asm: xmm1, xmm3 */
    /* ba977 */ if (/* a */ flags) goto L_ba992;
    /* ba979 */ xmm2 = *(f32*)(g_efbe4);
    /* ba981 */ xmm1 = xmm2;
    /* ba984 */ /* asm: xmm1, xmm3 */
    /* ba989 */ /* asm: xmm2, xmm1 */
    /* ba98c */ /* asm: xmm1, xmm3 */
    /* ba98f */ /* asm: xmm1, xmm2 */

    L_ba992:
    /* ba992 */ /* asm: xmm8, xmm1 */
    /* ba997 */ /* asm: xmm5, xmm0 */
    /* ba99b */ /* asm: xmm7, xmm1 */
    /* ba99f */ /* asm: xmm6, xmm0 */
    /* ba9a3 */ *(f32*)(rsp + 0x40) = xmm8;
    /* ba9aa */ *(f32*)(rsp + 0x44) = xmm5;
    /* ba9b0 */ *(f32*)(rsp + 0x48) = xmm7;
    /* ba9b6 */ *(f32*)(rsp + 0x4C) = xmm6;
    /* ba9bc */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* ba9c1 */ if ((*(u32*)(rsp + 0xC) != 0x0)) goto L_ba9cf;
    /* ba9c3 */ /* asm: xmm7, xmm8 */
    /* ba9c8 */ *(f32*)(rsp) = xmm7;
    /* ba9cd */ goto L_ba9d8;

    L_ba9cf:
    /* ba9cf */ /* asm: xmm6, xmm5 */
    /* ba9d3 */ *(f32*)(rsp) = xmm6;

    L_ba9d8:
    /* ba9d8 */ push(0x1);
    /* ba9da */ /* test r14, r14 */
    /* ba9dd */ pop(rax);
    /* ba9de */ if (((r14 & r14) /* g */)) rax = r14;
    /* ba9e2 */ xmm6 = *(f32*)(rbx + 0xC90);
    /* ba9ea */ /* cmp rax, rbp */
    /* ba9ed */ rdi = (u64)(rsp + 0x40);
    /* ba9f2 */ *(f32*)(rsp + 0x4) = xmm6;
    /* ba9f8 */ if (/* l */ flags) rax = rbp;
    /* ba9fc */ /* asm: r13, rax */
    /* ba9fe */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* baa03 */ r9 = (s32)*(u32*)(rsp + 0xC);
    /* baa08 */ /* asm: xmm6, r14 */
    /* baa0d */ /* asm: xmm1, r13 */
    /* baa12 */ *(f64*)(rsp + 0x50) = xmm0;
    /* baa18 */ xmm0 = *(f32*)(rsp r9 * 4 + 0x50);
    /* baa1f */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* baa25 */ *(f32*)(rsp + 0x20) = xmm6;
    /* baa2b */ *(f32*)(rsp + 0x4) = xmm0;
    /* baa31 */ xmm0 = xmm6;
    /* baa34 */ xmm5 = *(f32*)(rsp + 0x4);
    /* baa3a */ /* asm: xmm0, xmm1 */
    /* baa3e */ /* asm: xmm0, dword ptr [rsp] */
    /* baa43 */ /* asm: xmm5, xmm0 */
    /* baa46 */ if (/* a */ flags) goto L_baa57;
    /* baa48 */ xmm5 = *(f32*)(rsp);
    /* baa4d */ /* asm: xmm5, xmm0 */
    /* baa51 */ *(f32*)(rsp + 0x4) = xmm5;

    L_baa57:
    /* baa57 */ *(u64*)(rsp + 0x28) = r9;
    /* baa5c */ edx ^= edx;
    /* baa5e */ rbp -= r14;
    /* baa61 */ *(u8*)(rsp + 0x3E) = 0x0;
    /* baa66 */ *(u8*)(rsp + 0x3F) = 0x0;
    /* baa6b */ push(0x2);
    /* baa6d */ pop(rcx);
    /* baa6e */ esi = *(u32*)(rsp + 0x18);
    /* baa72 */ rdi = *(u64*)(rsp + 0x10);
    /* baa77 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* baa7c */ esi = *(u32*)(rsp + 0x18);
    /* baa80 */ rcx = (u64)(rsp + 0x3E);
    /* baa85 */ rdx = (u64)(rsp + 0x3F);
    /* baa8a */ rdi = (u64)(rsp + 0x40);
    /* baa8f */ r8d = 0x40000;
    /* baa95 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* baa9a */ push(0x1);
    /* baa9c */ /* test rbp, rbp */
    /* baa9f */ pop(rax);
    /* baaa0 */ if (((rbp & rbp) /* le */)) rbp = rax;
    /* baaa4 */ /* asm: xmm0, qword ptr [r12] */
    /* baaaa */ /* asm: xmm6, rbp */
    /* baaaf */ /* asm: xmm0, xmm6 */
    /* baab3 */ *(f32*)(rsp + 0x18) = xmm6;
    /* baab9 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* baabe */ xmm5 = *(f32*)(rsp);
    /* baac3 */ /* asm: xmm5, dword ptr [rsp + 4] */
    /* baac9 */ xmm1 = xmm0;
    /* baacc */ r13b = *(u8*)(rsp + 0x3E);
    /* baad1 */ /* asm: xmm1, xmm5 */
    /* baad5 */ *(f32*)(rsp + 0x1C) = xmm5;
    /* baadb */ /* asm: xmm1, dword ptr [rsp] */
    /* baae0 */ /* test r13b, r13b */
    /* baae3 */ if (((r13b & r13b) == 0)) goto L_bac7e;
    /* baae9 */ xmm0 = *(f32*)(g_efb48);
    /* baaf1 */ xmm5 = *(f32*)(rsp + 0x8);
    /* baaf7 */ /* asm: xmm5, xmm0 */
    /* baafa */ if (/* b */ flags) goto L_bac7e;
    /* bab00 */ xmm3 = *(f32*)(rsp + 0x4);
    /* bab06 */ /* asm: xmm3, dword ptr [rsp] */
    /* bab0b */ /* asm: xmm0, xmm3 */
    /* bab0e */ if (/* be */ flags) goto L_bac7e;
    /* bab14 */ r9 = *(u64*)(rsp + 0x28);
    /* bab19 */ *(f32*)(rsp + 0x24) = xmm1;
    /* bab1f */ r14d |= 0xFFFFFFFF;
    /* bab23 */ xmm0 = *(f32*)(rbx r9 * 4 + 0xE8);
    /* bab2d */ /* asm: xmm0, dword ptr [rsp + r9*4 + 0x40] */
    /* bab34 */ /* asm: xmm0, dword ptr [rsp] */
    /* bab39 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bab3e */ xmm1 = *(f32*)(rsp + 0x24);
    /* bab44 */ /* asm: xmm1, xmm0 */
    /* bab47 */ if (/* a */ flags) goto L_bab5a;
    /* bab49 */ xmm2 = xmm3;
    /* bab4c */ r14d ^= r14d;
    /* bab4f */ /* asm: xmm2, xmm1 */
    /* bab53 */ /* asm: xmm0, xmm2 */
    /* bab56 */ r14b = (/* a */ flags ? 1 : 0); /* seta */

    L_bab5a:
    /* bab5a */ /* cmp *(u8*)(rbx + 0x1410), 0x0 */
    /* bab61 */ if ((*(u8*)(rbx + 0x1410) == 0x0)) goto L_babc3;
    /* bab63 */ /* cmp *(u8*)(rbx + 0x68), 0x0 */
    /* bab67 */ if ((*(u8*)(rbx + 0x68) == 0x0)) goto L_bab8e;
    /* bab69 */ /* cmp *(u8*)(rbx + 0x105), 0x0 */
    /* bab70 */ if ((*(u8*)(rbx + 0x105) != 0x0)) goto L_bab8e;
    /* bab72 */ /* test r14d, r14d */
    /* bab75 */ if (((r14d & r14d) != 0)) goto L_bab81;
    /* bab77 */ *(u16*)(rbx + 0x24DE) &= 0x0;
    /* bab7f */ goto L_baba4;

    L_bab81:
    /* bab81 */ *(u16*)(rbx + 0x24DE) = r14w;

    L_bab89:
    /* bab89 */ xmm2 = 0;
    /* bab8c */ goto L_babbb;

    L_bab8e:
    /* bab8e */ *(u16*)(rbx + 0x24DE) &= 0x0;
    /* bab96 */ /* test r14d, r14d */
    /* bab99 */ if (((r14d & r14d) != 0)) goto L_bab89;
    /* bab9b */ /* cmp *(u8*)(rbx + 0x105), 0x0 */
    /* baba2 */ if ((*(u8*)(rbx + 0x105) != 0x0)) goto L_bab89;

    L_baba4:
    /* baba4 */ xmm4 = *(f32*)(g_efb54);
    /* babac */ xmm2 = xmm0;
    /* babaf */ /* asm: xmm2, xmm1 */
    /* babb3 */ /* asm: xmm4, xmm3 */
    /* babb7 */ /* asm: xmm2, xmm4 */

    L_babbb:
    /* babbb */ *(f32*)(rbx + 0x24E0) = xmm2;

    L_babc3:
    /* babc3 */ /* cmp *(u16*)(rbx + 0x24DE), 0x0 */
    /* babcb */ if ((*(u16*)(rbx + 0x24DE) != 0x0)) goto L_bac07;
    /* babcd */ xmm1 = *(f32*)(g_efb54);
    /* babd5 */ /* asm: xmm0, dword ptr [rbx + 0x24e0] */
    /* babdd */ /* asm: xmm1, xmm3 */
    /* babe1 */ /* asm: xmm0, xmm1 */
    /* babe5 */ xmm1 = *(f32*)(g_efb48);
    /* babed */ /* asm: xmm1, xmm3 */
    /* babf1 */ /* asm: xmm0, xmm1 */
    /* babf5 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* babfa */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* bac00 */ /* asm: rax, xmm0 */
    /* bac05 */ goto L_bac5b;

    L_bac07:
    /* bac07 */ push(0x1);
    /* bac09 */ edx ^= edx;
    /* bac0b */ edi ^= edi;
    /* bac0d */ pop(rsi);
    /* bac0e */ fn_8aae0(a0, a1, a2, a3, a4, a5);
    /* bac13 */ /* test al, al */
    /* bac15 */ if (((al & al) == 0)) goto L_bac5f;
    /* bac17 */ edx = (s16)*(u16*)(rbx + 0x24DE);
    /* bac1e */ eax = edx;
    /* bac20 */ /* cmp edx, r14d */
    /* bac23 */ if ((edx != r14d)) goto L_bac5f;
    /* bac25 */ ax--;
    /* bac28 */ if (/* ne */ flags) goto L_bac34;
    /* bac2a */ xmm0 = *(f32*)(g_efb48);
    /* bac32 */ goto L_bac3c;

    L_bac34:
    /* bac34 */ xmm0 = *(f32*)(g_efbd0);

    L_bac3c:
    /* bac3c */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* bac42 */ /* asm: rax, xmm0 */
    /* bac47 */ rax += *(u64*)(r12);
    /* bac4b */ /* cmp rax, rbp */
    /* bac4e */ if (((s64)rax > (s64)rbp)) rax = rbp;
    /* bac52 */ edx ^= edx;
    /* bac54 */ /* test rax, rax */
    /* bac57 */ if (((rax & rax) /* s */)) rax = rdx;

    L_bac5b:
    /* bac5b */ *(u64*)(r12) = rax;

    L_bac5f:
    /* bac5f */ /* asm: xmm0, qword ptr [r12] */
    /* bac65 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* bac6b */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bac70 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* bac76 */ xmm1 = xmm0;
    /* bac79 */ /* asm: xmm1, dword ptr [rsp] */

    L_bac7e:
    /* bac7e */ *(f32*)(rsp) = xmm1;
    /* bac83 */ xmm0 = *(f32*)(g_efb48);
    /* bac8b */ push(0xE);
    /* bac8d */ pop(rdi);
    /* bac8e */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bac93 */ /* test r13b, r13b */
    /* bac96 */ push(0x11);
    /* bac98 */ pop(rdi);
    /* bac99 */ /* asm: r12d, eax */
    /* bac9b */ xmm1 = *(f32*)(rsp);
    /* baca0 */ if (/* ne */ flags) goto L_bacaa;
    /* baca2 */ edi = (u8)*(u8*)(rsp + 0x3F);
    /* baca7 */ edi += 0xF;

    L_bacaa:
    /* bacaa */ xmm0 = *(f32*)(rsp + 0x8);
    /* bacb0 */ *(f32*)(rsp) = xmm1;
    /* bacb5 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bacba */ xmm0 = *(f32*)(r15 + 0x60);
    /* bacc0 */ rdi = *(u64*)(r15 + 0x2C0);
    /* bacc7 */ ecx = r12d;
    /* bacca */ /* asm: ebp, eax */
    /* baccb */ rax = *(u64*)(rsp + 0x10);
    /* bacd0 */ r8d = *(u32*)(rsp + 0xA0);
    /* bacd8 */ rdx = (u64)(rax + 0x8);
    /* bacdc */ /* asm: rsi, rax */
    /* bacde */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bace3 */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* bace8 */ xmm1 = *(f32*)(rsp);
    /* baced */ xmm0 = *(f32*)(rsp + 0x4C);
    /* bacf3 */ xmm3 = *(f32*)(rsp + 0x44);
    /* bacf9 */ xmm2 = *(f32*)(rsp + 0x48);
    /* bacff */ xmm4 = *(f32*)(rsp + 0x40);
    /* bad05 */ if (/* ne */ flags) goto L_bad1f;
    /* bad07 */ /* asm: xmm2, xmm4 */
    /* bad0b */ /* asm: xmm2, xmm1 */
    /* bad0f */ /* asm: xmm4, xmm2 */
    /* bad13 */ xmm2 = *(f32*)(rsp + 0x4);
    /* bad19 */ /* asm: xmm2, xmm4 */
    /* bad1d */ goto L_bad35;

    L_bad1f:
    /* bad1f */ /* asm: xmm0, xmm3 */
    /* bad23 */ /* asm: xmm0, xmm1 */
    /* bad27 */ /* asm: xmm3, xmm0 */
    /* bad2b */ xmm0 = *(f32*)(rsp + 0x4);
    /* bad31 */ /* asm: xmm0, xmm3 */

    L_bad35:
    /* bad35 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* bad3b */ rsi = (u64)(rsp + 0x50);
    /* bad40 */ r8d ^= r8d;
    /* bad43 */ ecx = ebp;
    /* bad45 */ xmm0 = *(f32*)(rbx + 0xC8C);
    /* bad4d */ rdi = *(u64*)(r15 + 0x2C0);
    /* bad54 */ rdx = (u64)(rsp + 0x58);
    /* bad59 */ *(f32*)(rsp + 0x50) = xmm4;
    /* bad5f */ *(f32*)(rsp + 0x54) = xmm3;
    /* bad65 */ *(f32*)(rsp + 0x58) = xmm2;
    /* bad6b */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bad70 */ goto L_ext_bad75;

    L_bad72:
    /* bad72 */ r13d ^= r13d;
    /* bad75 */ rsp += 0x68;
    /* bad79 */ eax = r13d;
    /* bad7c */ pop(rbx);
    /* bad7d */ pop(rbp);
    /* bad7e */ pop(r12);
    /* bad80 */ pop(r13);
    /* bad82 */ pop(r14);
    /* bad84 */ pop(r15);
    /* bad86 */ return rax;
}
