// fn_846d0
// address 0x846d0  size 0x12f  instructions 253
// callers: fn_95620_333
// calls:   fn_84600, fn_84680
// global g_e8648 (width 4)
// global g_e8650 (width 16)
// global g_e8664 (width 4)
// global g_e866c (width 4)
// global g_e8670 (width 4)
// global g_e8674 (width 4)
// global g_e8678 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_846d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 846d0 */ push(r15);
    /* 846d2 */ eax ^= eax;
    /* 846d4 */ push(r14);
    /* 846d6 */ push(r13);
    /* 846d8 */ push(r12);
    /* 846da */ push(rbp);
    /* 846db */ push(rbx);
    /* 846dc */ rsp -= 0x28;
    /* 846e0 */ r15 = *(u64*)(g_143850);
    /* 846e7 */ rcx = *(u64*)(r15 + 0x1390);
    /* 846ee */ ebp = *(u32*)(r15 + 0x1EF4);
    /* 846f5 */ /* cmp ebp, *(u32*)(rcx + 0x170) */
    /* 846fb */ if ((ebp != *(u32*)(rcx + 0x170))) goto L_ext_84a7f; /* outside */
    /* 84701 */ xmm4 = *(f32*)(r15 + 0x1F9C);
    /* 8470a */ *(u32*)(r15 + 0x1FB4)++;
    /* 84711 */ r12 = rdi;
    /* 84714 */ xmm5 = *(f32*)(r15 + 0x1FA0);
    /* 8471d */ r14d = *(u32*)(r15 + 0x1F94);
    /* 84724 */ xmm2 = *(f32*)(r15 + 0x1D8C);
    /* 8472d */ rbx = *(u64*)(r15 + 0x1EE8);
    /* 84734 */ *(f32*)(rsp + 0x4) = xmm4;
    /* 8473a */ xmm0 = *(f32*)(r15 + 0x1D90);
    /* 84743 */ *(f32*)(rsp + 0x8) = xmm5;
    /* 84749 */ xmm7 = *(f32*)(r15 + 0x1D94);
    /* 84752 */ xmm8 = *(f32*)(r15 + 0x1D98);
    /* 8475b */ xmm3 = *(f32*)(r15 + 0x1F98);
    /* 84764 */ /* cmp *(u64*)(rcx + 0x3A0), rbx */
    /* 8476b */ if ((*(u64*)(rcx + 0x3A0) != rbx)) goto L_847d4;
    /* 8476d */ r13 = (u64)(rcx + 0x258);
    /* 84774 */ rsi = (u64)(rsp + 0x10);
    /* 84779 */ *(f32*)(rsp + 0xC) = xmm3;
    /* 8477f */ rdi = r13;
    /* 84782 */ *(f32*)(rsp + 0x10) = xmm2;
    /* 84788 */ *(f32*)(rsp + 0x14) = xmm0;
    /* 8478e */ *(f32*)(rsp + 0x18) = xmm7;
    /* 84794 */ *(f32*)(rsp + 0x1C) = xmm8;
    /* 8479b */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 847a0 */ /* test al, al */
    /* 847a2 */ if (((al & al) == 0)) goto L_ext_84a7f; /* outside */
    /* 847a8 */ rsi = r13;
    /* 847ab */ rdi = (u64)(rsp + 0x10);
    /* 847b0 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* 847b5 */ xmm2 = *(f32*)(rsp + 0x10);
    /* 847bb */ xmm0 = *(f32*)(rsp + 0x14);
    /* 847c1 */ xmm7 = *(f32*)(rsp + 0x18);
    /* 847c7 */ xmm8 = *(f32*)(rsp + 0x1C);
    /* 847ce */ xmm3 = *(f32*)(rsp + 0xC);

    L_847d4:
    /* 847d4 */ xmm4 = r14d;
    /* 847d9 */ /* asm: xmm4, xmm7 */
    /* 847dc */ if (/* be */ flags) goto L_847ec;
    /* 847de */ xmm4 = xmm7;
    /* 847e1 */ xmm5 = r14d;
    /* 847e6 */ /* asm: xmm4, xmm5 */
    /* 847ea */ goto L_ext_847ff;

    L_847ec:
    /* 847ec */ /* asm: xmm2, dword ptr [rsp + 4] */
    /* 847f1 */ xmm4 = 0;
    /* 847f4 */ if (/* be */ flags) goto L_ext_847ff; /* outside */
    /* 847f6 */ xmm4 = xmm2;
    /* 847f9 */ /* asm: xmm4, dword ptr [rsp + 4] */
    /* 847ff */ xmm1 = *(f32*)(rsp + 0x8);
    /* 84805 */ xmm5 = xmm8;
    /* 84809 */ xmm10 = *(f32*)(g_e8670);
    /* 84812 */ xmm11 = *(f32*)(g_e8674);
    /* 8481b */ /* asm: xmm5, xmm0 */
    /* 8481f */ /* asm: xmm1, xmm3 */
    /* 84823 */ xmm9 = xmm5;
    /* 84827 */ /* asm: xmm9, xmm11 */
    /* 8482c */ xmm6 = xmm1;
    /* 8482f */ /* asm: xmm6, xmm10 */
    /* 84834 */ /* asm: xmm9, xmm0 */
    /* 84839 */ /* asm: xmm6, xmm3 */
    /* 8483d */ /* asm: xmm6, xmm9 */
    /* 84841 */ if (/* be */ flags) goto L_ext_8484d; /* outside */
    /* 84843 */ xmm5 = xmm9;
    /* 84847 */ /* asm: xmm5, xmm6 */
    /* 8484b */ goto L_ext_8486d;
    /* 8484d */ /* asm: xmm1, xmm11 */
    /* 84852 */ /* asm: xmm5, xmm10 */
    /* 84857 */ /* asm: xmm1, xmm3 */
    /* 8485b */ /* asm: xmm5, xmm0 */
    /* 8485f */ /* asm: xmm5, xmm1 */
    /* 84862 */ if (/* be */ flags) goto L_ext_8486a; /* outside */
    /* 84864 */ /* asm: xmm5, xmm1 */
    /* 84868 */ goto L_ext_8486d;
    /* 8486a */ xmm5 = 0;
    /* 8486d */ xmm1 = 0;
    /* 84870 */ sil = 0x1;
    /* 84873 */ /* asm: xmm5, xmm1 */
    /* 84876 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 84879 */ if (/* ne */ flags) eax = esi;
    /* 8487c */ /* asm: xmm4, xmm1 */
    /* 8487f */ cl = (/* p */ flags ? 1 : 0); /* setp */
    /* 84882 */ if (/* ne */ flags) ecx = esi;
    /* 84885 */ /* test cl, cl */
    /* 84887 */ if (((cl & cl) == 0)) goto L_ext_848b3; /* outside */
    /* 84889 */ /* test al, al */
    /* 8488b */ if (((al & al) == 0)) goto L_ext_848b3; /* outside */
    /* 8488d */ /* asm: xmm4, xmm1 */
    /* 84890 */ xmm6 = xmm4;
    /* 84893 */ /* asm: xmm6, dword ptr [rip + 0x63ddd] */
    /* 8489b */ if (/* be */ flags) goto L_ext_848a7; /* outside */
    /* 8489d */ xmm4 = *(f32*)(g_e8648);
    /* 848a5 */ goto L_ext_848af;
    /* 848a7 */ xmm4 = *(f32*)(g_e866c);
    /* 848af */ /* asm: xmm4, xmm6 */
    /* 848b3 */ /* asm: xmm2, xmm7 */
    /* 848b7 */ xmm1 = r14d;
    /* 848bc */ /* asm: xmm0, xmm8 */
    /* 848c1 */ cl = 0x1;
    /* 848c3 */ /* asm: xmm1, dword ptr [rsp + 4] */
    /* 848c9 */ /* asm: xmm3, dword ptr [rsp + 8] */
    /* 848cf */ xmm9 = xmm5;
    /* 848d3 */ /* asm: xmm9, xmmword ptr [rip + 0x63d75] */
    /* 848db */ xmm10 = xmm4;
    /* 848df */ /* asm: xmm10, xmmword ptr [rip + 0x63d69] */
    /* 848e7 */ /* asm: xmm2, xmm1 */
    /* 848eb */ xmm1 = 0;
    /* 848ee */ /* asm: xmm0, xmm3 */
    /* 848f2 */ /* asm: xmm4, xmm1 */
    /* 848f5 */ xmm6 = xmm9;
    /* 848f9 */ /* asm: xmm6, xmm10 */
    /* 848fe */ xmm7 = xmm0;
    /* 84901 */ /* asm: xmm7, xmmword ptr [rip + 0x63d48] */
    /* 84908 */ xmm8 = xmm2;
    /* 8490c */ sil = (/* p */ flags ? 1 : 0); /* setp */
    /* 84910 */ /* asm: xmm8, xmmword ptr [rip + 0x63d38] */
    /* 84918 */ if (/* ne */ flags) esi = ecx;
    /* 8491b */ xmm3 = xmm7;
    /* 8491e */ /* asm: xmm3, xmm8 */
    /* 84923 */ /* test sil, sil */
    /* 84926 */ if (((sil & sil) != 0)) goto L_ext_8492c; /* outside */
    /* 84928 */ /* test al, al */
    /* 8492a */ if (((al & al) == 0)) goto L_ext_84956; /* outside */
    /* 8492c */ /* asm: xmm10, xmm9 */
    /* 84930 */ xmm0 = 0;
    /* 84933 */ if (/* be */ flags) goto L_ext_84948; /* outside */
    /* 84935 */ eax ^= eax;
    /* 84937 */ /* asm: xmm4, xmm0 */
    /* 8493a */ xmm1 = xmm6;
    /* 8493d */ xmm0 = xmm5;
    /* 84940 */ xmm2 = xmm4;
    /* 84943 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 84946 */ goto L_ext_849b5;
    /* 84948 */ /* asm: xmm5, xmm0 */
    /* 8494b */ xmm1 = xmm6;
    /* 8494e */ xmm0 = xmm5;
    /* 84951 */ xmm2 = xmm4;
    /* 84954 */ goto L_ext_8498c;
    /* 84956 */ /* asm: xmm2, xmm1 */
    /* 84959 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 8495c */ if (/* ne */ flags) eax = ecx;
    /* 8495f */ /* test al, al */
    /* 84961 */ if (((al & al) != 0)) goto L_ext_84970; /* outside */
    /* 84963 */ /* asm: xmm0, xmm1 */
    /* 84966 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 84969 */ if (/* ne */ flags) eax = ecx;
    /* 8496c */ /* test al, al */
    /* 8496e */ if (((al & al) == 0)) goto L_ext_84993; /* outside */
    /* 84970 */ /* asm: xmm8, xmm7 */
    /* 84974 */ xmm1 = 0;
    /* 84977 */ if (/* be */ flags) goto L_ext_84986; /* outside */
    /* 84979 */ eax ^= eax;
    /* 8497b */ /* asm: xmm2, xmm1 */
    /* 8497e */ xmm1 = xmm3;
    /* 84981 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 84984 */ goto L_ext_849b5;
    /* 84986 */ /* asm: xmm0, xmm1 */
    /* 84989 */ xmm1 = xmm3;
    /* 8498c */ if (/* be */ flags) goto L_ext_849b2; /* outside */
    /* 8498e */ push(0x3);
    /* 84990 */ pop(rax);
    /* 84991 */ goto L_ext_849b5;
    /* 84993 */ eax = *(u32*)(r15 + 0x1EE4);
    /* 8499a */ /* cmp *(u32*)(r15 + 0x1D70), eax */
    /* 849a1 */ xmm1 = 0;
    /* 849a4 */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* 849a7 */ xmm0 = xmm1;
    /* 849aa */ xmm2 = xmm1;
    /* 849ad */ eax = (u8)al;
    /* 849b0 */ goto L_ext_849b5;
    /* 849b2 */ push(0x2);
    /* 849b4 */ pop(rax);
    /* 849b5 */ ecx = *(u32*)(r15 + 0x1F88);
    /* 849bc */ xmm7 = *(f32*)(r12 + 0x24);
    /* 849c3 */ /* cmp eax, ecx */
    /* 849c5 */ if ((eax == ecx)) goto L_ext_849cb; /* outside */
    /* 849c7 */ esi ^= esi;
    /* 849c9 */ goto L_ext_84a20;
    /* 849cb */ /* asm: xmm7, xmm6 */
    /* 849ce */ if (/* be */ flags) goto L_ext_849e5; /* outside */
    /* 849d0 */ *(f32*)(r12 + 0x24) = xmm6;
    /* 849d7 */ al = 0x1;
    /* 849d9 */ *(f32*)(r12 + 0x28) = xmm3;
    /* 849e0 */ goto L_ext_84a7f;
    /* 849e5 */ /* asm: xmm6, xmm7 */
    /* 849e8 */ if (/* p */ flags) goto L_ext_849c7; /* outside */
    /* 849ea */ if (/* ne */ flags) goto L_ext_849c7; /* outside */
    /* 849ec */ xmm6 = *(f32*)(r12 + 0x28);
    /* 849f3 */ /* asm: xmm6, xmm3 */
    /* 849f6 */ if (/* be */ flags) goto L_ext_84a04; /* outside */
    /* 849f8 */ *(f32*)(r12 + 0x28) = xmm3;
    /* 849ff */ sil = 0x1;
    /* 84a02 */ goto L_ext_84a20;
    /* 84a04 */ /* asm: xmm6, xmm3 */
    /* 84a07 */ if (/* p */ flags) goto L_ext_849c7; /* outside */
    /* 84a09 */ if (/* ne */ flags) goto L_ext_849c7; /* outside */
    /* 84a0b */ eax = (u64)(rcx - 0x2);
    /* 84a0e */ /* cmp eax, 0x1 */
    /* 84a11 */ if (((u32)eax > (u32)0x1)) goto L_ext_84a16; /* outside */
    /* 84a13 */ xmm4 = xmm5;
    /* 84a16 */ xmm3 = 0;
    /* 84a19 */ /* asm: xmm3, xmm4 */
    /* 84a1c */ sil = (/* a */ flags ? 1 : 0); /* seta */
    /* 84a20 */ /* asm: xmm7, dword ptr [rip + 0x63c3d] */
    /* 84a27 */ if (/* p */ flags) goto L_ext_84a5f; /* outside */
    /* 84a29 */ if (/* ne */ flags) goto L_ext_84a5f; /* outside */
    /* 84a2b */ xmm3 = *(f32*)(r12 + 0x2C);
    /* 84a32 */ /* asm: xmm3, xmm1 */
    /* 84a35 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 84a38 */ ebp--;
    /* 84a3a */ dil = (/* e */ flags ? 1 : 0); /* sete */
    /* 84a3e */ al &= dil;
    /* 84a41 */ if (/* e */ flags) goto L_ext_84a5f; /* outside */
    /* 84a43 */ /* test *(u8*)(rbx + 0x17), 0x10 */
    /* 84a47 */ if (((*(u8*)(rbx + 0x17) & 0x10) != 0)) goto L_ext_84a5f; /* outside */
    /* 84a49 */ /* test ecx, ecx */
    /* 84a4b */ if (((ecx & ecx) != 0)) goto L_ext_84a52; /* outside */
    /* 84a4d */ xmm0 = 0;
    /* 84a50 */ goto L_ext_84a73;
    /* 84a52 */ /* cmp ecx, 0x1 */
    /* 84a55 */ if ((ecx != 0x1)) goto L_ext_84a63; /* outside */
    /* 84a57 */ xmm0 = 0;
    /* 84a5a */ /* asm: xmm2, xmm0 */
    /* 84a5d */ if (/* a */ flags) goto L_ext_84a78; /* outside */
    /* 84a5f */ eax = esi;
    /* 84a61 */ goto L_ext_84a7f;
    /* 84a63 */ xmm2 = 0;
    /* 84a66 */ /* cmp ecx, 0x2 */
    /* 84a69 */ if ((ecx == 0x2)) goto L_ext_84a5a; /* outside */
    /* 84a6b */ /* cmp ecx, 0x3 */
    /* 84a6e */ if ((ecx != 0x3)) goto L_ext_84a5f; /* outside */
    /* 84a70 */ xmm2 = 0;
    /* 84a73 */ /* asm: xmm0, xmm2 */
    /* 84a76 */ goto L_ext_84a5d;
    /* 84a78 */ *(f32*)(r12 + 0x2C) = xmm1;
    /* 84a7f */ rsp += 0x28;
    /* 84a83 */ pop(rbx);
    /* 84a84 */ pop(rbp);
    /* 84a85 */ pop(r12);
    /* 84a87 */ pop(r13);
    /* 84a89 */ pop(r14);
    /* 84a8b */ pop(r15);
    /* 84a8d */ return rax;
}
