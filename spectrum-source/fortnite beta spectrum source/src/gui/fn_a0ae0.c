// fn_a0ae0
// address 0xa0ae0  size 0x86d  instructions 582
// callers: fn_ab810
// calls:   fn_87a80, fn_87b90, fn_9ee60, fn_9eef0, fn_9ff60, fn_a0ae0, fn_d59e0, fn_d6260
// global g_e9384 (width 4)
// global g_e93b4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a0ae0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a0ae0 */ push(r15);
    /* a0ae2 */ push(r14);
    /* a0ae4 */ push(r13);
    /* a0ae6 */ push(r12);
    /* a0ae8 */ push(rbp);
    /* a0ae9 */ rbp = rdi;
    /* a0aec */ push(rbx);
    /* a0aed */ ebx = esi;
    /* a0aef */ rsp -= 0xC8;
    /* a0af6 */ r13d = *(u32*)(rdi + 0x4C);
    /* a0afa */ *(u64*)(rsp + 0x20) = rdx;
    /* a0aff */ /* test r13d, r13d */
    /* a0b02 */ if (((r13d & r13d) != 0)) goto L_a12be;
    /* a0b08 */ r14 = *(u64*)(rdi + 0x8);
    /* a0b0c */ fn_9ee60(a0, a1, a2, a3, a4, a5);
    /* a0b11 */ rbx = *(u64*)(rsp + 0x20);
    /* a0b16 */ *(u64*)(rbx) &= 0x0;
    /* a0b1a */ /* test eax, eax */
    /* a0b1c */ if (((eax & eax) /* s */)) goto L_ext_a134d; /* outside */
    /* a0b22 */ eax = eax;
    /* a0b24 */ rdx = (u64)(r14 rax);
    /* a0b28 */ r12d = (u8)*(u8*)(rdx);
    /* a0b2c */ edx = (u8)*(u8*)(rdx + 0x1);
    /* a0b30 */ r12d <<= 0x8;
    /* a0b34 */ r12d += edx;
    /* a0b37 */ /* test r12w, r12w */
    /* a0b3b */ if (((r12w & r12w) /* le */)) goto L_a0e8f;
    /* a0b41 */ edx = (u16)r12w;
    /* a0b45 */ rbx = (u64)(r14 rax + 0xA);
    /* a0b4a */ edx += edx;
    /* a0b4c */ *(u64*)(rsp + 0x30) = rbx;
    /* a0b51 */ edx = edx;
    /* a0b53 */ rbp = (u64)(rax rdx);
    /* a0b57 */ *(u32*)(rsp + 0x28) = edx;
    /* a0b5b */ rax = (u64)(r14 rbp + 0xA);
    /* a0b60 */ r15b = *(u8*)(rax);
    /* a0b63 */ ebx = (u8)*(u8*)(rax + 0x1);
    /* a0b67 */ rax = *(u64*)(rsp + 0x30);
    /* a0b6c */ rdx = (u64)(rax rdx - 0x2);
    /* a0b71 */ eax = (u8)*(u8*)(rdx);
    /* a0b74 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* a0b78 */ eax <<= 0x8;
    /* a0b7b */ eax += edx;
    /* a0b7d */ eax = (u16)ax;
    /* a0b80 */ *(u32*)(rsp + 0x8) = eax;
    /* a0b84 */ eax = *(u32*)(rsp + 0x28);
    /* a0b88 */ esi = *(u32*)(rsp + 0x8);
    /* a0b8c */ edi = (u64)(rax rsi + 0x1);
    /* a0b90 */ /* asm: rdi, rdi, 0xe */
    /* a0b94 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a0b99 */ /* asm: r10, rax */
    /* a0b9b */ /* test r10, r10 */
    /* a0b9e */ if (((r10 & r10) == 0)) goto L_ext_a134d; /* outside */
    /* a0ba4 */ edx = (u16)r12w;
    /* a0ba8 */ r15d <<= 0x8;
    /* a0bac */ edi ^= edi;
    /* a0bae */ esi ^= esi;
    /* a0bb0 */ /* asm: rdx, rdx, 0x1c */
    /* a0bb4 */ r15d += ebx;
    /* a0bb7 */ ecx ^= ecx;
    /* a0bb9 */ r15d = (u16)r15w;
    /* a0bbd */ rax = (u64)(rbp r15 + 0xC);
    /* a0bc2 */ rdx += r10;
    /* a0bc5 */ rax += r14;
    /* a0bc8 */ r8 = rdx;

    L_a0bcb:
    /* a0bcb */ /* test cl, cl */
    /* a0bcd */ if (((cl & cl) != 0)) goto L_a0be7;
    /* a0bcf */ sil = *(u8*)(rax);
    /* a0bd2 */ ecx = esi;
    /* a0bd4 */ cl &= 0x8;
    /* a0bd7 */ if (/* ne */ flags) goto L_a0bde;
    /* a0bd9 */ rax++;
    /* a0bdc */ goto L_a0be9;

    L_a0bde:
    /* a0bde */ cl = *(u8*)(rax + 0x1);
    /* a0be1 */ rax += 0x2;
    /* a0be5 */ goto L_a0be9;

    L_a0be7:
    /* a0be7 */ ecx--;

    L_a0be9:
    /* a0be9 */ *(u8*)(r8 + 0xC) = sil;
    /* a0bed */ r8 += 0xE;
    /* a0bf1 */ /* cmp *(u32*)(rsp + 0x8), edi */
    /* a0bf5 */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)edi)) goto L_a0bfb;
    /* a0bf7 */ edi++;
    /* a0bf9 */ goto L_a0bcb;

    L_a0bfb:
    /* a0bfb */ rdi = rdx;
    /* a0bfe */ esi ^= esi;
    /* a0c00 */ r8d ^= r8d;

    L_a0c03:
    /* a0c03 */ r9b = *(u8*)(rdi + 0xC);
    /* a0c07 */ /* test r9d, 0x2 */
    /* a0c0e */ if (((r9d & 0x2) == 0)) goto L_a0c28;
    /* a0c10 */ ecx = (u8)*(u8*)(rax);
    /* a0c13 */ r11d = ecx;
    /* a0c16 */ r11d = -r11d;
    /* a0c19 */ r9d &= 0x10;
    /* a0c1d */ if (/* e */ flags) ecx = r11d;
    /* a0c21 */ rax++;
    /* a0c24 */ esi += ecx;
    /* a0c26 */ goto L_a0c45;

    L_a0c28:
    /* a0c28 */ r9d &= 0x10;
    /* a0c2c */ if (/* ne */ flags) goto L_a0c45;
    /* a0c2e */ ecx = (u8)*(u8*)(rax);
    /* a0c31 */ r9d = (u8)*(u8*)(rax + 0x1);
    /* a0c36 */ rax += 0x2;
    /* a0c3a */ ecx <<= 0x8;
    /* a0c3d */ ecx += r9d;
    /* a0c40 */ ecx = (s16)cx;
    /* a0c43 */ esi += ecx;

    L_a0c45:
    /* a0c45 */ *(u16*)(rdi) = si;
    /* a0c48 */ rdi += 0xE;
    /* a0c4c */ /* cmp *(u32*)(rsp + 0x8), r8d */
    /* a0c51 */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)r8d)) goto L_a0c58;
    /* a0c53 */ r8d++;
    /* a0c56 */ goto L_a0c03;

    L_a0c58:
    /* a0c58 */ esi ^= esi;
    /* a0c5a */ edi ^= edi;

    L_a0c5c:
    /* a0c5c */ r8b = *(u8*)(rdx + 0xC);
    /* a0c60 */ /* test r8d, 0x4 */
    /* a0c67 */ if (((r8d & 0x4) == 0)) goto L_a0c81;
    /* a0c69 */ ecx = (u8)*(u8*)(rax);
    /* a0c6c */ r9d = ecx;
    /* a0c6f */ r9d = -r9d;
    /* a0c72 */ r8d &= 0x20;
    /* a0c76 */ if (/* e */ flags) ecx = r9d;
    /* a0c7a */ rax++;
    /* a0c7d */ esi += ecx;
    /* a0c7f */ goto L_a0c9e;

    L_a0c81:
    /* a0c81 */ r8d &= 0x20;
    /* a0c85 */ if (/* ne */ flags) goto L_a0c9e;
    /* a0c87 */ ecx = (u8)*(u8*)(rax);
    /* a0c8a */ r8d = (u8)*(u8*)(rax + 0x1);
    /* a0c8f */ rax += 0x2;
    /* a0c93 */ ecx <<= 0x8;
    /* a0c96 */ ecx += r8d;
    /* a0c99 */ ecx = (s16)cx;
    /* a0c9c */ esi += ecx;

    L_a0c9e:
    /* a0c9e */ *(u16*)(rdx + 0x2) = si;
    /* a0ca2 */ rdx += 0xE;
    /* a0ca6 */ /* cmp *(u32*)(rsp + 0x8), edi */
    /* a0caa */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)edi)) goto L_a0cb0;
    /* a0cac */ edi++;
    /* a0cae */ goto L_a0c5c;

    L_a0cb0:
    /* a0cb0 */ *(u32*)(rsp + 0x48) &= 0x0;
    /* a0cb5 */ r14d ^= r14d;
    /* a0cb8 */ r13d ^= r13d;
    /* a0cbb */ r9d ^= r9d;
    /* a0cbe */ *(u32*)(rsp + 0x18) &= 0x0;
    /* a0cc3 */ r8d ^= r8d;
    /* a0cc6 */ ecx ^= ecx;
    /* a0cc8 */ edx ^= edx;
    /* a0cca */ *(u32*)(rsp + 0x10) &= 0x0;
    /* a0ccf */ esi ^= esi;
    /* a0cd1 */ r12d ^= r12d;
    /* a0cd4 */ *(u32*)(rsp + 0x40) &= 0x0;

    L_a0cd9:
    /* a0cd9 */ eax = *(u32*)(rsp + 0x28);
    /* a0cdd */ r15d = (u64)(rax r12);
    /* a0ce1 */ r15 = (s32)r15d;
    /* a0ce4 */ /* asm: rax, r15, 0xe */
    /* a0ce8 */ *(u64*)(rsp + 0x38) = rax;
    /* a0ced */ rax += r10;
    /* a0cf0 */ r11b = *(u8*)(rax + 0xC);
    /* a0cf4 */ ebx = (s16)*(u16*)(rax);
    /* a0cf7 */ ebp = (s16)*(u16*)(rax + 0x2);
    /* a0cfb */ /* cmp r12d, *(u32*)(rsp + 0x40) */
    /* a0d00 */ if ((r12d != *(u32*)(rsp + 0x40))) goto L_a0dc8;
    /* a0d06 */ /* test r12d, r12d */
    /* a0d09 */ if (((r12d & r12d) == 0)) goto L_a0d3a;
    /* a0d0b */ *(u8*)(rsp + 0x4C) = r11b;
    /* a0d10 */ rdi = r10;
    /* a0d13 */ push(r14);
    /* a0d15 */ push(r13);
    /* a0d17 */ eax = *(u32*)(rsp + 0x28);
    /* a0d1b */ push(rax);
    /* a0d1c */ eax = *(u32*)(rsp + 0x28);
    /* a0d20 */ push(rax);
    /* a0d21 */ *(u64*)(rsp + 0x60) = r10;
    /* a0d26 */ fn_9eef0(a0, a1, a2, a3, a4, a5);
    /* a0d2b */ r11b = *(u8*)(rsp + 0x6C);
    /* a0d30 */ r10 = *(u64*)(rsp + 0x60);
    /* a0d35 */ rsp += 0x20;
    /* a0d39 */ /* asm: esi, eax */

    L_a0d3a:
    /* a0d3a */ ecx = r11d;
    /* a0d3d */ ecx = ~ecx;
    /* a0d3f */ ecx &= 0x1;
    /* a0d42 */ if (/* e */ flags) goto L_a0d7d;
    /* a0d44 */ rax = *(u64*)(rsp + 0x38);
    /* a0d49 */ rdi = (u64)(r10 rax + 0xE);
    /* a0d4e */ eax = (s16)*(u16*)(rdi);
    /* a0d51 */ edx = (s16)*(u16*)(rdi + 0x2);
    /* a0d55 */ /* test *(u8*)(rdi + 0xC), 0x1 */
    /* a0d59 */ if (((*(u8*)(rdi + 0xC) & 0x1) == 0)) goto L_a0d6a;
    /* a0d5b */ *(u32*)(rsp + 0x18) = ebp;
    /* a0d5f */ r12d++;
    /* a0d62 */ ebp = edx;
    /* a0d64 */ *(u32*)(rsp + 0x10) = ebx;
    /* a0d68 */ goto L_a0d7c;

    L_a0d6a:
    /* a0d6a */ edx += ebp;
    /* a0d6c */ *(u32*)(rsp + 0x10) = ebx;
    /* a0d70 */ eax += ebx;
    /* a0d72 */ edx >>= 0x1;
    /* a0d74 */ *(u32*)(rsp + 0x18) = ebp;
    /* a0d78 */ eax >>= 0x1;
    /* a0d7a */ ebp = edx;

    L_a0d7c:
    /* a0d7c */ /* asm: ebx, eax */

    L_a0d7d:
    /* a0d7d */ rax = (s32)esi;
    /* a0d80 */ r9d = ebp;
    /* a0d83 */ r8d = ebx;
    /* a0d86 */ /* asm: rax, rax, 0xe */
    /* a0d8a */ *(u8*)(r10 rax + 0xC) = 0x1;
    /* a0d90 */ *(u16*)(r10 rax) = bx;
    /* a0d95 */ *(u16*)(r10 rax + 0x2) = bp;
    /* a0d9b */ *(u32*)(r10 rax + 0x4) &= 0x0;
    /* a0da1 */ eax = *(u32*)(rsp + 0x48);
    /* a0da5 */ *(u32*)(rsp + 0x48)++;
    /* a0da9 */ edx = (u64)(rax rax);
    /* a0dac */ rdx += *(u64*)(rsp + 0x30);
    /* a0db1 */ eax = (u8)*(u8*)(rdx);
    /* a0db4 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* a0db8 */ eax <<= 0x8;
    /* a0dbb */ eax += edx;
    /* a0dbd */ eax = (u16)ax;
    /* a0dc0 */ eax++;
    /* a0dc2 */ *(u32*)(rsp + 0x40) = eax;
    /* a0dc6 */ goto L_a0e31;

    L_a0dc8:
    /* a0dc8 */ r11d &= 0x1;
    /* a0dcc */ if (/* ne */ flags) goto L_a0e0b;
    /* a0dce */ /* test edx, edx */
    /* a0dd0 */ if (((edx & edx) == 0)) goto L_a0e4c;
    /* a0dd2 */ rax = (s32)esi;
    /* a0dd5 */ edi = (u64)(rbx r13);
    /* a0dd9 */ /* asm: rax, rax, 0xe */
    /* a0ddd */ edi >>= 0x1;
    /* a0ddf */ *(u16*)(r10 rax) = di;
    /* a0de4 */ edi = (u64)(rbp r14);
    /* a0de9 */ edi >>= 0x1;
    /* a0deb */ *(u16*)(r10 rax + 0x4) = r13w;
    /* a0df1 */ r13d = ebx;
    /* a0df4 */ *(u16*)(r10 rax + 0x6) = r14w;
    /* a0dfa */ r14d = ebp;
    /* a0dfd */ *(u8*)(r10 rax + 0xC) = 0x3;
    /* a0e03 */ *(u16*)(r10 rax + 0x2) = di;
    /* a0e09 */ goto L_a0e48;

    L_a0e0b:
    /* a0e0b */ r11 = (s32)esi;
    /* a0e0e */ /* asm: r11, r11, 0xe */
    /* a0e12 */ r11 += r10;
    /* a0e15 */ /* test edx, edx */
    /* a0e17 */ if (((edx & edx) == 0)) goto L_a0e35;
    /* a0e19 */ *(u8*)(r11 + 0xC) = 0x3;
    /* a0e1e */ *(u16*)(r11) = bx;
    /* a0e22 */ *(u16*)(r11 + 0x2) = bp;
    /* a0e27 */ *(u16*)(r11 + 0x4) = r13w;
    /* a0e2c */ *(u16*)(r11 + 0x6) = r14w;

    L_a0e31:
    /* a0e31 */ edx ^= edx;
    /* a0e33 */ goto L_a0e48;

    L_a0e35:
    /* a0e35 */ *(u8*)(r11 + 0xC) = 0x2;
    /* a0e3a */ *(u16*)(r11) = bx;
    /* a0e3e */ *(u16*)(r11 + 0x2) = bp;
    /* a0e43 */ *(u32*)(r11 + 0x4) &= 0x0;

    L_a0e48:
    /* a0e48 */ esi++;
    /* a0e4a */ goto L_a0e55;

    L_a0e4c:
    /* a0e4c */ push(0x1);
    /* a0e4e */ r14d = ebp;
    /* a0e51 */ r13d = ebx;
    /* a0e54 */ pop(rdx);

    L_a0e55:
    /* a0e55 */ /* cmp *(u32*)(rsp + 0x8), r12d */
    /* a0e5a */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)r12d)) goto L_a0e64;
    /* a0e5c */ r12d++;
    /* a0e5f */ goto L_a0cd9;

    L_a0e64:
    /* a0e64 */ push(r14);
    /* a0e66 */ rdi = r10;
    /* a0e69 */ push(r13);
    /* a0e6b */ eax = *(u32*)(rsp + 0x28);
    /* a0e6f */ push(rax);
    /* a0e70 */ eax = *(u32*)(rsp + 0x28);
    /* a0e74 */ push(rax);
    /* a0e75 */ *(u64*)(rsp + 0x28) = r10;
    /* a0e7a */ fn_9eef0(a0, a1, a2, a3, a4, a5);
    /* a0e7f */ rsp += 0x20;
    /* a0e83 */ r10 = *(u64*)(rsp + 0x8);
    /* a0e88 */ /* asm: r8d, eax */
    /* a0e8a */ goto L_a12ae;

    L_a0e8f:
    /* a0e8f */ if (/* e */ flags) goto L_a12a8;
    /* a0e95 */ r14 = (u64)(r14 rax + 0xA);
    /* a0e9a */ r8d ^= r8d;
    /* a0e9d */ r10d ^= r10d;

    L_a0ea0:
    /* a0ea0 */ ebx = (u8)*(u8*)(r14);
    /* a0ea4 */ r12d = (u8)*(u8*)(r14 + 0x2);
    /* a0ea9 */ *(u64*)(rsp + 0x88) &= 0x0;
    /* a0eb2 */ eax = (u8)*(u8*)(r14 + 0x1);
    /* a0eb7 */ edx = (u8)*(u8*)(r14 + 0x3);
    /* a0ebc */ ebx <<= 0x8;
    /* a0ebf */ r12d <<= 0x8;
    /* a0ec3 */ ebx += eax;
    /* a0ec5 */ r12d += edx;
    /* a0ec8 */ /* test al, 0x2 */
    /* a0eca */ if (((al & 0x2) != 0)) goto L_a0ed8;
    /* a0ecc */ xmm5 = 0;
    /* a0ecf */ r14 += 0x4;
    /* a0ed3 */ xmm6 = xmm5;
    /* a0ed6 */ goto L_a0f21;

    L_a0ed8:
    /* a0ed8 */ /* test bl, 0x1 */
    /* a0edb */ if (((bl & 0x1) == 0)) goto L_a0f0b;
    /* a0edd */ eax = (u8)*(u8*)(r14 + 0x4);
    /* a0ee2 */ edx = (u8)*(u8*)(r14 + 0x5);
    /* a0ee7 */ r14 += 0x8;
    /* a0eeb */ eax <<= 0x8;
    /* a0eee */ eax += edx;
    /* a0ef0 */ edx = (u8)*(u8*)(r14 - 0x1);
    /* a0ef5 */ eax = (s64)ax;
    /* a0ef6 */ /* asm: xmm6, eax */
    /* a0efa */ eax = (u8)*(u8*)(r14 - 0x2);
    /* a0eff */ eax <<= 0x8;
    /* a0f02 */ eax += edx;
    /* a0f04 */ eax = (s64)ax;
    /* a0f05 */ /* asm: xmm5, eax */
    /* a0f09 */ goto L_a0f21;

    L_a0f0b:
    /* a0f0b */ eax = (s8)*(u8*)(r14 + 0x4);
    /* a0f10 */ r14 += 0x6;
    /* a0f14 */ /* asm: xmm6, eax */
    /* a0f18 */ eax = (s8)*(u8*)(r14 - 0x1);
    /* a0f1d */ /* asm: xmm5, eax */

    L_a0f21:
    /* a0f21 */ /* test bl, 0x8 */
    /* a0f24 */ if (((bl & 0x8) == 0)) goto L_a0f4a;
    /* a0f26 */ eax = (u8)*(u8*)(r14);
    /* a0f2a */ edx = (u8)*(u8*)(r14 + 0x1);
    /* a0f2f */ r14 += 0x2;
    /* a0f33 */ eax <<= 0x8;
    /* a0f36 */ eax += edx;
    /* a0f38 */ eax = (s64)ax;
    /* a0f39 */ /* asm: xmm1, eax */
    /* a0f3d */ /* asm: xmm1, dword ptr [rip + 0x4846f] */
    /* a0f45 */ xmm2 = xmm1;
    /* a0f48 */ goto L_a0f8a;

    L_a0f4a:
    /* a0f4a */ /* test bl, 0x40 */
    /* a0f4d */ if (((bl & 0x40) == 0)) goto L_a0f95;
    /* a0f4f */ eax = (u8)*(u8*)(r14);
    /* a0f53 */ edx = (u8)*(u8*)(r14 + 0x1);
    /* a0f58 */ r14 += 0x4;
    /* a0f5c */ eax <<= 0x8;
    /* a0f5f */ eax += edx;
    /* a0f61 */ edx = (u8)*(u8*)(r14 - 0x1);
    /* a0f66 */ eax = (s64)ax;
    /* a0f67 */ /* asm: xmm1, eax */
    /* a0f6b */ eax = (u8)*(u8*)(r14 - 0x2);
    /* a0f70 */ /* asm: xmm1, dword ptr [rip + 0x4843c] */
    /* a0f78 */ eax <<= 0x8;
    /* a0f7b */ eax += edx;
    /* a0f7d */ eax = (s64)ax;
    /* a0f7e */ /* asm: xmm2, eax */
    /* a0f82 */ /* asm: xmm2, dword ptr [rip + 0x4842a] */

    L_a0f8a:
    /* a0f8a */ xmm4 = 0;
    /* a0f8d */ xmm3 = xmm4;
    /* a0f90 */ goto L_a1020;

    L_a0f95:
    /* a0f95 */ /* test bl, 0x80 */
    /* a0f98 */ if (((bl & 0x80) == 0)) goto L_a100f;
    /* a0f9a */ eax = (u8)*(u8*)(r14);
    /* a0f9e */ edx = (u8)*(u8*)(r14 + 0x1);
    /* a0fa3 */ r14 += 0x8;
    /* a0fa7 */ eax <<= 0x8;
    /* a0faa */ eax += edx;
    /* a0fac */ edx = (u8)*(u8*)(r14 - 0x5);
    /* a0fb1 */ eax = (s64)ax;
    /* a0fb2 */ /* asm: xmm1, eax */
    /* a0fb6 */ eax = (u8)*(u8*)(r14 - 0x6);
    /* a0fbb */ /* asm: xmm1, dword ptr [rip + 0x483f1] */
    /* a0fc3 */ eax <<= 0x8;
    /* a0fc6 */ eax += edx;
    /* a0fc8 */ edx = (u8)*(u8*)(r14 - 0x3);
    /* a0fcd */ eax = (s64)ax;
    /* a0fce */ /* asm: xmm3, eax */
    /* a0fd2 */ eax = (u8)*(u8*)(r14 - 0x4);
    /* a0fd7 */ /* asm: xmm3, dword ptr [rip + 0x483d5] */
    /* a0fdf */ eax <<= 0x8;
    /* a0fe2 */ eax += edx;
    /* a0fe4 */ edx = (u8)*(u8*)(r14 - 0x1);
    /* a0fe9 */ eax = (s64)ax;
    /* a0fea */ /* asm: xmm4, eax */
    /* a0fee */ eax = (u8)*(u8*)(r14 - 0x2);
    /* a0ff3 */ /* asm: xmm4, dword ptr [rip + 0x483b9] */
    /* a0ffb */ eax <<= 0x8;
    /* a0ffe */ eax += edx;
    /* a1000 */ eax = (s64)ax;
    /* a1001 */ /* asm: xmm2, eax */
    /* a1005 */ /* asm: xmm2, dword ptr [rip + 0x483a7] */
    /* a100d */ goto L_a1020;

    L_a100f:
    /* a100f */ xmm2 = *(f32*)(g_e9384);
    /* a1017 */ xmm4 = 0;
    /* a101a */ xmm3 = xmm4;
    /* a101d */ xmm1 = xmm2;

    L_a1020:
    /* a1020 */ xmm7 = xmm3;
    /* a1023 */ xmm0 = xmm1;
    /* a1026 */ *(u32*)(rsp + 0x4C) = r8d;
    /* a102b */ /* asm: xmm7, xmm3 */
    /* a102f */ *(u64*)(rsp + 0x40) = r10;
    /* a1034 */ /* asm: xmm0, xmm1 */
    /* a1038 */ *(f32*)(rsp + 0x48) = xmm5;
    /* a103e */ *(f32*)(rsp + 0x38) = xmm6;
    /* a1044 */ *(f32*)(rsp + 0x30) = xmm3;
    /* a104a */ *(f32*)(rsp + 0x28) = xmm1;
    /* a1050 */ *(f32*)(rsp + 0x10) = xmm2;
    /* a1056 */ /* asm: xmm0, xmm7 */
    /* a105a */ *(f32*)(rsp + 0x8) = xmm4;
    /* a1060 */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* a1065 */ xmm2 = *(f32*)(rsp + 0x10);
    /* a106b */ xmm4 = *(f32*)(rsp + 0x8);
    /* a1071 */ r15d = xmm0;
    /* a1076 */ xmm7 = xmm2;
    /* a1079 */ xmm0 = xmm4;
    /* a107c */ *(f32*)(rsp + 0x18) = xmm2;
    /* a1082 */ /* asm: xmm7, xmm2 */
    /* a1086 */ *(f32*)(rsp + 0x10) = xmm4;
    /* a108c */ /* asm: xmm0, xmm4 */
    /* a1090 */ /* asm: xmm0, xmm7 */
    /* a1094 */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* a1099 */ esi = (u16)r12w;
    /* a109d */ rdx = (u64)(rsp + 0x88);
    /* a10a5 */ rdi = rbp;
    /* a10a8 */ *(f32*)(rsp + 0x8) = xmm0;
    /* a10ae */ fn_a0ae0(a0, a1, a2, a3, a4, a5);
    /* a10b3 */ xmm7 = *(f32*)(rsp + 0x8);
    /* a10b9 */ r10 = *(u64*)(rsp + 0x40);
    /* a10be */ /* asm: r12d, eax */
    /* a10c0 */ xmm4 = *(f32*)(rsp + 0x10);
    /* a10c6 */ xmm2 = *(f32*)(rsp + 0x18);
    /* a10cc */ /* test r12d, r12d */
    /* a10cf */ xmm1 = *(f32*)(rsp + 0x28);
    /* a10d5 */ xmm3 = *(f32*)(rsp + 0x30);
    /* a10db */ xmm6 = *(f32*)(rsp + 0x38);
    /* a10e1 */ xmm5 = *(f32*)(rsp + 0x48);
    /* a10e7 */ r8d = *(u32*)(rsp + 0x4C);
    /* a10ec */ if (/* le */ flags) goto L_a129d;
    /* a10f2 */ rax = *(u64*)(rsp + 0x88);
    /* a10fa */ r9d ^= r9d;
    /* a10fd */ *(u64*)(rsp + 0x8) = rax;

    L_a1102:
    /* a1102 */ edx = (s16)*(u16*)(rax);
    /* a1105 */ xmm8 = xmm1;
    /* a1109 */ xmm10 = xmm4;
    /* a110d */ xmm11 = r15d;
    /* a1112 */ r9d++;
    /* a1115 */ rax += 0xE;
    /* a1119 */ /* asm: xmm0, edx */
    /* a111d */ edx = (s16)*(u16*)(rax - 0xC);
    /* a1121 */ /* asm: xmm9, edx */
    /* a1126 */ /* asm: xmm8, xmm0 */
    /* a112b */ /* asm: xmm0, xmm3 */
    /* a112f */ /* asm: xmm10, xmm9 */
    /* a1134 */ /* asm: xmm9, xmm2 */
    /* a1139 */ /* asm: xmm8, xmm10 */
    /* a113e */ xmm10 = xmm4;
    /* a1142 */ /* asm: xmm0, xmm9 */
    /* a1147 */ /* asm: xmm8, xmm6 */
    /* a114c */ /* asm: xmm0, xmm5 */
    /* a1150 */ /* asm: xmm8, xmm11 */
    /* a1155 */ /* asm: xmm0, xmm7 */
    /* a1159 */ /* asm: edx, xmm8 */
    /* a115e */ xmm8 = xmm1;
    /* a1162 */ *(u16*)(rax - 0xE) = dx;
    /* a1166 */ /* asm: edx, xmm0 */
    /* a116a */ *(u16*)(rax - 0xC) = dx;
    /* a116e */ edx = (s16)*(u16*)(rax - 0xA);
    /* a1172 */ /* asm: xmm0, edx */
    /* a1176 */ edx = (s16)*(u16*)(rax - 0x8);
    /* a117a */ /* asm: xmm9, edx */
    /* a117f */ /* asm: xmm8, xmm0 */
    /* a1184 */ /* asm: xmm0, xmm3 */
    /* a1188 */ /* asm: xmm10, xmm9 */
    /* a118d */ /* asm: xmm9, xmm2 */
    /* a1192 */ /* asm: xmm8, xmm10 */
    /* a1197 */ /* asm: xmm0, xmm9 */
    /* a119c */ /* asm: xmm8, xmm6 */
    /* a11a1 */ /* asm: xmm0, xmm5 */
    /* a11a5 */ /* asm: xmm8, xmm11 */
    /* a11aa */ /* asm: xmm0, xmm7 */
    /* a11ae */ /* asm: edx, xmm8 */
    /* a11b3 */ *(u16*)(rax - 0xA) = dx;
    /* a11b7 */ /* asm: edx, xmm0 */
    /* a11bb */ *(u16*)(rax - 0x8) = dx;
    /* a11bf */ /* cmp r12d, r9d */
    /* a11c2 */ if ((r12d != r9d)) goto L_a1102;
    /* a11c8 */ r12d += r8d;
    /* a11cb */ *(u64*)(rsp + 0x28) = r10;
    /* a11d0 */ rdi = (s32)r12d;
    /* a11d3 */ *(u32*)(rsp + 0x18) = r9d;
    /* a11d8 */ /* asm: rdi, rdi, 0xe */
    /* a11dc */ *(u32*)(rsp + 0x10) = r8d;
    /* a11e1 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a11e6 */ r8d = *(u32*)(rsp + 0x10);
    /* a11eb */ r9d = *(u32*)(rsp + 0x18);
    /* a11f0 */ /* asm: r15, rax */
    /* a11f2 */ r10 = *(u64*)(rsp + 0x28);
    /* a11f7 */ /* test r15, r15 */
    /* a11fa */ if (((r15 & r15) != 0)) goto L_a1224;
    /* a11fc */ /* test r10, r10 */
    /* a11ff */ if (((r10 & r10) == 0)) goto L_a1209;
    /* a1201 */ rdi = r10;
    /* a1204 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a1209:
    /* a1209 */ /* cmp *(u64*)(rsp + 0x8), 0x0 */
    /* a120f */ if ((*(u64*)(rsp + 0x8) == 0x0)) goto L_ext_a134d; /* outside */
    /* a1215 */ rdi = *(u64*)(rsp + 0x8);
    /* a121a */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a121f */ goto L_ext_a134d;

    L_a1224:
    /* a1224 */ r11 = (s32)r8d;
    /* a1227 */ /* asm: r11, r11, 0xe */
    /* a122b */ /* test r8d, r8d */
    /* a122e */ if (((r8d & r8d) /* le */)) goto L_a1261;
    /* a1230 */ /* test r10, r10 */
    /* a1233 */ if (((r10 & r10) == 0)) goto L_a1261;
    /* a1235 */ rdx = r11;
    /* a1238 */ rsi = r10;
    /* a123b */ rdi = r15;
    /* a123e */ *(u32*)(rsp + 0x28) = r9d;
    /* a1243 */ *(u64*)(rsp + 0x18) = r11;
    /* a1248 */ *(u64*)(rsp + 0x10) = r10;
    /* a124d */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a1252 */ r9d = *(u32*)(rsp + 0x28);
    /* a1257 */ r11 = *(u64*)(rsp + 0x18);
    /* a125c */ r10 = *(u64*)(rsp + 0x10);

    L_a1261:
    /* a1261 */ edx = r9d;
    /* a1264 */ rsi = *(u64*)(rsp + 0x8);
    /* a1269 */ rdi = (u64)(r15 r11);
    /* a126d */ *(u64*)(rsp + 0x10) = r10;
    /* a1272 */ /* asm: rdx, rdx, 0xe */
    /* a1276 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a127b */ r10 = *(u64*)(rsp + 0x10);
    /* a1280 */ /* test r10, r10 */
    /* a1283 */ if (((r10 & r10) == 0)) goto L_a128d;
    /* a1285 */ rdi = r10;
    /* a1288 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a128d:
    /* a128d */ rdi = *(u64*)(rsp + 0x8);
    /* a1292 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a1297 */ r8d = r12d;
    /* a129a */ r10 = r15;

    L_a129d:
    /* a129d */ bl &= 0x20;
    /* a12a0 */ if (/* ne */ flags) goto L_a0ea0;
    /* a12a6 */ goto L_a12ae;

    L_a12a8:
    /* a12a8 */ r8d ^= r8d;
    /* a12ab */ r10d ^= r10d;

    L_a12ae:
    /* a12ae */ rax = *(u64*)(rsp + 0x20);
    /* a12b3 */ r13d = r8d;
    /* a12b6 */ *(u64*)(rax) = r10;
    /* a12b9 */ goto L_ext_a134d;

    L_a12be:
    /* a12be */ rdi = (u64)(rsp + 0x54);
    /* a12c3 */ eax ^= eax;
    /* a12c5 */ push(0xD);
    /* a12c7 */ pop(rcx);
    /* a12c8 */ /* asm: dword ptr [rdi], eax */
    /* a12ca */ *(u32*)(rsp + 0x50) = 0x1;
    /* a12d2 */ rdi = (u64)(rsp + 0x88);
    /* a12da */ push(0xE);
    /* a12dc */ pop(rcx);
    /* a12dd */ /* asm: dword ptr [rdi], eax */
    /* a12df */ rdi = rbp;
    /* a12e2 */ rdx = (u64)(rsp + 0x50);
    /* a12e7 */ *(u32*)(rsp + 0x80) &= 0x0;
    /* a12ef */ fn_9ff60(a0, a1, a2, a3, a4, a5);
    /* a12f4 */ /* test eax, eax */
    /* a12f6 */ if (((eax & eax) == 0)) goto L_a1341;
    /* a12f8 */ rdi = (s32)*(u32*)(rsp + 0x80);
    /* a1300 */ /* asm: rdi, rdi, 0xe */
    /* a1304 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a1309 */ rsi = *(u64*)(rsp + 0x20);
    /* a130e */ rdi = rbp;
    /* a1311 */ rdx = (u64)(rsp + 0x88);
    /* a1319 */ *(u32*)(rsp + 0xB8) &= 0x0;
    /* a1321 */ *(u64*)(rsi) = rax;
    /* a1324 */ esi = ebx;
    /* a1326 */ *(u64*)(rsp + 0xB0) = rax;
    /* a132e */ fn_9ff60(a0, a1, a2, a3, a4, a5);
    /* a1333 */ /* test eax, eax */
    /* a1335 */ if (((eax & eax) == 0)) goto L_a1341;
    /* a1337 */ r13d = *(u32*)(rsp + 0xB8);
    /* a133f */ goto L_ext_a134d;

    L_a1341:
    /* a1341 */ rax = *(u64*)(rsp + 0x20);
    /* a1346 */ r13d ^= r13d;
    /* a1349 */ *(u64*)(rax) &= 0x0;
    /* a134d */ rsp += 0xC8;
    /* a1354 */ /* asm: r13d, eax */
    /* a1356 */ pop(rbx);
    /* a1357 */ pop(rbp);
    /* a1358 */ pop(r12);
    /* a135a */ pop(r13);
    /* a135c */ pop(r14);
    /* a135e */ pop(r15);
    /* a1360 */ return rax;
}
