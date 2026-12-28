// fn_b5b35
// address 0xb5b35  size 0x8e9  instructions 222
// callers: (none)
// calls:   fn_84630, fn_84680, fn_89ef0, fn_89f20, fn_92060, fn_9cbc0_s_s_08x
// global g_ef5ec (width 4)
// global g_ef5f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b5b35(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b5b35 */ /* asm: xmm7, dword ptr [rip + 0x39ab4] */
    /* b5b3c */ dl = 0x1;
    /* b5b3e */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* b5b41 */ if (/* ne */ flags) eax = edx;
    /* b5b44 */ /* test al, al */
    /* b5b46 */ if (((al & al) == 0)) goto L_b5b54;
    /* b5b48 */ xmm1 = 0;
    /* b5b4b */ /* asm: xmm7, xmm1 */
    /* b5b4e */ if (/* a */ flags) goto L_b63fd;

    L_b5b54:
    /* b5b54 */ /* asm: xmm0, dword ptr [rip + 0x39a95] */
    /* b5b5b */ if (/* p */ flags) goto L_b5b5f;
    /* b5b5d */ if (/* e */ flags) goto L_b5b83;

    L_b5b5f:
    /* b5b5f */ *(u32*)(rsp + 0x10) = 0x0;
    /* b5b67 */ xmm7 = *(f32*)(rsp + 0x10);
    /* b5b6d */ rdi = (u64)(rsp + 0x58);
    /* b5b72 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* b5b78 */ *(f32*)(rsp + 0x58) = xmm7;
    /* b5b7e */ fn_89ef0(a0, a1, a2, a3, a4, a5);

    L_b5b83:
    /* b5b83 */ /* test *(u8*)(rsp + 0x3B), 0x3 */
    /* b5b88 */ if (((*(u8*)(rsp + 0x3B) & 0x3) != 0)) goto L_b5ba3;
    /* b5b8a */ /* test *(u8*)(rbx + 0x1DC0), 0x80 */
    /* b5b91 */ if (((*(u8*)(rbx + 0x1DC0) & 0x80) != 0)) goto L_b5ba3;
    /* b5b93 */ rdi = (u64)(rsp + 0x58);
    /* b5b98 */ *(u64*)(rsp + 0x58) &= 0x0;
    /* b5b9e */ fn_89f20(a0, a1, a2, a3, a4, a5);

    L_b5ba3:
    /* b5ba3 */ r8d = *(u32*)(rbx + 0x1DC0);
    /* b5baa */ ecx = r8d;
    /* b5bad */ ecx &= 0x200;
    /* b5bb3 */ if (/* e */ flags) goto L_b5bbb;
    /* b5bb5 */ ecx = *(u32*)(rbx + 0x1DFC);

    L_b5bbb:
    /* b5bbb */ r8d &= 0x100;
    /* b5bc2 */ if (/* e */ flags) goto L_b5bcb;
    /* b5bc4 */ r8d = *(u32*)(rbx + 0x1DF8);

    L_b5bcb:
    /* b5bcb */ eax = r8d;
    /* b5bce */ xmm0 = *(f32*)(rsp + 0x54);
    /* b5bd4 */ xmm1 = *(f32*)(rsp + 0x50);
    /* b5bda */ rdx = (u64)(rsp + 0x58);
    /* b5bdf */ /* asm: xmm0, dword ptr [rsp + 0x4c] */
    /* b5be5 */ /* asm: xmm1, dword ptr [rsp + 0x48] */
    /* b5beb */ ah |= 0x8;
    /* b5bee */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* b5bf3 */ esi = *(u32*)(rsp + 0x18);
    /* b5bf7 */ if (/* ne */ flags) r8d = eax;
    /* b5bfb */ rdi = *(u64*)(rsp + 0x30);
    /* b5c00 */ *(f32*)(rsp + 0x58) = xmm1;
    /* b5c06 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* b5c0c */ fn_9cbc0_s_s_08x(a0, a1, a2, a3, a4, a5);
    /* b5c11 */ rax = *(u64*)(rbx + 0x1390);
    /* b5c18 */ xmm0 = *(v4f32*)(rax + 0x238);
    /* b5c1f */ xmm2 = *(f32*)(rax + 0x34);
    /* b5c24 */ *(u64*)(r15 + 0x188) = rax;
    /* b5c2b */ xmm1 = *(f32*)(rax + 0x28);
    /* b5c30 */ xmm3 = *(f32*)(rax + 0x30);
    /* b5c35 */ *(v4f32*)(r15 + 0x110) = xmm0;
    /* b5c3d */ xmm0 = *(f32*)(rax + 0x2C);
    /* b5c42 */ *(f32*)(r15 + 0xF0) = xmm1;
    /* b5c4b */ /* asm: xmm3, xmm1 */
    /* b5c4f */ *(f32*)(r15 + 0xF4) = xmm0;
    /* b5c58 */ /* asm: xmm2, xmm0 */
    /* b5c5c */ xmm0 = *(v4f32*)(rax + 0x218);
    /* b5c63 */ *(f32*)(r15 + 0xF8) = xmm3;
    /* b5c6c */ *(f32*)(r15 + 0xFC) = xmm2;
    /* b5c75 */ *(v4f32*)(r15 + 0x100) = xmm0;
    /* b5c7d */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b5c84 */ if ((*(u8*)(rax + 0xD1) == 0x0)) goto L_b5c94;
    /* b5c86 */ /* cmp *(u8*)(rsp + 0x23), 0x0 */
    /* b5c8b */ if ((*(u8*)(rsp + 0x23) == 0x0)) goto L_b5c94;
    /* b5c8d */ *(u8*)(rax + 0xD1) = 0x0;

    L_b5c94:
    /* b5c94 */ /* test r14d, r14d */
    /* b5c97 */ if (((r14d & r14d) != 0)) goto L_b5caf;
    /* b5c99 */ dl = *(u8*)(r15 + 0x247);
    /* b5ca0 */ *(u8*)(r15 + 0x247) = 0x0;
    /* b5ca8 */ *(u8*)(r15 + 0x248) = dl;

    L_b5caf:
    /* b5caf */ al = *(u8*)(rax + 0xC9);
    /* b5cb5 */ *(u8*)(r15 + 0x247) |= al;
    /* b5cbc */ goto L_b5ce4;
    /* b5cbe */ *(u16*)(r15 + 0x247) &= 0x0;
    /* b5cc7 */ xmm0 = *(v4f32*)(rsp + 0x48);
    /* b5ccc */ *(v4f32*)(r15 + 0x100) = xmm0;
    /* b5cd4 */ *(v4f32*)(r15 + 0xF0) = xmm0;
    /* b5cdc */ *(v4f32*)(r15 + 0x110) = xmm0;

    L_b5ce4:
    /* b5ce4 */ edi = *(u32*)(rsp + 0x8);
    /* b5ce8 */ fn_92060(a0, a1, a2, a3, a4, a5);
    /* b5ced */ /* test r14d, r14d */
    /* b5cf0 */ if (((r14d & r14d) /* le */)) goto L_b5cfb;
    /* b5cf2 */ edi = *(u32*)(rsp + 0x18);
    /* b5cf6 */ fn_92060(a0, a1, a2, a3, a4, a5);

    L_b5cfb:
    /* b5cfb */ r14 = *(u64*)(r15 + 0x188);
    /* b5d02 */ xmm0 = *(f32*)(r14 + 0x15C);
    /* b5d0b */ al = *(u8*)(r14 + 0xD1);
    /* b5d12 */ *(f32*)(r15 + 0xB4) = xmm0;
    /* b5d1b */ xmm0 = *(v4f32*)(r14 + 0x258);
    /* b5d23 */ *(u8*)(r15 + 0x24A) = al;
    /* b5d2a */ rax = *(u64*)(r14 + 0x148);
    /* b5d31 */ *(v4f32*)(r15 + 0x160) = xmm0;
    /* b5d39 */ xmm0 = *(v4f32*)(r14 + 0x238);
    /* b5d41 */ *(v4f32*)(r12 + 0x40) = xmm0;
    /* b5d47 */ xmm0 = *(v4f32*)(r14 + 0x248);
    /* b5d4f */ *(v4f32*)(r12 + 0x50) = xmm0;
    /* b5d55 */ xmm0 = *(f32*)(r13 + 0x160);
    /* b5d5e */ *(u64*)(r12 + 0x60) = rax;
    /* b5d63 */ rax = *(u64*)(r14 + 0x140);
    /* b5d6a */ *(f32*)(r12 + 0x78) = xmm0;
    /* b5d71 */ xmm0 = *(f32*)(r13 + 0x1E0);
    /* b5d7a */ *(u64*)(r12 + 0x68) = rax;
    /* b5d7f */ rax = *(u64*)(r14 + 0x130);
    /* b5d86 */ *(f32*)(r12 + 0x7C) = xmm0;
    /* b5d8d */ *(u64*)(r12 + 0x70) = rax;
    /* b5d92 */ eax = *(u32*)(r13 + 0x1E8);
    /* b5d99 */ *(u32*)(r12 + 0x80) = eax;
    /* b5da1 */ eax = ebp;
    /* b5da3 */ *(u64*)(r14 + 0x140) &= 0x0;
    /* b5dab */ eax &= 0x400;
    /* b5db0 */ *(u64*)(r14 + 0x148) &= 0x0;
    /* b5db8 */ /* cmp r13, r14 */
    /* b5dbb */ if ((r13 == r14)) goto L_b5e75;
    /* b5dc1 */ /* test eax, eax */
    /* b5dc3 */ if (((eax & eax) == 0)) goto L_b5e1a;
    /* b5dc5 */ xmm2 = *(f32*)(r15 + 0x160);
    /* b5dce */ xmm1 = *(f32*)(g_ef5ec);
    /* b5dd6 */ xmm3 = 0;
    /* b5dd9 */ xmm0 = *(f32*)(r15 + 0x168);
    /* b5de2 */ /* asm: xmm3, dword ptr [r14 + 0x78] */
    /* b5de7 */ /* asm: xmm2, xmm1 */
    /* b5deb */ /* asm: xmm2, xmm0 */
    /* b5def */ *(f32*)(r15 + 0x160) = xmm2;
    /* b5df8 */ if (/* p */ flags) goto L_b5e1a;
    /* b5dfa */ if (/* ne */ flags) goto L_b5e1a;
    /* b5dfc */ /* asm: xmm0, xmm1 */
    /* b5e00 */ xmm1 = xmm2;
    /* b5e03 */ /* asm: xmm1, xmm0 */
    /* b5e08 */ /* asm: xmm0, xmm1 */
    /* b5e0b */ /* asm: xmm1, xmm2 */
    /* b5e0e */ /* asm: xmm1, xmm0 */
    /* b5e11 */ *(f32*)(r15 + 0x168) = xmm1;

    L_b5e1a:
    /* b5e1a */ /* ebp, 8 */
    /* b5e1e */ if (/* ae */ flags) goto L_b5e75;
    /* b5e20 */ xmm2 = *(f32*)(r15 + 0x164);
    /* b5e29 */ xmm1 = *(f32*)(g_ef5ec);
    /* b5e31 */ xmm3 = 0;
    /* b5e34 */ xmm0 = *(f32*)(r15 + 0x16C);
    /* b5e3d */ /* asm: xmm3, dword ptr [r14 + 0x7c] */
    /* b5e42 */ /* asm: xmm2, xmm1 */
    /* b5e46 */ /* asm: xmm2, xmm0 */
    /* b5e4a */ *(f32*)(r15 + 0x164) = xmm2;
    /* b5e53 */ if (/* p */ flags) goto L_b5e75;
    /* b5e55 */ if (/* ne */ flags) goto L_b5e75;
    /* b5e57 */ /* asm: xmm0, xmm1 */
    /* b5e5b */ xmm1 = xmm2;
    /* b5e5e */ /* asm: xmm1, xmm0 */
    /* b5e63 */ /* asm: xmm0, xmm1 */
    /* b5e66 */ /* asm: xmm1, xmm2 */
    /* b5e69 */ /* asm: xmm1, xmm0 */
    /* b5e6c */ *(f32*)(r15 + 0x16C) = xmm1;

    L_b5e75:
    /* b5e75 */ /* ebp, 0x16 */
    /* b5e79 */ if (/* b */ flags) goto L_b5e86;
    /* b5e7b */ /* test ebp, 0x200400 */
    /* b5e81 */ *(u8*)(rsp + 0x22) = (((ebp & 0x200400) != 0) ? 1 : 0); /* setne */

    L_b5e86:
    /* b5e86 */ /* ebp, 9 */
    /* b5e8a */ if (/* ae */ flags) goto L_b5ead;
    /* b5e8c */ /* test ebp, 0x800000 */
    /* b5e92 */ if (((ebp & 0x800000) != 0)) goto L_b63df;
    /* b5e98 */ xmm1 = *(f32*)(rbx + 0xC70);
    /* b5ea0 */ xmm0 = *(f32*)(g_ef5ec);
    /* b5ea8 */ xmm2 = 0;
    /* b5eab */ goto L_b5ec7;

    L_b5ead:
    /* b5ead */ /* test ebp, 0x800000 */
    /* b5eb3 */ if (((ebp & 0x800000) != 0)) goto L_b63f2;
    /* b5eb9 */ xmm2 = *(f32*)(rbx + 0xC70);
    /* b5ec1 */ xmm0 = 0;
    /* b5ec4 */ xmm1 = xmm0;

    L_b5ec7:
    /* b5ec7 */ *(f32*)(r15 + 0xC8) = xmm2;
    /* b5ed0 */ /* asm: xmm0, xmm2 */
    /* b5ed4 */ *(f32*)(r15 + 0xC0) = xmm1;
    /* b5edd */ *(f32*)(r15 + 0xC4) = xmm0;
    /* b5ee6 */ xmm0 = 0;
    /* b5ee9 */ /* test eax, eax */
    /* b5eeb */ if (((eax & eax) == 0)) goto L_b5ef5;
    /* b5eed */ xmm0 = *(f32*)(g_ef5ec);

    L_b5ef5:
    /* b5ef5 */ xmm2 = 0;
    /* b5ef8 */ /* cmp *(u8*)(rsp + 0x22), 0x0 */
    /* b5efd */ if ((*(u8*)(rsp + 0x22) == 0x0)) goto L_b5f07;
    /* b5eff */ xmm2 = *(f32*)(rbx + 0xC70);

    L_b5f07:
    /* b5f07 */ /* asm: xmm0, xmm2 */
    /* b5f0b */ *(u64*)(r15 + 0x70) |= -0x1;
    /* b5f10 */ *(u32*)(r15 + 0x98) &= 0x0;
    /* b5f18 */ *(u16*)(r15 + 0x96) &= 0x0;
    /* b5f21 */ /* asm: xmm0, xmm1 */
    /* b5f25 */ *(f32*)(r15 + 0xBC) = xmm0;
    /* b5f2e */ /* cmp r13, r14 */
    /* b5f31 */ if ((r13 != r14)) goto L_b5f3d;
    /* b5f33 */ xmm0 = *(v4f32*)(r15 + 0x110);
    /* b5f3b */ goto L_b5f45;

    L_b5f3d:
    /* b5f3d */ xmm0 = *(v4f32*)(r14 + 0x258);

    L_b5f45:
    /* b5f45 */ rdi = (u64)(r15 + 0x120);
    /* b5f4c */ *(v4f32*)(r15 + 0x120) = xmm0;
    /* b5f54 */ rsi = (u64)(r15 + 0x110);
    /* b5f5b */ *(u64*)(rsp + 0x8) = rdi;
    /* b5f60 */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* b5f65 */ rdi = *(u64*)(rsp + 0x8);
    /* b5f6a */ rsi = (u64)(r15 + 0x160);
    /* b5f71 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* b5f76 */ /* ebp, 0x11 */
    /* b5f7a */ if (/* ae */ flags) goto L_b5f90;
    /* b5f7c */ xmm0 = *(f32*)(r15 + 0x12C);
    /* b5f85 */ /* asm: xmm0, dword ptr [r14 + 0x244] */
    /* b5f8e */ goto L_b5f99;

    L_b5f90:
    /* b5f90 */ xmm0 = *(f32*)(r15 + 0x16C);

    L_b5f99:
    /* b5f99 */ eax = *(u32*)(rsp + 0x28);
    /* b5f9d */ *(u8*)(r15 + 0x243) = 0x1;
    /* b5fa5 */ *(f32*)(r15 + 0x12C) = xmm0;
    /* b5fae */ xmm0 = *(f32*)(r15 + 0x114);
    /* b5fb7 */ *(u64*)(r15 + 0x88) &= 0x0;
    /* b5fbf */ eax++;
    /* b5fc1 */ *(f32*)(r15 + 0x80) = xmm0;
    /* b5fca */ *(f32*)(r15 + 0x7C) = xmm0;
    /* b5fd0 */ *(u64*)(r15 + 0x226) &= 0x0;
    /* b5fd8 */ *(u32*)(r15 + 0x206) &= 0x0;
    /* b5fe0 */ /* cmp eax, *(u32*)(rbx + 0x12D8) */
    /* b5fe6 */ if (((s32)eax >= (s32)*(u32*)(rbx + 0x12D8))) goto L_b5ff0;
    /* b5fe8 */ *(u8*)(r15 + 0x246) = 0x0;

    L_b5ff0:
    /* b5ff0 */ *(u32*)(r15 + 0xE8) = 0x0;
}
