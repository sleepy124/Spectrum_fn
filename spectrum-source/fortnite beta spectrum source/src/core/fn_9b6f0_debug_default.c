// fn_9b6f0_debug_default
// address 0x9b6f0  size 0xb  instructions 1118
// callers: (none)
// str 0xe7fe4 "Debug##Default"
// global g_e8648 (width 4)
// global g_e8650 (width 16)
// global g_e8664 (width 4)
// global g_e8668 (width 4)
// global g_e866c (width 4)
// global g_e869c (width 4)
// global g_e86a8 (width 4)
// global g_e86ac (width 4)
// global g_e86b8 (width 4)
// global g_e86c8 (width 4)
// global g_e86e8 (width 4)
// global g_e86fc (width 4)
// global g_e8744 (width 4)
// global g_e8748 (width 4)
// global g_e874c (width 4)
// global g_e8750 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9b6f0_debug_default(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9b6f0 */ *(u32*)(r15 + 0x1F88) = 0x2;
    /* 9b6fb */ *(u32*)(r15 + 0x1F7C) = 0x50;
    /* 9b706 */ goto L_ext_9b776;
    /* 9b708 */ push(0x2);
    /* 9b70a */ pop(rdx);
    /* 9b70b */ push(0x3);
    /* 9b70d */ pop(rax);
    /* 9b70e */ xmm7 = *(f32*)(rsp);
    /* 9b713 */ xmm0 = 0;
    /* 9b716 */ *(u32*)(r15 + 0x1F88) = edx;
    /* 9b71d */ *(u32*)(r15 + 0x1F90) = eax;
    /* 9b724 */ *(u32*)(r15 + 0x1F7C) = 0x830;
    /* 9b72f */ /* asm: xmm7, xmm0 */
    /* 9b732 */ if (/* p */ flags) goto L_ext_9b736; /* outside */
    /* 9b734 */ if (/* e */ flags) goto L_ext_9b77d; /* outside */
    /* 9b736 */ xmm0 = *(v4f32*)(r13 + 0x218);
    /* 9b73e */ *(v4f32*)(r15 + 0x1FA4) = xmm0;
    /* 9b746 */ xmm0 = *(f32*)(rsp);
    /* 9b74b */ /* asm: xmm0, dword ptr [r15 + 0x1fa8] */
    /* 9b754 */ *(f32*)(r15 + 0x1FA8) = xmm0;
    /* 9b75d */ xmm0 = *(f32*)(rsp);
    /* 9b762 */ /* asm: xmm0, dword ptr [r15 + 0x1fb0] */
    /* 9b76b */ *(f32*)(r15 + 0x1FB0) = xmm0;
    /* 9b774 */ goto L_ext_9b77d;
    /* 9b776 */ *(u32*)(rsp) = 0x0;
    /* 9b77d */ edi = *(u32*)(r15 + 0x1F88);
    /* 9b784 */ *(u8*)(r15 + 0x1F7A) = 0x0;
    /* 9b78c */ /* cmp edi, -0x1 */
    /* 9b78f */ if ((edi == -0x1)) goto L_ext_9b7ab; /* outside */
    /* 9b791 */ ecx = *(u32*)(r15 + 0x1F80);
    /* 9b798 */ edx = *(u32*)(r15 + 0x1F7C);
    /* 9b79f */ esi = *(u32*)(r15 + 0x1F90);
    /* 9b7a6 */ fn_8cd70(a0, a1, a2, a3, a4, a5);
    /* 9b7ab */ bpl = *(u8*)(r15 + 0x1F78);
    /* 9b7b2 */ /* test bpl, bpl */
    /* 9b7b5 */ if (((bpl & bpl) == 0)) goto L_ext_9ba05; /* outside */
    /* 9b7bb */ /* cmp *(u32*)(r15 + 0x1EE4), 0x0 */
    /* 9b7c3 */ if ((*(u32*)(r15 + 0x1EE4) != 0x0)) goto L_ext_9b7e6; /* outside */
    /* 9b7c5 */ *(u16*)(r15 + 0x1F3A) = 0x101;
    /* 9b7cf */ *(u32*)(r15 + 0x1F48) &= 0x0;
    /* 9b7d7 */ /* cmp *(u8*)(r15 + 0x5D), 0x0 */
    /* 9b7dc */ if ((*(u8*)(r15 + 0x5D) == 0x0)) goto L_ext_9b7e6; /* outside */
    /* 9b7de */ *(u8*)(r15 + 0x1EE0) = 0x1;
    /* 9b7e6 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* 9b7ee */ if ((*(u32*)(r15 + 0x1F28) != 0x3)) goto L_ext_9ba05; /* outside */
    /* 9b7f4 */ /* cmp *(u32*)(r15 + 0x1EF4), 0x0 */
    /* 9b7fc */ if ((*(u32*)(r15 + 0x1EF4) != 0x0)) goto L_ext_9ba05; /* outside */
    /* 9b802 */ /* test r13, r13 */
    /* 9b805 */ if (((r13 & r13) == 0)) goto L_ext_9ba0a; /* outside */
    /* 9b80b */ xmm3 = *(f32*)(g_e8648);
    /* 9b813 */ rdi = (u64)(rsp + 0x44);
    /* 9b818 */ xmm1 = *(f32*)(r13 + 0x224);
    /* 9b821 */ xmm0 = *(f32*)(r13 + 0x220);
    /* 9b82a */ r12d = *(u32*)(r15 + 0x1F7C);
    /* 9b831 */ xmm2 = xmm3;
    /* 9b834 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9b839 */ xmm1 = *(f32*)(r13 + 0x21C);
    /* 9b842 */ xmm4 = xmm0;
    /* 9b845 */ xmm0 = *(f32*)(r13 + 0x218);
    /* 9b84e */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9b853 */ *(f64*)(rsp + 0x4C) = xmm4;
    /* 9b859 */ xmm1 = *(f32*)(r13 + 0x12C);
    /* 9b862 */ *(f64*)(rsp + 0x44) = xmm0;
    /* 9b868 */ xmm0 = *(f32*)(r13 + 0x128);
    /* 9b871 */ fn_840f0(a0, a1, a2, a3, a4, a5);
    /* 9b876 */ rdi = r13;
    /* 9b879 */ *(f64*)(rsp + 0x3C) = xmm1;
    /* 9b87f */ xmm13 = *(f32*)(rsp + 0x3C);
    /* 9b886 */ xmm12 = *(f32*)(rsp + 0x40);
    /* 9b88d */ *(f64*)(rsp + 0x34) = xmm0;
    /* 9b893 */ xmm11 = *(f32*)(rsp + 0x34);
    /* 9b89a */ xmm10 = *(f32*)(rsp + 0x38);
    /* 9b8a1 */ fn_83f40(a0, a1, a2, a3, a4, a5);
    /* 9b8a6 */ xmm3 = *(f32*)(r13 + 0x9C);
    /* 9b8af */ xmm2 = *(f32*)(r13 + 0x98);
    /* 9b8b8 */ xmm7 = xmm0;
    /* 9b8bb */ /* asm: xmm7, xmm7, 0x55 */
    /* 9b8bf */ xmm1 = xmm7;
    /* 9b8c2 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9b8c7 */ xmm1 = xmm0;
    /* 9b8ca */ /* asm: xmm0, xmm0, 0x55 */
    /* 9b8ce */ /* test r12d, 0x5 */
    /* 9b8d5 */ if (((r12d & 0x5) == 0)) goto L_ext_9b8e4; /* outside */
    /* 9b8d7 */ /* test r12d, 0xA */
    /* 9b8de */ if (((r12d & 0xA) != 0)) goto L_ext_9ba1b; /* outside */
    /* 9b8e4 */ xmm3 = xmm11;
    /* 9b8e8 */ xmm2 = xmm10;
    /* 9b8ec */ rdi = (u64)(rsp + 0x34);
    /* 9b8f1 */ /* asm: xmm3, xmm1 */
    /* 9b8f5 */ /* asm: xmm2, xmm0 */
    /* 9b8f9 */ /* asm: xmm1, xmm13 */
    /* 9b8fe */ /* asm: xmm0, xmm12 */
    /* 9b903 */ rdx = (u64)(r13 + 0x3E8);
    /* 9b90a */ rsi = rdx;
    /* 9b90d */ *(u64*)(rsp + 0x10) = rdx;
    /* 9b912 */ *(f32*)(rsp + 0x34) = xmm3;
    /* 9b918 */ *(f32*)(rsp + 0x2C) = xmm3;
    /* 9b91e */ *(f32*)(rsp + 0x38) = xmm2;
    /* 9b924 */ *(f32*)(rsp + 0x28) = xmm2;
    /* 9b92a */ *(f32*)(rsp + 0x3C) = xmm1;
    /* 9b930 */ *(f32*)(rsp + 0x20) = xmm1;
    /* 9b936 */ *(f32*)(rsp + 0x40) = xmm0;
    /* 9b93c */ *(f32*)(rsp + 0x1C) = xmm0;
    /* 9b942 */ fn_845d0(a0, a1, a2, a3, a4, a5);
    /* 9b947 */ /* test al, al */
    /* 9b949 */ if (((al & al) != 0)) goto L_ext_9ba1b; /* outside */
    /* 9b94f */ /* test r12d, 0x5 */
    /* 9b956 */ xmm5 = *(f32*)(g_e8668);
    /* 9b95e */ rdx = *(u64*)(rsp + 0x10);
    /* 9b963 */ /* asm: xmm5, dword ptr [r13 + 0x2b8] */
    /* 9b96c */ xmm0 = *(f32*)(rsp + 0x1C);
    /* 9b972 */ xmm2 = *(f32*)(rsp + 0x28);
    /* 9b978 */ if (/* ne */ flags) goto L_ext_9b9a1; /* outside */
    /* 9b97a */ xmm1 = *(f32*)(rsp + 0x20);
    /* 9b980 */ xmm3 = *(f32*)(rsp + 0x2C);
    /* 9b986 */ r12d &= 0xA;
    /* 9b98a */ xmm4 = xmm1;
    /* 9b98d */ /* asm: xmm4, xmm3 */
    /* 9b991 */ /* asm: xmm4, xmm5 */
    /* 9b995 */ /* asm: xmm3, xmm4 */
    /* 9b999 */ /* asm: xmm1, xmm4 */
    /* 9b99d */ if (/* ne */ flags) goto L_ext_9b9c6; /* outside */
    /* 9b99f */ goto L_ext_9b9b1;
    /* 9b9a1 */ xmm1 = *(f32*)(g_e8664);
    /* 9b9a9 */ xmm3 = *(f32*)(g_e86ac);
    /* 9b9b1 */ xmm4 = xmm0;
    /* 9b9b4 */ /* asm: xmm4, xmm2 */
    /* 9b9b8 */ /* asm: xmm4, xmm5 */
    /* 9b9bc */ /* asm: xmm2, xmm4 */
    /* 9b9c0 */ /* asm: xmm0, xmm4 */
    /* 9b9c4 */ goto L_ext_9b9d6;
    /* 9b9c6 */ xmm2 = *(f32*)(g_e86ac);
    /* 9b9ce */ xmm0 = *(f32*)(g_e8664);
    /* 9b9d6 */ rsi = (u64)(rsp + 0x34);
    /* 9b9db */ rdi = rdx;
    /* 9b9de */ *(f32*)(rsp + 0x34) = xmm3;
    /* 9b9e4 */ *(f32*)(rsp + 0x38) = xmm2;
    /* 9b9ea */ *(f32*)(rsp + 0x3C) = xmm1;
    /* 9b9f0 */ *(f32*)(rsp + 0x40) = xmm0;
    /* 9b9f6 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* 9b9fb */ *(u32*)(r15 + 0x1EE4) &= 0x0;
    /* 9ba03 */ goto L_ext_9ba1b;
    /* 9ba05 */ /* test r13, r13 */
    /* 9ba08 */ if (((r13 & r13) != 0)) goto L_ext_9ba1b; /* outside */
    /* 9ba0a */ xmm1 = 0;
    /* 9ba0d */ xmm4 = xmm1;
    /* 9ba10 */ xmm0 = xmm1;
    /* 9ba13 */ xmm3 = xmm1;
    /* 9ba16 */ goto L_ext_9bb92;
    /* 9ba1b */ r10 = (s32)*(u32*)(r15 + 0x1EF4);
    /* 9ba22 */ rax = r10;
    /* 9ba25 */ r9 = r10;
    /* 9ba28 */ rax <<= 0x4;
    /* 9ba2c */ rax += r13;
    /* 9ba2f */ xmm0 = *(f32*)(rax + 0x3E8);
    /* 9ba37 */ /* asm: xmm0, dword ptr [rax + 0x3f0] */
    /* 9ba3e */ if (/* a */ flags) goto L_ext_9ba51; /* outside */
    /* 9ba40 */ xmm0 = *(f32*)(rax + 0x3EC);
    /* 9ba48 */ /* asm: xmm0, dword ptr [rax + 0x3f4] */
    /* 9ba4f */ if (/* be */ flags) goto L_ext_9ba56; /* outside */
    /* 9ba51 */ xmm0 = 0;
    /* 9ba54 */ goto L_ext_9ba66;
    /* 9ba56 */ rax = r10;
    /* 9ba59 */ rax <<= 0x4;
    /* 9ba5d */ xmm0 = *(v4f32*)(rax r13 + 0x3E8);
    /* 9ba66 */ xmm1 = *(f32*)(r13 + 0x12C);
    /* 9ba6f */ *(v4f32*)(rsp + 0x44) = xmm0;
    /* 9ba74 */ rdi = (u64)(rsp + 0x44);
    /* 9ba79 */ xmm0 = *(f32*)(r13 + 0x128);
    /* 9ba82 */ fn_84080(a0, a1, a2, a3, a4, a5);
    /* 9ba87 */ xmm7 = xmm1;
    /* 9ba8a */ xmm3 = xmm0;
    /* 9ba8d */ xmm4 = xmm1;
    /* 9ba90 */ /* asm: xmm0, xmm0, 0x55 */
    /* 9ba94 */ /* asm: xmm7, xmm7, 0x55 */
    /* 9ba98 */ /* asm: xmm0, dword ptr [rsp] */
    /* 9ba9d */ xmm1 = xmm7;
    /* 9baa0 */ /* asm: xmm1, dword ptr [rsp] */
    /* 9baa5 */ /* test bpl, bpl */
    /* 9baa8 */ if (((bpl & bpl) == 0)) goto L_ext_9bb92; /* outside */
    /* 9baae */ rcx = *(u64*)(g_143850);
    /* 9bab5 */ edx = *(u32*)(r15 + 0x1F88);
    /* 9babc */ rax = *(u64*)(r13 + 0x3C8);
    /* 9bac3 */ rcx = *(u64*)(rcx + 0x1EE8);
    /* 9baca */ xmm6 = *(f32*)(rcx + 0x128);
    /* 9bad2 */ xmm5 = *(f32*)(rcx + 0x12C);
    /* 9bada */ /* test *(u8*)(r15 + 0x1F7C), 0x80 */
    /* 9bae2 */ if (((*(u8*)(r15 + 0x1F7C) & 0x80) != 0)) goto L_ext_9bb45; /* outside */
    /* 9bae4 */ rcx = (u64)(rax r10 * 8);
    /* 9bae8 */ xmm2 = *(f32*)(rcx + 0x408);
    /* 9baf0 */ /* asm: xmm2, dword ptr [rip + 0x4cb6d] */
    /* 9baf7 */ if (/* p */ flags) goto L_ext_9bb17; /* outside */
    /* 9baf9 */ if (/* ne */ flags) goto L_ext_9bb17; /* outside */
    /* 9bafb */ xmm2 = *(f32*)(g_e8648);
    /* 9bb03 */ /* asm: xmm2, xmm3 */
    /* 9bb07 */ /* asm: xmm2, xmm4 */
    /* 9bb0b */ /* asm: xmm2, xmm6 */
    /* 9bb0f */ *(f32*)(rcx + 0x408) = xmm2;
    /* 9bb17 */ xmm2 = *(f32*)(rcx + 0x40C);
    /* 9bb1f */ /* asm: xmm2, dword ptr [rip + 0x4cb3e] */
    /* 9bb26 */ if (/* p */ flags) goto L_ext_9bb45; /* outside */
    /* 9bb28 */ if (/* ne */ flags) goto L_ext_9bb45; /* outside */
    /* 9bb2a */ xmm2 = xmm0;
    /* 9bb2d */ /* asm: xmm2, xmm1 */
    /* 9bb31 */ /* asm: xmm2, dword ptr [rip + 0x4cb2f] */
    /* 9bb39 */ /* asm: xmm2, xmm5 */
    /* 9bb3d */ *(f32*)(rcx + 0x40C) = xmm2;
    /* 9bb45 */ ecx = (u64)(rdx - 0x2);
    /* 9bb48 */ /* cmp ecx, 0x1 */
    /* 9bb4b */ if (((u32)ecx > (u32)0x1)) goto L_ext_9bb6e; /* outside */
    /* 9bb4d */ xmm2 = *(f32*)(rax r9 * 8 + 0x408);
    /* 9bb57 */ /* asm: xmm2, dword ptr [rip + 0x4cb06] */
    /* 9bb5e */ if (/* p */ flags) goto L_ext_9bb62; /* outside */
    /* 9bb60 */ if (/* e */ flags) goto L_ext_9bb92; /* outside */
    /* 9bb62 */ /* asm: xmm6, xmm2 */
    /* 9bb66 */ xmm3 = xmm6;
    /* 9bb69 */ xmm4 = xmm6;
    /* 9bb6c */ goto L_ext_9bb92;
    /* 9bb6e */ /* cmp edx, 0x1 */
    /* 9bb71 */ if (((u32)edx > (u32)0x1)) goto L_ext_9bb92; /* outside */
    /* 9bb73 */ xmm2 = *(f32*)(rax r9 * 8 + 0x40C);
    /* 9bb7d */ /* asm: xmm2, dword ptr [rip + 0x4cae0] */
    /* 9bb84 */ if (/* p */ flags) goto L_ext_9bb88; /* outside */
    /* 9bb86 */ if (/* e */ flags) goto L_ext_9bb92; /* outside */
    /* 9bb88 */ /* asm: xmm5, xmm2 */
    /* 9bb8c */ xmm0 = xmm5;
    /* 9bb8f */ xmm1 = xmm5;
    /* 9bb92 */ xmm2 = *(f32*)(r15 + 0x1FA4);
    /* 9bb9b */ *(f32*)(r15 + 0x1F94) = xmm3;
    /* 9bba4 */ *(f32*)(r15 + 0x1F98) = xmm0;
    /* 9bbad */ *(f32*)(r15 + 0x1F9C) = xmm4;
    /* 9bbb6 */ /* asm: xmm2, xmm3 */
    /* 9bbb9 */ *(f32*)(r15 + 0x1FA0) = xmm1;
    /* 9bbc2 */ if (/* be */ flags) goto L_ext_9bbcd; /* outside */
    /* 9bbc4 */ *(f32*)(r15 + 0x1FA4) = xmm3;
    /* 9bbcd */ xmm2 = *(f32*)(r15 + 0x1FA8);
    /* 9bbd6 */ /* asm: xmm2, xmm0 */
    /* 9bbd9 */ if (/* be */ flags) goto L_ext_9bbe4; /* outside */
    /* 9bbdb */ *(f32*)(r15 + 0x1FA8) = xmm0;
    /* 9bbe4 */ /* asm: xmm4, dword ptr [r15 + 0x1fac] */
    /* 9bbec */ if (/* be */ flags) goto L_ext_9bbf7; /* outside */
    /* 9bbee */ *(f32*)(r15 + 0x1FAC) = xmm4;
    /* 9bbf7 */ /* asm: xmm1, dword ptr [r15 + 0x1fb0] */
    /* 9bbff */ if (/* be */ flags) goto L_ext_9bc0a; /* outside */
    /* 9bc01 */ *(f32*)(r15 + 0x1FB0) = xmm1;
    /* 9bc0a */ ebp = *(u32*)(r14 + 0x1F88);
    /* 9bc11 */ /* cmp ebp, -0x1 */
    /* 9bc14 */ if ((ebp != -0x1)) goto L_ext_9bceb; /* outside */
    /* 9bc1a */ r12 = *(u64*)(g_143850);
    /* 9bc21 */ r13 = *(u64*)(r12 + 0x1EE8);
    /* 9bc29 */ /* test r13, r13 */
    /* 9bc2c */ if (((r13 & r13) == 0)) goto L_ext_9bceb; /* outside */
    /* 9bc32 */ /* cmp *(u64*)(r12 + 0x20C0), 0x0 */
    /* 9bc3b */ if ((*(u64*)(r12 + 0x20C0) != 0x0)) goto L_ext_9bceb; /* outside */
    /* 9bc41 */ /* test *(u8*)(r13 + 0x16), 0x1 */
    /* 9bc46 */ if (((*(u8*)(r13 + 0x16) & 0x1) != 0)) goto L_ext_9bceb; /* outside */
    /* 9bc4c */ push(0x1);
    /* 9bc4e */ edx |= 0xFFFFFFFF;
    /* 9bc51 */ pop(rsi);
    /* 9bc52 */ edi = 0x200;
    /* 9bc57 */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* 9bc5c */ /* test al, al */
    /* 9bc5e */ if (((al & al) == 0)) goto L_ext_9bceb; /* outside */
    /* 9bc64 */ /* cmp *(u8*)(r12 + 0x104), 0x0 */
    /* 9bc6d */ if ((*(u8*)(r12 + 0x104) != 0x0)) goto L_ext_9bceb; /* outside */
    /* 9bc6f */ /* cmp *(u8*)(r12 + 0x106), 0x0 */
    /* 9bc78 */ if ((*(u8*)(r12 + 0x106) != 0x0)) goto L_ext_9bceb; /* outside */
    /* 9bc7a */ al = *(u8*)(r12 + 0x105);
    /* 9bc82 */ /* test *(u8*)(r12 + 0x8), 0x1 */
    /* 9bc88 */ if (((*(u8*)(r12 + 0x8) & 0x1) == 0)) goto L_ext_9bc9d; /* outside */
    /* 9bc8a */ /* test al, al */
    /* 9bc8c */ if (((al & al) != 0)) goto L_ext_9bcb2; /* outside */
    /* 9bc8e */ bpl = *(u8*)(r12 + 0x1EE0);
    /* 9bc96 */ /* test bpl, bpl */
    /* 9bc99 */ if (((bpl & bpl) != 0)) goto L_ext_9bcae; /* outside */
    /* 9bc9b */ goto L_ext_9bca1;
    /* 9bc9d */ /* test al, al */
    /* 9bc9f */ if (((al & al) != 0)) goto L_ext_9bcb2; /* outside */
    /* 9bca1 */ /* cmp *(u32*)(r12 + 0x1404), 0x0 */
    /* 9bcaa */ bpl = ((*(u32*)(r12 + 0x1404) != 0x0) ? 1 : 0); /* setne */
    /* 9bcae */ ebp = (u8)bpl;
    /* 9bcb2 */ /* cmp *(u8*)(r13 + 0xD3), 0x1 */
    /* 9bcba */ *(u32*)(r12 + 0x1FB8) = ebp;
    /* 9bcc2 */ edx = 0x1400;
    /* 9bcc7 */ /* asm: ecx, ecx */
    /* 9bcc9 */ esi ^= esi;
    /* 9bccb */ ecx &= 0xFFFFFFE2;
    /* 9bcce */ ecx += 0x21;
    /* 9bcd1 */ ebp++;
    /* 9bcd3 */ sil = (/* ne */ flags ? 1 : 0); /* setne */
    /* 9bcd7 */ edi |= 0xFFFFFFFF;
    /* 9bcda */ esi += 0x2;
    /* 9bcdd */ fn_8cd70(a0, a1, a2, a3, a4, a5);
    /* 9bce2 */ *(u32*)(r12 + 0x1FBC) |= 0xFFFFFFFF;
    /* 9bceb */ fn_83bf0(a0, a1, a2, a3, a4, a5);
    /* 9bcf0 */ rbp = *(u64*)(r14 + 0x1EE8);
    /* 9bcf7 */ *(u8*)(r14 + 0x1EE3) = 0x0;
    /* 9bcff */ /* test rbp, rbp */
    /* 9bd02 */ if (((rbp & rbp) == 0)) goto L_ext_9bf2a; /* outside */
    /* 9bd08 */ /* test *(u8*)(rbp + 0x16), 0x1 */
    /* 9bd0c */ if (((*(u8*)(rbp + 0x16) & 0x1) != 0)) goto L_ext_9bf2a; /* outside */
    /* 9bd12 */ /* cmp *(u64*)(r14 + 0x20C0), 0x0 */
    /* 9bd1a */ if ((*(u64*)(r14 + 0x20C0) != 0x0)) goto L_ext_9bf2a; /* outside */
    /* 9bd20 */ xmm0 = *(f32*)(g_e8744);
    /* 9bd28 */ /* asm: xmm0, dword ptr [rbp + 0x2b8] */
    /* 9bd30 */ /* asm: xmm0, dword ptr [r14 + 0x18] */
    /* 9bd36 */ /* asm: xmm0, dword ptr [rip + 0x4c92a] */
    /* 9bd3e */ /* asm: eax, xmm0 */
    /* 9bd42 */ /* asm: xmm7, eax */
    /* 9bd46 */ r13d = xmm7;
    /* 9bd4b */ /* cmp *(u16*)(rbp + 0x174), 0x0 */
    /* 9bd53 */ if ((*(u16*)(rbp + 0x174) != 0x0)) goto L_ext_9be24; /* outside */
    /* 9bd59 */ eax = *(u32*)(r14 + 0x1F88);
    /* 9bd60 */ /* cmp *(u8*)(rbp + 0x17A), 0x0 */
    /* 9bd67 */ if ((*(u8*)(rbp + 0x17A) == 0x0)) goto L_ext_9be24; /* outside */
    /* 9bd6d */ /* cmp eax, -0x1 */
    /* 9bd70 */ if ((eax == -0x1)) goto L_ext_9be24; /* outside */
    /* 9bd76 */ /* cmp eax, 0x1 */
    /* 9bd79 */ if (((u32)eax > (u32)0x1)) goto L_ext_9bdcc; /* outside */
    /* 9bd7b */ xmm1 = *(f32*)(rbp + 0x98);
    /* 9bd83 */ /* test eax, eax */
    /* 9bd85 */ if (((eax & eax) != 0)) goto L_ext_9bd91; /* outside */
    /* 9bd87 */ xmm0 = *(f32*)(g_e866c);
    /* 9bd8f */ goto L_ext_9bd99;
    /* 9bd91 */ xmm0 = *(f32*)(g_e8648);
    /* 9bd99 */ *(u32*)(rbp + 0xB0) = 0x0;
    /* 9bda3 */ xmm7 = r13d;
    /* 9bda8 */ *(u32*)(rbp + 0xB8) = 0x0;
    /* 9bdb2 */ /* asm: xmm0, xmm7 */
    /* 9bdb6 */ /* asm: xmm0, xmm1 */
    /* 9bdba */ /* asm: eax, xmm0 */
    /* 9bdbe */ /* asm: xmm0, eax */
    /* 9bdc2 */ *(f32*)(rbp + 0xA8) = xmm0;
    /* 9bdca */ goto L_ext_9be24;
    /* 9bdcc */ edx = (u64)(rax - 0x2);
    /* 9bdcf */ /* cmp edx, 0x1 */
    /* 9bdd2 */ if (((u32)edx > (u32)0x1)) goto L_ext_9be24; /* outside */
    /* 9bdd4 */ xmm1 = *(f32*)(rbp + 0x9C);
    /* 9bddc */ /* cmp eax, 0x2 */
    /* 9bddf */ if ((eax != 0x2)) goto L_ext_9bdeb; /* outside */
    /* 9bde1 */ xmm0 = *(f32*)(g_e866c);
    /* 9bde9 */ goto L_ext_9bdf3;
    /* 9bdeb */ xmm0 = *(f32*)(g_e8648);
    /* 9bdf3 */ *(u32*)(rbp + 0xB4) = 0x0;
    /* 9bdfd */ xmm6 = r13d;
    /* 9be02 */ *(u32*)(rbp + 0xBC) = 0x0;
    /* 9be0c */ /* asm: xmm0, xmm6 */
    /* 9be10 */ /* asm: xmm0, xmm1 */
    /* 9be14 */ /* asm: eax, xmm0 */
    /* 9be18 */ /* asm: xmm0, eax */
    /* 9be1c */ *(f32*)(rbp + 0xAC) = xmm0;
    /* 9be24 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9be29 */ if ((*(u8*)(rsp + 0x8) == 0x0)) goto L_ext_9bf2a; /* outside */
    /* 9be2f */ edi = 0x288;
    /* 9be34 */ ecx = 0x28B;
    /* 9be39 */ edx = 0x28A;
    /* 9be3e */ esi = 0x289;
    /* 9be43 */ fn_8a440(a0, a1, a2, a3, a4, a5);
    /* 9be48 */ edi = 0x282;
    /* 9be4d */ r12 = xmm0;
    /* 9be52 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 9be57 */ /* test al, al */
    /* 9be59 */ if (((al & al) != 0)) goto L_ext_9be73; /* outside */
    /* 9be5b */ edi = 0x283;
    /* 9be60 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 9be65 */ /* test al, al */
    /* 9be67 */ if (((al & al) == 0)) goto L_ext_9be7d; /* outside */
    /* 9be69 */ xmm1 = *(f32*)(g_e86fc);
    /* 9be71 */ goto L_ext_9be85;
    /* 9be73 */ xmm1 = *(f32*)(g_e86e8);
    /* 9be7b */ goto L_ext_9be85;
    /* 9be7d */ xmm1 = *(f32*)(g_e8648);
    /* 9be85 */ xmm0 = r12d;
    /* 9be8a */ xmm2 = 0;
    /* 9be8d */ /* asm: xmm0, xmm2 */
    /* 9be90 */ if (/* p */ flags) goto L_ext_9be94; /* outside */
    /* 9be92 */ if (/* e */ flags) goto L_ext_9bed6; /* outside */
    /* 9be94 */ /* cmp *(u8*)(rbp + 0xC8), 0x0 */
    /* 9be9b */ if ((*(u8*)(rbp + 0xC8) == 0x0)) goto L_ext_9bed6; /* outside */
    /* 9be9d */ *(u32*)(rbp + 0xB0) = 0x0;
    /* 9bea7 */ xmm7 = r13d;
    /* 9beac */ *(u32*)(rbp + 0xB8) = 0x0;
    /* 9beb6 */ /* asm: xmm0, xmm7 */
    /* 9beba */ /* asm: xmm0, xmm1 */
    /* 9bebe */ /* asm: xmm0, dword ptr [rbp + 0x98] */
    /* 9bec6 */ /* asm: eax, xmm0 */
    /* 9beca */ /* asm: xmm0, eax */
    /* 9bece */ *(f32*)(rbp + 0xA8) = xmm0;
    /* 9bed6 */ xmm7 = r12;
    /* 9bedb */ xmm2 = 0;
    /* 9bede */ /* asm: xmm7, xmm7, 0x55 */
    /* 9bee2 */ /* asm: xmm7, xmm2 */
    /* 9bee5 */ xmm0 = xmm7;
    /* 9bee8 */ if (/* p */ flags) goto L_ext_9beec; /* outside */
    /* 9beea */ if (/* e */ flags) goto L_ext_9bf43; /* outside */
    /* 9beec */ *(u32*)(rbp + 0xB4) = 0x0;
    /* 9bef6 */ xmm7 = r13d;
    /* 9befb */ *(u32*)(rbp + 0xBC) = 0x0;
    /* 9bf05 */ /* asm: xmm7, xmm0 */
    /* 9bf09 */ xmm0 = xmm7;
    /* 9bf0c */ /* asm: xmm0, xmm1 */
    /* 9bf10 */ /* asm: xmm0, dword ptr [rbp + 0x9c] */
    /* 9bf18 */ /* asm: eax, xmm0 */
    /* 9bf1c */ /* asm: xmm0, eax */
    /* 9bf20 */ *(f32*)(rbp + 0xAC) = xmm0;
    /* 9bf28 */ goto L_ext_9bf43;
    /* 9bf2a */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* 9bf2f */ if ((*(u32*)(rsp + 0x18) != 0x0)) goto L_ext_9bf43; /* outside */
    /* 9bf31 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9bf36 */ if ((*(u8*)(rsp + 0x8) != 0x0)) goto L_ext_9bf43; /* outside */
    /* 9bf38 */ *(u16*)(r14 + 0x1EE0) &= 0x0;
    /* 9bf41 */ goto L_ext_9bf6d;
    /* 9bf43 */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* 9bf48 */ if ((*(u8*)(rsp + 0xC) == 0x0)) goto L_ext_9bf6d; /* outside */
    /* 9bf4a */ /* cmp *(u8*)(r14 + 0x59), 0x0 */
    /* 9bf4f */ if ((*(u8*)(r14 + 0x59) == 0x0)) goto L_ext_9bf6d; /* outside */
    /* 9bf51 */ /* test *(u8*)(r14 + 0xC), 0x4 */
    /* 9bf56 */ if (((*(u8*)(r14 + 0xC) & 0x4) == 0)) goto L_ext_9bf6d; /* outside */
    /* 9bf58 */ fn_8dc00(a0, a1, a2, a3, a4, a5);
    /* 9bf5d */ rdi = (u64)(rsp + 0x44);
    /* 9bf62 */ *(f64*)(rsp + 0x44) = xmm0;
    /* 9bf68 */ fn_8a5f0(a0, a1, a2, a3, a4, a5);
    /* 9bf6d */ rcx = *(u64*)(g_143850);
    /* 9bf74 */ *(u32*)(r14 + 0x1FB4) &= 0x0;
    /* 9bf7c */ al = *(u8*)(rcx + 0x105);
    /* 9bf82 */ /* test al, al */
    /* 9bf84 */ if (((al & al) == 0)) goto L_ext_9bf8c; /* outside */
    /* 9bf86 */ al = *(u8*)(rcx + 0x60);
    /* 9bf89 */ eax ^= 0x1;
    /* 9bf8c */ *(u8*)(rcx + 0xB72) = al;
    /* 9bf92 */ r8 = (u64)(rcx + 0xE8);
    /* 9bf99 */ rdi = r8;
    /* 9bf9c */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9bfa1 */ /* test al, al */
    /* 9bfa3 */ if (((al & al) == 0)) goto L_ext_9c032; /* outside */
    /* 9bfa9 */ xmm0 = *(f32*)(rcx + 0xEC);
    /* 9bfb1 */ xmm4 = *(f32*)(rcx + 0xE8);
    /* 9bfb9 */ rdi = r8;
    /* 9bfbc */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 9bfc1 */ xmm3 = xmm0;
    /* 9bfc4 */ xmm0 = xmm4;
    /* 9bfc7 */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 9bfcc */ *(f32*)(rcx + 0x2354) = xmm3;
    /* 9bfd4 */ *(f32*)(rcx + 0x2350) = xmm0;
    /* 9bfdc */ rax = *(u64*)(rcx + 0x2350);
    /* 9bfe3 */ *(u64*)(rcx + 0xE8) = rax;
    /* 9bfea */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9bfef */ /* test al, al */
    /* 9bff1 */ if (((al & al) == 0)) goto L_ext_9c032; /* outside */
    /* 9bff3 */ rdi = (u64)(rcx + 0xAC0);
    /* 9bffa */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9bfff */ /* test al, al */
    /* 9c001 */ if (((al & al) == 0)) goto L_ext_9c032; /* outside */
    /* 9c003 */ xmm0 = *(f32*)(rcx + 0xE8);
    /* 9c00b */ xmm3 = *(f32*)(rcx + 0xAC4);
    /* 9c013 */ xmm2 = *(f32*)(rcx + 0xAC0);
    /* 9c01b */ xmm1 = *(f32*)(rcx + 0xEC);
    /* 9c023 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9c028 */ *(f64*)(rcx + 0xD4) = xmm0;
    /* 9c030 */ goto L_ext_9c03a;
    /* 9c032 */ *(u64*)(rcx + 0xD4) &= 0x0;
    /* 9c03a */ /* cmp *(u32*)(rcx + 0x100), 0x0 */
    /* 9c041 */ if ((*(u32*)(rcx + 0x100) != 0x0)) goto L_ext_9c04d; /* outside */
    /* 9c043 */ xmm0 = *(f32*)(g_e86a8);
    /* 9c04b */ goto L_ext_9c055;
    /* 9c04d */ xmm0 = *(f32*)(g_e86c8);
    /* 9c055 */ xmm1 = *(f32*)(rcx + 0xD4);
    /* 9c05d */ xmm2 = *(f32*)(rcx + 0xD8);
    /* 9c065 */ /* asm: xmm0, xmm0 */
    /* 9c069 */ xmm3 = xmm1;
    /* 9c06c */ xmm4 = xmm2;
    /* 9c06f */ /* asm: xmm3, xmm1 */
    /* 9c073 */ /* asm: xmm4, xmm2 */
    /* 9c077 */ /* asm: xmm3, xmm4 */
    /* 9c07b */ /* asm: xmm0, xmm3 */
    /* 9c07e */ if (/* b */ flags) goto L_ext_9c08f; /* outside */
    /* 9c080 */ xmm0 = *(f32*)(rcx + 0x234C);
    /* 9c088 */ /* asm: xmm0, dword ptr [rcx + 0x18] */
    /* 9c08d */ goto L_ext_9c092;
    /* 9c08f */ xmm0 = 0;
    /* 9c092 */ *(f32*)(rcx + 0x234C) = xmm0;
    /* 9c09a */ xmm0 = 0;
    /* 9c09d */ dl = 0x1;
    /* 9c09f */ /* asm: xmm2, xmm0 */
    /* 9c0a2 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c0a5 */ if (/* ne */ flags) eax = edx;
    /* 9c0a8 */ /* test al, al */
    /* 9c0aa */ if (((al & al) != 0)) goto L_ext_9c0b9; /* outside */
    /* 9c0ac */ /* asm: xmm1, xmm0 */
    /* 9c0af */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c0b2 */ if (/* ne */ flags) eax = edx;
    /* 9c0b5 */ /* test al, al */
    /* 9c0b7 */ if (((al & al) == 0)) goto L_ext_9c0c0; /* outside */
    /* 9c0b9 */ *(u8*)(rcx + 0x1EE1) = 0x0;
    /* 9c0c0 */ esi ^= esi;
    /* 9c0c2 */ xmm4 = 0;
    /* 9c0c5 */ al = *(u8*)(rcx rsi + 0xF0);
    /* 9c0cc */ r9d ^= r9d;
    /* 9c0cf */ xmm0 = *(f32*)(rcx rsi * 4 + 0xB74);
    /* 9c0d8 */ /* test al, al */
    /* 9c0da */ if (((al & al) == 0)) goto L_ext_9c0e3; /* outside */
    /* 9c0dc */ /* asm: xmm4, xmm0 */
    /* 9c0df */ r9b = (/* a */ flags ? 1 : 0); /* seta */
    /* 9c0e3 */ *(u8*)(rcx rsi + 0xB18) = r9b;
    /* 9c0eb */ *(u16*)(rcx rsi * 2 + 0xB22) &= 0x0;
    /* 9c0f4 */ /* test al, al */
    /* 9c0f6 */ if (((al & al) != 0)) goto L_ext_9c0fd; /* outside */
    /* 9c0f8 */ /* asm: xmm0, xmm4 */
    /* 9c0fb */ if (/* ae */ flags) goto L_ext_9c114; /* outside */
    /* 9c0fd */ *(u8*)(rcx rsi + 0xB36) = 0x0;
    /* 9c105 */ *(f32*)(rcx rsi * 4 + 0xB88) = xmm0;
    /* 9c10e */ /* test al, al */
    /* 9c110 */ if (((al & al) != 0)) goto L_ext_9c140; /* outside */
    /* 9c112 */ goto L_ext_9c136;
    /* 9c114 */ xmm1 = *(f64*)(rcx + 0x12D0);
    /* 9c11c */ *(u8*)(rcx rsi + 0xB36) = 0x1;
    /* 9c124 */ *(f64*)(rcx rsi * 8 + 0xB40) = xmm1;
    /* 9c12d */ *(f32*)(rcx rsi * 4 + 0xB88) = xmm0;
    /* 9c136 */ xmm1 = *(f32*)(g_e866c);
    /* 9c13e */ goto L_ext_9c151;
    /* 9c140 */ /* asm: xmm4, xmm0 */
    /* 9c143 */ xmm1 = 0;
    /* 9c146 */ if (/* a */ flags) goto L_ext_9c151; /* outside */
    /* 9c148 */ xmm1 = *(f32*)(rcx + 0x18);
    /* 9c14d */ /* asm: xmm1, xmm0 */
    /* 9c151 */ *(f32*)(rcx rsi * 4 + 0xB74) = xmm1;
    /* 9c15a */ /* test r9b, r9b */
    /* 9c15d */ if (((r9b & r9b) == 0)) goto L_ext_9c225; /* outside */
    /* 9c163 */ xmm5 = *(f64*)(rcx + 0x12D0);
    /* 9c16b */ xmm1 = *(f32*)(rcx + 0x70);
    /* 9c170 */ xmm0 = xmm5;
    /* 9c173 */ /* asm: xmm0, qword ptr [rcx + rsi*8 + 0xaf0] */
    /* 9c17c */ /* asm: xmm0, xmm0 */
    /* 9c180 */ /* asm: xmm1, xmm0 */
    /* 9c183 */ if (/* a */ flags) goto L_ext_9c18a; /* outside */
    /* 9c185 */ push(0x1);
    /* 9c187 */ pop(rax);
    /* 9c188 */ goto L_ext_9c1f0;
    /* 9c18a */ rdi = r8;
    /* 9c18d */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9c192 */ /* test al, al */
    /* 9c194 */ if (((al & al) == 0)) goto L_ext_9c1c6; /* outside */
    /* 9c196 */ xmm1 = *(f32*)(rcx + 0xEC);
    /* 9c19e */ xmm0 = *(f32*)(rcx + 0xE8);
    /* 9c1a6 */ xmm3 = *(f32*)(rcx rsi * 8 + 0xACC);
    /* 9c1af */ xmm2 = *(f32*)(rcx rsi * 8 + 0xAC8);
    /* 9c1b8 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9c1bd */ xmm1 = xmm0;
    /* 9c1c0 */ /* asm: xmm0, xmm0, 0x55 */
    /* 9c1c4 */ goto L_ext_9c1cc;
    /* 9c1c6 */ xmm0 = 0;
    /* 9c1c9 */ xmm1 = xmm0;
    /* 9c1cc */ /* asm: xmm1, xmm1 */
    /* 9c1d0 */ xmm2 = *(f32*)(rcx + 0x74);
    /* 9c1d5 */ /* asm: xmm0, xmm0 */
    /* 9c1d9 */ /* asm: xmm2, xmm2 */
    /* 9c1dd */ /* asm: xmm1, xmm0 */
    /* 9c1e1 */ /* asm: xmm2, xmm1 */
    /* 9c1e4 */ if (/* be */ flags) goto L_ext_9c185; /* outside */
    /* 9c1e6 */ ax = *(u16*)(rcx rsi * 2 + 0xB2C);
    /* 9c1ee */ eax++;
    /* 9c1f0 */ rdx = *(u64*)(rcx + 0xE8);
    /* 9c1f7 */ *(u16*)(rcx rsi * 2 + 0xB2C) = ax;
    /* 9c1ff */ *(f64*)(rcx rsi * 8 + 0xAF0) = xmm5;
    /* 9c208 */ *(u64*)(rcx rsi * 8 + 0xAC8) = rdx;
    /* 9c210 */ *(u16*)(rcx rsi * 2 + 0xB22) = ax;
    /* 9c218 */ *(u32*)(rcx rsi * 4 + 0xB9C) = 0x0;
    /* 9c223 */ goto L_ext_9c295;
    /* 9c225 */ /* test al, al */
    /* 9c227 */ if (((al & al) == 0)) goto L_ext_9c295; /* outside */
    /* 9c229 */ rdi = r8;
    /* 9c22c */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9c231 */ xmm0 = 0;
    /* 9c234 */ /* test al, al */
    /* 9c236 */ if (((al & al) == 0)) goto L_ext_9c272; /* outside */
    /* 9c238 */ xmm1 = *(f32*)(rcx + 0xEC);
    /* 9c240 */ xmm0 = *(f32*)(rcx + 0xE8);
    /* 9c248 */ xmm3 = *(f32*)(rcx rsi * 8 + 0xACC);
    /* 9c251 */ xmm2 = *(f32*)(rcx rsi * 8 + 0xAC8);
    /* 9c25a */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9c25f */ xmm1 = xmm0;
    /* 9c262 */ /* asm: xmm0, xmm0, 0x55 */
    /* 9c266 */ /* asm: xmm1, xmm1 */
    /* 9c26a */ /* asm: xmm0, xmm0 */
    /* 9c26e */ /* asm: xmm0, xmm1 */
    /* 9c272 */ xmm2 = *(f32*)(rcx rsi * 4 + 0xB9C);
    /* 9c27b */ xmm1 = xmm0;
    /* 9c27e */ /* asm: xmm1, xmm2 */
    /* 9c283 */ /* asm: xmm2, xmm1 */
    /* 9c286 */ /* asm: xmm1, xmm0 */
    /* 9c289 */ /* asm: xmm1, xmm2 */
    /* 9c28c */ *(f32*)(rcx rsi * 4 + 0xB9C) = xmm1;
    /* 9c295 */ /* cmp *(u16*)(rcx rsi * 2 + 0xB22), 0x2 */
    /* 9c29e */ *(u8*)(rcx rsi + 0xB1D) = ((*(u16*)(rcx rsi * 2 + 0xB22) == 0x2) ? 1 : 0); /* sete */
    /* 9c2a6 */ /* test r9b, r9b */
    /* 9c2a9 */ if (((r9b & r9b) == 0)) goto L_ext_9c2b2; /* outside */
    /* 9c2ab */ *(u8*)(rcx + 0x1EE1) = 0x0;
    /* 9c2b2 */ rsi++;
    /* 9c2b5 */ /* cmp rsi, 0x5 */
    /* 9c2b9 */ if ((rsi != 0x5)) goto L_ext_9c0c5; /* outside */
    /* 9c2bf */ /* cmp *(u8*)(rbx + 0x12EA), 0x0 */
    /* 9c2c6 */ if ((*(u8*)(rbx + 0x12EA) != 0x0)) goto L_ext_9c2d5; /* outside */
    /* 9c2c8 */ xmm0 = *(f32*)(rbx + 0x6C);
    /* 9c2cd */ xmm1 = 0;
    /* 9c2d0 */ /* asm: xmm1, xmm0 */
    /* 9c2d3 */ if (/* be */ flags) goto L_ext_9c2de; /* outside */
    /* 9c2d5 */ r12d = *(u32*)(g_e8664);
    /* 9c2dc */ goto L_ext_9c2ef;
    /* 9c2de */ /* asm: xmm1, qword ptr [rbx + 0x12d0] */
    /* 9c2e6 */ /* asm: xmm1, xmm0 */
    /* 9c2ea */ r12d = xmm1;
    /* 9c2ef */ rbp = *(u64*)(rbx + 0x1338);
    /* 9c2f6 */ rax = (s32)*(u32*)(rbx + 0x1330);
    /* 9c2fd */ r13 = (u64)(rbp rax * 8);
    /* 9c302 */ /* cmp r13, rbp */
    /* 9c305 */ if ((r13 == rbp)) goto L_ext_9c361; /* outside */
    /* 9c307 */ rdi = *(u64*)(rbp);
    /* 9c30b */ al = *(u8*)(rdi + 0xCC);
    /* 9c311 */ dx = *(u16*)(rdi + 0xDA);
    /* 9c318 */ *(u8*)(rdi + 0xCC) = 0x0;
    /* 9c31f */ *(u8*)(rdi + 0xCE) = 0x0;
    /* 9c326 */ *(u8*)(rdi + 0xCD) = al;
    /* 9c32c */ *(u16*)(rdi + 0xDC) = dx;
    /* 9c333 */ *(u16*)(rdi + 0xDA) &= 0x0;
    /* 9c33b */ /* test al, al */
    /* 9c33d */ if (((al & al) != 0)) goto L_ext_9c35b; /* outside */
    /* 9c33f */ /* cmp *(u8*)(rdi + 0x424), 0x0 */
    /* 9c346 */ if ((*(u8*)(rdi + 0x424) != 0x0)) goto L_ext_9c35b; /* outside */
    /* 9c348 */ xmm6 = r12d;
    /* 9c34d */ /* asm: xmm6, dword ptr [rdi + 0x284] */
    /* 9c354 */ if (/* be */ flags) goto L_ext_9c35b; /* outside */
    /* 9c356 */ fn_90380(a0, a1, a2, a3, a4, a5);
    /* 9c35b */ rbp += 0x8;
    /* 9c35f */ goto L_ext_9c302;
    /* 9c361 */ fn_8c2a0(a0, a1, a2, a3, a4, a5);
    /* 9c366 */ fn_941d0(a0, a1, a2, a3, a4, a5);
    /* 9c36b */ fn_8c260(a0, a1, a2, a3, a4, a5);
    /* 9c370 */ xmm1 = *(f32*)(rbx + 0x18);
    /* 9c375 */ /* test rax, rax */
    /* 9c378 */ if (((rax & rax) != 0)) goto L_ext_9c3b5; /* outside */
    /* 9c37a */ /* cmp *(u64*)(rbx + 0x20C0), 0x0 */
    /* 9c382 */ if ((*(u64*)(rbx + 0x20C0) == 0x0)) goto L_ext_9c394; /* outside */
    /* 9c384 */ xmm2 = *(f32*)(rbx + 0x20DC);
    /* 9c38c */ xmm0 = 0;
    /* 9c38f */ /* asm: xmm2, xmm0 */
    /* 9c392 */ if (/* a */ flags) goto L_ext_9c3b5; /* outside */
    /* 9c394 */ /* asm: xmm1, dword ptr [rip + 0x4c360] */
    /* 9c39c */ xmm2 = *(f32*)(rbx + 0x20F8);
    /* 9c3a4 */ xmm0 = 0;
    /* 9c3a7 */ /* asm: xmm2, xmm1 */
    /* 9c3ab */ /* asm: xmm0, xmm2 */
    /* 9c3b0 */ /* asm: xmm0, xmm2 */
    /* 9c3b3 */ goto L_ext_9c3d4;
    /* 9c3b5 */ /* asm: xmm1, dword ptr [rip + 0x4c2df] */
    /* 9c3bd */ xmm2 = *(f32*)(g_e8648);
    /* 9c3c5 */ /* asm: xmm1, dword ptr [rbx + 0x20f8] */
    /* 9c3cd */ /* asm: xmm1, xmm2 */
    /* 9c3d1 */ xmm0 = xmm1;
    /* 9c3d4 */ *(f32*)(rbx + 0x20F8) = xmm0;
    /* 9c3dc */ rbp = *(u64*)(g_143850);
    /* 9c3e3 */ xmm0 = *(v4f32*)(rbx + 0x2590);
    /* 9c3ea */ *(u32*)(rbx + 0x2348) &= 0x0;
    /* 9c3f1 */ *(u8*)(rbx + 0x2590) = 0x0;
    /* 9c3f8 */ *(u64*)(rbx + 0x28D8) |= -0x1;
    /* 9c400 */ *(u32*)(rbx + 0x28E0) |= 0xFFFFFFFF;
    /* 9c407 */ *(v4f32*)(rbx + 0x25A0) = xmm0;
    /* 9c40e */ /* cmp *(u64*)(rbp + 0x13B8), 0x0 */
    /* 9c416 */ if ((*(u64*)(rbp + 0x13B8) == 0x0)) goto L_ext_9c4a0; /* outside */
    /* 9c41c */ xmm4 = *(f32*)(rbp + 0x13D0);
    /* 9c424 */ /* asm: xmm4, dword ptr [rbp + 0x18] */
    /* 9c429 */ edi ^= edi;
    /* 9c42b */ *(f32*)(rbp + 0x13D0) = xmm4;
    /* 9c433 */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 9c438 */ /* test al, al */
    /* 9c43a */ if (((al & al) == 0)) goto L_ext_9c48e; /* outside */
    /* 9c43c */ xmm2 = *(f32*)(rbp + 0x13C0);
    /* 9c444 */ xmm1 = *(f32*)(rbp + 0xEC);
    /* 9c44c */ xmm0 = *(f32*)(rbp + 0xE8);
    /* 9c454 */ xmm3 = *(f32*)(rbp + 0x13C4);
    /* 9c45c */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9c461 */ xmm2 = *(f32*)(rbp + 0x78);
    /* 9c466 */ xmm1 = xmm0;
    /* 9c469 */ /* asm: xmm0, xmm0, 0x55 */
    /* 9c46d */ /* asm: xmm1, xmm1 */
    /* 9c471 */ /* asm: xmm0, xmm0 */
    /* 9c475 */ /* asm: xmm2, xmm2 */
    /* 9c479 */ /* asm: xmm1, xmm0 */
    /* 9c47d */ /* asm: xmm1, xmm2 */
    /* 9c480 */ if (/* be */ flags) goto L_ext_9c48e; /* outside */
    /* 9c482 */ *(u32*)(rbp + 0x13D0) = 0x0;
    /* 9c48c */ goto L_ext_9c496;
    /* 9c48e */ xmm0 = 0;
    /* 9c491 */ /* asm: xmm0, xmm4 */
    /* 9c494 */ if (/* b */ flags) goto L_ext_9c4a0; /* outside */
    /* 9c496 */ xmm0 = 0;
    /* 9c499 */ edi ^= edi;
    /* 9c49b */ fn_83b80_333(a0, a1, a2, a3, a4, a5);
    /* 9c4a0 */ esi |= 0xFFFFFFFF;
    /* 9c4a3 */ edi = 0x295;
    /* 9c4a8 */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* 9c4ad */ xmm2 = 0;
    /* 9c4b0 */ /* test al, al */
    /* 9c4b2 */ if (((al & al) == 0)) goto L_ext_9c4bc; /* outside */
    /* 9c4b4 */ xmm2 = *(f32*)(rbp + 0xFC);
    /* 9c4bc */ esi |= 0xFFFFFFFF;
    /* 9c4bf */ edi = 0x296;
    /* 9c4c4 */ *(f32*)(rsp + 0x8) = xmm2;
    /* 9c4ca */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* 9c4cf */ xmm2 = *(f32*)(rsp + 0x8);
    /* 9c4d5 */ xmm1 = 0;
    /* 9c4d8 */ /* test al, al */
    /* 9c4da */ if (((al & al) == 0)) goto L_ext_9c4e4; /* outside */
    /* 9c4dc */ xmm1 = *(f32*)(rbp + 0xF8);
    /* 9c4e4 */ rcx = *(u64*)(rbp + 0x13B8);
    /* 9c4eb */ rdi = rcx;
    /* 9c4ee */ /* test rcx, rcx */
    /* 9c4f1 */ if (((rcx & rcx) != 0)) goto L_ext_9c503; /* outside */
    /* 9c4f3 */ rdi = *(u64*)(rbp + 0x1398);
    /* 9c4fa */ /* test rdi, rdi */
    /* 9c4fd */ if (((rdi & rdi) == 0)) goto L_ext_9c992; /* outside */
    /* 9c503 */ /* cmp *(u8*)(rdi + 0xCF), 0x0 */
    /* 9c50a */ if ((*(u8*)(rdi + 0xCF) != 0x0)) goto L_ext_9c992; /* outside */
    /* 9c510 */ xmm0 = 0;
    /* 9c513 */ al = *(u8*)(rbp + 0x104);
    /* 9c519 */ /* asm: xmm1, xmm0 */
    /* 9c51c */ if (/* p */ flags) goto L_ext_9c524; /* outside */
    /* 9c51e */ if (/* e */ flags) goto L_ext_9c674; /* outside */
    /* 9c524 */ /* test al, al */
    /* 9c526 */ if (((al & al) == 0)) goto L_ext_9c67c; /* outside */
    /* 9c52c */ /* cmp *(u8*)(rbp + 0x44), 0x0 */
    /* 9c530 */ if ((*(u8*)(rbp + 0x44) == 0x0)) goto L_ext_9c992; /* outside */
    /* 9c536 */ xmm0 = xmm1;
    /* 9c539 */ fn_83b80_333(a0, a1, a2, a3, a4, a5);
    /* 9c53e */ xmm0 = *(f32*)(g_e86e8);
    /* 9c546 */ /* asm: xmm0, dword ptr [rbp + 0xf8] */
    /* 9c54e */ xmm3 = *(f32*)(rdi + 0x2B0);
    /* 9c556 */ xmm2 = *(f32*)(g_e8668);
    /* 9c55e */ /* asm: xmm0, xmm3 */
    /* 9c562 */ /* asm: xmm2, xmm0 */
    /* 9c565 */ if (/* a */ flags) goto L_ext_9c580; /* outside */
    /* 9c567 */ xmm1 = *(f32*)(g_e8748);
    /* 9c56f */ xmm2 = xmm1;
    /* 9c572 */ /* asm: xmm2, xmm0 */
    /* 9c577 */ /* asm: xmm1, xmm2 */
    /* 9c57a */ /* asm: xmm2, xmm0 */
    /* 9c57d */ /* asm: xmm2, xmm1 */
    /* 9c580 */ *(f32*)(rdi + 0x2B0) = xmm2;
    /* 9c588 */ /* cmp *(u64*)(rdi + 0x3B0), rdi */
    /* 9c58f */ if ((*(u64*)(rdi + 0x3B0) != rdi)) goto L_ext_9c992; /* outside */
    /* 9c595 */ xmm4 = xmm2;
    /* 9c598 */ xmm6 = *(f32*)(rdi + 0x28);
    /* 9c59d */ xmm7 = *(f32*)(rdi + 0x2C);
    /* 9c5a2 */ rsi = (u64)(rsp + 0x70);
    /* 9c5a7 */ /* asm: xmm4, xmm3 */
    /* 9c5ab */ xmm1 = *(f32*)(rbp + 0xEC);
    /* 9c5b3 */ xmm0 = *(f32*)(rbp + 0xE8);
    /* 9c5bb */ xmm3 = xmm7;
    /* 9c5be */ xmm2 = xmm6;
    /* 9c5c1 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 9c5c6 */ xmm8 = *(f32*)(rdi + 0x30);
    /* 9c5cc */ xmm1 = *(f32*)(rdi + 0x34);
    /* 9c5d1 */ xmm2 = *(f32*)(g_e8648);
    /* 9c5d9 */ xmm5 = xmm0;
    /* 9c5dc */ xmm0 = xmm8;
    /* 9c5e0 */ /* asm: xmm2, xmm4 */
    /* 9c5e4 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 9c5e9 */ xmm2 = xmm5;
    /* 9c5ec */ xmm3 = xmm0;
    /* 9c5ef */ /* asm: xmm2, xmm2, 0x55 */
    /* 9c5f3 */ /* asm: xmm3, xmm3, 0x55 */
    /* 9c5f7 */ /* asm: xmm3, xmm2 */
    /* 9c5fb */ xmm2 = xmm0;
    /* 9c5fe */ xmm0 = xmm6;
    /* 9c601 */ /* asm: xmm2, xmm5 */
    /* 9c605 */ /* asm: xmm3, xmm1 */
    /* 9c609 */ xmm1 = xmm7;
    /* 9c60c */ /* asm: xmm2, xmm8 */
    /* 9c611 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9c616 */ edx ^= edx;
    /* 9c618 */ *(f64*)(rsp + 0x70) = xmm0;
    /* 9c61e */ fn_8d740(a0, a1, a2, a3, a4, a5);
    /* 9c623 */ xmm1 = *(f32*)(rdi + 0x34);
    /* 9c628 */ xmm0 = *(f32*)(rdi + 0x30);
    /* 9c62d */ xmm2 = xmm4;
    /* 9c630 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 9c635 */ xmm7 = xmm0;
    /* 9c638 */ /* asm: xmm7, xmm7, 0x55 */
    /* 9c63c */ xmm1 = xmm7;
    /* 9c63f */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 9c644 */ xmm1 = *(f32*)(rdi + 0x3C);
    /* 9c649 */ xmm2 = xmm4;
    /* 9c64c */ *(f64*)(rdi + 0x30) = xmm0;
    /* 9c651 */ xmm0 = *(f32*)(rdi + 0x38);
    /* 9c656 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 9c65b */ xmm6 = xmm0;
    /* 9c65e */ /* asm: xmm6, xmm6, 0x55 */
    /* 9c662 */ xmm1 = xmm6;
    /* 9c665 */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 9c66a */ *(f64*)(rdi + 0x38) = xmm0;
    /* 9c66f */ goto L_ext_9c992;
    /* 9c674 */ /* test al, al */
    /* 9c676 */ if (((al & al) != 0)) goto L_ext_9c992; /* outside */
    /* 9c67c */ /* cmp *(u8*)(rbp + 0xB72), 0x0 */
    /* 9c683 */ if ((*(u8*)(rbp + 0xB72) == 0x0)) goto L_ext_9c68b; /* outside */
    /* 9c685 */ xmm2 = xmm1;
    /* 9c688 */ xmm1 = 0;
    /* 9c68b */ xmm0 = *(f32*)(rbp + 0x13DC);
    /* 9c693 */ xmm4 = *(f32*)(g_e874c);
    /* 9c69b */ xmm5 = xmm2;
    /* 9c69e */ sil = 0x0;
    /* 9c6a1 */ /* asm: xmm5, xmmword ptr [rip + 0x4bfa8] */
    /* 9c6a8 */ xmm3 = xmm0;
    /* 9c6ab */ /* asm: xmm3, xmm4 */
    /* 9c6af */ /* asm: xmm5, xmm4 */
    /* 9c6b3 */ /* asm: xmm0, xmm3 */
    /* 9c6b7 */ /* asm: xmm5, xmm0 */
    /* 9c6bb */ xmm0 = *(f32*)(rbp + 0x13E0);
    /* 9c6c3 */ xmm6 = xmm0;
    /* 9c6c6 */ xmm3 = xmm0;
    /* 9c6c9 */ xmm0 = xmm1;
    /* 9c6cc */ /* asm: xmm6, xmm4 */
    /* 9c6d0 */ /* asm: xmm0, xmmword ptr [rip + 0x4bf79] */
    /* 9c6d7 */ *(f32*)(rbp + 0x13DC) = xmm5;
    /* 9c6df */ /* asm: xmm0, xmm4 */
    /* 9c6e3 */ /* asm: xmm3, xmm6 */
    /* 9c6e7 */ xmm6 = *(f32*)(rbp + 0x13D4);
    /* 9c6ef */ /* asm: xmm6, xmm2 */
    /* 9c6f3 */ *(f32*)(rsp + 0x54) = xmm6;
    /* 9c6f9 */ /* asm: xmm0, xmm3 */
    /* 9c6fd */ xmm3 = *(f32*)(rbp + 0x13D8);
    /* 9c705 */ *(u64*)(rbp + 0x13D4) &= 0x0;
    /* 9c70d */ /* asm: xmm3, xmm1 */
    /* 9c711 */ xmm1 = 0;
    /* 9c714 */ /* asm: xmm6, xmm1 */
    /* 9c717 */ *(f32*)(rbp + 0x13E0) = xmm0;
    /* 9c71f */ *(f32*)(rsp + 0x58) = xmm3;
    /* 9c725 */ dl = (/* np */ flags ? 1 : 0); /* setnp */
    /* 9c728 */ if (/* ne */ flags) edx = esi;
    /* 9c72b */ /* asm: xmm3, xmm1 */
    /* 9c72e */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* 9c731 */ if (/* ne */ flags) eax = esi;
    /* 9c734 */ dl &= al;
    /* 9c736 */ if (/* ne */ flags) goto L_ext_9c992; /* outside */
    /* 9c73c */ /* test rcx, rcx */
    /* 9c73f */ if (((rcx & rcx) != 0)) goto L_ext_9c82d; /* outside */
    /* 9c745 */ *(u64*)(rsp + 0x70) &= 0x0;
    /* 9c74b */ eax ^= eax;
    /* 9c74d */ *(u64*)(rsp + 0x78) &= 0x0;
    /* 9c753 */ /* asm: xmm1, dword ptr [rsp + rax + 0x54] */
    /* 9c758 */ if (/* p */ flags) goto L_ext_9c75c; /* outside */
    /* 9c75a */ if (/* e */ flags) goto L_ext_9c7a0; /* outside */
    /* 9c75c */ rcx = *(u64*)(rbp + 0x1398);
    /* 9c763 */ xmm4 = 0;
    /* 9c766 */ r8b = 0x1;
    /* 9c769 */ esi = *(u32*)(rcx + 0x14);
    /* 9c76c */ /* esi, 0x18 */
    /* 9c770 */ if (/* ae */ flags) goto L_ext_9c79b; /* outside */
    /* 9c772 */ /* asm: xmm4, dword ptr [rcx + rax + 0xa0] */
    /* 9c77a */ dil = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c77e */ if (/* ne */ flags) edi = r8d;
    /* 9c782 */ /* test dil, dil */
    /* 9c785 */ if (((dil & dil) == 0)) goto L_ext_9c792; /* outside */
    /* 9c787 */ esi &= 0x210;
    /* 9c78d */ /* cmp esi, 0x10 */
    /* 9c790 */ if ((esi != 0x10)) goto L_ext_9c79b; /* outside */
    /* 9c792 */ rcx = *(u64*)(rcx + 0x3A0);
    /* 9c799 */ goto L_ext_9c769;
    /* 9c79b */ *(u64*)(rsp rax * 2 + 0x70) = rcx;
    /* 9c7a0 */ /* test rax, rax */
    /* 9c7a3 */ if (((rax & rax) != 0)) goto L_ext_9c7aa; /* outside */
    /* 9c7a5 */ push(0x4);
    /* 9c7a7 */ pop(rax);
    /* 9c7a8 */ goto L_ext_9c753;
    /* 9c7aa */ rcx = *(u64*)(rsp + 0x70);
    /* 9c7af */ rsi = *(u64*)(rsp + 0x78);
    /* 9c7b4 */ /* test rcx, rcx */
    /* 9c7b7 */ if (((rcx & rcx) != 0)) goto L_ext_9c7c3; /* outside */
    /* 9c7b9 */ /* test rsi, rsi */
    /* 9c7bc */ if (((rsi & rsi) != 0)) goto L_ext_9c82a; /* outside */
    /* 9c7be */ goto L_ext_9c992;
    /* 9c7c3 */ /* cmp rcx, rsi */
    /* 9c7c6 */ if ((rcx == rsi)) goto L_ext_9c82a; /* outside */
    /* 9c7c8 */ /* test rsi, rsi */
    /* 9c7cb */ if (((rsi & rsi) == 0)) goto L_ext_9c82d; /* outside */
    /* 9c7cd */ r8d = *(u32*)(rbp + 0x13C8);
    /* 9c7d4 */ edi = *(u32*)(rbp + 0x12D8);
    /* 9c7da */ /* cmp r8d, -0x1 */
    /* 9c7de */ if ((r8d != -0x1)) goto L_ext_9c7e9; /* outside */
    /* 9c7e0 */ *(u32*)(rbp + 0x13C8) = edi;
    /* 9c7e6 */ r8d = edi;
    /* 9c7e9 */ xmm1 = 0;
    /* 9c7ec */ r10b = 0x1;
    /* 9c7ef */ /* asm: xmm6, xmm1 */
    /* 9c7f2 */ r9b = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c7f6 */ if (/* ne */ flags) r9d = r10d;
    /* 9c7fa */ /* asm: xmm3, xmm1 */
    /* 9c7fd */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c800 */ if (/* ne */ flags) eax = r10d;
    /* 9c804 */ /* test r9b, al */
    /* 9c807 */ if (((r9b & al) == 0)) goto L_ext_9c80e; /* outside */
    /* 9c809 */ /* cmp r8d, edi */
    /* 9c80c */ if ((r8d == edi)) goto L_ext_9c819; /* outside */
    /* 9c80e */ /* asm: xmm5, xmm0 */
    /* 9c811 */ if (/* p */ flags) goto L_ext_9c82a; /* outside */
    /* 9c813 */ if (/* e */ flags) goto L_ext_9c819; /* outside */
    /* 9c815 */ if (/* a */ flags) goto L_ext_9c82d; /* outside */
    /* 9c817 */ goto L_ext_9c82a;
    /* 9c819 */ rax = *(u64*)(rsp + 0x54);
    /* 9c81e */ *(u64*)(rbp + 0x13D4) = rax;
    /* 9c825 */ goto L_ext_9c992;
    /* 9c82a */ rcx = rsi;
    /* 9c82d */ /* test *(u16*)(rcx + 0x14), 0x210 */
    /* 9c833 */ if (((*(u16*)(rcx + 0x14) & 0x210) != 0)) goto L_ext_9c992; /* outside */
    /* 9c839 */ xmm1 = 0;
    /* 9c83c */ /* asm: xmm6, xmm1 */
    /* 9c83f */ if (/* p */ flags) goto L_ext_9c845; /* outside */
    /* 9c841 */ al = 0x0;
    /* 9c843 */ if (/* e */ flags) goto L_ext_9c858; /* outside */
    /* 9c845 */ xmm1 = 0;
    /* 9c848 */ /* asm: xmm1, dword ptr [rcx + 0xa0] */
    /* 9c84f */ sil = 0x1;
    /* 9c852 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c855 */ if (/* ne */ flags) eax = esi;
    /* 9c858 */ xmm1 = 0;
    /* 9c85b */ *(u8*)(rsp + 0x70) = al;
    /* 9c85f */ /* asm: xmm3, xmm1 */
    /* 9c862 */ if (/* p */ flags) goto L_ext_9c866; /* outside */
    /* 9c864 */ if (/* e */ flags) goto L_ext_9c879; /* outside */
    /* 9c866 */ xmm1 = 0;
    /* 9c869 */ /* asm: xmm1, dword ptr [rcx + 0xa4] */
    /* 9c870 */ sil = 0x1;
    /* 9c873 */ dl = (/* p */ flags ? 1 : 0); /* setp */
    /* 9c876 */ if (/* ne */ flags) edx = esi;
    /* 9c879 */ *(u8*)(rsp + 0x71) = dl;
    /* 9c87d */ /* test al, al */
    /* 9c87f */ if (((al & al) == 0)) goto L_ext_9c892; /* outside */
    /* 9c881 */ /* test dl, dl */
    /* 9c883 */ if (((dl & dl) == 0)) goto L_ext_9c892; /* outside */
    /* 9c885 */ eax ^= eax;
    /* 9c887 */ /* asm: xmm5, xmm0 */
    /* 9c88a */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 9c88d */ *(u8*)(rsp rax + 0x70) = 0x0;
    /* 9c892 */ /* cmp *(u8*)(rsp + 0x70), 0x0 */
    /* 9c897 */ if ((*(u8*)(rsp + 0x70) == 0x0)) goto L_ext_9c910; /* outside */
    /* 9c899 */ xmm0 = xmm6;
    /* 9c89c */ rdi = rcx;
    /* 9c89f */ fn_83b80_333(a0, a1, a2, a3, a4, a5);
    /* 9c8a4 */ xmm0 = *(f32*)(rcx + 0x220);
    /* 9c8ac */ /* asm: xmm0, dword ptr [rcx + 0x218] */
    /* 9c8b4 */ *(u32*)(rcx + 0xB0) = 0x0;
    /* 9c8be */ xmm1 = *(f32*)(g_e8750);
    /* 9c8c6 */ *(u32*)(rcx + 0xB8) = 0x0;
    /* 9c8d0 */ /* asm: xmm1, xmm0 */
    /* 9c8d4 */ xmm0 = *(f32*)(rcx + 0x2B8);
    /* 9c8dc */ /* asm: xmm0, xmm0 */
    /* 9c8e0 */ /* asm: xmm0, xmm1 */
    /* 9c8e4 */ /* asm: eax, xmm0 */
    /* 9c8e8 */ xmm0 = *(f32*)(rcx + 0x98);
    /* 9c8f0 */ /* asm: xmm1, eax */
    /* 9c8f4 */ eax = *(u32*)(rbp + 0x12D8);
    /* 9c8fa */ /* asm: xmm1, xmm6 */
    /* 9c8fe */ /* asm: xmm0, xmm1 */
    /* 9c902 */ *(f32*)(rcx + 0xA8) = xmm0;
    /* 9c90a */ *(u32*)(rbp + 0x13CC) = eax;
    /* 9c910 */ /* cmp *(u8*)(rsp + 0x71), 0x0 */
    /* 9c915 */ if ((*(u8*)(rsp + 0x71) == 0x0)) goto L_ext_9c992; /* outside */
    /* 9c917 */ xmm0 = xmm3;
    /* 9c91a */ rdi = rcx;
    /* 9c91d */ fn_83b80_333(a0, a1, a2, a3, a4, a5);
    /* 9c922 */ xmm0 = *(f32*)(rcx + 0x224);
    /* 9c92a */ /* asm: xmm0, dword ptr [rcx + 0x21c] */
    /* 9c932 */ *(u32*)(rcx + 0xB4) = 0x0;
    /* 9c93c */ xmm1 = *(f32*)(g_e8750);
    /* 9c944 */ *(u32*)(rcx + 0xBC) = 0x0;
    /* 9c94e */ /* asm: xmm1, xmm0 */
    /* 9c952 */ xmm0 = *(f32*)(g_e86b8);
    /* 9c95a */ /* asm: xmm0, dword ptr [rcx + 0x2b8] */
    /* 9c962 */ /* asm: xmm0, xmm1 */
    /* 9c966 */ /* asm: eax, xmm0 */
    /* 9c96a */ xmm0 = *(f32*)(rcx + 0x9C);
    /* 9c972 */ /* asm: xmm1, eax */
    /* 9c976 */ eax = *(u32*)(rbp + 0x12D8);
    /* 9c97c */ /* asm: xmm1, xmm3 */
    /* 9c980 */ /* asm: xmm0, xmm1 */
    /* 9c984 */ *(f32*)(rcx + 0xAC) = xmm0;
    /* 9c98c */ *(u32*)(rbp + 0x13CC) = eax;
    /* 9c992 */ ebp ^= ebp;
    /* 9c994 */ /* cmp *(u32*)(rbx + 0x2210), ebp */
    /* 9c99a */ if (((s32)*(u32*)(rbx + 0x2210) <= (s32)ebp)) goto L_ext_9c9d2; /* outside */
    /* 9c99c */ rax = *(u64*)(rbx + 0x2218);
    /* 9c9a3 */ xmm5 = 0;
    /* 9c9a6 */ xmm0 = *(f32*)(rax rbp * 4);
    /* 9c9ab */ /* asm: xmm0, xmm5 */
    /* 9c9ae */ if (/* b */ flags) goto L_ext_9c9cd; /* outside */
    /* 9c9b0 */ xmm7 = r12d;
    /* 9c9b5 */ /* asm: xmm7, xmm0 */
    /* 9c9b8 */ if (/* be */ flags) goto L_ext_9c9cd; /* outside */
    /* 9c9ba */ /* asm: rdi, rbp, 0x250 */
    /* 9c9c1 */ rdi += *(u64*)(rbx + 0x21F0);
    /* 9c9c8 */ fn_b15c0(a0, a1, a2, a3, a4, a5);
    /* 9c9cd */ rbp++;
    /* 9c9d0 */ goto L_ext_9c994;
    /* 9c9d2 */ rax = (s32)*(u32*)(rbx + 0x21D8);
    /* 9c9d9 */ rbp = *(u64*)(rbx + 0x21E0);
    /* 9c9e0 */ /* asm: rax, rax, 0x88 */
    /* 9c9e7 */ r13 = (u64)(rbp rax);
    /* 9c9ec */ /* cmp rbp, r13 */
    /* 9c9ef */ if ((rbp == r13)) goto L_ext_9ca19; /* outside */
    /* 9c9f1 */ xmm0 = *(f32*)(rbp + 0x4);
    /* 9c9f6 */ xmm6 = 0;
    /* 9c9f9 */ /* asm: xmm0, xmm6 */
    /* 9c9fc */ if (/* b */ flags) goto L_ext_9ca10; /* outside */
    /* 9c9fe */ xmm5 = r12d;
    /* 9ca03 */ /* asm: xmm5, xmm0 */
    /* 9ca06 */ if (/* be */ flags) goto L_ext_9ca10; /* outside */
    /* 9ca08 */ rdi = rbp;
    /* 9ca0b */ fn_b1670(a0, a1, a2, a3, a4, a5);
    /* 9ca10 */ rbp += 0x88;
    /* 9ca17 */ goto L_ext_9c9ec;
    /* 9ca19 */ /* cmp *(u8*)(rbx + 0x12EA), 0x0 */
    /* 9ca20 */ if ((*(u8*)(rbx + 0x12EA) == 0x0)) goto L_ext_9ca27; /* outside */
    /* 9ca22 */ fn_90640(a0, a1, a2, a3, a4, a5);
    /* 9ca27 */ rax = *(u64*)(rbx + 0x1EE8);
    /* 9ca2e */ *(u8*)(rbx + 0x12EA) = 0x0;
    /* 9ca35 */ /* test rax, rax */
    /* 9ca38 */ if (((rax & rax) == 0)) goto L_ext_9ca51; /* outside */
    /* 9ca3a */ /* cmp *(u8*)(rax + 0xCD), 0x0 */
    /* 9ca41 */ if ((*(u8*)(rax + 0xCD) != 0x0)) goto L_ext_9ca51; /* outside */
    /* 9ca43 */ push(0x1);
    /* 9ca45 */ edx ^= edx;
    /* 9ca47 */ pop(rcx);
    /* 9ca48 */ esi ^= esi;
    /* 9ca4a */ edi ^= edi;
    /* 9ca4c */ fn_94300(a0, a1, a2, a3, a4, a5);
    /* 9ca51 */ rdi = (u64)(rbx + 0x1360);
    /* 9ca58 */ esi ^= esi;
    /* 9ca5a */ rbp = (u64)(rbx + 0x1E80);
    /* 9ca61 */ fn_91130(a0, a1, a2, a3, a4, a5);
    /* 9ca66 */ rdi = (u64)(rbx + 0x1EB0);
    /* 9ca6d */ esi ^= esi;
    /* 9ca6f */ fn_93b10(a0, a1, a2, a3, a4, a5);
    /* 9ca74 */ /* cmp *(u32*)(rbx + 0x1E84), 0x0 */
    /* 9ca7b */ if ((*(u32*)(rbx + 0x1E84) /* ns */ 0x0)) goto L_ext_9ca87; /* outside */
    /* 9ca7d */ esi ^= esi;
    /* 9ca7f */ rdi = rbp;
    /* 9ca82 */ fn_937a0(a0, a1, a2, a3, a4, a5);
    /* 9ca87 */ rsi = (u64)(rsp + 0x70);
    /* 9ca8c */ *(u32*)(rbx + 0x1E80) &= 0x0;
    /* 9ca93 */ rdi = rbp;
    /* 9ca96 */ *(u32*)(rsp + 0x70) = 0x10;
    /* 9ca9e */ fn_937f0(a0, a1, a2, a3, a4, a5);
    /* 9caa3 */ rdx = (s32)*(u32*)(rbx + 0x1E80);
    /* 9caaa */ rax = *(u64*)(rbx + 0x1E88);
    /* 9cab1 */ esi ^= esi;
    /* 9cab3 */ rdi = (u64)(rbx + 0x1E90);
    /* 9caba */ eax = *(u32*)(rax rdx * 4 - 0x4);
    /* 9cabe */ *(u32*)(rbx + 0x1D30) = eax;
    /* 9cac4 */ fn_911b0(a0, a1, a2, a3, a4, a5);
    /* 9cac9 */ *(u8*)(rbx + 0x12E9) = 0x1;
    /* 9cad0 */ rax = 0x43C8000043C80000;
    /* 9cada */ *(u64*)(rsp + 0x70) = rax;
    /* 9cadf */ push(0x4);
    /* 9cae1 */ pop(rsi);
    /* 9cae2 */ rdi = (u64)(rsp + 0x70);
    /* 9cae7 */ fn_89e80(a0, a1, a2, a3, a4, a5);
    /* 9caec */ edx ^= edx;
    /* 9caee */ esi ^= esi;
    /* 9caf0 */ rdi = (u64)&str_e7fe4; /* "Debug##Default" */
    /* 9caf7 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9cafc */ rdi = (u64)(rbx + 0x26D0);
    /* 9cb03 */ *(u32*)(rbx + 0x26CC) &= 0x0;
    /* 9cb0a */ fn_8aed0(a0, a1, a2, a3, a4, a5);
    /* 9cb0f */ push(0x1);
    /* 9cb11 */ pop(rsi);
    /* 9cb12 */ rdi = rbx;
    /* 9cb15 */ rsp += 0x98;
    /* 9cb1c */ pop(rbx);
    /* 9cb1d */ pop(rbp);
    /* 9cb1e */ pop(r12);
    /* 9cb20 */ pop(r13);
    /* 9cb22 */ pop(r14);
    /* 9cb24 */ pop(r15);
    /* 9cb26 */ return fn_87790(a0, a1, a2, a3, a4, a5); /* tail */
    /* 9cb2b */ r15d ^= r15d;
    /* 9cb2e */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* 9cb33 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_9b11f; /* outside */
    /* 9cb39 */ goto L_ext_9b0f2;
    /* 9cb3e */ *(u32*)(rbp + 0x1EE4) &= 0x0;
    /* 9cb45 */ goto L_ext_9cb5f;
    /* 9cb47 */ /* test rdx, rdx */
    /* 9cb4a */ if (((rdx & rdx) != 0)) goto L_ext_9afe3; /* outside */
    /* 9cb50 */ *(u32*)(rbp + 0x1EE4) &= 0x0;
    /* 9cb57 */ /* test al, al */
    /* 9cb59 */ if (((al & al) == 0)) goto L_ext_9b000; /* outside */
    /* 9cb5f */ esi ^= esi;
    /* 9cb61 */ edi ^= edi;
    /* 9cb63 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9cb68 */ goto L_ext_9b000;
    /* 9cb6d */ /* test r13, r13 */
    /* 9cb70 */ if (((r13 & r13) != 0)) goto L_ext_9a895; /* outside */
    /* 9cb76 */ goto L_ext_9cbab;
    /* 9cb78 */ r15d ^= r15d;
    /* 9cb7b */ ebp ^= ebp;
    /* 9cb7d */ goto L_ext_9b0f2;
    /* 9cb82 */ /* cmp *(u8*)(rsp + 0x8), 0x0 */
    /* 9cb87 */ if ((*(u8*)(rsp + 0x8) != 0x0)) goto L_ext_9b083; /* outside */
    /* 9cb8d */ r15d ^= r15d;
    /* 9cb90 */ ebp ^= ebp;
    /* 9cb92 */ r12d ^= r12d;
    /* 9cb95 */ eax ^= eax;
    /* 9cb97 */ goto L_ext_9b17d;
    /* 9cb9c */ edi ^= edi;
    /* 9cb9e */ /* test eax, eax */
    /* 9cba0 */ if (((eax & eax) != 0)) goto L_ext_9ae14; /* outside */
    /* 9cba6 */ goto L_ext_9ae1e;
    /* 9cbab */ /* test rax, rax */
    /* 9cbae */ if (((rax & rax) != 0)) goto L_ext_9a895; /* outside */
    /* 9cbb4 */ goto L_ext_9a7d1;
}
