// fn_c8560
// address 0xc8560  size 0xcf  instructions 270
// callers: fn_c89d0
// calls:   fn_84600, fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_87950, fn_89140, fn_8b920, fn_8f270_s_s, fn_8f400, fn_91540, fn_95620_333, fn_a7cd0, fn_a8680, fn_b89f0, fn_b96f0_333, fn_bf8e0, fn_c8160
// global g_ef650 (width 8)
// global g_ef8ad (width 8)
// global g_ef8b1 (width 8)
// global g_ef8b5 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efbe8 (width 4)
// global g_efc5c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c8560(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c8560 */ push(r15);
    /* c8562 */ push(r14);
    /* c8564 */ push(r13);
    /* c8566 */ push(r12);
    /* c8568 */ r12 = rsi;
    /* c856b */ push(rbp);
    /* c856c */ push(rbx);
    /* c856d */ rsp -= 0x68;
    /* c8571 */ *(u64*)(rsp + 0x18) = rdi;
    /* c8576 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c857b */ /* asm: r13, rax */
    /* c857d */ eax ^= eax;
    /* c857f */ /* cmp *(u8*)(r13 + 0xD1), 0x0 */
    /* c8587 */ if ((*(u8*)(r13 + 0xD1) != 0x0)) goto L_ext_c89b2; /* outside */
    /* c858d */ rsi = *(u64*)(rsp + 0x18);
    /* c8592 */ rax = *(u64*)(g_ef650);
    /* c8599 */ edx ^= edx;
    /* c859b */ rdi = r13;
    /* c859e */ rbx = *(u64*)(rax);
    /* c85a1 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* c85a6 */ push(0x1);
    /* c85a8 */ pop(rdx);
    /* c85a9 */ esi ^= esi;
    /* c85ab */ rdi = *(u64*)(rsp + 0x18);
    /* c85b0 */ xmm0 = *(f32*)(g_efbd0);
    /* c85b8 */ /* asm: ebp, eax */
    /* c85b9 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c85be */ r15 = xmm0;
    /* c85c3 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* c85c8 */ xmm3 = r15;
    /* c85cd */ *(u32*)(rsp + 0x10) = r15d;
    /* c85d2 */ xmm2 = *(f32*)(rbx + 0xC54);
    /* c85da */ *(f32*)(rsp + 0xC) = xmm0;
    /* c85e0 */ xmm6 = *(f32*)(rsp + 0x10);
    /* c85e6 */ /* asm: xmm3, xmm3, 0x55 */
    /* c85ea */ xmm1 = xmm3;
    /* c85ed */ xmm4 = *(f32*)(r13 + 0x118);
    /* c85f6 */ xmm0 = xmm2;
    /* c85f9 */ xmm5 = *(f32*)(r13 + 0x11C);
    /* c8602 */ /* asm: xmm0, xmm2 */
    /* c8606 */ *(f32*)(rsp + 0x8) = xmm4;
    /* c860c */ *(f32*)(rsp + 0x4) = xmm5;
    /* c8612 */ /* asm: xmm1, xmm0 */
    /* c8616 */ xmm0 = 0;
    /* c8619 */ /* asm: xmm6, xmm0 */
    /* c861c */ if (/* be */ flags) goto L_c862c;
    /* c861e */ xmm0 = *(f32*)(rbx + 0xC68);
    /* c8626 */ /* asm: xmm0, xmm6 */
    /* c862a */ goto L_ext_c862f;

    L_c862c:
    /* c862c */ xmm0 = 0;
    /* c862f */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* c8635 */ xmm7 = *(f32*)(rsp + 0x8);
    /* c863b */ rdi = (u64)(rsp + 0x50);
    /* c8640 */ xmm4 = *(f32*)(rsp + 0x4);
    /* c8646 */ *(f32*)(rsp + 0x50) = xmm7;
    /* c864c */ /* asm: xmm0, xmm7 */
    /* c8650 */ /* asm: xmm1, xmm4 */
    /* c8654 */ *(f32*)(rsp + 0x54) = xmm4;
    /* c865a */ *(f32*)(rsp + 0x58) = xmm0;
    /* c8660 */ xmm0 = xmm2;
    /* c8663 */ *(f32*)(rsp + 0x5C) = xmm1;
    /* c8669 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* c866e */ ecx ^= ecx;
    /* c8670 */ edx ^= edx;
    /* c8672 */ esi = ebp;
    /* c8674 */ rdi = (u64)(rsp + 0x50);
    /* c8679 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* c867e */ r15d = *(u32*)(rbx + 0x1D74);
    /* c8685 */ *(u8*)(rsp + 0x23) = al;
    /* c8689 */ r15d &= 0x400000;
    /* c8690 */ /* test al, al */
    /* c8692 */ if (((al & al) != 0)) goto L_ext_c86c4; /* outside */
    /* c8694 */ /* test r15d, r15d */
    /* c8697 */ if (((r15d & r15d) == 0)) goto L_ext_c89b2; /* outside */
    /* c869d */ al = *(u8*)(rbx + 0x22B0);
    /* c86a3 */ /* test al, al */
    /* c86a5 */ if (((al & al) == 0)) goto L_ext_c89b2; /* outside */
    /* c86ab */ rdi = (u64)(rbx + 0x22B4);
    /* c86b2 */ rsi = (u64)(rsp + 0x50);
    /* c86b7 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* c86bc */ /* test al, al */
    /* c86be */ if (((al & al) == 0)) goto L_ext_c89b2; /* outside */
    /* c86c4 */ al = *(u8*)(r12);
    /* c86c8 */ *(u8*)(rsp + 0x3C) = al;
    /* c86cc */ /* test r15d, r15d */
    /* c86cf */ if (((r15d & r15d) == 0)) goto L_ext_c86df; /* outside */
    /* c86d1 */ rsi = (u64)(rsp + 0x3C);
    /* c86d6 */ edx ^= edx;
    /* c86d8 */ edi = ebp;
    /* c86da */ fn_bf8e0(a0, a1, a2, a3, a4, a5);
    /* c86df */ rcx = (u64)(rsp + 0x3E);
    /* c86e4 */ rdx = (u64)(rsp + 0x3D);
    /* c86e9 */ r8d ^= r8d;
    /* c86ec */ esi = ebp;
    /* c86ee */ rdi = (u64)(rsp + 0x50);
    /* c86f3 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* c86f8 */ *(u8*)(rsp + 0x3F) = al;
    /* c86fc */ /* test r15d, r15d */
    /* c86ff */ if (((r15d & r15d) == 0)) goto L_ext_c8714; /* outside */
    /* c8701 */ rdx = (u64)(rsp + 0x3F);
    /* c8706 */ rsi = (u64)(rsp + 0x3C);
    /* c870b */ edi = ebp;
    /* c870d */ fn_c8160(a0, a1, a2, a3, a4, a5);
    /* c8712 */ goto L_ext_c871d;
    /* c8714 */ /* test al, al */
    /* c8716 */ if (((al & al) == 0)) goto L_ext_c871d; /* outside */
    /* c8718 */ *(u8*)(rsp + 0x3C) ^= 0x1;
    /* c871d */ al = *(u8*)(rsp + 0x3C);
    /* c8721 */ /* cmp *(u8*)(r12), al */
    /* c8725 */ if ((*(u8*)(r12) == al)) goto L_ext_c8737; /* outside */
    /* c8727 */ *(u8*)(r12) = al;
    /* c872b */ edi = ebp;
    /* c872d */ *(u8*)(rsp + 0x3F) = 0x1;
    /* c8732 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* c8737 */ edx = 0xFFFFFFFF;
    /* c873c */ ecx = *(u32*)(rsp + 0x8);
    /* c8740 */ /* asm: r14, rax */
    /* c8742 */ xmm5 = *(f32*)(rsp + 0xC);
    /* c8748 */ rdx <<= 0x20;
    /* c874c */ /* asm: xmm5, dword ptr [rsp + 8] */
    /* c8752 */ xmm4 = *(f32*)(rsp + 0xC);
    /* c8758 */ rax &= rdx;
    /* c875b */ /* asm: xmm4, dword ptr [rsp + 4] */
    /* c8761 */ rax |= rcx;
    /* c8764 */ ecx = *(u32*)(rsp + 0x4);
    /* c8768 */ /* asm: r14, rax */
    /* c876a */ *(f32*)(rsp + 0x14) = xmm5;
    /* c8770 */ rcx <<= 0x20;
    /* c8774 */ eax = r14d;
    /* c8777 */ *(f32*)(rsp + 0x28) = xmm4;
    /* c877d */ rax |= rcx;
    /* c8780 */ ecx = xmm5;
    /* c8784 */ /* asm: r14, rax */
    /* c8786 */ /* asm: r15, rax */
    /* c8788 */ rax &= rdx;
    /* c878b */ edx = xmm4;
    /* c878f */ rax |= rcx;
    /* c8792 */ rdx <<= 0x20;
    /* c8796 */ /* asm: r15, rax */
    /* c8798 */ eax = r15d;
    /* c879b */ rax |= rdx;
    /* c879e */ /* asm: r15, rax */
    /* c87a0 */ eax = *(u32*)(rbx + 0x1D74);
    /* c87a6 */ eax &= 0x1000;
    /* c87ab */ *(u32*)(rsp + 0x24) = eax;
    /* c87af */ /* cmp *(u8*)(rsp + 0x23), 0x0 */
    /* c87b4 */ if ((*(u8*)(rsp + 0x23) == 0x0)) goto L_ext_c8922; /* outside */
    /* c87ba */ rdi = (u64)(rsp + 0x50);
    /* c87bf */ edx ^= edx;
    /* c87c1 */ esi = ebp;
    /* c87c3 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* c87c8 */ xmm2 = *(f32*)(rbx + 0xC58);
    /* c87d0 */ eax = (u8)*(u8*)(rsp + 0x3D);
    /* c87d5 */ /* cmp *(u8*)(rsp + 0x3E), 0x0 */
    /* c87da */ if ((*(u8*)(rsp + 0x3E) == 0x0)) goto L_ext_c87e3; /* outside */
    /* c87dc */ push(0x9);
    /* c87de */ pop(rdi);
    /* c87df */ /* test al, al */
    /* c87e1 */ if (((al & al) != 0)) goto L_ext_c87e6; /* outside */
    /* c87e3 */ edi = (u64)(rax + 0x7);
    /* c87e6 */ ebp = *(u32*)(g_efb48);
    /* c87ec */ *(f32*)(rsp + 0x2C) = xmm2;
    /* c87f2 */ xmm0 = ebp;
    /* c87f6 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c87fb */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c8801 */ push(0x1);
    /* c8803 */ xmm1 = r15;
    /* c8808 */ pop(rsi);
    /* c8809 */ /* asm: edi, eax */
    /* c880a */ xmm0 = r14;
    /* c880f */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* c8814 */ push(0x12);
    /* c8816 */ xmm0 = ebp;
    /* c881a */ pop(rdi);
    /* c881b */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c8820 */ /* asm: ecx, eax */
    /* c8821 */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* c8826 */ if ((*(u32*)(rsp + 0x24) == 0x0)) goto L_ext_c88b1; /* outside */
    /* c882c */ xmm0 = *(f32*)(rsp + 0xC);
    /* c8832 */ /* asm: xmm0, dword ptr [rip + 0x27422] */
    /* c883a */ /* asm: eax, xmm0 */
    /* c883e */ xmm5 = ebp;
    /* c8842 */ /* asm: xmm0, eax */
    /* c8846 */ /* asm: xmm5, xmm0 */
    /* c8849 */ if (/* b */ flags) goto L_ext_c884f; /* outside */
    /* c884b */ xmm0 = ebp;
    /* c884f */ xmm1 = *(f32*)(rsp + 0x14);
    /* c8855 */ xmm2 = *(f32*)(rbx + 0xC58);
    /* c885d */ rdx = (u64)(rsp + 0x48);
    /* c8862 */ r8d ^= r8d;
    /* c8865 */ rdi = *(u64*)(r13 + 0x2C0);
    /* c886c */ rsi = (u64)(rsp + 0x40);
    /* c8871 */ /* asm: xmm1, xmm0 */
    /* c8875 */ *(f32*)(rsp + 0x48) = xmm1;
    /* c887b */ xmm1 = *(f32*)(rsp + 0x28);
    /* c8881 */ /* asm: xmm1, xmm0 */
    /* c8885 */ *(f32*)(rsp + 0x4C) = xmm1;
    /* c888b */ xmm1 = *(f32*)(rsp + 0x8);
    /* c8891 */ /* asm: xmm1, xmm0 */
    /* c8895 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* c889b */ *(f32*)(rsp + 0x44) = xmm0;
    /* c88a1 */ xmm0 = xmm2;
    /* c88a4 */ *(f32*)(rsp + 0x40) = xmm1;
    /* c88aa */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* c88af */ goto L_ext_c8922;
    /* c88b1 */ /* cmp *(u8*)(r12), 0x0 */
    /* c88b6 */ if ((*(u8*)(r12) == 0x0)) goto L_ext_c8922; /* outside */
    /* c88b8 */ xmm0 = *(f32*)(rsp + 0xC);
    /* c88be */ /* asm: xmm0, dword ptr [rip + 0x27322] */
    /* c88c6 */ /* asm: eax, xmm0 */
    /* c88ca */ xmm7 = ebp;
    /* c88ce */ /* asm: xmm1, eax */
    /* c88d2 */ /* asm: xmm7, xmm1 */
    /* c88d5 */ if (/* b */ flags) goto L_ext_c88db; /* outside */
    /* c88d7 */ xmm1 = ebp;
    /* c88db */ xmm6 = *(f32*)(rsp + 0x8);
    /* c88e1 */ xmm7 = *(f32*)(rsp + 0x4);
    /* c88e7 */ esi = ecx;
    /* c88e9 */ xmm3 = *(f32*)(rsp + 0xC);
    /* c88ef */ rdi = *(u64*)(r13 + 0x2C0);
    /* c88f6 */ /* asm: xmm6, xmm1 */
    /* c88fa */ /* asm: xmm7, xmm1 */
    /* c88fe */ /* asm: xmm1, xmm1 */
    /* c8902 */ edx = xmm7;
    /* c8906 */ eax = xmm6;
    /* c890a */ /* asm: xmm3, xmm1 */
    /* c890e */ rdx <<= 0x20;
    /* c8912 */ rax |= rdx;
    /* c8915 */ xmm0 = rax;
    /* c891a */ xmm1 = xmm3;
    /* c891d */ fn_a7cd0(a0, a1, a2, a3, a4, a5);
    /* c8922 */ xmm0 = *(f32*)(rsp + 0x4);
    /* c8928 */ xmm1 = *(f32*)(rsp + 0x14);
    /* c892e */ /* asm: xmm0, dword ptr [rbx + 0xc54] */
    /* c8936 */ /* asm: xmm1, dword ptr [rbx + 0xc68] */
    /* c893e */ *(f32*)(rsp + 0x4C) = xmm0;
    /* c8944 */ *(f32*)(rsp + 0x48) = xmm1;
    /* c894a */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* c8951 */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_ext_c8984; /* outside */
    /* c8953 */ rsi = (u64)&g_ef8ad;
    /* c895a */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* c895f */ if ((*(u32*)(rsp + 0x24) != 0x0)) goto L_ext_c8978; /* outside */
    /* c8961 */ rsi = (u64)&g_ef8b5;
    /* c8968 */ /* cmp *(u8*)(r12), 0x0 */
    /* c896d */ rax = (u64)&g_ef8b1;
    /* c8974 */ if (/* ne */ flags) rsi = rax;
    /* c8978 */ rdi = (u64)(rsp + 0x48);
    /* c897d */ edx ^= edx;
    /* c897f */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);
    /* c8984 */ /* cmp *(u8*)(rsp + 0x23), 0x0 */
    /* c8989 */ if ((*(u8*)(rsp + 0x23) == 0x0)) goto L_ext_c89ae; /* outside */
    /* c898b */ xmm3 = *(f32*)(rsp + 0x10);
    /* c8991 */ xmm0 = 0;
    /* c8994 */ /* asm: xmm3, xmm0 */
    /* c8997 */ if (/* be */ flags) goto L_ext_c89ae; /* outside */
    /* c8999 */ push(0x1);
    /* c899b */ pop(rdx);
    /* c899c */ esi ^= esi;
    /* c899e */ rdi = *(u64*)(rsp + 0x18);
    /* c89a3 */ xmm0 = *(f64*)(rsp + 0x48);
    /* c89a9 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* c89ae */ al = *(u8*)(rsp + 0x3F);
    /* c89b2 */ rsp += 0x68;
    /* c89b6 */ pop(rbx);
    /* c89b7 */ pop(rbp);
    /* c89b8 */ pop(r12);
    /* c89ba */ pop(r13);
    /* c89bc */ pop(r14);
    /* c89be */ pop(r15);
    /* c89c0 */ return rax;
}
