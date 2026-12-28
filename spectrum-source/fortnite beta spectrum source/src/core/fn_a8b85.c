// fn_a8b85
// address 0xa8b85  size 0x39a  instructions 214
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8b85(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8b85 */ rsp -= 0x38;
    /* a8b89 */ xmm1 = *(f32*)(rdx + 0x8);
    /* a8b8e */ xmm2 = *(f32*)(rsi + 0x8);
    /* a8b93 */ xmm5 = *(f32*)(rdx + 0xC);
    /* a8b98 */ xmm6 = *(f32*)(rsi + 0xC);
    /* a8b9d */ *(f32*)(rsp) = xmm0;
    /* a8ba2 */ /* asm: xmm2, xmm1 */
    /* a8ba5 */ xmm4 = *(f32*)(rsi + 0x4);
    /* a8baa */ r12d = *(u32*)(rdx);
    /* a8bad */ xmm3 = *(f32*)(rsi);
    /* a8bb1 */ r13d = *(u32*)(rdx + 0x4);
    /* a8bb5 */ *(f32*)(rsp + 0xC) = xmm5;
    /* a8bbb */ *(f32*)(rsp + 0x8) = xmm4;
    /* a8bc1 */ xmm4 = r12d;
    /* a8bc6 */ *(u8*)(rsp + 0x12) = (/* a */ flags ? 1 : 0); /* seta */
    /* a8bcb */ /* asm: xmm6, xmm5 */
    /* a8bce */ *(f32*)(rsp + 0x4) = xmm3;
    /* a8bd4 */ *(f32*)(rsp + 0x14) = xmm6;
    /* a8bda */ *(u8*)(rsp + 0x13) = (/* a */ flags ? 1 : 0); /* seta */
    /* a8bdf */ /* asm: xmm4, xmm3 */
    /* a8be2 */ if (/* be */ flags) goto L_a8c52;
    /* a8be4 */ xmm6 = r13d;
    /* a8be9 */ /* asm: xmm6, dword ptr [rsp + 8] */
    /* a8bee */ edx = 0x110;
    /* a8bf3 */ ecx = 0x100;
    /* a8bf8 */ xmm4 = *(f32*)(rsp + 0x4);
    /* a8bfe */ rsi = (u64)(rsp + 0x20);
    /* a8c03 */ *(u32*)(rsp + 0x28) = r12d;
    /* a8c08 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* a8c0e */ if (/* be */ flags) ecx = edx;
    /* a8c11 */ dl = *(u8*)(rsp + 0x13);
    /* a8c15 */ *(f32*)(rsp + 0x18) = xmm1;
    /* a8c1b */ *(u32*)(rsp + 0x24) = r13d;
    /* a8c20 */ edx ^= 0x1;
    /* a8c23 */ *(f32*)(rsp + 0x2C) = xmm5;
    /* a8c29 */ r8d = (u8)dl;
    /* a8c2d */ rdx = (u64)(rsp + 0x28);
    /* a8c32 */ *(f32*)(rsp + 0x20) = xmm4;
    /* a8c38 */ r8d <<= 0x6;
    /* a8c3c */ r8d |= ecx;
    /* a8c3f */ ecx = ebp;
    /* a8c41 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a8c46 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* a8c4c */ xmm1 = *(f32*)(rsp + 0x18);

    L_a8c52:
    /* a8c52 */ /* asm: xmm2, xmm1 */
    /* a8c55 */ if (/* be */ flags) goto L_a8cc9;
    /* a8c57 */ xmm5 = r13d;
    /* a8c5c */ /* asm: xmm5, dword ptr [rsp + 8] */
    /* a8c61 */ rdi = rbx;
    /* a8c64 */ edx = 0x120;
    /* a8c69 */ ecx = 0x100;
    /* a8c6e */ xmm0 = *(f32*)(r15 + 0xC);
    /* a8c74 */ xmm1 = *(f32*)(r14 + 0x8);
    /* a8c7a */ rsi = (u64)(rsp + 0x20);
    /* a8c7f */ if (/* be */ flags) ecx = edx;
    /* a8c82 */ dl = *(u8*)(rsp + 0x13);
    /* a8c86 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8c8c */ xmm0 = *(f32*)(r15 + 0x4);
    /* a8c92 */ *(f32*)(rsp + 0x28) = xmm1;
    /* a8c98 */ xmm1 = *(f32*)(r15 + 0x8);
    /* a8c9e */ edx ^= 0x1;
    /* a8ca1 */ *(f32*)(rsp + 0x24) = xmm0;
    /* a8ca7 */ xmm0 = *(f32*)(rsp);
    /* a8cac */ r8d = (u8)dl;
    /* a8cb0 */ rdx = (u64)(rsp + 0x28);
    /* a8cb5 */ *(f32*)(rsp + 0x20) = xmm1;
    /* a8cbb */ r8d <<= 0x7;
    /* a8cbf */ r8d |= ecx;
    /* a8cc2 */ ecx = ebp;
    /* a8cc4 */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_a8cc9:
    /* a8cc9 */ xmm7 = r13d;
    /* a8cce */ /* asm: xmm7, dword ptr [rsp + 8] */
    /* a8cd3 */ if (/* be */ flags) goto L_a8f0c;
    /* a8cd9 */ xmm3 = r12d;
    /* a8cde */ /* asm: xmm3, dword ptr [rsp + 4] */
    /* a8ce3 */ rdi = rbx;
    /* a8ce6 */ edx = 0x110;
    /* a8ceb */ ecx = 0x100;
    /* a8cf0 */ xmm0 = *(f32*)(r15 + 0x4);
    /* a8cf6 */ xmm1 = *(f32*)(r15 + 0x8);
    /* a8cfc */ rsi = (u64)(rsp + 0x20);
    /* a8d01 */ if (/* be */ flags) ecx = edx;
    /* a8d04 */ dl = *(u8*)(rsp + 0x12);
    /* a8d08 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8d0e */ xmm0 = *(f32*)(r14 + 0x4);
    /* a8d14 */ *(f32*)(rsp + 0x28) = xmm1;
    /* a8d1a */ xmm1 = *(f32*)(r15);
    /* a8d1f */ edx ^= 0x1;
    /* a8d22 */ *(f32*)(rsp + 0x24) = xmm0;
    /* a8d28 */ xmm0 = *(f32*)(rsp);
    /* a8d2d */ r8d = (u8)dl;
    /* a8d31 */ rdx = (u64)(rsp + 0x28);
    /* a8d36 */ *(f32*)(rsp + 0x20) = xmm1;
    /* a8d3c */ r8d <<= 0x5;
    /* a8d40 */ r8d |= ecx;
    /* a8d43 */ ecx = ebp;
    /* a8d45 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a8d4a */ xmm5 = *(f32*)(rsp + 0x14);
    /* a8d50 */ /* asm: xmm5, dword ptr [rsp + 0xc] */
    /* a8d55 */ if (/* be */ flags) goto L_a8dc8;

    L_a8d57:
    /* a8d57 */ xmm7 = r12d;
    /* a8d5c */ /* asm: xmm7, dword ptr [rsp + 4] */
    /* a8d61 */ rdi = rbx;
    /* a8d64 */ edx = 0x140;
    /* a8d69 */ ecx = 0x100;
    /* a8d6e */ xmm0 = *(f32*)(r14 + 0xC);
    /* a8d74 */ xmm1 = *(f32*)(r15 + 0x8);
    /* a8d7a */ rsi = (u64)(rsp + 0x20);
    /* a8d7f */ if (/* be */ flags) ecx = edx;
    /* a8d82 */ dl = *(u8*)(rsp + 0x12);
    /* a8d86 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8d8c */ xmm0 = *(f32*)(r15 + 0xC);
    /* a8d92 */ *(f32*)(rsp + 0x28) = xmm1;
    /* a8d98 */ xmm1 = *(f32*)(r15);
    /* a8d9d */ edx ^= 0x1;
    /* a8da0 */ *(f32*)(rsp + 0x24) = xmm0;
    /* a8da6 */ xmm0 = *(f32*)(rsp);
    /* a8dab */ r8d = (u8)dl;
    /* a8daf */ rdx = (u64)(rsp + 0x28);
    /* a8db4 */ *(f32*)(rsp + 0x20) = xmm1;
    /* a8dba */ r8d <<= 0x7;
    /* a8dbe */ r8d |= ecx;
    /* a8dc1 */ ecx = ebp;
    /* a8dc3 */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_a8dc8:
    /* a8dc8 */ xmm3 = r12d;
    /* a8dcd */ /* asm: xmm3, dword ptr [rsp + 4] */
    /* a8dd2 */ xmm5 = r13d;
    /* a8dd7 */ r12b = (/* a */ flags ? 1 : 0); /* seta */
    /* a8ddb */ /* asm: xmm5, dword ptr [rsp + 8] */
    /* a8de0 */ r13b = (/* a */ flags ? 1 : 0); /* seta */
    /* a8de4 */ /* test r12b, r12b */
    /* a8de7 */ if (((r12b & r12b) == 0)) goto L_a8e1b;
    /* a8de9 */ /* test r13b, r13b */
    /* a8dec */ if (((r13b & r13b) == 0)) goto L_a8e1b;
    /* a8dee */ rdx = *(u64*)(r15);
    /* a8df1 */ rsi = (u64)(rsp + 0x20);
    /* a8df6 */ ecx = ebp;
    /* a8df8 */ rdi = rbx;
    /* a8dfb */ *(u64*)(rsp + 0x28) = rdx;
    /* a8e00 */ rdx = *(u64*)(r14);
    /* a8e03 */ *(u64*)(rsp + 0x20) = rdx;
    /* a8e08 */ rdx = (u64)(rsp + 0x28);
    /* a8e0d */ push(0x10);
    /* a8e0f */ pop(r8);
    /* a8e11 */ xmm0 = *(f32*)(rsp);
    /* a8e16 */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_a8e1b:
    /* a8e1b */ /* cmp *(u8*)(rsp + 0x12), 0x0 */
    /* a8e20 */ if ((*(u8*)(rsp + 0x12) == 0x0)) goto L_a8e74;
    /* a8e22 */ /* test r13b, r13b */
    /* a8e25 */ if (((r13b & r13b) == 0)) goto L_a8e74;
    /* a8e27 */ xmm0 = *(f32*)(r15 + 0x4);
    /* a8e2d */ rdx = (u64)(rsp + 0x28);
    /* a8e32 */ ecx = ebp;
    /* a8e34 */ rdi = rbx;
    /* a8e37 */ xmm1 = *(f32*)(r14 + 0x8);
    /* a8e3d */ rsi = (u64)(rsp + 0x20);
    /* a8e42 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8e48 */ xmm0 = *(f32*)(r14 + 0x4);
    /* a8e4e */ *(f32*)(rsp + 0x28) = xmm1;
    /* a8e54 */ xmm1 = *(f32*)(r15 + 0x8);
    /* a8e5a */ *(f32*)(rsp + 0x24) = xmm0;
    /* a8e60 */ *(f32*)(rsp + 0x20) = xmm1;
    /* a8e66 */ push(0x20);
    /* a8e68 */ pop(r8);
    /* a8e6a */ xmm0 = *(f32*)(rsp);
    /* a8e6f */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_a8e74:
    /* a8e74 */ /* test r12b, r12b */
    /* a8e77 */ if (((r12b & r12b) == 0)) goto L_a8ecb;
    /* a8e79 */ /* cmp *(u8*)(rsp + 0x13), 0x0 */
    /* a8e7e */ if ((*(u8*)(rsp + 0x13) == 0x0)) goto L_a8ecb;
    /* a8e80 */ xmm0 = *(f32*)(r14 + 0xC);
    /* a8e86 */ xmm1 = *(f32*)(r15);
    /* a8e8b */ ecx = ebp;
    /* a8e8d */ rdi = rbx;
    /* a8e90 */ rdx = (u64)(rsp + 0x28);
    /* a8e95 */ rsi = (u64)(rsp + 0x20);
    /* a8e9a */ *(f32*)(rsp + 0x28) = xmm1;
    /* a8ea0 */ xmm1 = *(f32*)(r14);
    /* a8ea5 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a8eab */ xmm0 = *(f32*)(r15 + 0xC);
    /* a8eb1 */ *(f32*)(rsp + 0x20) = xmm1;
    /* a8eb7 */ *(f32*)(rsp + 0x24) = xmm0;
    /* a8ebd */ push(0x40);
    /* a8ebf */ pop(r8);
    /* a8ec1 */ xmm0 = *(f32*)(rsp);
    /* a8ec6 */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_a8ecb:
    /* a8ecb */ /* cmp *(u8*)(rsp + 0x12), 0x0 */
    /* a8ed0 */ if ((*(u8*)(rsp + 0x12) == 0x0)) goto L_ext_a8f1f; /* outside */
    /* a8ed2 */ /* cmp *(u8*)(rsp + 0x13), 0x0 */
    /* a8ed7 */ if ((*(u8*)(rsp + 0x13) == 0x0)) goto L_ext_a8f1f; /* outside */
    /* a8ed9 */ rdx = *(u64*)(r14 + 0x8);
    /* a8edd */ rax = *(u64*)(r15 + 0x8);
    /* a8ee1 */ rsi = (u64)(rsp + 0x20);
    /* a8ee6 */ ecx = ebp;
    /* a8ee8 */ xmm0 = *(f32*)(rsp);
    /* a8eed */ r8d = 0x80;
    /* a8ef3 */ rdi = rbx;
    /* a8ef6 */ *(u64*)(rsp + 0x28) = rdx;
    /* a8efb */ rdx = (u64)(rsp + 0x28);
    /* a8f00 */ *(u64*)(rsp + 0x20) = rax;
    /* a8f05 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a8f0a */ goto L_ext_a8f1f;

    L_a8f0c:
    /* a8f0c */ xmm7 = *(f32*)(rsp + 0x14);
    /* a8f12 */ /* asm: xmm7, dword ptr [rsp + 0xc] */
    /* a8f17 */ if (/* a */ flags) goto L_a8d57;
    /* a8f1d */ goto L_a8ecb;
    /* a8f1f */ rsp += 0x38;
    /* a8f23 */ pop(rbx);
    /* a8f24 */ pop(rbp);
    /* a8f25 */ pop(r12);
    /* a8f27 */ pop(r13);
    /* a8f29 */ pop(r14);
    /* a8f2b */ pop(r15);
    /* a8f2d */ return rax;
}
