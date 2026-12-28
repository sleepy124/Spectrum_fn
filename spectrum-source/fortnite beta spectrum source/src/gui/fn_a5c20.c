// fn_a5c20
// address 0xa5c20  size 0x301  instructions 178
// callers: fn_84d40, fn_88c30, fn_a7a40, fn_a84f0, fn_a8700, fn_cffe0, fn_df920_advanced_tabs
// calls:   fn_8eba0, fn_9e8c0, fn_a2a50, fn_a5090, fn_a5120, fn_d6240, fn_d62d0, fn_d62f0
// global g_e9388 (width 4)
// global g_e93a0 (width 16)
// global g_e93c8 (width 4)
// global g_e93cc (width 4)
// global g_e93ec (width 4)
// global g_e93f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5c20 */ xmm3 = *(f32*)(g_e9388);
    /* a5c28 */ /* asm: xmm3, xmm0 */
    /* a5c2b */ if (/* be */ flags) goto L_a5c36;
    /* a5c2d */ rdi += 0x50;
    /* a5c31 */ return fn_8eba0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a5c36:
    /* a5c36 */ /* test edx, edx */
    /* a5c38 */ if (((edx & edx) /* g */)) goto L_a5f1c;
    /* a5c3e */ push(r15);
    /* a5c40 */ push(r14);
    /* a5c42 */ push(r13);
    /* a5c44 */ r13 = rsi;
    /* a5c47 */ push(r12);
    /* a5c49 */ push(rbp);
    /* a5c4a */ ebp = xmm1;
    /* a5c4e */ push(rbx);
    /* a5c4f */ rbx = rdi;
    /* a5c52 */ rsp -= 0x38;
    /* a5c56 */ rax = *(u64*)(rdi + 0x38);
    /* a5c5a */ xmm1 = *(f32*)(g_e93ec);
    /* a5c62 */ *(f32*)(rsp + 0x10) = xmm0;
    /* a5c68 */ xmm0 = *(f32*)(rax + 0x1D0);
    /* a5c70 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* a5c75 */ *(f32*)(rsp + 0x4) = xmm2;
    /* a5c7b */ if (/* b */ flags) goto L_a5e9e;
    /* a5c81 */ xmm2 = *(f32*)(g_e93cc);
    /* a5c89 */ xmm0 = ebp;
    /* a5c8d */ xmm7 = ebp;
    /* a5c91 */ /* asm: xmm2, dword ptr [rsp + 4] */
    /* a5c97 */ /* asm: xmm7, dword ptr [rsp + 4] */
    /* a5c9c */ /* asm: xmm0, dword ptr [rip + 0x43728] */
    /* a5ca4 */ /* asm: xmm2, xmm1 */
    /* a5ca8 */ /* asm: xmm0, xmm1 */
    /* a5cac */ r15d = xmm2;
    /* a5cb1 */ if (/* be */ flags) goto L_a5cba;
    /* a5cb3 */ fn_9e8c0(a0, a1, a2, a3, a4, a5);
    /* a5cb8 */ goto L_a5cbf;

    L_a5cba:
    /* a5cba */ fn_d6240(a0, a1, a2, a3, a4, a5);

    L_a5cbf:
    /* a5cbf */ xmm5 = ebp;
    /* a5cc3 */ /* asm: xmm5, dword ptr [rsp + 4] */
    /* a5cc8 */ /* asm: r14d, xmm0 */
    /* a5ccd */ xmm0 = r15d;
    /* a5cd2 */ if (/* be */ flags) goto L_a5cdb;
    /* a5cd4 */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* a5cd9 */ goto L_a5ce0;

    L_a5cdb:
    /* a5cdb */ fn_9e8c0(a0, a1, a2, a3, a4, a5);

    L_a5ce0:
    /* a5ce0 */ xmm7 = ebp;
    /* a5ce4 */ /* asm: xmm7, dword ptr [rsp + 4] */
    /* a5ce9 */ /* asm: r15d, xmm0 */
    /* a5cee */ if (/* be */ flags) goto L_a5cf8;
    /* a5cf0 */ r12d = r14d;
    /* a5cf3 */ r12d -= r15d;
    /* a5cf6 */ goto L_a5cfe;

    L_a5cf8:
    /* a5cf8 */ r12d = r15d;
    /* a5cfb */ r12d -= r14d;

    L_a5cfe:
    /* a5cfe */ /* asm: xmm0, r14d */
    /* a5d03 */ edx = 0x0;
    /* a5d08 */ xmm3 = ebp;
    /* a5d0c */ xmm2 = *(f32*)(g_e93c8);
    /* a5d14 */ /* asm: xmm1, r15d */
    /* a5d19 */ if (/* s */ flags) r12d = edx;
    /* a5d1d */ rax = (u64)(rbx + 0x50);
    /* a5d21 */ *(u64*)(rsp + 0x8) = rax;
    /* a5d26 */ /* asm: rdi, rax */
    /* a5d28 */ /* asm: xmm0, xmm2 */
    /* a5d2c */ /* asm: xmm1, xmm2 */
    /* a5d30 */ xmm2 = *(f32*)(rsp + 0x4);
    /* a5d36 */ /* asm: xmm0, xmm0 */
    /* a5d3a */ /* asm: xmm0, dword ptr [rip + 0x4368a] */
    /* a5d42 */ /* asm: xmm0, xmm3 */
    /* a5d46 */ /* asm: xmm0, xmmword ptr [rip + 0x43653] */
    /* a5d4d */ /* asm: xmm0, dword ptr [rip + 0x4369c] */
    /* a5d54 */ /* asm: xmm1, xmm1 */
    /* a5d58 */ /* asm: xmm1, dword ptr [rip + 0x4366c] */
    /* a5d60 */ /* asm: xmm2, xmm1 */
    /* a5d64 */ /* asm: xmm2, xmmword ptr [rip + 0x43635] */
    /* a5d6b */ *(f32*)(rsp + 0x18) = xmm0;
    /* a5d71 */ dl = (/* ae */ flags ? 1 : 0); /* setae */
    /* a5d74 */ /* asm: xmm2, dword ptr [rip + 0x43675] */
    /* a5d7b */ *(f32*)(rsp + 0x14) = xmm2;
    /* a5d81 */ edx = (u8)dl;
    /* a5d84 */ esi = (u64)(r12 rdx + 0x1);
    /* a5d89 */ /* asm: esi, -1 */
    /* a5d8c */ esi += *(u32*)(rbx + 0x50);
    /* a5d8f */ fn_a5090(a0, a1, a2, a3, a4, a5);
    /* a5d94 */ xmm0 = *(f32*)(rsp + 0x18);
    /* a5d9a */ /* asm: xmm0, dword ptr [rip + 0x4364f] */
    /* a5da1 */ if (/* b */ flags) goto L_a5e10;
    /* a5da3 */ xmm6 = *(f32*)(r13 + 0x4);
    /* a5da9 */ xmm0 = ebp;
    /* a5dad */ *(f32*)(rsp + 0x18) = xmm6;
    /* a5db3 */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* a5db8 */ xmm1 = *(f32*)(rsp + 0x10);
    /* a5dbe */ xmm3 = *(f32*)(r13);
    /* a5dc4 */ /* asm: xmm1, xmm0 */
    /* a5dc8 */ xmm0 = ebp;
    /* a5dcc */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* a5dd2 */ *(f32*)(rsp + 0x18) = xmm3;
    /* a5dd8 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a5dde */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a5de3 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* a5de9 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* a5def */ rsi = (u64)(rsp + 0x28);
    /* a5df4 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* a5dfa */ rdi = *(u64*)(rsp + 0x8);
    /* a5dff */ *(f32*)(rsp + 0x2C) = xmm1;
    /* a5e05 */ *(f32*)(rsp + 0x28) = xmm0;
    /* a5e0b */ fn_8eba0(a0, a1, a2, a3, a4, a5);

    L_a5e10:
    /* a5e10 */ /* test r12d, r12d */
    /* a5e13 */ if (((r12d & r12d) == 0)) goto L_a5e2f;
    /* a5e15 */ xmm0 = *(f32*)(rsp + 0x10);
    /* a5e1b */ r8d ^= r8d;
    /* a5e1e */ ecx = r15d;
    /* a5e21 */ edx = r14d;
    /* a5e24 */ rsi = r13;
    /* a5e27 */ rdi = rbx;
    /* a5e2a */ fn_a5120(a0, a1, a2, a3, a4, a5);

    L_a5e2f:
    /* a5e2f */ xmm7 = *(f32*)(rsp + 0x14);
    /* a5e35 */ /* asm: xmm7, dword ptr [rip + 0x435b4] */
    /* a5e3c */ if (/* b */ flags) goto L_ext_a5f21; /* outside */
    /* a5e42 */ xmm0 = *(f32*)(rsp + 0x4);
    /* a5e48 */ ebx = *(u32*)(r13 + 0x4);
    /* a5e4c */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* a5e51 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* a5e57 */ xmm4 = ebx;
    /* a5e5b */ ebp = *(u32*)(r13);
    /* a5e5f */ /* asm: xmm4, xmm0 */
    /* a5e63 */ xmm0 = *(f32*)(rsp + 0x4);
    /* a5e69 */ ebx = xmm4;
    /* a5e6d */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a5e72 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* a5e78 */ xmm5 = ebp;
    /* a5e7c */ rdi = *(u64*)(rsp + 0x8);
    /* a5e81 */ rsi = (u64)(rsp + 0x28);
    /* a5e86 */ *(u32*)(rsp + 0x2C) = ebx;
    /* a5e8a */ /* asm: xmm0, xmm5 */
    /* a5e8e */ *(f32*)(rsp + 0x28) = xmm0;
    /* a5e94 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a5e99 */ goto L_ext_a5f21;

    L_a5e9e:
    /* a5e9e */ xmm0 = *(f32*)(rsp + 0x4);
    /* a5ea4 */ xmm6 = ebp;
    /* a5ea8 */ /* asm: xmm0, xmm6 */
    /* a5eac */ /* asm: xmm0, xmmword ptr [rip + 0x434ed] */
    /* a5eb3 */ r14d = xmm0;
    /* a5eb8 */ xmm0 = *(f32*)(rsp + 0x10);
    /* a5ebe */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* a5ec3 */ xmm1 = *(f32*)(g_e93ec);
    /* a5ecb */ xmm7 = r14d;
    /* a5ed0 */ xmm0 = xmm1;
    /* a5ed3 */ /* asm: xmm0, xmm7 */
    /* a5ed7 */ /* asm: r15d, xmm0 */
    /* a5edc */ /* asm: xmm0, eax */
    /* a5ee0 */ /* asm: xmm0, xmm7 */
    /* a5ee4 */ /* asm: xmm0, xmm1 */
    /* a5ee8 */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* a5eed */ xmm1 = ebp;
    /* a5ef1 */ rsi = r13;
    /* a5ef4 */ rdi = rbx;
    /* a5ef7 */ /* asm: edx, xmm0 */
    /* a5efb */ xmm2 = *(f32*)(rsp + 0x4);
    /* a5f01 */ xmm0 = *(f32*)(rsp + 0x10);
    /* a5f07 */ /* cmp edx, r15d */
    /* a5f0a */ if (((s32)edx < (s32)r15d)) edx = r15d;
    /* a5f0e */ rsp += 0x38;
    /* a5f12 */ pop(rbx);
    /* a5f13 */ pop(rbp);
    /* a5f14 */ pop(r12);
    /* a5f16 */ pop(r13);
    /* a5f18 */ pop(r14);
    /* a5f1a */ pop(r15);

    L_a5f1c:
    /* a5f1c */ return fn_a5b10(a0, a1, a2, a3, a4, a5); /* tail */
    /* a5f21 */ rsp += 0x38;
    /* a5f25 */ pop(rbx);
    /* a5f26 */ pop(rbp);
    /* a5f27 */ pop(r12);
    /* a5f29 */ pop(r13);
    /* a5f2b */ pop(r14);
    /* a5f2d */ pop(r15);
    /* a5f2f */ return rax;
}
