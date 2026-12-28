// fn_a9830
// address 0xa9830  size 0x18b  instructions 344
// callers: fn_a9df0
// calls:   fn_864b0, fn_9f330, fn_a47e0, fn_a4870, fn_a6b40, fn_d5a80, fn_d5f40
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9830(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9830 */ push(r15);
    /* a9832 */ push(r14);
    /* a9834 */ push(r13);
    /* a9836 */ push(r12);
    /* a9838 */ push(rbp);
    /* a9839 */ push(rbx);
    /* a983a */ rsp -= 0x58;
    /* a983e */ /* asm: r10d, dword ptr [rdx + 4] */
    /* a9844 */ r12 = *(u64*)(rsp + 0x90);
    /* a984c */ /* asm: xmm4, r10d */
    /* a9851 */ /* asm: xmm4, dword ptr [r8 + 0xc] */
    /* a9856 */ *(f32*)(rsp + 0xC) = xmm4;
    /* a985c */ if (/* a */ flags) goto L_ext_a9dd4; /* outside */
    /* a9862 */ *(u32*)(rsp + 0x2C) = ecx;
    /* a9866 */ r14d = *(u32*)(rdx);
    /* a9869 */ r15 = r9;
    /* a986c */ rbp = r8;
    /* a986f */ *(u64*)(rsp + 0x20) = rdi;
    /* a9874 */ r13d = xmm0;
    /* a9879 */ rbx = rsi;
    /* a987c */ *(f32*)(rsp + 0x18) = xmm1;
    /* a9882 */ /* test r12, r12 */
    /* a9885 */ if (((r12 & r12) != 0)) goto L_a9893;
    /* a9887 */ rdi = r9;
    /* a988a */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* a988f */ r12 = (u64)(r15 rax);

    L_a9893:
    /* a9893 */ rax = *(u64*)(rsp + 0x20);
    /* a9898 */ xmm6 = r13d;
    /* a989d */ xmm1 = *(f32*)(rbp + 0x4);
    /* a98a2 */ xmm0 = *(f32*)(rax + 0x14);
    /* a98a7 */ /* asm: xmm6, xmm0 */
    /* a98ab */ /* asm: xmm0, xmm6 */
    /* a98af */ *(f32*)(rsp + 0x10) = xmm6;
    /* a98b5 */ *(f32*)(rsp + 0x14) = xmm0;
    /* a98bb */ xmm0 = *(f32*)(rsp + 0xC);
    /* a98c1 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* a98c7 */ /* asm: xmm1, xmm0 */
    /* a98ca */ if (/* be */ flags) goto L_a9954;

    L_a98d0:
    /* a98d0 */ xmm5 = *(f32*)(rsp + 0xC);
    /* a98d6 */ /* asm: xmm5, dword ptr [rsp + 0x14] */
    /* a98dc */ xmm0 = *(f32*)(rbp + 0x4);
    /* a98e1 */ /* asm: xmm0, xmm5 */
    /* a98e4 */ r13d = xmm5;
    /* a98e9 */ if (/* be */ flags) goto L_a9954;
    /* a98eb */ /* cmp r15, r12 */
    /* a98ee */ if (((u64)r15 >= (u64)r12)) goto L_a9954;
    /* a98f0 */ push(0xA);
    /* a98f2 */ rdx = r12;
    /* a98f5 */ pop(rsi);
    /* a98f6 */ rdi = r15;
    /* a98f9 */ rdx -= r15;
    /* a98fc */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* a9901 */ xmm4 = *(f32*)(rsp + 0x18);
    /* a9907 */ xmm5 = 0;
    /* a990a */ /* asm: xmm4, xmm5 */
    /* a990d */ if (/* be */ flags) goto L_a993c;
    /* a990f */ /* test rax, rax */
    /* a9912 */ rdi = *(u64*)(rsp + 0x20);
    /* a9917 */ rsi = r15;
    /* a991a */ xmm1 = xmm4;
    /* a991d */ if (/* e */ flags) rax = r12;
    /* a9921 */ xmm0 = *(f32*)(rsp + 0x10);
    /* a9927 */ /* asm: rdx, rax */
    /* a9929 */ fn_a4870(a0, a1, a2, a3, a4, a5);
    /* a992e */ rsi = r12;
    /* a9931 */ /* asm: rdi, rax */
    /* a9933 */ fn_9f330(a0, a1, a2, a3, a4, a5);
    /* a9938 */ /* asm: r15, rax */
    /* a993a */ goto L_a994a;

    L_a993c:
    /* a993c */ r9 = (u64)(rax + 0x1);
    /* a9940 */ /* test rax, rax */
    /* a9943 */ if (((rax & rax) == 0)) r9 = r12;
    /* a9947 */ r15 = r9;

    L_a994a:
    /* a994a */ *(u32*)(rsp + 0xC) = r13d;
    /* a994f */ goto L_a98d0;

    L_a9954:
    /* a9954 */ rax = r12;
    /* a9957 */ rax -= r15;
    /* a995a */ /* cmp rax, 0x2710 */
    /* a9960 */ if (((s64)rax <= (s64)0x2710)) goto L_a99b8;
    /* a9962 */ xmm4 = *(f32*)(rsp + 0x18);
    /* a9968 */ xmm0 = 0;
    /* a996b */ /* asm: xmm4, xmm0 */
    /* a996e */ if (/* a */ flags) goto L_a99b8;
    /* a9970 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a9976 */ r13 = r15;

    L_a9979:
    /* a9979 */ xmm1 = *(f32*)(rbp + 0xC);
    /* a997e */ /* asm: xmm1, xmm0 */
    /* a9981 */ if (/* be */ flags) goto L_ext_a99bb; /* outside */
    /* a9983 */ /* cmp r13, r12 */
    /* a9986 */ if (((u64)r13 >= (u64)r12)) goto L_ext_a99bb; /* outside */
    /* a9988 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a998e */ rdx = r12;
    /* a9991 */ rdi = r13;
    /* a9994 */ push(0xA);
    /* a9996 */ rdx -= r13;
    /* a9999 */ pop(rsi);
    /* a999a */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* a999f */ xmm0 = *(f32*)(rsp + 0x1C);
    /* a99a5 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* a99ab */ r13 = (u64)(rax + 0x1);
    /* a99af */ /* test rax, rax */
    /* a99b2 */ if (((rax & rax) == 0)) r13 = r12;
    /* a99b6 */ goto L_a9979;

    L_a99b8:
    /* a99b8 */ r13 = r12;
    /* a99bb */ /* cmp r13, r15 */
    /* a99be */ if ((r13 == r15)) goto L_ext_a9dd4; /* outside */
    /* a99c4 */ xmm6 = r14d;
    /* a99c9 */ rdx = r13;
    /* a99cc */ rdi = rbx;
    /* a99cf */ /* asm: eax, xmm6 */
    /* a99d3 */ rdx -= r15;
    /* a99d6 */ /* asm: esi, edx, 6 */
    /* a99d9 */ edx <<= 0x2;
    /* a99dc */ /* asm: xmm7, eax */
    /* a99e0 */ eax = *(u32*)(rbx + 0x10);
    /* a99e3 */ eax += esi;
    /* a99e5 */ *(u32*)(rsp + 0x28) = eax;
    /* a99e9 */ *(f32*)(rsp + 0x1C) = xmm7;
    /* a99ef */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a99f4 */ r12 = *(u64*)(rbx + 0x40);
    /* a99f8 */ r14 = *(u64*)(rbx + 0x48);
    /* a99fc */ r8d = *(u32*)(rbx + 0x34);
    /* a9a00 */ xmm4 = *(f32*)(rsp + 0x1C);
    /* a9a06 */ r11d ^= r11d;
    /* a9a09 */ /* cmp r15, r13 */
    /* a9a0c */ if (((u64)r15 >= (u64)r13)) goto L_ext_a9d88; /* outside */
    /* a9a12 */ xmm5 = *(f32*)(rsp + 0x18);
    /* a9a18 */ xmm6 = 0;
    /* a9a1b */ /* asm: xmm5, xmm6 */
    /* a9a1e */ if (/* be */ flags) goto L_ext_a9a96; /* outside */
    /* a9a20 */ /* test r11, r11 */
    /* a9a23 */ if (((r11 & r11) != 0)) goto L_ext_a9a63; /* outside */
    /* a9a25 */ xmm0 = xmm4;
    /* a9a28 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* a9a2e */ xmm1 = xmm5;
    /* a9a31 */ rdx = r13;
    /* a9a34 */ rdi = *(u64*)(rsp + 0x20);
    /* a9a39 */ rsi = r15;
    /* a9a3c */ *(u32*)(rsp + 0x34) = r8d;
    /* a9a41 */ *(f32*)(rsp + 0x30) = xmm4;
    /* a9a47 */ /* asm: xmm1, xmm0 */
    /* a9a4b */ xmm0 = *(f32*)(rsp + 0x10);
    /* a9a51 */ fn_a4870(a0, a1, a2, a3, a4, a5);
    /* a9a56 */ r8d = *(u32*)(rsp + 0x34);
    /* a9a5b */ xmm4 = *(f32*)(rsp + 0x30);
    /* a9a61 */ /* asm: r11, rax */
    /* a9a63 */ /* cmp r15, r11 */
    /* a9a66 */ if (((u64)r15 < (u64)r11)) goto L_ext_a9a96; /* outside */
    /* a9a68 */ xmm6 = *(f32*)(rsp + 0xC);
    /* a9a6e */ /* asm: xmm6, dword ptr [rsp + 0x14] */
    /* a9a74 */ /* asm: xmm6, dword ptr [rbp + 0xc] */
    /* a9a78 */ *(f32*)(rsp + 0xC) = xmm6;
    /* a9a7e */ if (/* a */ flags) goto L_ext_a9d88; /* outside */
    /* a9a84 */ rdi = r15;
    /* a9a87 */ rsi = r13;
    /* a9a8a */ fn_9f330(a0, a1, a2, a3, a4, a5);
    /* a9a8f */ /* asm: r15, rax */
    /* a9a91 */ goto L_ext_a9a00;
    /* a9a96 */ eax = (s8)*(u8*)(r15);
    /* a9a9a */ *(u32*)(rsp + 0x4C) = eax;
    /* a9a9e */ /* cmp eax, 0x7F */
    /* a9aa1 */ if (((u32)eax > (u32)0x7F)) goto L_ext_a9aa8; /* outside */
    /* a9aa3 */ r15++;
    /* a9aa6 */ goto L_ext_a9add;
    /* a9aa8 */ rsi = r15;
    /* a9aab */ rdi = (u64)(rsp + 0x4C);
    /* a9ab0 */ rdx = r13;
    /* a9ab3 */ *(u64*)(rsp + 0x38) = r11;
    /* a9ab8 */ *(u32*)(rsp + 0x34) = r8d;
    /* a9abd */ *(f32*)(rsp + 0x30) = xmm4;
    /* a9ac3 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* a9ac8 */ r11 = *(u64*)(rsp + 0x38);
    /* a9acd */ r8d = *(u32*)(rsp + 0x34);
    /* a9ad2 */ rax = (s64)eax;
    /* a9ad4 */ xmm4 = *(f32*)(rsp + 0x30);
    /* a9ada */ r15 += rax;
    /* a9add */ esi = *(u32*)(rsp + 0x4C);
    /* a9ae1 */ /* cmp esi, 0x1F */
    /* a9ae4 */ if (((u32)esi > (u32)0x1F)) goto L_ext_a9b1b; /* outside */
    /* a9ae6 */ /* cmp esi, 0xA */
    /* a9ae9 */ if ((esi != 0xA)) goto L_ext_a9b12; /* outside */
    /* a9aeb */ xmm7 = *(f32*)(rsp + 0xC);
    /* a9af1 */ /* asm: xmm7, dword ptr [rsp + 0x14] */
    /* a9af7 */ /* asm: xmm7, dword ptr [rbp + 0xc] */
    /* a9afb */ *(f32*)(rsp + 0xC) = xmm7;
    /* a9b01 */ if (/* a */ flags) goto L_ext_a9d88; /* outside */
    /* a9b07 */ xmm4 = *(f32*)(rsp + 0x1C);
    /* a9b0d */ goto L_ext_a9a09;
    /* a9b12 */ /* cmp esi, 0xD */
    /* a9b15 */ if ((esi == 0xD)) goto L_ext_a9a09; /* outside */
    /* a9b1b */ rdi = *(u64*)(rsp + 0x20);
    /* a9b20 */ esi = (u16)si;
    /* a9b23 */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* a9b28 */ /* asm: rdx, rax */
    /* a9b2a */ /* test rdx, rdx */
    /* a9b2d */ if (((rdx & rdx) == 0)) goto L_ext_a9a09; /* outside */
    /* a9b33 */ al = *(u8*)(rdx);
    /* a9b35 */ xmm10 = *(f32*)(rsp + 0x10);
    /* a9b3c */ /* asm: xmm10, dword ptr [rdx + 4] */
    /* a9b42 */ /* test al, 0x2 */
    /* a9b44 */ if (((al & 0x2) == 0)) goto L_ext_a9d7e; /* outside */
    /* a9b4a */ xmm2 = *(f32*)(rsp + 0x10);
    /* a9b50 */ /* asm: xmm2, dword ptr [rdx + 8] */
    /* a9b55 */ xmm11 = *(f32*)(rbp + 0x8);
    /* a9b5b */ /* asm: xmm2, xmm4 */
    /* a9b5f */ /* asm: xmm11, xmm2 */
    /* a9b63 */ if (/* b */ flags) goto L_ext_a9d7e; /* outside */
    /* a9b69 */ xmm1 = *(f32*)(rsp + 0x10);
    /* a9b6f */ /* asm: xmm1, dword ptr [rdx + 0x10] */
    /* a9b74 */ xmm9 = *(f32*)(rbp);
    /* a9b7a */ /* asm: xmm1, xmm4 */
    /* a9b7e */ /* asm: xmm1, xmm9 */
    /* a9b82 */ if (/* b */ flags) goto L_ext_a9d7e; /* outside */
    /* a9b88 */ xmm3 = *(f32*)(rsp + 0x10);
    /* a9b8e */ xmm0 = *(f32*)(rsp + 0x10);
    /* a9b94 */ /* asm: xmm3, dword ptr [rdx + 0xc] */
    /* a9b99 */ xmm6 = *(f32*)(rdx + 0x18);
    /* a9b9e */ /* asm: xmm0, dword ptr [rdx + 0x14] */
    /* a9ba3 */ /* asm: xmm3, dword ptr [rsp + 0xc] */
    /* a9ba9 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* a9baf */ xmm8 = *(f32*)(rdx + 0x1C);
    /* a9bb5 */ xmm7 = *(f32*)(rdx + 0x20);
    /* a9bba */ xmm5 = *(f32*)(rdx + 0x24);
    /* a9bbf */ /* cmp *(u8*)(rsp + 0x98), 0x0 */
    /* a9bc7 */ if ((*(u8*)(rsp + 0x98) == 0x0)) goto L_ext_a9cb7; /* outside */
    /* a9bcd */ /* asm: xmm9, xmm2 */
    /* a9bd1 */ if (/* be */ flags) goto L_ext_a9c0d; /* outside */
    /* a9bd3 */ xmm12 = xmm1;
    /* a9bd7 */ xmm13 = xmm1;
    /* a9bdb */ /* asm: xmm13, xmm2 */
    /* a9be0 */ /* asm: xmm12, xmm9 */
    /* a9be5 */ xmm2 = *(f32*)(g_e9384);
    /* a9bed */ /* asm: xmm12, xmm13 */
    /* a9bf2 */ /* asm: xmm2, xmm12 */
    /* a9bf7 */ xmm12 = xmm7;
    /* a9bfb */ /* asm: xmm12, xmm6 */
    /* a9c00 */ /* asm: xmm2, xmm12 */
    /* a9c05 */ /* asm: xmm6, xmm2 */
    /* a9c09 */ xmm2 = xmm9;
    /* a9c0d */ xmm9 = *(f32*)(rbp + 0x4);
    /* a9c13 */ /* asm: xmm9, xmm3 */
    /* a9c17 */ if (/* be */ flags) goto L_ext_a9c54; /* outside */
    /* a9c19 */ xmm12 = xmm0;
    /* a9c1d */ xmm13 = xmm0;
    /* a9c21 */ /* asm: xmm13, xmm3 */
    /* a9c26 */ /* asm: xmm12, xmm9 */
    /* a9c2b */ xmm3 = *(f32*)(g_e9384);
    /* a9c33 */ /* asm: xmm12, xmm13 */
    /* a9c38 */ /* asm: xmm3, xmm12 */
    /* a9c3d */ xmm12 = xmm5;
    /* a9c41 */ /* asm: xmm12, xmm8 */
    /* a9c46 */ /* asm: xmm3, xmm12 */
    /* a9c4b */ /* asm: xmm8, xmm3 */
    /* a9c50 */ xmm3 = xmm9;
    /* a9c54 */ /* asm: xmm1, xmm11 */
    /* a9c58 */ if (/* be */ flags) goto L_ext_a9c7d; /* outside */
    /* a9c5a */ xmm9 = xmm11;
    /* a9c5e */ /* asm: xmm1, xmm2 */
    /* a9c62 */ /* asm: xmm7, xmm6 */
    /* a9c66 */ /* asm: xmm9, xmm2 */
    /* a9c6b */ /* asm: xmm9, xmm1 */
    /* a9c70 */ xmm1 = xmm11;
    /* a9c74 */ /* asm: xmm7, xmm9 */
    /* a9c79 */ /* asm: xmm7, xmm6 */
    /* a9c7d */ xmm11 = *(f32*)(rbp + 0xC);
    /* a9c83 */ /* asm: xmm0, xmm11 */
    /* a9c87 */ if (/* be */ flags) goto L_ext_a9cae; /* outside */
    /* a9c89 */ xmm9 = xmm11;
    /* a9c8d */ /* asm: xmm0, xmm3 */
    /* a9c91 */ /* asm: xmm5, xmm8 */
    /* a9c96 */ /* asm: xmm9, xmm3 */
    /* a9c9b */ /* asm: xmm9, xmm0 */
    /* a9ca0 */ xmm0 = xmm11;
    /* a9ca4 */ /* asm: xmm5, xmm9 */
    /* a9ca9 */ /* asm: xmm5, xmm8 */
    /* a9cae */ /* asm: xmm3, xmm0 */
    /* a9cb1 */ if (/* ae */ flags) goto L_ext_a9d7e; /* outside */
    /* a9cb7 */ eax &= 0x1;
    /* a9cba */ *(f32*)(r12) = xmm2;
    /* a9cc0 */ r14 += 0xC;
    /* a9cc4 */ r12 += 0x50;
    /* a9cc8 */ eax = -eax;
    /* a9cca */ *(f32*)(r12 - 0x4C) = xmm3;
    /* a9cd1 */ eax &= 0xFFFFFF;
    /* a9cd6 */ eax |= *(u32*)(rsp + 0x2C);
    /* a9cda */ *(f32*)(r12 - 0x48) = xmm6;
    /* a9ce1 */ *(u32*)(r12 - 0x40) = eax;
    /* a9ce6 */ *(u32*)(r12 - 0x2C) = eax;
    /* a9ceb */ *(u32*)(r12 - 0x18) = eax;
    /* a9cf0 */ *(u32*)(r12 - 0x4) = eax;
    /* a9cf5 */ eax = (u64)(r8 + 0x1);
    /* a9cf9 */ *(f32*)(r12 - 0x44) = xmm8;
    /* a9d00 */ *(f32*)(r12 - 0x3C) = xmm1;
    /* a9d07 */ *(f32*)(r12 - 0x38) = xmm3;
    /* a9d0e */ *(f32*)(r12 - 0x34) = xmm7;
    /* a9d15 */ *(f32*)(r12 - 0x30) = xmm8;
    /* a9d1c */ *(f32*)(r12 - 0x28) = xmm1;
    /* a9d23 */ *(f32*)(r12 - 0x24) = xmm0;
    /* a9d2a */ *(f32*)(r12 - 0x20) = xmm7;
    /* a9d31 */ *(f32*)(r12 - 0x1C) = xmm5;
    /* a9d38 */ *(f32*)(r12 - 0x14) = xmm2;
    /* a9d3f */ *(f32*)(r12 - 0x10) = xmm0;
    /* a9d46 */ *(f32*)(r12 - 0xC) = xmm6;
    /* a9d4d */ *(f32*)(r12 - 0x8) = xmm5;
    /* a9d54 */ *(u16*)(r14 - 0xA) = ax;
    /* a9d59 */ eax = (u64)(r8 + 0x2);
    /* a9d5d */ *(u16*)(r14 - 0x8) = ax;
    /* a9d62 */ *(u16*)(r14 - 0x4) = ax;
    /* a9d67 */ eax = (u64)(r8 + 0x3);
    /* a9d6b */ *(u16*)(r14 - 0x2) = ax;
    /* a9d70 */ *(u16*)(r14 - 0xC) = r8w;
    /* a9d75 */ *(u16*)(r14 - 0x6) = r8w;
    /* a9d7a */ r8d += 0x4;
    /* a9d7e */ /* asm: xmm4, xmm10 */
    /* a9d83 */ goto L_ext_a9a09;
    /* a9d88 */ rax = r12;
    /* a9d8b */ rax -= *(u64*)(rbx + 0x28);
    /* a9d8f */ ecx = *(u32*)(rsp + 0x28);
    /* a9d93 */ rdx = -0x3333333333333333;
    /* a9d9d */ rax >>= 0x2;
    /* a9da1 */ rax *= rdx;
    /* a9da5 */ rdx = r14;
    /* a9da8 */ rdx -= *(u64*)(rbx + 0x18);
    /* a9dac */ rdx >>= 0x1;
    /* a9daf */ *(u32*)(rbx + 0x10) = edx;
    /* a9db2 */ ecx -= edx;
    /* a9db4 */ *(u32*)(rbx + 0x20) = eax;
    /* a9db7 */ eax = *(u32*)(rbx);
    /* a9db9 */ eax--;
    /* a9dbb */ rax = (s64)eax;
    /* a9dbd */ rax <<= 0x6;
    /* a9dc1 */ rax += *(u64*)(rbx + 0x8);
    /* a9dc5 */ *(u32*)(rax + 0x20) -= ecx;
    /* a9dc8 */ *(u64*)(rbx + 0x40) = r12;
    /* a9dcc */ *(u64*)(rbx + 0x48) = r14;
    /* a9dd0 */ *(u32*)(rbx + 0x34) = r8d;
    /* a9dd4 */ rsp += 0x58;
    /* a9dd8 */ pop(rbx);
    /* a9dd9 */ pop(rbp);
    /* a9dda */ pop(r12);
    /* a9ddc */ pop(r13);
    /* a9dde */ pop(r14);
    /* a9de0 */ pop(r15);
    /* a9de2 */ return rax;
}
