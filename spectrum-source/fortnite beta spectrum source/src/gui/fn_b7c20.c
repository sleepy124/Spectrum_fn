// fn_b7c20
// address 0xb7c20  size 0x53  instructions 192
// callers: fn_cba60, fn_cbf40
// calls:   fn_d6440
// global g_efb48 (width 4)
// global g_efb80 (width 16)
// global g_efba0 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7c20 */ push(r14);
    /* b7c22 */ xmm2 = 0;
    /* b7c25 */ push(r13);
    /* b7c27 */ push(r12);
    /* b7c29 */ push(rbp);
    /* b7c2a */ push(rbx);
    /* b7c2b */ rsp -= 0x10;
    /* b7c2f */ /* cmp esi, edx */
    /* b7c31 */ if ((esi == edx)) goto L_ext_b7eed; /* outside */
    /* b7c37 */ ebp = edx;
    /* b7c39 */ if (/* ge */ flags) goto L_b7c58;
    /* b7c3b */ /* cmp edx, edi */
    /* b7c3d */ r8d = edi;
    /* b7c40 */ if (/* le */ flags) r8d = edx;
    /* b7c44 */ /* cmp esi, edi */
    /* b7c46 */ if (((s32)esi > (s32)edi)) r8d = esi;
    /* b7c4a */ /* test cl, cl */
    /* b7c4c */ if (((cl & cl) == 0)) goto L_ext_b7ecb; /* outside */
    /* b7c52 */ ecx = edx;
    /* b7c54 */ eax = esi;
    /* b7c56 */ goto L_ext_b7c73;

    L_b7c58:
    /* b7c58 */ /* cmp esi, edi */
    /* b7c5a */ r8d = edi;
    /* b7c5d */ if (/* le */ flags) r8d = esi;
    /* b7c61 */ /* cmp edx, edi */
    /* b7c63 */ if (((s32)edx > (s32)edi)) r8d = edx;
    /* b7c67 */ /* test cl, cl */
    /* b7c69 */ if (((cl & cl) == 0)) goto L_ext_b7ecb; /* outside */
    /* b7c6f */ ecx = esi;
    /* b7c71 */ eax = edx;
    /* b7c73 */ /* asm: xmm6, eax */
    /* b7c77 */ xmm2 = xmm6;
    /* b7c7a */ /* asm: xmm2, xmmword ptr [rip + 0x37f1f] */
    /* b7c81 */ xmm4 = xmm6;
    /* b7c84 */ /* asm: xmm0, xmm2 */
    /* b7c87 */ if (/* be */ flags) goto L_ext_b7c9b; /* outside */
    /* b7c89 */ xmm2 = 0;
    /* b7c8c */ xmm4 = xmm0;
    /* b7c8f */ /* asm: xmm2, xmm6 */
    /* b7c92 */ if (/* be */ flags) goto L_ext_b7c9b; /* outside */
    /* b7c94 */ /* asm: xmm4, xmmword ptr [rip + 0x37ee5] */
    /* b7c9b */ /* asm: xmm5, ecx */
    /* b7c9f */ xmm2 = xmm5;
    /* b7ca2 */ /* asm: xmm2, xmmword ptr [rip + 0x37ef7] */
    /* b7ca9 */ /* asm: xmm0, xmm2 */
    /* b7cac */ xmm2 = 0;
    /* b7caf */ if (/* be */ flags) goto L_ext_b7cc9; /* outside */
    /* b7cb1 */ /* asm: xmm2, xmm5 */
    /* b7cb4 */ if (/* be */ flags) goto L_ext_b7ce4; /* outside */
    /* b7cb6 */ /* asm: xmm6, xmm2 */
    /* b7cb9 */ xmm3 = xmm0;
    /* b7cbc */ /* asm: xmm3, xmmword ptr [rip + 0x37ebd] */
    /* b7cc3 */ if (/* p */ flags) goto L_ext_b7d09; /* outside */
    /* b7cc5 */ if (/* e */ flags) goto L_ext_b7cd8; /* outside */
    /* b7cc7 */ goto L_ext_b7d09;
    /* b7cc9 */ /* asm: xmm6, xmm2 */
    /* b7ccc */ xmm3 = xmm5;
    /* b7ccf */ if (/* p */ flags) goto L_ext_b7cf0; /* outside */
    /* b7cd1 */ if (/* ne */ flags) goto L_ext_b7cf0; /* outside */
    /* b7cd3 */ /* asm: xmm2, xmm5 */
    /* b7cd6 */ if (/* be */ flags) goto L_ext_b7d09; /* outside */
    /* b7cd8 */ xmm4 = xmm0;
    /* b7cdb */ /* asm: xmm4, xmmword ptr [rip + 0x37e9e] */
    /* b7ce2 */ goto L_ext_b7d09;
    /* b7ce4 */ /* asm: xmm6, xmm2 */
    /* b7ce7 */ if (/* np */ flags) goto L_ext_b7edf; /* outside */
    /* b7ced */ xmm3 = xmm0;
    /* b7cf0 */ xmm2 = 0;
    /* b7cf3 */ /* asm: xmm5, xmm2 */
    /* b7cf6 */ if (/* p */ flags) goto L_ext_b7d09; /* outside */
    /* b7cf8 */ if (/* ne */ flags) goto L_ext_b7d09; /* outside */
    /* b7cfa */ /* asm: xmm2, xmm6 */
    /* b7cfd */ if (/* be */ flags) goto L_ext_b7d09; /* outside */
    /* b7cff */ xmm3 = xmm0;
    /* b7d02 */ /* asm: xmm3, xmmword ptr [rip + 0x37e77] */
    /* b7d09 */ r13d = xmm0;
    /* b7d0e */ /* asm: xmm0, r8d */
    /* b7d13 */ xmm2 = 0;
    /* b7d16 */ r12d = esi;
    /* b7d19 */ /* asm: xmm4, xmm0 */
    /* b7d1c */ if (/* ae */ flags) goto L_ext_b7eb5; /* outside */
    /* b7d22 */ /* asm: xmm0, xmm3 */
    /* b7d25 */ if (/* ae */ flags) goto L_ext_b7ead; /* outside */
    /* b7d2b */ eax *= ecx;
    /* b7d2e */ /* asm: xmm7, eax */
    /* b7d32 */ /* asm: xmm2, xmm7 */
    /* b7d35 */ if (/* be */ flags) goto L_ext_b7e29; /* outside */
    /* b7d3b */ /* asm: xmm5, xmm6 */
    /* b7d3f */ xmm2 = xmm6;
    /* b7d42 */ /* asm: xmm2, xmmword ptr [rip + 0x37e37] */
    /* b7d49 */ /* asm: xmm6, edi */
    /* b7d4d */ /* asm: xmm2, xmm5 */
    /* b7d51 */ xmm5 = 0;
    /* b7d54 */ /* asm: xmm6, xmm5 */
    /* b7d57 */ if (/* p */ flags) goto L_ext_b7dc9; /* outside */
    /* b7d59 */ if (/* e */ flags) goto L_ext_b7eb5; /* outside */
    /* b7d5f */ if (/* a */ flags) goto L_ext_b7dc9; /* outside */
    /* b7d61 */ /* asm: xmm0, xmmword ptr [rip + 0x37e18] */
    /* b7d68 */ xmm7 = r13d;
    /* b7d6d */ /* asm: xmm2, xmm1 */
    /* b7d71 */ *(f32*)(rsp + 0x8) = xmm4;
    /* b7d77 */ ebx = xmm2;
    /* b7d7b */ /* asm: xmm0, xmm7 */
    /* b7d7f */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7d84 */ xmm4 = *(f32*)(rsp + 0x8);
    /* b7d8a */ xmm7 = r13d;
    /* b7d8f */ /* asm: xmm4, xmmword ptr [rip + 0x37dea] */
    /* b7d96 */ r14d = xmm0;
    /* b7d9b */ xmm0 = xmm4;
    /* b7d9e */ /* asm: xmm0, xmm7 */
    /* b7da2 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7da7 */ xmm1 = r14d;
    /* b7dac */ xmm2 = ebx;
    /* b7db0 */ /* asm: xmm1, xmm0 */
    /* b7db4 */ xmm0 = *(f32*)(g_efb48);
    /* b7dbc */ /* asm: xmm0, xmm1 */
    /* b7dc0 */ /* asm: xmm2, xmm0 */
    /* b7dc4 */ goto L_ext_b7eb5;
    /* b7dc9 */ xmm7 = r13d;
    /* b7dce */ /* asm: xmm2, xmm1 */
    /* b7dd2 */ *(f32*)(rsp + 0xC) = xmm3;
    /* b7dd8 */ /* asm: xmm0, xmm7 */
    /* b7ddc */ *(f32*)(rsp + 0x8) = xmm2;
    /* b7de2 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7de7 */ xmm3 = *(f32*)(rsp + 0xC);
    /* b7ded */ xmm7 = r13d;
    /* b7df2 */ ebx = xmm0;
    /* b7df6 */ /* asm: xmm3, xmm7 */
    /* b7dfa */ xmm0 = xmm3;
    /* b7dfd */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7e02 */ xmm1 = ebx;
    /* b7e06 */ xmm2 = *(f32*)(rsp + 0x8);
    /* b7e0c */ /* asm: xmm1, xmm0 */
    /* b7e10 */ xmm0 = *(f32*)(g_efb48);
    /* b7e18 */ /* asm: xmm0, xmm2 */
    /* b7e1c */ /* asm: xmm0, xmm1 */
    /* b7e20 */ /* asm: xmm2, xmm0 */
    /* b7e24 */ goto L_ext_b7eb5;
    /* b7e29 */ /* asm: xmm2, xmm6 */
    /* b7e2c */ if (/* a */ flags) goto L_ext_b7e33; /* outside */
    /* b7e2e */ /* asm: xmm2, xmm5 */
    /* b7e31 */ if (/* be */ flags) goto L_ext_b7e76; /* outside */
    /* b7e33 */ /* asm: xmm0, xmm3 */
    /* b7e37 */ *(f32*)(rsp + 0xC) = xmm4;
    /* b7e3d */ *(f32*)(rsp + 0x8) = xmm3;
    /* b7e43 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7e48 */ xmm4 = *(f32*)(rsp + 0xC);
    /* b7e4e */ /* asm: xmm4, dword ptr [rsp + 8] */
    /* b7e54 */ ebx = xmm0;
    /* b7e58 */ xmm0 = xmm4;
    /* b7e5b */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7e60 */ xmm1 = ebx;
    /* b7e64 */ xmm2 = *(f32*)(g_efb48);
    /* b7e6c */ /* asm: xmm1, xmm0 */
    /* b7e70 */ /* asm: xmm2, xmm1 */
    /* b7e74 */ goto L_ext_b7eb5;
    /* b7e76 */ /* asm: xmm0, xmm4 */
    /* b7e7a */ *(f32*)(rsp + 0xC) = xmm3;
    /* b7e80 */ *(f32*)(rsp + 0x8) = xmm4;
    /* b7e86 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7e8b */ xmm3 = *(f32*)(rsp + 0xC);
    /* b7e91 */ /* asm: xmm3, dword ptr [rsp + 8] */
    /* b7e97 */ ebx = xmm0;
    /* b7e9b */ xmm0 = xmm3;
    /* b7e9e */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7ea3 */ xmm2 = ebx;
    /* b7ea7 */ /* asm: xmm2, xmm0 */
    /* b7eab */ goto L_ext_b7eb5;
    /* b7ead */ xmm2 = *(f32*)(g_efb48);
    /* b7eb5 */ /* cmp r12d, ebp */
    /* b7eb8 */ if (((s32)r12d <= (s32)ebp)) goto L_ext_b7eed; /* outside */
    /* b7eba */ xmm0 = *(f32*)(g_efb48);
    /* b7ec2 */ /* asm: xmm0, xmm2 */
    /* b7ec6 */ xmm2 = xmm0;
    /* b7ec9 */ goto L_ext_b7eed;
    /* b7ecb */ r8d -= esi;
    /* b7ece */ ebp -= esi;
    /* b7ed0 */ /* asm: xmm2, r8d */
    /* b7ed5 */ /* asm: xmm0, ebp */
    /* b7ed9 */ /* asm: xmm2, xmm0 */
    /* b7edd */ goto L_ext_b7eed;
    /* b7edf */ xmm3 = xmm0;
    /* b7ee2 */ if (/* e */ flags) goto L_ext_b7d09; /* outside */
    /* b7ee8 */ goto L_ext_b7ced;
    /* b7eed */ rsp += 0x10;
    /* b7ef1 */ xmm0 = xmm2;
    /* b7ef4 */ pop(rbx);
    /* b7ef5 */ pop(rbp);
    /* b7ef6 */ pop(r12);
    /* b7ef8 */ pop(r13);
    /* b7efa */ pop(r14);
    /* b7efc */ return rax;
}
