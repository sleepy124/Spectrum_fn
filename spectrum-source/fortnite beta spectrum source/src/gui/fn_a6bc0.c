// fn_a6bc0
// address 0xa6bc0  size 0xbe6  instructions 725
// callers: fn_84d40, fn_88c30, fn_a77c0, fn_df920_advanced_tabs
// calls:   fn_9f8c0, fn_9f8e0, fn_9f900, fn_a5050, fn_a6b40
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e9390 (width 16)
// global g_e93f0 (width 4)
// global g_e93f8 (width 4)
// global g_e93fc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6bc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6bc0 */ push(r15);
    /* a6bc2 */ push(r14);
    /* a6bc4 */ push(r13);
    /* a6bc6 */ push(r12);
    /* a6bc8 */ push(rbp);
    /* a6bc9 */ push(rbx);
    /* a6bca */ rsp -= 0x38;
    /* a6bce */ /* cmp edx, 0x1 */
    /* a6bd1 */ r13b = (((s32)edx <= (s32)0x1) ? 1 : 0); /* setle */
    /* a6bd5 */ /* cmp ecx, 0xFFFFFF */
    /* a6bdb */ al = (((u32)ecx <= (u32)0xFFFFFF) ? 1 : 0); /* setbe */
    /* a6bde */ r13b |= al;
    /* a6be1 */ if (/* ne */ flags) goto L_ext_a77a9; /* outside */
    /* a6be7 */ rax = *(u64*)(rdi + 0x38);
    /* a6beb */ r10d = r8d;
    /* a6bee */ r12d = edx;
    /* a6bf1 */ r15d = ecx;
    /* a6bf4 */ r10d &= 0x1;
    /* a6bf8 */ rbp = rsi;
    /* a6bfb */ rbx = rdi;
    /* a6bfe */ xmm6 = *(f32*)(rax);
    /* a6c02 */ xmm5 = *(f32*)(rax + 0x4);
    /* a6c07 */ /* cmp r10d, 0x1 */
    /* a6c0b */ eax = edx;
    /* a6c0d */ /* asm: eax, 0 */
    /* a6c10 */ *(u32*)(rsp + 0x8) = eax;
    /* a6c14 */ eax = *(u32*)(rdi + 0x30);
    /* a6c17 */ /* test al, 0x1 */
    /* a6c19 */ if (((al & 0x1) == 0)) goto L_a75ac;
    /* a6c1f */ xmm4 = *(f32*)(rdi + 0xC8);
    /* a6c27 */ xmm1 = *(f32*)(g_e9384);
    /* a6c2f */ xmm2 = xmm0;
    /* a6c32 */ edi = ecx;
    /* a6c34 */ /* asm: xmm0, xmm4 */
    /* a6c37 */ *(f32*)(rsp) = xmm4;
    /* a6c3c */ xmm4 = xmm1;
    /* a6c3f */ /* asm: xmm4, xmm0 */
    /* a6c44 */ r14b = (/* a */ flags ? 1 : 0); /* seta */
    /* a6c48 */ edi &= 0xFFFFFF;
    /* a6c4e */ /* asm: xmm2, xmm4 */
    /* a6c51 */ /* asm: xmm4, xmm1 */
    /* a6c54 */ *(u32*)(rsp + 0xC) = edi;
    /* a6c58 */ /* asm: xmm4, xmm2 */
    /* a6c5b */ /* asm: edi, xmm4 */
    /* a6c5f */ *(u32*)(rsp + 0x14) = edi;
    /* a6c63 */ /* test al, 0x2 */
    /* a6c65 */ if (((al & 0x2) == 0)) goto L_a6caa;
    /* a6c67 */ /* cmp edi, 0x1F */
    /* a6c6a */ if (((s32)edi > (s32)0x1F)) goto L_a6caa;
    /* a6c6c */ /* asm: xmm3, edi */
    /* a6c70 */ xmm2 = xmm4;
    /* a6c73 */ xmm7 = *(f32*)(rsp);
    /* a6c78 */ /* asm: xmm2, xmm3 */
    /* a6c7c */ xmm3 = *(f32*)(g_e93f0);
    /* a6c84 */ /* asm: xmm3, xmm2 */
    /* a6c87 */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* a6c8a */ /* asm: xmm7, xmm1 */
    /* a6c8d */ dl = (/* np */ flags ? 1 : 0); /* setnp */
    /* a6c90 */ if (/* ne */ flags) edx = r13d;
    /* a6c94 */ al &= dl;
    /* a6c96 */ if (/* e */ flags) goto L_a6caa;
    /* a6c98 */ /* asm: esi, dword ptr [rsp + 8], 6 */
    /* a6c9d */ ecx = (u64)(r12 r12);
    /* a6ca1 */ r13d = eax;
    /* a6ca4 */ *(u32*)(rsp + 0x10) = ecx;
    /* a6ca8 */ goto L_a6cc8;

    L_a6caa:
    /* a6caa */ /* asm: xmm0, dword ptr [rsp] */
    /* a6cae */ if (/* be */ flags) goto L_a6cbb;
    /* a6cb0 */ /* asm: esi, dword ptr [rsp + 8], 0x12 */
    /* a6cb5 */ /* asm: eax, r12d, 4 */
    /* a6cb9 */ goto L_a6cc4;

    L_a6cbb:
    /* a6cbb */ /* asm: esi, dword ptr [rsp + 8], 0xc */
    /* a6cc0 */ eax = (u64)(r12 r12 * 2);

    L_a6cc4:
    /* a6cc4 */ *(u32*)(rsp + 0x10) = eax;

    L_a6cc8:
    /* a6cc8 */ edx = *(u32*)(rsp + 0x10);
    /* a6ccc */ rdi = rbx;
    /* a6ccf */ r14d ^= 0x1;
    /* a6cd3 */ *(u32*)(rsp + 0x20) = r10d;
    /* a6cd8 */ *(f32*)(rsp + 0x2C) = xmm4;
    /* a6cde */ r14d |= r13d;
    /* a6ce1 */ *(f32*)(rsp + 0x28) = xmm5;
    /* a6ce7 */ *(f32*)(rsp + 0x24) = xmm6;
    /* a6ced */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a6cf2 */ rax = *(u64*)(rbx + 0x38);
    /* a6cf6 */ /* cmp r14b, 0x1 */
    /* a6cfa */ rdi = (u64)(rax + 0x40);
    /* a6cfe */ /* asm: eax, eax */
    /* a6d00 */ eax &= 0x2;
    /* a6d03 */ eax += 0x3;
    /* a6d06 */ eax *= r12d;
    /* a6d0a */ /* asm: esi, eax */
    /* a6d0b */ fn_a5050(a0, a1, a2, a3, a4, a5);
    /* a6d10 */ rax = *(u64*)(rbx + 0x38);
    /* a6d14 */ r8d = r12d;
    /* a6d17 */ r9d ^= r9d;
    /* a6d1a */ /* asm: rdi, r8, 8 */
    /* a6d1e */ xmm3 = 0;
    /* a6d21 */ rsi = *(u64*)(rax + 0x48);
    /* a6d25 */ *(u64*)(rsp + 0x18) = rax;
    /* a6d2a */ push(0x1);
    /* a6d2c */ pop(rax);
    /* a6d2d */ xmm4 = *(f32*)(rsp + 0x2C);
    /* a6d33 */ xmm5 = *(f32*)(rsp + 0x28);
    /* a6d39 */ rcx = (u64)(rsi rdi);
    /* a6d3d */ xmm6 = *(f32*)(rsp + 0x24);
    /* a6d43 */ r10d = *(u32*)(rsp + 0x20);

    L_a6d48:
    /* a6d48 */ /* cmp r12d, eax */
    /* a6d4b */ rdx = r9;
    /* a6d4e */ if (/* ne */ flags) rdx = rax;
    /* a6d52 */ edx = edx;
    /* a6d54 */ xmm1 = *(f32*)(rbp rdx * 8);
    /* a6d5a */ xmm2 = *(f32*)(rbp rdx * 8 + 0x4);
    /* a6d60 */ /* asm: xmm1, dword ptr [rbp + rax*8 - 8] */
    /* a6d66 */ /* asm: xmm2, dword ptr [rbp + rax*8 - 4] */
    /* a6d6c */ xmm0 = xmm1;
    /* a6d6f */ xmm7 = xmm2;
    /* a6d72 */ /* asm: xmm0, xmm1 */
    /* a6d76 */ /* asm: xmm7, xmm2 */
    /* a6d7a */ /* asm: xmm0, xmm7 */
    /* a6d7e */ /* asm: xmm0, xmm3 */
    /* a6d81 */ if (/* be */ flags) goto L_a6d97;
    /* a6d83 */ edx = xmm0;
    /* a6d87 */ xmm0 = edx;
    /* a6d8b */ /* asm: xmm0, xmm0 */
    /* a6d8f */ /* asm: xmm1, xmm0 */
    /* a6d93 */ /* asm: xmm2, xmm0 */

    L_a6d97:
    /* a6d97 */ /* asm: xmm1, xmmword ptr [rip + 0x425f2] */
    /* a6d9e */ *(f32*)(rsi rax * 8 - 0x8) = xmm2;
    /* a6da4 */ *(f32*)(rsi rax * 8 - 0x4) = xmm1;
    /* a6daa */ rax++;
    /* a6dad */ edx = (u64)(rax - 0x1);
    /* a6db0 */ /* cmp *(u32*)(rsp + 0x8), edx */
    /* a6db4 */ if (((s32)*(u32*)(rsp + 0x8) > (s32)edx)) goto L_a6d48;
    /* a6db6 */ /* test r10d, r10d */
    /* a6db9 */ if (((r10d & r10d) != 0)) goto L_a6dc8;
    /* a6dbb */ rax = (u64)(r8 - 0x2);
    /* a6dbf */ rdx = *(u64*)(rsi rax * 8);
    /* a6dc3 */ *(u64*)(rsi rax * 8 + 0x8) = rdx;

    L_a6dc8:
    /* a6dc8 */ /* test r14b, r14b */
    /* a6dcb */ xmm0 = *(f32*)(g_e9388);
    /* a6dd3 */ if (/* e */ flags) goto L_a715a;
    /* a6dd9 */ /* test r13b, r13b */
    /* a6ddc */ if (((r13b & r13b) == 0)) goto L_a6def;
    /* a6dde */ /* asm: xmm0, xmm4 */
    /* a6de2 */ /* asm: xmm0, dword ptr [rip + 0x4259a] */
    /* a6dea */ *(f32*)(rsp) = xmm0;

    L_a6def:
    /* a6def */ /* test r10d, r10d */
    /* a6df2 */ if (((r10d & r10d) != 0)) goto L_a6ee4;
    /* a6df8 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a6dfd */ xmm0 = *(f32*)(rsi);
    /* a6e01 */ rdi = (u64)(r8 * 8 - 0x8);
    /* a6e09 */ r8d = (u64)(r12 r12 - 0x2);
    /* a6e0e */ xmm2 = *(f32*)(rsp);
    /* a6e13 */ r9 = (u64)(rsi rdi);
    /* a6e17 */ rdi += rbp;
    /* a6e1a */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a6e1f */ xmm1 = *(f32*)(rbp + 0x4);
    /* a6e24 */ xmm2 = xmm0;
    /* a6e27 */ xmm7 = xmm0;
    /* a6e2a */ xmm0 = *(f32*)(rbp);
    /* a6e2f */ /* asm: xmm7, xmm7, 0x55 */
    /* a6e33 */ xmm3 = xmm7;
    /* a6e36 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a6e3b */ xmm2 = *(f32*)(rsp);
    /* a6e40 */ *(f64*)(rcx) = xmm0;
    /* a6e44 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a6e49 */ xmm0 = *(f32*)(rsi);
    /* a6e4d */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a6e52 */ xmm1 = *(f32*)(rbp + 0x4);
    /* a6e57 */ xmm2 = xmm0;
    /* a6e5a */ xmm7 = xmm0;
    /* a6e5d */ xmm0 = *(f32*)(rbp);
    /* a6e62 */ /* asm: xmm7, xmm7, 0x55 */
    /* a6e66 */ xmm3 = xmm7;
    /* a6e69 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a6e6e */ xmm2 = *(f32*)(rsp);
    /* a6e73 */ *(f64*)(rcx + 0x8) = xmm0;
    /* a6e78 */ xmm1 = *(f32*)(r9 + 0x4);
    /* a6e7e */ xmm0 = *(f32*)(r9);
    /* a6e83 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a6e88 */ xmm1 = *(f32*)(rdi + 0x4);
    /* a6e8d */ xmm2 = xmm0;
    /* a6e90 */ xmm7 = xmm0;
    /* a6e93 */ xmm0 = *(f32*)(rdi);
    /* a6e97 */ /* asm: xmm7, xmm7, 0x55 */
    /* a6e9b */ xmm3 = xmm7;
    /* a6e9e */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a6ea3 */ eax = r8d;
    /* a6ea6 */ xmm2 = *(f32*)(rsp);
    /* a6eab */ *(f64*)(rcx rax * 8) = xmm0;
    /* a6eb0 */ xmm1 = *(f32*)(r9 + 0x4);
    /* a6eb6 */ xmm0 = *(f32*)(r9);
    /* a6ebb */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a6ec0 */ xmm1 = *(f32*)(rdi + 0x4);
    /* a6ec5 */ xmm2 = xmm0;
    /* a6ec8 */ xmm7 = xmm0;
    /* a6ecb */ xmm0 = *(f32*)(rdi);
    /* a6ecf */ /* asm: xmm7, xmm7, 0x55 */
    /* a6ed3 */ xmm3 = xmm7;
    /* a6ed6 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a6edb */ eax = (u64)(r8 + 0x1);
    /* a6edf */ *(f64*)(rcx rax * 8) = xmm0;

    L_a6ee4:
    /* a6ee4 */ edi = *(u32*)(rbx + 0x34);
    /* a6ee7 */ rax = *(u64*)(rbx + 0x48);
    /* a6eeb */ push(0x1);
    /* a6eed */ edx = (u8)r13b;
    /* a6ef1 */ pop(r10);
    /* a6ef3 */ push(0x3);
    /* a6ef5 */ pop(r8);
    /* a6ef7 */ xmm3 = *(f32*)(g_e9388);
    /* a6eff */ r9d = edi;
    /* a6f02 */ r8d -= edx;
    /* a6f05 */ xmm4 = *(f32*)(g_e93fc);
    /* a6f0d */ *(u32*)(rsp + 0x20) = r8d;

    L_a6f12:
    /* a6f12 */ /* cmp r12d, r10d */
    /* a6f15 */ if ((r12d == r10d)) goto L_a6f23;
    /* a6f17 */ edx = *(u32*)(rsp + 0x20);
    /* a6f1b */ r11d = r10d;
    /* a6f1e */ edx += r9d;
    /* a6f21 */ goto L_a6f28;

    L_a6f23:
    /* a6f23 */ edx = edi;
    /* a6f25 */ r11d ^= r11d;

    L_a6f28:
    /* a6f28 */ r8d = r11d;
    /* a6f2b */ xmm1 = *(f32*)(rsi r10 * 8 - 0x8);
    /* a6f32 */ xmm0 = *(f32*)(rsi r10 * 8 - 0x4);
    /* a6f39 */ r8 <<= 0x3;
    /* a6f3d */ r14 = (u64)(rsi r8);
    /* a6f41 */ /* asm: xmm1, dword ptr [r14] */
    /* a6f46 */ /* asm: xmm0, dword ptr [r14 + 4] */
    /* a6f4c */ /* asm: xmm1, xmm3 */
    /* a6f50 */ /* asm: xmm0, xmm3 */
    /* a6f54 */ xmm2 = xmm1;
    /* a6f57 */ /* asm: xmm2, xmm1 */
    /* a6f5b */ xmm8 = xmm0;
    /* a6f5f */ /* asm: xmm8, xmm0 */
    /* a6f64 */ /* asm: xmm2, xmm8 */
    /* a6f69 */ /* asm: xmm2, dword ptr [rip + 0x42488] */
    /* a6f70 */ if (/* be */ flags) goto L_a6fa1;
    /* a6f72 */ xmm8 = *(f32*)(g_e9384);
    /* a6f7b */ xmm9 = xmm4;
    /* a6f7f */ /* asm: xmm8, xmm2 */
    /* a6f84 */ xmm2 = xmm4;
    /* a6f87 */ /* asm: xmm2, xmm8 */
    /* a6f8d */ /* asm: xmm9, xmm2 */
    /* a6f91 */ /* asm: xmm2, xmm8 */
    /* a6f95 */ /* asm: xmm2, xmm9 */
    /* a6f99 */ /* asm: xmm1, xmm2 */
    /* a6f9d */ /* asm: xmm0, xmm2 */

    L_a6fa1:
    /* a6fa1 */ /* asm: xmm1, dword ptr [rsp] */
    /* a6fa6 */ r8 += rbp;
    /* a6fa9 */ r11d += r11d;
    /* a6fac */ xmm2 = *(f32*)(r8);
    /* a6fb1 */ /* asm: xmm0, dword ptr [rsp] */
    /* a6fb6 */ r11d = r11d;
    /* a6fb9 */ /* asm: xmm2, xmm1 */
    /* a6fbd */ *(f32*)(rcx r11 * 8) = xmm2;
    /* a6fc3 */ xmm2 = *(f32*)(r8 + 0x4);
    /* a6fc9 */ /* asm: xmm2, xmm0 */
    /* a6fcd */ *(f32*)(rcx r11 * 8 + 0x4) = xmm2;
    /* a6fd4 */ xmm2 = *(f32*)(r8);
    /* a6fd9 */ /* asm: xmm2, xmm1 */
    /* a6fdd */ xmm1 = *(f32*)(r8 + 0x4);
    /* a6fe3 */ r8d = (u64)(rdx + 0x1);
    /* a6fe7 */ /* asm: xmm1, xmm0 */
    /* a6feb */ *(f32*)(rcx r11 * 8 + 0x8) = xmm2;
    /* a6ff2 */ *(f32*)(rcx r11 * 8 + 0xC) = xmm1;
    /* a6ff9 */ r11d = (u64)(r9 + 0x1);
    /* a6ffd */ *(u16*)(rax) = dx;
    /* a7000 */ *(u16*)(rax + 0x2) = r9w;
    /* a7005 */ /* test r13b, r13b */
    /* a7008 */ if (((r13b & r13b) == 0)) goto L_a7023;
    /* a700a */ *(u16*)(rax + 0x4) = r11w;
    /* a700f */ rax += 0xC;
    /* a7013 */ *(u16*)(rax - 0x6) = r8w;
    /* a7018 */ *(u16*)(rax - 0x4) = r11w;
    /* a701d */ *(u16*)(rax - 0x2) = dx;
    /* a7021 */ goto L_a705f;

    L_a7023:
    /* a7023 */ r14d = (u64)(r9 + 0x2);
    /* a7027 */ *(u16*)(rax + 0xA) = dx;
    /* a702b */ rax += 0x18;
    /* a702f */ *(u16*)(rax - 0xC) = r8w;
    /* a7034 */ *(u16*)(rax - 0xA) = r11w;
    /* a7039 */ *(u16*)(rax - 0x8) = r9w;
    /* a703e */ *(u16*)(rax - 0x6) = r9w;
    /* a7043 */ *(u16*)(rax - 0x4) = dx;
    /* a7047 */ *(u16*)(rax - 0x2) = r8w;
    /* a704c */ *(u16*)(rax - 0x14) = r14w;
    /* a7051 */ *(u16*)(rax - 0x12) = r14w;
    /* a7056 */ r14d = (u64)(rdx + 0x2);
    /* a705a */ *(u16*)(rax - 0x10) = r14w;

    L_a705f:
    /* a705f */ r10++;
    /* a7062 */ r8d = (u64)(r10 - 0x1);
    /* a7066 */ /* cmp *(u32*)(rsp + 0x8), r8d */
    /* a706b */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)r8d)) goto L_a7075;
    /* a706d */ r9d = edx;
    /* a7070 */ goto L_a6f12;

    L_a7075:
    /* a7075 */ *(u64*)(rbx + 0x48) = rax;
    /* a7079 */ rdx = *(u64*)(rbx + 0x40);
    /* a707d */ /* test r13b, r13b */
    /* a7080 */ if (((r13b & r13b) == 0)) goto L_a70ea;
    /* a7082 */ rsi = *(u64*)(rsp + 0x18);
    /* a7087 */ eax = *(u32*)(rsp + 0x14);
    /* a708b */ rax <<= 0x4;
    /* a708f */ rax += *(u64*)(rsi + 0x8);
    /* a7093 */ esi ^= esi;
    /* a7095 */ xmm3 = *(f32*)(rax);
    /* a7099 */ xmm2 = *(f32*)(rax + 0x4);
    /* a709e */ xmm1 = *(f32*)(rax + 0x8);
    /* a70a3 */ xmm0 = *(f32*)(rax + 0xC);
    /* a70a8 */ rax = rdx;

    L_a70ab:
    /* a70ab */ r8 = *(u64*)(rcx);
    /* a70ae */ *(f32*)(rax + 0x8) = xmm3;
    /* a70b3 */ esi++;
    /* a70b5 */ rax += 0x28;
    /* a70b9 */ *(f32*)(rax - 0x1C) = xmm2;
    /* a70be */ rcx += 0x10;
    /* a70c2 */ *(u64*)(rax - 0x28) = r8;
    /* a70c6 */ r8 = *(u64*)(rcx - 0x8);
    /* a70ca */ *(u32*)(rax - 0x18) = r15d;
    /* a70ce */ *(u64*)(rax - 0x14) = r8;
    /* a70d2 */ *(f32*)(rax - 0xC) = xmm1;
    /* a70d7 */ *(f32*)(rax - 0x8) = xmm0;
    /* a70dc */ *(u32*)(rax - 0x4) = r15d;
    /* a70e0 */ /* cmp r12d, esi */
    /* a70e3 */ if (((s32)r12d > (s32)esi)) goto L_a70ab;
    /* a70e5 */ goto L_a758e;

    L_a70ea:
    /* a70ea */ rax = rdx;
    /* a70ed */ esi ^= esi;

    L_a70ef:
    /* a70ef */ r8 = *(u64*)(rbp rsi * 8);
    /* a70f4 */ *(f32*)(rax + 0x8) = xmm6;
    /* a70f9 */ rsi++;
    /* a70fc */ rax += 0x3C;
    /* a7100 */ *(f32*)(rax - 0x30) = xmm5;
    /* a7105 */ r10d = *(u32*)(rsp + 0xC);
    /* a710a */ rcx += 0x10;
    /* a710e */ *(u64*)(rax - 0x3C) = r8;
    /* a7112 */ r8 = *(u64*)(rcx - 0x10);
    /* a7116 */ *(f32*)(rax - 0x20) = xmm6;
    /* a711b */ *(u64*)(rax - 0x28) = r8;
    /* a711f */ *(f32*)(rax - 0x1C) = xmm5;
    /* a7124 */ r8 = *(u64*)(rcx - 0x8);
    /* a7128 */ *(u32*)(rax - 0x2C) = r15d;
    /* a712c */ *(u32*)(rax - 0x18) = r10d;
    /* a7130 */ *(u64*)(rax - 0x14) = r8;
    /* a7134 */ *(f32*)(rax - 0xC) = xmm6;
    /* a7139 */ *(f32*)(rax - 0x8) = xmm5;
    /* a713e */ *(u32*)(rax - 0x4) = r10d;
    /* a7142 */ /* cmp r12d, esi */
    /* a7145 */ if (((s32)r12d > (s32)esi)) goto L_a70ef;
    /* a7147 */ eax = (u64)(r12 - 0x1);
    /* a714c */ /* asm: rax, rax, 0x3c */
    /* a7150 */ rax = (u64)(rdx rax + 0x3C);
    /* a7155 */ goto L_a759c;

    L_a715a:
    /* a715a */ /* asm: xmm4, dword ptr [rsp] */
    /* a715f */ xmm7 = *(f32*)(rsp);
    /* a7164 */ /* asm: xmm4, xmm0 */
    /* a7168 */ /* asm: xmm7, xmm4 */
    /* a716c */ /* test r10d, r10d */
    /* a716f */ if (((r10d & r10d) != 0)) goto L_a7310;
    /* a7175 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a717a */ xmm0 = *(f32*)(rsi);
    /* a717e */ xmm2 = xmm7;
    /* a7181 */ r8 = (u64)(rsi rdi - 0x8);
    /* a7186 */ r9 = (u64)(rbp rdi - 0x8);
    /* a718b */ edi = (u64)(r12 * 4 - 0x4);
    /* a7193 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a7198 */ xmm1 = *(f32*)(rbp + 0x4);
    /* a719d */ xmm2 = xmm0;
    /* a71a0 */ xmm3 = xmm0;
    /* a71a3 */ xmm0 = *(f32*)(rbp);
    /* a71a8 */ /* asm: xmm3, xmm3, 0x55 */
    /* a71ac */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a71b1 */ xmm2 = xmm4;
    /* a71b4 */ *(f64*)(rcx) = xmm0;
    /* a71b8 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a71bd */ xmm0 = *(f32*)(rsi);
    /* a71c1 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a71c6 */ xmm1 = *(f32*)(rbp + 0x4);
    /* a71cb */ xmm2 = xmm0;
    /* a71ce */ xmm3 = xmm0;
    /* a71d1 */ xmm0 = *(f32*)(rbp);
    /* a71d6 */ /* asm: xmm3, xmm3, 0x55 */
    /* a71da */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a71df */ xmm2 = xmm4;
    /* a71e2 */ *(f64*)(rcx + 0x8) = xmm0;
    /* a71e7 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a71ec */ xmm0 = *(f32*)(rsi);
    /* a71f0 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a71f5 */ xmm1 = *(f32*)(rbp + 0x4);
    /* a71fa */ xmm2 = xmm0;
    /* a71fd */ xmm3 = xmm0;
    /* a7200 */ xmm0 = *(f32*)(rbp);
    /* a7205 */ /* asm: xmm3, xmm3, 0x55 */
    /* a7209 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a720e */ xmm2 = xmm7;
    /* a7211 */ *(f64*)(rcx + 0x10) = xmm0;
    /* a7216 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a721b */ xmm0 = *(f32*)(rsi);
    /* a721f */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a7224 */ xmm1 = *(f32*)(rbp + 0x4);
    /* a7229 */ xmm2 = xmm0;
    /* a722c */ xmm3 = xmm0;
    /* a722f */ xmm0 = *(f32*)(rbp);
    /* a7234 */ /* asm: xmm3, xmm3, 0x55 */
    /* a7238 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a723d */ xmm2 = xmm7;
    /* a7240 */ *(f64*)(rcx + 0x18) = xmm0;
    /* a7245 */ xmm1 = *(f32*)(r8 + 0x4);
    /* a724b */ xmm0 = *(f32*)(r8);
    /* a7250 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a7255 */ xmm1 = *(f32*)(r9 + 0x4);
    /* a725b */ xmm2 = xmm0;
    /* a725e */ xmm3 = xmm0;
    /* a7261 */ xmm0 = *(f32*)(r9);
    /* a7266 */ /* asm: xmm3, xmm3, 0x55 */
    /* a726a */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a726f */ eax = edi;
    /* a7271 */ xmm2 = xmm4;
    /* a7274 */ edi++;
    /* a7276 */ *(f64*)(rcx rax * 8) = xmm0;
    /* a727b */ xmm1 = *(f32*)(r8 + 0x4);
    /* a7281 */ xmm0 = *(f32*)(r8);
    /* a7286 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a728b */ xmm1 = *(f32*)(r9 + 0x4);
    /* a7291 */ xmm2 = xmm0;
    /* a7294 */ xmm3 = xmm0;
    /* a7297 */ xmm0 = *(f32*)(r9);
    /* a729c */ /* asm: xmm3, xmm3, 0x55 */
    /* a72a0 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a72a5 */ xmm2 = xmm4;
    /* a72a8 */ *(f64*)(rcx rdi * 8) = xmm0;
    /* a72ad */ xmm1 = *(f32*)(r8 + 0x4);
    /* a72b3 */ xmm0 = *(f32*)(r8);
    /* a72b8 */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a72bd */ xmm1 = *(f32*)(r9 + 0x4);
    /* a72c3 */ xmm2 = xmm0;
    /* a72c6 */ xmm3 = xmm0;
    /* a72c9 */ xmm0 = *(f32*)(r9);
    /* a72ce */ /* asm: xmm3, xmm3, 0x55 */
    /* a72d2 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a72d7 */ xmm2 = xmm7;
    /* a72da */ *(f64*)(rcx rdi * 8 + 0x8) = xmm0;
    /* a72e0 */ xmm1 = *(f32*)(r8 + 0x4);
    /* a72e6 */ xmm0 = *(f32*)(r8);
    /* a72eb */ fn_9f900(a0, a1, a2, a3, a4, a5);
    /* a72f0 */ xmm1 = *(f32*)(r9 + 0x4);
    /* a72f6 */ xmm2 = xmm0;
    /* a72f9 */ xmm3 = xmm0;
    /* a72fc */ xmm0 = *(f32*)(r9);
    /* a7301 */ /* asm: xmm3, xmm3, 0x55 */
    /* a7305 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a730a */ *(f64*)(rcx rdi * 8 + 0x10) = xmm0;

    L_a7310:
    /* a7310 */ rax = *(u64*)(rbx + 0x48);
    /* a7314 */ edi = *(u32*)(rbx + 0x34);
    /* a7317 */ r10 = rsi;
    /* a731a */ r8d ^= r8d;
    /* a731d */ xmm3 = *(f32*)(g_e9388);
    /* a7325 */ xmm8 = *(f32*)(g_e93fc);
    /* a732e */ *(u64*)(rsp) = rax;
    /* a7332 */ edx = edi;

    L_a7334:
    /* a7334 */ *(u32*)(rsp + 0x14) = r8d;
    /* a7339 */ r8d++;
    /* a733c */ /* cmp r12d, r8d */
    /* a733f */ if ((r12d == r8d)) goto L_a734a;
    /* a7341 */ r9d = (u64)(rdx + 0x4);
    /* a7345 */ r13d = r8d;
    /* a7348 */ goto L_a7350;

    L_a734a:
    /* a734a */ r9d = edi;
    /* a734d */ r13d ^= r13d;

    L_a7350:
    /* a7350 */ r11d = r13d;
    /* a7353 */ xmm1 = *(f32*)(r10);
    /* a7358 */ xmm0 = *(f32*)(r10 + 0x4);
    /* a735e */ r11 <<= 0x3;
    /* a7362 */ r14 = (u64)(rsi r11);
    /* a7366 */ /* asm: xmm1, dword ptr [r14] */
    /* a736b */ /* asm: xmm0, dword ptr [r14 + 4] */
    /* a7371 */ /* asm: xmm1, xmm3 */
    /* a7375 */ /* asm: xmm0, xmm3 */
    /* a7379 */ xmm2 = xmm1;
    /* a737c */ /* asm: xmm2, xmm1 */
    /* a7380 */ xmm10 = xmm0;
    /* a7384 */ /* asm: xmm10, xmm0 */
    /* a7389 */ /* asm: xmm2, xmm10 */
    /* a738e */ /* asm: xmm2, dword ptr [rip + 0x42063] */
    /* a7395 */ if (/* be */ flags) goto L_a73c7;
    /* a7397 */ xmm10 = *(f32*)(g_e9384);
    /* a73a0 */ xmm11 = xmm8;
    /* a73a4 */ /* asm: xmm10, xmm2 */
    /* a73a9 */ xmm2 = xmm8;
    /* a73ad */ /* asm: xmm2, xmm10 */
    /* a73b3 */ /* asm: xmm11, xmm2 */
    /* a73b7 */ /* asm: xmm2, xmm10 */
    /* a73bb */ /* asm: xmm2, xmm11 */
    /* a73bf */ /* asm: xmm1, xmm2 */
    /* a73c3 */ /* asm: xmm0, xmm2 */

    L_a73c7:
    /* a73c7 */ xmm11 = xmm1;
    /* a73cb */ r11 += rbp;
    /* a73ce */ xmm2 = xmm0;
    /* a73d1 */ r13d <<= 0x2;
    /* a73d5 */ /* asm: xmm11, xmm7 */
    /* a73da */ r13d = r13d;
    /* a73dd */ r14d = (u64)(rdx + 0x1);
    /* a73e1 */ rax += 0x24;
    /* a73e5 */ xmm10 = *(f32*)(r11);
    /* a73ea */ /* asm: xmm2, xmm7 */
    /* a73ee */ r10 += 0x8;
    /* a73f2 */ /* asm: xmm1, xmm4 */
    /* a73f6 */ /* asm: xmm0, xmm4 */
    /* a73fa */ /* asm: xmm10, xmm11 */
    /* a73ff */ *(f32*)(rcx r13 * 8) = xmm10;
    /* a7405 */ xmm10 = *(f32*)(r11 + 0x4);
    /* a740b */ /* asm: xmm10, xmm2 */
    /* a7410 */ *(f32*)(rcx r13 * 8 + 0x4) = xmm10;
    /* a7417 */ xmm10 = *(f32*)(r11);
    /* a741c */ /* asm: xmm10, xmm1 */
    /* a7421 */ *(f32*)(rcx r13 * 8 + 0x8) = xmm10;
    /* a7428 */ xmm10 = *(f32*)(r11 + 0x4);
    /* a742e */ /* asm: xmm10, xmm0 */
    /* a7433 */ *(f32*)(rcx r13 * 8 + 0xC) = xmm10;
    /* a743a */ xmm10 = *(f32*)(r11);
    /* a743f */ /* asm: xmm10, xmm1 */
    /* a7444 */ xmm1 = *(f32*)(r11 + 0x4);
    /* a744a */ /* asm: xmm1, xmm0 */
    /* a744e */ *(f32*)(rcx r13 * 8 + 0x10) = xmm10;
    /* a7455 */ xmm0 = *(f32*)(r11);
    /* a745a */ /* asm: xmm0, xmm11 */
    /* a745f */ *(f32*)(rcx r13 * 8 + 0x14) = xmm1;
    /* a7466 */ *(f32*)(rcx r13 * 8 + 0x18) = xmm0;
    /* a746d */ xmm0 = *(f32*)(r11 + 0x4);
    /* a7473 */ r11d = (u64)(r9 + 0x1);
    /* a7477 */ /* asm: xmm0, xmm2 */
    /* a747b */ *(f32*)(rcx r13 * 8 + 0x1C) = xmm0;
    /* a7482 */ r13d = (u64)(r9 + 0x2);
    /* a7486 */ *(u16*)(rax - 0x16) = r14w;
    /* a748b */ *(u16*)(rax - 0x22) = r14w;
    /* a7490 */ r14d = (u64)(rdx + 0x2);
    /* a7494 */ *(u16*)(rax - 0x14) = dx;
    /* a7498 */ *(u16*)(rax - 0x12) = dx;
    /* a749c */ edx += 0x3;
    /* a749f */ *(u16*)(rax - 0x8) = dx;
    /* a74a3 */ *(u16*)(rax - 0x6) = dx;
    /* a74a7 */ edx = (u64)(r9 + 0x3);
    /* a74ab */ *(u16*)(rax - 0x24) = r11w;
    /* a74b0 */ *(u16*)(rax - 0x20) = r14w;
    /* a74b5 */ *(u16*)(rax - 0x1E) = r14w;
    /* a74ba */ *(u16*)(rax - 0x1C) = r13w;
    /* a74bf */ *(u16*)(rax - 0x1A) = r11w;
    /* a74c4 */ *(u16*)(rax - 0x18) = r11w;
    /* a74c9 */ *(u16*)(rax - 0x10) = r9w;
    /* a74ce */ *(u16*)(rax - 0xE) = r11w;
    /* a74d3 */ *(u16*)(rax - 0xC) = r13w;
    /* a74d8 */ *(u16*)(rax - 0xA) = r14w;
    /* a74dd */ *(u16*)(rax - 0x4) = dx;
    /* a74e1 */ *(u16*)(rax - 0x2) = r13w;
    /* a74e6 */ /* cmp *(u32*)(rsp + 0x8), r8d */
    /* a74eb */ if ((*(u32*)(rsp + 0x8) == r8d)) goto L_a74f5;
    /* a74ed */ edx = r9d;
    /* a74f0 */ goto L_a7334;

    L_a74f5:
    /* a74f5 */ eax = *(u32*)(rsp + 0x14);
    /* a74f9 */ rsi = *(u64*)(rsp);
    /* a74fd */ edx ^= edx;
    /* a74ff */ /* asm: rax, rax, 0x24 */
    /* a7503 */ rax = (u64)(rsi rax + 0x24);
    /* a7508 */ rsi = *(u64*)(rbx + 0x40);
    /* a750c */ *(u64*)(rbx + 0x48) = rax;
    /* a7510 */ rax = rsi;

    L_a7513:
    /* a7513 */ r8 = *(u64*)(rcx);
    /* a7516 */ *(f32*)(rax + 0x8) = xmm6;
    /* a751b */ r10d = *(u32*)(rsp + 0xC);
    /* a7520 */ edx++;
    /* a7522 */ *(f32*)(rax + 0xC) = xmm5;
    /* a7527 */ rcx += 0x20;
    /* a752b */ rax += 0x50;
    /* a752f */ *(u64*)(rax - 0x50) = r8;
    /* a7533 */ r8 = *(u64*)(rcx - 0x18);
    /* a7537 */ *(f32*)(rax - 0x34) = xmm6;
    /* a753c */ *(u64*)(rax - 0x3C) = r8;
    /* a7540 */ *(f32*)(rax - 0x30) = xmm5;
    /* a7545 */ r8 = *(u64*)(rcx - 0x10);
    /* a7549 */ *(f32*)(rax - 0x20) = xmm6;
    /* a754e */ *(u64*)(rax - 0x28) = r8;
    /* a7552 */ *(f32*)(rax - 0x1C) = xmm5;
    /* a7557 */ r8 = *(u64*)(rcx - 0x8);
    /* a755b */ *(u32*)(rax - 0x40) = r10d;
    /* a755f */ *(u32*)(rax - 0x2C) = r15d;
    /* a7563 */ *(u32*)(rax - 0x18) = r15d;
    /* a7567 */ *(u64*)(rax - 0x14) = r8;
    /* a756b */ *(f32*)(rax - 0xC) = xmm6;
    /* a7570 */ *(f32*)(rax - 0x8) = xmm5;
    /* a7575 */ *(u32*)(rax - 0x4) = r10d;
    /* a7579 */ /* cmp r12d, edx */
    /* a757c */ if (((s32)r12d > (s32)edx)) goto L_a7513;
    /* a757e */ eax = (u64)(r12 - 0x1);
    /* a7583 */ /* asm: rax, rax, 0x50 */
    /* a7587 */ rax = (u64)(rsi rax + 0x50);
    /* a758c */ goto L_a759c;

    L_a758e:
    /* a758e */ eax = (u64)(r12 - 0x1);
    /* a7593 */ /* asm: rax, rax, 0x28 */
    /* a7597 */ rax = (u64)(rdx rax + 0x28);

    L_a759c:
    /* a759c */ *(u64*)(rbx + 0x40) = rax;
    /* a75a0 */ eax = (u16)*(u16*)(rsp + 0x10);
    /* a75a5 */ eax += edi;
    /* a75a7 */ goto L_ext_a77a6;

    L_a75ac:
    /* a75ac */ eax = *(u32*)(rsp + 0x8);
    /* a75b0 */ *(f32*)(rsp + 0x10) = xmm0;
    /* a75b6 */ *(f32*)(rsp + 0xC) = xmm5;
    /* a75bc */ /* asm: edx, eax, 4 */
    /* a75bf */ *(f32*)(rsp) = xmm6;
    /* a75c4 */ /* asm: esi, eax, 6 */
    /* a75c7 */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a75cc */ xmm0 = *(f32*)(rsp + 0x10);
    /* a75d2 */ esi = *(u32*)(rbx + 0x34);
    /* a75d5 */ edi ^= edi;
    /* a75d7 */ r11 = *(u64*)(rbx + 0x48);
    /* a75db */ r13 = *(u64*)(rbx + 0x40);
    /* a75df */ r8 = rbp;
    /* a75e2 */ xmm4 = 0;
    /* a75e5 */ /* asm: xmm0, dword ptr [rip + 0x41d9b] */
    /* a75ed */ xmm5 = *(f32*)(rsp + 0xC);
    /* a75f3 */ ecx = esi;
    /* a75f5 */ xmm6 = *(f32*)(rsp);
    /* a75fa */ rax = r13;
    /* a75fd */ rdx = r11;

    L_a7600:
    /* a7600 */ r10d = edi;
    /* a7603 */ edi++;
    /* a7605 */ r9d ^= r9d;
    /* a7608 */ xmm7 = *(f32*)(r8);
    /* a760d */ /* cmp r12d, edi */
    /* a7610 */ xmm8 = *(f32*)(r8 + 0x4);
    /* a7616 */ if (/* ne */ flags) r9d = edi;
    /* a761a */ r9 = (u64)(rbp r9 * 8);
    /* a761f */ xmm3 = *(f32*)(r9);
    /* a7624 */ xmm2 = *(f32*)(r9 + 0x4);
    /* a762a */ /* asm: xmm3, xmm7 */
    /* a762e */ /* asm: xmm2, xmm8 */
    /* a7633 */ xmm1 = xmm3;
    /* a7636 */ xmm9 = xmm2;
    /* a763a */ /* asm: xmm1, xmm3 */
    /* a763e */ /* asm: xmm9, xmm2 */
    /* a7643 */ /* asm: xmm1, xmm9 */
    /* a7648 */ /* asm: xmm1, xmm4 */
    /* a764b */ if (/* be */ flags) goto L_a7663;
    /* a764d */ r14d = xmm1;
    /* a7652 */ xmm1 = r14d;
    /* a7657 */ /* asm: xmm1, xmm1 */
    /* a765b */ /* asm: xmm3, xmm1 */
    /* a765f */ /* asm: xmm2, xmm1 */

    L_a7663:
    /* a7663 */ /* asm: xmm3, xmm0 */
    /* a7667 */ *(u32*)(rax + 0x10) = r15d;
    /* a766b */ rdx += 0xC;
    /* a766f */ rax += 0x50;
    /* a7673 */ /* asm: xmm2, xmm0 */
    /* a7677 */ *(f32*)(rax - 0x48) = xmm6;
    /* a767c */ r8 += 0x8;
    /* a7680 */ *(f32*)(rax - 0x44) = xmm5;
    /* a7685 */ /* asm: xmm8, xmm3 */
    /* a768a */ /* asm: xmm7, xmm2 */
    /* a768e */ *(f32*)(rax - 0x4C) = xmm8;
    /* a7694 */ *(f32*)(rax - 0x50) = xmm7;
    /* a7699 */ xmm1 = *(f32*)(r9);
    /* a769e */ /* asm: xmm1, xmm2 */
    /* a76a2 */ *(f32*)(rax - 0x3C) = xmm1;
    /* a76a7 */ xmm1 = *(f32*)(r9 + 0x4);
    /* a76ad */ *(f32*)(rax - 0x34) = xmm6;
    /* a76b2 */ /* asm: xmm1, xmm3 */
    /* a76b6 */ *(f32*)(rax - 0x30) = xmm5;
    /* a76bb */ *(u32*)(rax - 0x2C) = r15d;
    /* a76bf */ *(f32*)(rax - 0x38) = xmm1;
    /* a76c4 */ xmm1 = *(f32*)(r9);
    /* a76c9 */ /* asm: xmm1, xmm2 */
    /* a76cd */ *(f32*)(rax - 0x28) = xmm1;
    /* a76d2 */ xmm1 = *(f32*)(r9 + 0x4);
    /* a76d8 */ r9d = (u64)(rcx + 0x1);
    /* a76dc */ *(f32*)(rax - 0x20) = xmm6;
    /* a76e1 */ /* asm: xmm1, xmm3 */
    /* a76e5 */ *(f32*)(rax - 0x1C) = xmm5;
    /* a76ea */ *(u32*)(rax - 0x18) = r15d;
    /* a76ee */ *(f32*)(rax - 0x24) = xmm1;
    /* a76f3 */ xmm1 = *(f32*)(r8 - 0x8);
    /* a76f9 */ /* asm: xmm1, xmm2 */
    /* a76fd */ *(f32*)(rax - 0x14) = xmm1;
    /* a7702 */ /* asm: xmm3, dword ptr [r8 - 4] */
    /* a7708 */ *(f32*)(rax - 0xC) = xmm6;
    /* a770d */ *(f32*)(rax - 0x8) = xmm5;
    /* a7712 */ *(f32*)(rax - 0x10) = xmm3;
    /* a7717 */ *(u32*)(rax - 0x4) = r15d;
    /* a771b */ *(u16*)(rdx - 0xA) = r9w;
    /* a7720 */ r9d = (u64)(rcx + 0x2);
    /* a7724 */ *(u16*)(rdx - 0x8) = r9w;
    /* a7729 */ *(u16*)(rdx - 0x4) = r9w;
    /* a772e */ r9d = (u64)(rcx + 0x3);
    /* a7732 */ *(u16*)(rdx - 0xC) = cx;
    /* a7736 */ *(u16*)(rdx - 0x6) = cx;
    /* a773a */ ecx += 0x4;
    /* a773d */ *(u16*)(rdx - 0x2) = r9w;
    /* a7742 */ /* cmp *(u32*)(rsp + 0x8), edi */
    /* a7746 */ if ((*(u32*)(rsp + 0x8) != edi)) goto L_a7600;
    /* a774c */ ecx = r10d;
    /* a774f */ /* asm: edx, r10d, 4 */
    /* a7753 */ /* asm: rdi, rcx, 0xc */
    /* a7757 */ /* asm: rcx, rcx, 0x50 */
    /* a775b */ r8d = (u64)(rdx rsi + 0x2);
    /* a7760 */ r9d = (u64)(rdx rsi);
    /* a7764 */ rax = (u64)(r11 rdi + 0xC);
    /* a7769 */ rcx = (u64)(r13 rcx + 0x50);
    /* a776e */ *(u64*)(rbx + 0x40) = rcx;
    /* a7772 */ ecx = (u64)(rdx rsi + 0x1);
    /* a7776 */ edx = (u64)(rdx rsi + 0x3);
    /* a777a */ *(u16*)(r11 rdi) = r9w;
    /* a777f */ *(u16*)(r11 rdi + 0x2) = cx;
    /* a7785 */ *(u16*)(r11 rdi + 0x4) = r8w;
    /* a778b */ *(u16*)(r11 rdi + 0x6) = r9w;
    /* a7791 */ *(u16*)(r11 rdi + 0x8) = r8w;
    /* a7797 */ *(u16*)(r11 rdi + 0xA) = dx;
    /* a779d */ *(u64*)(rbx + 0x48) = rax;
    /* a77a1 */ eax = (u64)(rsi r10 * 4 + 0x4);
    /* a77a6 */ *(u32*)(rbx + 0x34) = eax;
    /* a77a9 */ rsp += 0x38;
    /* a77ad */ pop(rbx);
    /* a77ae */ pop(rbp);
    /* a77af */ pop(r12);
    /* a77b1 */ pop(r13);
    /* a77b3 */ pop(r14);
    /* a77b5 */ pop(r15);
    /* a77b7 */ return rax;
}
