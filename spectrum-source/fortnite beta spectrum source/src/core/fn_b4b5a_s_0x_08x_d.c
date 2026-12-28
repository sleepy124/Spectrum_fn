// fn_b4b5a_s_0x_08x_d
// address 0xb4b5a  size 0x21b  instructions 225
// callers: (none)
// str 0xef56b "[%s][0x%08X,%d]\n"
// str 0xef57c "RefScale=%g\n"
// str 0xef589 "Column %-2d"
// str 0xef595 " UserID=%08X"
// str 0xef5a2 " Weight=%.4f"
// str 0xef5af " Width=%d"
// str 0xef5b9 " Visible=%d"
// str 0xef5c5 " Order=%d"
// str 0xef5cf " Sort=%d%c"
// global g_ef5da (width 8)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4b5a_s_0x_08x_d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4b5a */ rsp -= 0x18;
    /* b4b5e */ rbx = *(u64*)(rdi + 0x25F0);
    /* b4b65 */ /* test rbx, rbx */
    /* b4b68 */ if (((rbx & rbx) == 0)) goto L_b4d66;
    /* b4b6e */ rax = (u64)(rdi + 0x25E8);
    /* b4b75 */ rbp = rdx;
    /* b4b78 */ r15 = rsi;
    /* b4b7b */ rbx += 0x4;
    /* b4b7f */ *(u64*)(rsp + 0x8) = rax;

    L_b4b84:
    /* b4b84 */ /* test rbx, rbx */
    /* b4b87 */ if (((rbx & rbx) == 0)) goto L_b4d66;
    /* b4b8d */ /* cmp *(u32*)(rbx), 0x0 */
    /* b4b90 */ if ((*(u32*)(rbx) == 0x0)) goto L_b4d52;
    /* b4b96 */ esi = *(u32*)(rbp);
    /* b4b99 */ eax = (s16)*(u16*)(rbx + 0xC);
    /* b4b9d */ rdi = rbp;
    /* b4ba0 */ r13d = *(u32*)(rbx + 0x4);
    /* b4ba4 */ /* cmp esi, 0x1 */
    /* b4ba7 */ /* asm: esi, 0x1d */
    /* b4baa */ /* asm: eax, eax, 0x32 */
    /* b4bad */ esi += eax;
    /* b4baf */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* b4bb4 */ r8d = (s16)*(u16*)(rbx + 0xC);
    /* b4bb9 */ ecx = *(u32*)(rbx);
    /* b4bbb */ eax ^= eax;
    /* b4bbd */ rdx = *(u64*)(r15);
    /* b4bc0 */ rsi = (u64)&str_ef56b; /* "[%s][0x%08X,%d]\n" */
    /* b4bc7 */ rdi = rbp;
    /* b4bca */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* b4bcf */ xmm0 = *(f32*)(rbx + 0x8);
    /* b4bd4 */ xmm1 = 0;
    /* b4bd7 */ /* asm: xmm0, xmm1 */
    /* b4bda */ if (/* p */ flags) goto L_b4bde;
    /* b4bdc */ if (/* e */ flags) goto L_b4bf3;

    L_b4bde:
    /* b4bde */ rsi = (u64)&str_ef57c; /* "RefScale=%g\n" */
    /* b4be5 */ rdi = rbp;
    /* b4be8 */ al = 0x1;
    /* b4bea */ /* asm: xmm0, xmm0 */
    /* b4bee */ fn_8f090(a0, a1, a2, a3, a4, a5);

    L_b4bf3:
    /* b4bf3 */ r12 = (u64)(rbx + 0x14);
    /* b4bf7 */ r14d ^= r14d;

    L_b4bfa:
    /* b4bfa */ eax = (s16)*(u16*)(rbx + 0xC);
    /* b4bfe */ /* cmp eax, r14d */
    /* b4c01 */ if (((s32)eax <= (s32)r14d)) goto L_b4d41;
    /* b4c07 */ eax = r13d;
    /* b4c0a */ eax &= 0x7;
    /* b4c0d */ eax |= *(u32*)(r12 + 0x4);
    /* b4c12 */ if (/* ne */ flags) goto L_b4c2e;
    /* b4c14 */ /* test r13d, 0x8 */
    /* b4c1b */ if (((r13d & 0x8) == 0)) goto L_b4d35;
    /* b4c21 */ /* cmp *(u16*)(r12 + 0xC), -0x1 */
    /* b4c28 */ if ((*(u16*)(r12 + 0xC) == -0x1)) goto L_b4d35;

    L_b4c2e:
    /* b4c2e */ edx = r14d;
    /* b4c31 */ rsi = (u64)&str_ef589; /* "Column %-2d" */
    /* b4c38 */ rdi = rbp;
    /* b4c3b */ eax ^= eax;
    /* b4c3d */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* b4c42 */ edx = *(u32*)(r12 + 0x4);
    /* b4c47 */ /* test edx, edx */
    /* b4c49 */ if (((edx & edx) == 0)) goto L_b4c5c;
    /* b4c4b */ rsi = (u64)&str_ef595; /* " UserID=%08X" */
    /* b4c52 */ rdi = rbp;
    /* b4c55 */ eax ^= eax;
    /* b4c57 */ fn_8f090(a0, a1, a2, a3, a4, a5);

    L_b4c5c:
    /* b4c5c */ /* test r13d, 0x1 */
    /* b4c63 */ if (((r13d & 0x1) == 0)) goto L_b4ca3;
    /* b4c65 */ /* test *(u8*)(r12 + 0xE), 0x10 */
    /* b4c6b */ if (((*(u8*)(r12 + 0xE) & 0x10) == 0)) goto L_b4c8c;
    /* b4c6d */ rsi = (u64)&str_ef5a2; /* " Weight=%.4f" */
    /* b4c74 */ rdi = rbp;
    /* b4c77 */ al = 0x1;
    /* b4c79 */ /* asm: xmm0, dword ptr [r12] */
    /* b4c7f */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* b4c84 */ /* test *(u8*)(r12 + 0xE), 0x10 */
    /* b4c8a */ if (((*(u8*)(r12 + 0xE) & 0x10) != 0)) goto L_b4ca3;

    L_b4c8c:
    /* b4c8c */ /* asm: edx, dword ptr [r12] */
    /* b4c92 */ rsi = (u64)&str_ef5af; /* " Width=%d" */
    /* b4c99 */ rdi = rbp;
    /* b4c9c */ eax ^= eax;
    /* b4c9e */ fn_8f090(a0, a1, a2, a3, a4, a5);

    L_b4ca3:
    /* b4ca3 */ /* test r13d, 0x4 */
    /* b4caa */ if (((r13d & 0x4) == 0)) goto L_b4ccb;
    /* b4cac */ dl = *(u8*)(r12 + 0xE);
    /* b4cb1 */ rsi = (u64)&str_ef5b9; /* " Visible=%d" */
    /* b4cb8 */ rdi = rbp;
    /* b4cbb */ eax ^= eax;
    /* b4cbd */ edx <<= 0x4;
    /* b4cc0 */ dl >>= 0x6;
    /* b4cc3 */ edx = (s8)dl;
    /* b4cc6 */ fn_8f090(a0, a1, a2, a3, a4, a5);

    L_b4ccb:
    /* b4ccb */ /* test r13d, 0x2 */
    /* b4cd2 */ if (((r13d & 0x2) == 0)) goto L_b4ceb;
    /* b4cd4 */ edx = (s16)*(u16*)(r12 + 0xA);
    /* b4cda */ rsi = (u64)&str_ef5c5; /* " Order=%d" */
    /* b4ce1 */ rdi = rbp;
    /* b4ce4 */ eax ^= eax;
    /* b4ce6 */ fn_8f090(a0, a1, a2, a3, a4, a5);

    L_b4ceb:
    /* b4ceb */ /* test r13d, 0x8 */
    /* b4cf2 */ if (((r13d & 0x8) == 0)) goto L_b4d24;
    /* b4cf4 */ edx = (s16)*(u16*)(r12 + 0xC);
    /* b4cfa */ /* cmp dx, -0x1 */
    /* b4cfe */ if ((dx == -0x1)) goto L_b4d24;
    /* b4d00 */ al = *(u8*)(r12 + 0xE);
    /* b4d05 */ push(0x5E);
    /* b4d07 */ rsi = (u64)&str_ef5cf; /* " Sort=%d%c" */
    /* b4d0e */ rdi = rbp;
    /* b4d11 */ pop(rcx);
    /* b4d12 */ push(0x76);
    /* b4d14 */ eax &= 0x3;
    /* b4d17 */ al--;
    /* b4d19 */ pop(rax);
    /* b4d1a */ if (/* e */ flags) ecx = eax;
    /* b4d1d */ eax ^= eax;
    /* b4d1f */ fn_8f090(a0, a1, a2, a3, a4, a5);

    L_b4d24:
    /* b4d24 */ edx ^= edx;
    /* b4d26 */ rsi = (u64)&g_ef5da;
    /* b4d2d */ rdi = rbp;
    /* b4d30 */ fn_8ef60(a0, a1, a2, a3, a4, a5);

    L_b4d35:
    /* b4d35 */ r14d++;
    /* b4d38 */ r12 += 0x10;
    /* b4d3c */ goto L_b4bfa;

    L_b4d41:
    /* b4d41 */ edx ^= edx;
    /* b4d43 */ rsi = (u64)&g_ef5da;
    /* b4d4a */ rdi = rbp;
    /* b4d4d */ fn_8ef60(a0, a1, a2, a3, a4, a5);

    L_b4d52:
    /* b4d52 */ rdi = *(u64*)(rsp + 0x8);
    /* b4d57 */ rsi = rbx;
    /* b4d5a */ fn_b4850(a0, a1, a2, a3, a4, a5);
    /* b4d5f */ /* asm: rbx, rax */
    /* b4d61 */ goto L_b4b84;

    L_b4d66:
    /* b4d66 */ rsp += 0x18;
    /* b4d6a */ pop(rbx);
    /* b4d6b */ pop(rbp);
    /* b4d6c */ pop(r12);
    /* b4d6e */ pop(r13);
    /* b4d70 */ pop(r14);
    /* b4d72 */ pop(r15);
    /* b4d74 */ return rax;
    /* b4d80 */ push(r15);
    /* b4d82 */ push(r14);
    /* b4d84 */ push(r13);
    /* b4d86 */ push(r12);
    /* b4d88 */ push(rbp);
    /* b4d89 */ push(rbx);
    /* b4d8a */ ebx ^= ebx;
    /* b4d8c */ rsp -= 0x28;
    /* b4d90 */ rax = *(u64*)(g_ef650);
    /* b4d97 */ r12 = *(u64*)(rax);
    /* b4d9a */ rsi = *(u64*)(r12 + 0x25F0);
    /* b4da2 */ rax = (u64)(r12 + 0x25E8);
    /* b4daa */ *(u64*)(rsp + 0x8) = rax;
    /* b4daf */ /* test rsi, rsi */
    /* b4db2 */ if (((rsi & rsi) == 0)) goto L_ext_b4ddd; /* outside */
    /* b4db4 */ rsi += 0x4;
    /* b4db8 */ /* test rsi, rsi */
    /* b4dbb */ if (((rsi & rsi) == 0)) goto L_ext_b4ddd; /* outside */
    /* b4dbd */ /* cmp *(u32*)(rsi), 0x0 */
    /* b4dc0 */ if ((*(u32*)(rsi) == 0x0)) goto L_ext_b4dcf; /* outside */
    /* b4dc2 */ rax = (s16)*(u16*)(rsi + 0xC);
    /* b4dc7 */ rax <<= 0x4;
    /* b4dcb */ ebx = (u64)(rbx rax + 0x14);
    /* b4dcf */ rdi = *(u64*)(rsp + 0x8);
    /* b4dd4 */ fn_b4850(a0, a1, a2, a3, a4, a5);
    /* b4dd9 */ /* asm: rsi, rax */
    /* b4ddb */ goto L_ext_b4db8;
    /* b4ddd */ /* cmp *(u32*)(r12 + 0x25E8), ebx */
    /* b4de5 */ if ((*(u32*)(r12 + 0x25E8) == ebx)) goto L_ext_b4eb6; /* outside */
    /* b4deb */ esi = ebx;
    /* b4ded */ rdi = (u64)(rsp + 0x10);
    /* b4df2 */ *(u64*)(rsp + 0x10) &= 0x0;
    /* b4df8 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* b4dfe */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* b4e03 */ ebp = *(u32*)(rsp + 0x10);
    /* b4e07 */ r15d = *(u32*)(rsp + 0x14);
    /* b4e0c */ rbx = *(u64*)(r12 + 0x25F0);
    /* b4e14 */ r14 = *(u64*)(rsp + 0x18);
    /* b4e19 */ /* test rbx, rbx */
    /* b4e1c */ if (((rbx & rbx) == 0)) goto L_ext_b4e7e; /* outside */
    /* b4e1e */ rbx += 0x4;
    /* b4e22 */ /* test rbx, rbx */
    /* b4e25 */ if (((rbx & rbx) == 0)) goto L_ext_b4e7e; /* outside */
    /* b4e27 */ /* cmp *(u32*)(rbx), 0x0 */
    /* b4e2a */ if ((*(u32*)(rbx) == 0x0)) goto L_ext_b4e6d; /* outside */
    /* b4e2c */ r13 = (s16)*(u16*)(rbx + 0xC);
    /* b4e31 */ rdi = (u64)(rsp + 0x10);
    /* b4e36 */ *(u32*)(rsp + 0x10) = ebp;
    /* b4e3a */ *(u32*)(rsp + 0x14) = r15d;
    /* b4e3f */ r13 <<= 0x4;
    /* b4e43 */ *(u64*)(rsp + 0x18) = r14;
    /* b4e48 */ rsi = (u64)(r13 + 0x14);
    /* b4e4c */ fn_b3e40(a0, a1, a2, a3, a4, a5);
    /* b4e51 */ rdx = (u64)(r13 + 0x14);
    /* b4e55 */ rsi = rbx;
    /* b4e58 */ ebp = *(u32*)(rsp + 0x10);
    /* b4e5c */ /* asm: rdi, rax */
    /* b4e5e */ r15d = *(u32*)(rsp + 0x14);
    /* b4e63 */ r14 = *(u64*)(rsp + 0x18);
    /* b4e68 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b4e6d */ rdi = *(u64*)(rsp + 0x8);
    /* b4e72 */ rsi = rbx;
    /* b4e75 */ fn_b4850(a0, a1, a2, a3, a4, a5);
    /* b4e7a */ /* asm: rbx, rax */
    /* b4e7c */ goto L_ext_b4e22;
    /* b4e7e */ rdi = *(u64*)(r12 + 0x25F0);
    /* b4e86 */ *(u32*)(r12 + 0x25E8) = ebp;
    /* b4e8e */ *(u32*)(r12 + 0x25EC) = r15d;
    /* b4e96 */ *(u64*)(r12 + 0x25F0) = r14;
    /* b4e9e */ /* test rdi, rdi */
    /* b4ea1 */ if (((rdi & rdi) == 0)) goto L_ext_b4eb6; /* outside */
    /* b4ea3 */ rsp += 0x28;
    /* b4ea7 */ pop(rbx);
    /* b4ea8 */ pop(rbp);
    /* b4ea9 */ pop(r12);
    /* b4eab */ pop(r13);
    /* b4ead */ pop(r14);
    /* b4eaf */ pop(r15);
    /* b4eb1 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */
    /* b4eb6 */ rsp += 0x28;
    /* b4eba */ pop(rbx);
    /* b4ebb */ pop(rbp);
    /* b4ebc */ pop(r12);
    /* b4ebe */ pop(r13);
    /* b4ec0 */ pop(r14);
    /* b4ec2 */ pop(r15);
    /* b4ec4 */ return rax;
}
