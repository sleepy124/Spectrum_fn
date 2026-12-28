// fn_d2b32
// address 0xd2b32  size 0x2  instructions 226
// callers: (none)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efb80 (width 16)
// global g_efc40 (width 8)
// global g_efc48 (width 4)
// global g_efc60 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d2b32(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d2b36 */ r13d = *(u32*)(rsp + 0x1C);
    /* d2b3b */ xmm2 = *(f32*)(rsp + 0x14);
    /* d2b41 */ xmm1 = *(f32*)(rsp + 0x10);
    /* d2b47 */ rdx = *(u64*)(rsp);
    /* d2b4b */ *(f32*)(rsp + 0x20) = xmm0;
    /* d2b51 */ rsi = *(u64*)(rsp + 0x8);
    /* d2b56 */ push(0x6);
    /* d2b58 */ r13d &= 0x1;
    /* d2b5c */ pop(rdi);
    /* d2b5d */ ecx = r13d;
    /* d2b60 */ fn_cc640(a0, a1, a2, a3, a4, a5);
    /* d2b65 */ xmm1 = *(f32*)(rsp + 0x14);
    /* d2b6b */ xmm0 = *(f32*)(rsp + 0x10);
    /* d2b71 */ ecx = r13d;
    /* d2b74 */ rdx = *(u64*)(rsp);
    /* d2b78 */ rsi = *(u64*)(rsp + 0x8);
    /* d2b7d */ /* asm: rdi, rax */
    /* d2b7f */ fn_b7750(a0, a1, a2, a3, a4, a5);
    /* d2b84 */ xmm4 = *(f32*)(rsp + 0x3C);
    /* d2b8a */ xmm2 = 0;
    /* d2b8d */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* d2b93 */ xmm1 = *(f32*)(r14 + 0x24E8);
    /* d2b9c */ xmm3 = *(f32*)(rsp + 0x20);
    /* d2ba2 */ /* asm: xmm4, xmm2 */
    /* d2ba5 */ if (/* be */ flags) goto L_ext_d2bb1; /* outside */
    /* d2ba7 */ /* asm: xmm0, xmm4 */
    /* d2bab */ /* asm: xmm1, xmm0 */
    /* d2baf */ goto L_ext_d2bbd;
    /* d2bb1 */ /* asm: xmm0, xmm4 */
    /* d2bb4 */ if (/* b */ flags) goto L_ext_d2bb9; /* outside */
    /* d2bb6 */ xmm4 = xmm0;
    /* d2bb9 */ /* asm: xmm1, xmm4 */
    /* d2bbd */ *(u8*)(r14 + 0x24EC) = 0x0;
    /* d2bc5 */ *(f32*)(r14 + 0x24E8) = xmm1;
    /* d2bce */ eax = *(u32*)(r14 + 0x1D74);
    /* d2bd5 */ edx = r15d;
    /* d2bd8 */ edx &= 0x200000;
    /* d2bde */ eax &= 0x800;
    /* d2be3 */ eax |= edx;
    /* d2be5 */ if (/* ne */ flags) goto L_ext_d28cd; /* outside */
    /* d2beb */ ecx = *(u32*)(rsp + 0x1C);
    /* d2bef */ xmm2 = *(f32*)(rsp + 0x14);
    /* d2bf5 */ xmm0 = xmm3;
    /* d2bf8 */ xmm1 = *(f32*)(rsp + 0x10);
    /* d2bfe */ rdx = *(u64*)(rsp);
    /* d2c02 */ rsi = *(u64*)(rsp + 0x8);
    /* d2c07 */ push(0x6);
    /* d2c09 */ ecx &= 0x1;
    /* d2c0c */ pop(rdi);
    /* d2c0d */ fn_cc640(a0, a1, a2, a3, a4, a5);
    /* d2c12 */ /* cmp rax, *(u64*)(r12) */
    /* d2c16 */ if ((rax == *(u64*)(r12))) goto L_ext_d28cd; /* outside */
    /* d2c1c */ *(u64*)(r12) = rax;
    /* d2c20 */ r13b = 0x1;
    /* d2c23 */ xmm5 = *(f32*)(g_efb48);
    /* d2c2b */ /* asm: xmm5, dword ptr [rsp + 0x24] */
    /* d2c30 */ if (/* a */ flags) goto L_ext_d31b7; /* outside */
    /* d2c36 */ xmm2 = *(f32*)(g_efb58);
    /* d2c3e */ xmm0 = *(f32*)(rsp + 0x38);
    /* d2c44 */ ecx = *(u32*)(rsp + 0x1C);
    /* d2c48 */ xmm1 = *(f32*)(rsp + 0x14);
    /* d2c4e */ /* asm: xmm0, xmm2 */
    /* d2c52 */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* d2c58 */ rdx = *(u64*)(rsp);
    /* d2c5c */ rsi = *(u64*)(rsp + 0x8);
    /* d2c61 */ rdi = *(u64*)(r12);
    /* d2c65 */ ecx &= 0x1;
    /* d2c68 */ r15d = xmm0;
    /* d2c6d */ xmm0 = *(f32*)(rsp + 0x10);
    /* d2c73 */ fn_b7750(a0, a1, a2, a3, a4, a5);
    /* d2c78 */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d2c7d */ xmm2 = *(f32*)(g_efb58);
    /* d2c85 */ xmm1 = xmm0;
    /* d2c88 */ if (/* e */ flags) goto L_ext_d2c99; /* outside */
    /* d2c8a */ xmm6 = *(f32*)(g_efb48);
    /* d2c92 */ /* asm: xmm6, xmm0 */
    /* d2c96 */ xmm1 = xmm6;
    /* d2c99 */ xmm0 = r15d;
    /* d2c9e */ /* asm: xmm0, dword ptr [rsp + 0x2c] */
    /* d2ca4 */ xmm3 = *(f32*)(rsp + 0x28);
    /* d2caa */ /* asm: xmm0, xmm1 */
    /* d2cae */ /* asm: xmm0, dword ptr [rsp + 0x2c] */
    /* d2cb4 */ /* asm: xmm3, xmm0 */
    /* d2cb8 */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* d2cbe */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d2cc3 */ if (((*(u8*)(rsp + 0x18) & 0x1) != 0)) goto L_ext_d2ceb; /* outside */
    /* d2cc5 */ xmm1 = *(f32*)(rbp + 0xC);
    /* d2cca */ /* asm: xmm1, xmm2 */
    /* d2cce */ /* asm: xmm2, dword ptr [rbp + 4] */
    /* d2cd3 */ *(f32*)(rbx) = xmm0;
    /* d2cd7 */ *(f32*)(rbx + 0x8) = xmm3;
    /* d2cdc */ *(f32*)(rbx + 0x4) = xmm2;
    /* d2ce1 */ *(f32*)(rbx + 0xC) = xmm1;
    /* d2ce6 */ goto L_ext_d32d4;
    /* d2ceb */ xmm1 = *(f32*)(rbp + 0x8);
    /* d2cf0 */ /* asm: xmm1, xmm2 */
    /* d2cf4 */ /* asm: xmm2, dword ptr [rbp] */
    /* d2cf9 */ *(f32*)(rbx + 0x4) = xmm0;
    /* d2cfe */ *(f32*)(rbx) = xmm2;
    /* d2d02 */ *(f32*)(rbx + 0x8) = xmm1;
    /* d2d07 */ goto L_ext_d32a1;
    /* d2d0c */ rax = *(u64*)(rax);
    /* d2d0f */ r14 = *(u64*)(rdx);
    /* d2d12 */ edx = r15d;
    /* d2d15 */ edx &= 0x20;
    /* d2d18 */ rsi = *(u64*)(r9);
    /* d2d1b */ *(u64*)(rsp + 0x8) = rax;
    /* d2d20 */ eax = r15d;
    /* d2d23 */ eax >>= 0x14;
    /* d2d26 */ rcx = rsi;
    /* d2d29 */ *(u64*)(rsp) = rsi;
    /* d2d2d */ *(u32*)(rsp + 0x18) = eax;
    /* d2d31 */ eax = edx;
    /* d2d33 */ eax >>= 0x5;
    /* d2d36 */ *(u32*)(rsp + 0x1C) = eax;
    /* d2d3a */ rax = *(u64*)(rsp + 0x8);
    /* d2d3f */ rcx -= rax;
    /* d2d42 */ rax -= rsi;
    /* d2d45 */ /* cmp *(u64*)(rsp + 0x8), rsi */
    /* d2d4a */ if (((u64)*(u64*)(rsp + 0x8) < (u64)rsi)) rax = rcx;
    /* d2d4e */ /* test rax, rax */
    /* d2d51 */ if (((rax & rax) /* s */)) goto L_ext_d2d60; /* outside */
    /* d2d53 */ /* asm: xmm5, rax */
    /* d2d58 */ *(f32*)(rsp + 0x14) = xmm5;
    /* d2d5e */ goto L_ext_d2d7b;
    /* d2d60 */ rcx = rax;
    /* d2d63 */ eax &= 0x1;
    /* d2d66 */ rcx >>= 0x1;
    /* d2d69 */ rcx |= rax;
    /* d2d6c */ /* asm: xmm0, rcx */
    /* d2d71 */ /* asm: xmm0, xmm0 */
    /* d2d75 */ *(f32*)(rsp + 0x14) = xmm0;
    /* d2d7b */ ecx = *(u32*)(rsp + 0x18);
    /* d2d7f */ ecx &= 0x1;
    /* d2d82 */ xmm7 = *(f32*)(rbp rcx * 4 + 0x8);
    /* d2d88 */ xmm1 = *(f32*)(rbp rcx * 4);
    /* d2d8e */ xmm0 = xmm7;
    /* d2d91 */ *(f32*)(rsp + 0x2C) = xmm7;
    /* d2d97 */ /* asm: xmm0, xmm1 */
    /* d2d9b */ /* asm: xmm0, dword ptr [rip + 0x1cea5] */
    /* d2da3 */ *(f32*)(rsp + 0x20) = xmm0;
    /* d2da9 */ xmm0 = *(f32*)(rsp + 0x14);
    /* d2daf */ /* asm: xmm0, dword ptr [rip + 0x1cd91] */
    /* d2db7 */ xmm2 = *(f32*)(rsp + 0x20);
    /* d2dbd */ /* asm: xmm2, xmm0 */
    /* d2dc1 */ xmm0 = *(f32*)(r14 + 0xC90);
    /* d2dca */ /* asm: xmm2, xmm0 */
    /* d2dcd */ if (/* b */ flags) goto L_ext_d2dd2; /* outside */
    /* d2dcf */ xmm0 = xmm2;
    /* d2dd2 */ xmm2 = xmm0;
    /* d2dd5 */ /* asm: xmm2, dword ptr [rsp + 0x20] */
    /* d2ddb */ xmm7 = *(f32*)(g_efb54);
    /* d2de3 */ *(u32*)(rsp + 0x10) = 0x0;
    /* d2deb */ /* asm: xmm1, dword ptr [rip + 0x1cd65] */
    /* d2df3 */ /* asm: xmm7, xmm2 */
    /* d2df7 */ /* asm: xmm1, xmm7 */
    /* d2dfb */ *(f32*)(rsp + 0x24) = xmm7;
    /* d2e01 */ *(f32*)(rsp + 0x28) = xmm1;
    /* d2e07 */ /* test edx, edx */
    /* d2e09 */ if (((edx & edx) == 0)) goto L_ext_d2e40; /* outside */
    /* d2e0b */ xmm1 = *(f64*)(g_efc60);
    /* d2e13 */ xmm0 = *(f64*)(g_efc40);
    /* d2e1b */ *(u64*)(rsp + 0x30) = rcx;
    /* d2e20 */ *(f32*)(rsp + 0x38) = xmm2;
    /* d2e26 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* d2e2b */ rcx = *(u64*)(rsp + 0x30);
    /* d2e30 */ xmm2 = *(f32*)(rsp + 0x38);
    /* d2e36 */ /* asm: xmm7, xmm0 */
    /* d2e3a */ *(f32*)(rsp + 0x10) = xmm7;
    /* d2e40 */ /* cmp r13d, *(u32*)(r14 + 0x1404) */
    /* d2e47 */ if ((r13d != *(u32*)(r14 + 0x1404))) goto L_ext_d2e68; /* outside */
    /* d2e49 */ eax = *(u32*)(r14 + 0x1430);
    /* d2e50 */ /* cmp eax, 0x1 */
    /* d2e53 */ if ((eax != 0x1)) goto L_ext_d2f0c; /* outside */
    /* d2e59 */ /* cmp *(u8*)(r14 + 0xF0), 0x0 */
    /* d2e61 */ if ((*(u8*)(r14 + 0xF0) != 0x0)) goto L_ext_d2e70; /* outside */
    /* d2e63 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* d2e68 */ r13d ^= r13d;
    /* d2e6b */ goto L_ext_d31a8;
    /* d2e70 */ xmm1 = *(f32*)(rsp + 0x20);
    /* d2e76 */ r13d = *(u32*)(r14 rcx * 4 + 0xE8);
    /* d2e7e */ /* asm: xmm1, xmm2 */
    /* d2e82 */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* d2e8a */ if ((*(u8*)(r14 + 0x1410) == 0x0)) goto L_ext_d2ec2; /* outside */
    /* d2e8c */ ecx = *(u32*)(rsp + 0x1C);
    /* d2e90 */ rdx = *(u64*)(rsp);
    /* d2e94 */ *(f32*)(rsp + 0x14) = xmm1;
    /* d2e9a */ xmm0 = *(f32*)(rsp + 0x10);
    /* d2ea0 */ rsi = *(u64*)(rsp + 0x8);
    /* d2ea5 */ rdi = *(u64*)(r12);
    /* d2ea9 */ ecx &= 0x1;
    /* d2eac */ fn_b75f0(a0, a1, a2, a3, a4, a5);
    /* d2eb1 */ xmm1 = *(f32*)(rsp + 0x14);
    /* d2eb7 */ *(u32*)(r14 + 0x24E4) = 0x0;
    /* d2ec2 */ xmm0 = 0;
    /* d2ec5 */ xmm2 = 0;
    /* d2ec8 */ /* asm: xmm1, xmm0 */
    /* d2ecb */ if (/* be */ flags) goto L_ext_d2eed; /* outside */
    /* d2ecd */ xmm0 = r13d;
    /* d2ed2 */ /* asm: xmm0, dword ptr [r14 + 0x24e4] */
    /* d2edb */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* d2ee1 */ /* asm: xmm0, xmm1 */
    /* d2ee5 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d2eea */ xmm2 = xmm0;
    /* d2eed */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d2ef2 */ if (((*(u8*)(rsp + 0x18) & 0x1) == 0)) goto L_ext_d3159; /* outside */
    /* d2ef8 */ xmm0 = *(f32*)(g_efb48);
    /* d2f00 */ /* asm: xmm0, xmm2 */
    /* d2f04 */ xmm2 = xmm0;
    /* d2f07 */ goto L_ext_d3159;
    /* d2f0c */ eax -= 0x2;
    /* d2f0f */ /* cmp eax, 0x1 */
    /* d2f12 */ if (((u32)eax > (u32)0x1)) goto L_ext_d2e68; /* outside */
    /* d2f18 */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* d2f20 */ if ((*(u8*)(r14 + 0x1410) == 0x0)) goto L_ext_d2f35; /* outside */
    /* d2f22 */ *(u32*)(r14 + 0x24E8) = 0x0;
    /* d2f2d */ *(u8*)(r14 + 0x24EC) = 0x0;
    /* d2f35 */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d2f3a */ if (((*(u8*)(rsp + 0x18) & 0x1) != 0)) goto L_ext_d2f45; /* outside */
    /* d2f3c */ edi ^= edi;
    /* d2f3e */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* d2f43 */ goto L_ext_d2f54;
    /* d2f45 */ push(0x1);
    /* d2f47 */ pop(rdi);
    /* d2f48 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* d2f4d */ /* asm: xmm0, xmmword ptr [rip + 0x1cc2c] */
}
