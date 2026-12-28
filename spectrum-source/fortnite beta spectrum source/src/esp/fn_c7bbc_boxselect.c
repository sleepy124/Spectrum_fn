// fn_c7bbc_boxselect
// address 0xc7bbc  size 0x98  instructions 327
// callers: (none)
// str 0xef8a1 "##BoxSelect"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7bbc_boxselect(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7bbc */ rsp -= 0x88;
    /* c7bc3 */ rax = *(u64*)(g_ef650);
    /* c7bca */ *(u32*)(rsp + 0xC) = esi;
    /* c7bce */ r15 = *(u64*)(rax);
    /* c7bd1 */ *(u32*)(rsp + 0x18) = edx;
    /* c7bd5 */ eax = *(u32*)(r15 + 0x22F0);
    /* c7bdc */ r13 = *(u64*)(r15 + 0x1390);
    /* c7be3 */ eax++;
    /* c7be5 */ *(u32*)(r15 + 0x22F0) = eax;
    /* c7bec */ /* cmp eax, *(u32*)(r15 + 0x22F8) */
    /* c7bf3 */ if (((s32)eax <= (s32)*(u32*)(r15 + 0x22F8))) goto L_ext_c7ce6; /* outside */
    /* c7bf9 */ rdi = (u64)(rsp + 0x20);
    /* c7bfe */ *(u64*)(rsp + 0x20) &= 0x0;
    /* c7c04 */ *(u64*)(rsp + 0x28) &= 0x0;
    /* c7c0a */ *(u64*)(rsp + 0x58) &= 0x0;
    /* c7c10 */ *(u64*)(rsp + 0x60) &= 0x0;
    /* c7c16 */ fn_c7890(a0, a1, a2, a3, a4, a5);
    /* c7c1b */ r12d = *(u32*)(r15 + 0x22F0);
    /* c7c22 */ ecx = *(u32*)(r15 + 0x22FC);
    /* c7c29 */ /* cmp r12d, ecx */
    /* c7c2c */ if (((s32)r12d <= (s32)ecx)) goto L_ext_c7c9b; /* outside */
    /* c7c2e */ /* test ecx, ecx */
    /* c7c30 */ if (((ecx & ecx) != 0)) goto L_c7c3e;
    /* c7c32 */ push(0x8);
    /* c7c34 */ pop(rbx);
    /* c7c35 */ /* cmp r12d, ebx */
    /* c7c38 */ if (((s32)r12d >= (s32)ebx)) ebx = r12d;
    /* c7c3c */ goto L_ext_c7c54;

    L_c7c3e:
    /* c7c3e */ eax = ecx;
    /* c7c40 */ push(0x2);
    /* c7c42 */ pop(rsi);
    /* c7c43 */ /* sign extend for idiv */
    /* c7c44 */ /* rax = rdx:rax s/ esi */
    /* c7c46 */ ebx = (u64)(rax rcx);
    /* c7c49 */ /* cmp ebx, r12d */
    /* c7c4c */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* c7c50 */ /* cmp ecx, ebx */
    /* c7c52 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_c7c9b; /* outside */
    /* c7c54 */ rdi = (s32)ebx;
    /* c7c57 */ /* asm: rdi, rdi, 0x60 */
    /* c7c5b */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c7c60 */ rsi = *(u64*)(r15 + 0x2300);
    /* c7c67 */ /* asm: r14, rax */
    /* c7c69 */ /* test rsi, rsi */
    /* c7c6c */ if (((rsi & rsi) == 0)) goto L_ext_c7c8d; /* outside */
    /* c7c6e */ rdx = (s32)*(u32*)(r15 + 0x22F8);
    /* c7c75 */ rdi = r14;
    /* c7c78 */ /* asm: rdx, rdx, 0x60 */
    /* c7c7c */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7c81 */ rdi = *(u64*)(r15 + 0x2300);
    /* c7c88 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* c7c8d */ *(u64*)(r15 + 0x2300) = r14;
    /* c7c94 */ *(u32*)(r15 + 0x22FC) = ebx;
    /* c7c9b */ ebx = *(u32*)(r15 + 0x22F8);
    /* c7ca2 */ /* cmp r12d, ebx */
    /* c7ca5 */ if (((s32)r12d <= (s32)ebx)) goto L_ext_c7cd0; /* outside */
    /* c7ca7 */ r14 = (s32)ebx;
    /* c7caa */ /* asm: r14, r14, 0x60 */
    /* c7cae */ rdi = *(u64*)(r15 + 0x2300);
    /* c7cb5 */ push(0x60);
    /* c7cb7 */ ebx++;
    /* c7cb9 */ pop(rdx);
    /* c7cba */ rdi += r14;
    /* c7cbd */ r14 += 0x60;
    /* c7cc1 */ rsi = (u64)(rsp + 0x20);
    /* c7cc6 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7ccb */ /* cmp r12d, ebx */
    /* c7cce */ if ((r12d != ebx)) goto L_ext_c7cae; /* outside */
    /* c7cd0 */ rdi = *(u64*)(rsp + 0x28);
    /* c7cd5 */ *(u32*)(r15 + 0x22F8) = r12d;
    /* c7cdc */ /* test rdi, rdi */
    /* c7cdf */ if (((rdi & rdi) == 0)) goto L_ext_c7ce6; /* outside */
    /* c7ce1 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* c7ce6 */ eax = *(u32*)(r15 + 0x22F0);
    /* c7ced */ r12d = ebp;
    /* c7cf0 */ r12d |= 0x800;
    /* c7cf7 */ ebx = (u64)(rax - 0x1);
    /* c7cfa */ rbx = (s32)ebx;
    /* c7cfd */ /* asm: rbx, rbx, 0x60 */
    /* c7d01 */ rbx += *(u64*)(r15 + 0x2300);
    /* c7d08 */ /* test ebp, 0x1800 */
    /* c7d0e */ if (((ebp & 0x1800) != 0)) r12d = ebp;
    /* c7d12 */ *(u64*)(r15 + 0x22E8) = rbx;
    /* c7d19 */ /* test r12d, 0x1 */
    /* c7d20 */ if (((r12d & 0x1) == 0)) goto L_ext_c7d28; /* outside */
    /* c7d22 */ r12b &= 0x3F;
    /* c7d26 */ goto L_ext_c7d36;
    /* c7d28 */ eax = r12d;
    /* c7d2b */ eax &= 0xFFFFFFBF;
    /* c7d2e */ /* test r12b, 0x80 */
    /* c7d32 */ if (((r12b & 0x80) != 0)) r12d = eax;
    /* c7d36 */ rdi = *(u64*)(r15 + 0x21C8);
    /* c7d3d */ /* test rdi, rdi */
    /* c7d40 */ if (((rdi & rdi) == 0)) goto L_ext_c7d4d; /* outside */
    /* c7d42 */ /* cmp *(u32*)(rdi + 0x74), -0x1 */
    /* c7d46 */ if ((*(u32*)(rdi + 0x74) == -0x1)) goto L_ext_c7d4d; /* outside */
    /* c7d48 */ fn_ae520(a0, a1, a2, a3, a4, a5);
    /* c7d4d */ rdx = (s32)*(u32*)(r13 + 0x108);
    /* c7d54 */ rax = *(u64*)(r13 + 0x110);
    /* c7d5b */ rdi = rbx;
    /* c7d5e */ r14d = *(u32*)(rax rdx * 4 - 0x4);
    /* c7d63 */ fn_c7890(a0, a1, a2, a3, a4, a5);
    /* c7d68 */ rax = *(u64*)(r13 + 0x130);
    /* c7d6f */ *(u32*)(rbx + 0x34) = r12d;
    /* c7d73 */ *(u32*)(rbx + 0x30) = r14d;
    /* c7d77 */ /* cmp *(u32*)(r15 + 0x1EF0), r14d */
    /* c7d7e */ edi = r14d;
    /* c7d81 */ *(u64*)(rbx + 0x40) = rax;
    /* c7d85 */ rax = *(u64*)(r13 + 0x118);
    /* c7d8c */ *(u8*)(rbx + 0x5A) = (/* e */ flags ? 1 : 0); /* sete */
    /* c7d90 */ *(u64*)(r13 + 0x130) = rax;
    /* c7d97 */ *(u64*)(rbx + 0x38) = rax;
    /* c7d9b */ fn_93ec0(a0, a1, a2, a3, a4, a5);
    /* c7da0 */ /* r12d, 0xb */
    /* c7da5 */ if (/* ae */ flags) goto L_ext_c7db0; /* outside */
    /* c7da7 */ *(u16*)(r13 + 0x174) |= 0x1;
    /* c7db0 */ /* cmp *(u32*)(r15 + 0x20A4), 0x0 */
    /* c7db8 */ if ((*(u32*)(r15 + 0x20A4) == 0x0)) goto L_ext_c7dcf; /* outside */
    /* c7dba */ eax ^= eax;
    /* c7dbc */ /* cmp *(u8*)(r15 + 0x20B0), 0x0 */
    /* c7dc4 */ if ((*(u8*)(r15 + 0x20B0) != 0x0)) goto L_ext_c7dd6; /* outside */
    /* c7dc6 */ eax = *(u32*)(r15 + 0x20AC);
    /* c7dcd */ goto L_ext_c7dd6;
    /* c7dcf */ eax = *(u32*)(r15 + 0x108);
    /* c7dd6 */ edx = eax;
    /* c7dd8 */ rdi = (u64)(r15 + 0x2318);
    /* c7ddf */ esi = r14d;
    /* c7de2 */ dh &= 0xDF;
    /* c7de5 */ /* test r12d, 0x4 */
    /* c7dec */ if (((r12d & 0x4) != 0)) eax = edx;
    /* c7def */ edx |= 0xFFFFFFFF;
    /* c7df2 */ *(u32*)(rbx + 0x54) = eax;
    /* c7df5 */ fn_8ed20(a0, a1, a2, a3, a4, a5);
    /* c7dfa */ rbp = (s32)*(u32*)(rax);
    /* c7dfd */ /* cmp ebp, -0x1 */
    /* c7e00 */ if ((ebp == -0x1)) goto L_ext_c7e12; /* outside */
    /* c7e02 */ /* asm: rbp, rbp, 0x28 */
    /* c7e06 */ rbp += *(u64*)(r15 + 0x2310);
    /* c7e0d */ goto L_ext_c7f1f;
    /* c7e12 */ rbp = (s32)*(u32*)(r15 + 0x2328);
    /* c7e19 */ *(u32*)(rax) = ebp;
    /* c7e1b */ /* asm: rax, rbp, 0x28 */
    /* c7e1f */ *(u64*)(rsp) = rax;
    /* c7e23 */ /* cmp ebp, *(u32*)(r15 + 0x2308) */
    /* c7e2a */ if ((ebp != *(u32*)(r15 + 0x2308))) goto L_ext_c7ed7; /* outside */
    /* c7e30 */ esi = *(u32*)(r15 + 0x230C);
    /* c7e37 */ ebp = (u64)(rbp + 0x1);
    /* c7e3a */ /* cmp ebp, esi */
    /* c7e3c */ if (((s32)ebp <= (s32)esi)) goto L_ext_c7ec5; /* outside */
    /* c7e42 */ /* test esi, esi */
    /* c7e44 */ if (((esi & esi) != 0)) goto L_ext_c7e50; /* outside */
    /* c7e46 */ push(0x8);
    /* c7e48 */ pop(rcx);
    /* c7e49 */ /* cmp ebp, ecx */
    /* c7e4b */ if (((s32)ebp >= (s32)ecx)) ecx = ebp;
    /* c7e4e */ goto L_ext_c7e64;
    /* c7e50 */ eax = esi;
    /* c7e52 */ push(0x2);
    /* c7e54 */ pop(rcx);
    /* c7e55 */ /* sign extend for idiv */
    /* c7e56 */ /* rax = rdx:rax s/ ecx */
    /* c7e58 */ ecx = (u64)(rax rsi);
    /* c7e5b */ /* cmp ecx, ebp */
    /* c7e5d */ if (((s32)ecx < (s32)ebp)) ecx = ebp;
    /* c7e60 */ /* cmp esi, ecx */
    /* c7e62 */ if (((s32)esi >= (s32)ecx)) goto L_ext_c7ec5; /* outside */
    /* c7e64 */ rdi = (s32)ecx;
    /* c7e67 */ *(u32*)(rsp + 0x10) = ecx;
    /* c7e6b */ /* asm: rdi, rdi, 0x28 */
    /* c7e6f */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c7e74 */ rsi = *(u64*)(r15 + 0x2310);
    /* c7e7b */ ecx = *(u32*)(rsp + 0x10);
    /* c7e7f */ /* asm: r10, rax */
    /* c7e81 */ /* test rsi, rsi */
    /* c7e84 */ if (((rsi & rsi) == 0)) goto L_ext_c7eb7; /* outside */
    /* c7e86 */ rdx = (s32)*(u32*)(r15 + 0x2308);
    /* c7e8d */ rdi = r10;
    /* c7e90 */ *(u32*)(rsp + 0x1C) = ecx;
    /* c7e94 */ *(u64*)(rsp + 0x10) = r10;
    /* c7e99 */ /* asm: rdx, rdx, 0x28 */
    /* c7e9d */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7ea2 */ rdi = *(u64*)(r15 + 0x2310);
    /* c7ea9 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* c7eae */ ecx = *(u32*)(rsp + 0x1C);
    /* c7eb2 */ r10 = *(u64*)(rsp + 0x10);
    /* c7eb7 */ *(u64*)(r15 + 0x2310) = r10;
    /* c7ebe */ *(u32*)(r15 + 0x230C) = ecx;
    /* c7ec5 */ eax = *(u32*)(r15 + 0x2328);
    /* c7ecc */ *(u32*)(r15 + 0x2308) = ebp;
    /* c7ed3 */ eax++;
    /* c7ed5 */ goto L_ext_c7ee5;
    /* c7ed7 */ rax = *(u64*)(r15 + 0x2310);
    /* c7ede */ rcx = *(u64*)(rsp);
    /* c7ee2 */ eax = *(u32*)(rax rcx);
    /* c7ee5 */ *(u32*)(r15 + 0x2328) = eax;
    /* c7eec */ eax = 0xFFFF;
    /* c7ef1 */ rbp = *(u64*)(rsp);
    /* c7ef5 */ rax <<= 0x20;
    /* c7ef9 */ rbp += *(u64*)(r15 + 0x2310);
    /* c7f00 */ *(u64*)(rbp + 0x10) = rax;
    /* c7f04 */ *(u64*)(rbp) &= 0x0;
    /* c7f09 */ *(u64*)(rbp + 0x8) &= 0x0;
    /* c7f0e */ *(u64*)(rbp + 0x18) |= -0x1;
    /* c7f13 */ *(u64*)(rbp + 0x20) |= -0x1;
    /* c7f18 */ *(u32*)(r15 + 0x232C)++;
    /* c7f1f */ *(u32*)(rbp + 0x8) = r14d;
    /* c7f23 */ eax = *(u32*)(r15 + 0x12D8);
    /* c7f2a */ esi ^= esi;
    /* c7f2c */ rdi = rbx;
    /* c7f2f */ *(u64*)(rbp) = r13;
    /* c7f33 */ *(u32*)(rbp + 0xC) = eax;
    /* c7f36 */ eax = *(u32*)(rsp + 0xC);
    /* c7f3a */ *(u32*)(rbp + 0x10) = eax;
    /* c7f3d */ *(u64*)(rbx + 0x28) = rbp;
    /* c7f41 */ fn_c7850(a0, a1, a2, a3, a4, a5);
    /* c7f46 */ rax = *(u64*)(rbp + 0x18);
    /* c7f4a */ *(u64*)(rbx + 0x10) = rax;
    /* c7f4e */ rax = *(u64*)(rbp + 0x20);
    /* c7f52 */ *(u64*)(rbx + 0x18) = rax;
    /* c7f56 */ eax = *(u32*)(rsp + 0x18);
    /* c7f5a */ /* cmp *(u8*)(rbp + 0x15), 0x1 */
    /* c7f5e */ *(u8*)(rbx + 0x20) = ((*(u8*)(rbp + 0x15) == 0x1) ? 1 : 0); /* sete */
    /* c7f62 */ *(u32*)(rbx + 0x24) = eax;
    /* c7f65 */ eax = *(u32*)(rbx + 0x30);
    /* c7f68 */ /* cmp *(u32*)(r15 + 0x20A4), 0x0 */
    /* c7f70 */ if ((*(u32*)(r15 + 0x20A4) == 0x0)) goto L_ext_c7f94; /* outside */
    /* c7f72 */ /* cmp *(u32*)(r15 + 0x20A8), eax */
    /* c7f79 */ if ((*(u32*)(r15 + 0x20A8) != eax)) goto L_ext_c7f94; /* outside */
    /* c7f7b */ /* cmp *(u8*)(r15 + 0x20B1), 0x0 */
    /* c7f83 */ if ((*(u8*)(r15 + 0x20B1) == 0x0)) goto L_ext_c7f94; /* outside */
    /* c7f85 */ eax = *(u32*)(rbx + 0x54);
    /* c7f88 */ /* eax, 0xd */
    /* c7f8c */ if (/* ae */ flags) goto L_ext_c7fa5; /* outside */
    /* c7f8e */ *(u8*)(rbx + 0x5B) = 0x1;
    /* c7f92 */ goto L_ext_c7f9d;
    /* c7f94 */ /* cmp *(u32*)(r15 + 0x20A0), eax */
    /* c7f9b */ if ((*(u32*)(r15 + 0x20A0) == eax)) goto L_ext_c7fa2; /* outside */
    /* c7f9d */ r14d ^= r14d;
    /* c7fa0 */ goto L_ext_c7fb6;
    /* c7fa2 */ eax = *(u32*)(rbx + 0x54);
    /* c7fa5 */ edx = r12d;
    /* c7fa8 */ eax &= 0x3000;
    /* c7fad */ edx &= 0x18;
    /* c7fb0 */ eax |= edx;
    /* c7fb2 */ r14b = (/* e */ flags ? 1 : 0); /* sete */
    /* c7fb6 */ /* test r12b, 0xC0 */
    /* c7fba */ if (((r12b & 0xC0) == 0)) goto L_ext_c8003; /* outside */
    /* c7fbc */ rdi = (u64)&str_ef8a1; /* "##BoxSelect" */
    /* c7fc3 */ fn_91580(a0, a1, a2, a3, a4, a5);
    /* c7fc8 */ rsi = r13;
    /* c7fcb */ rdi = rbx;
    /* c7fce */ /* asm: r9d, eax */
    /* c7fd0 */ *(u32*)(rbx + 0x50) = r9d;
    /* c7fd4 */ fn_b88b0(a0, a1, a2, a3, a4, a5);
    /* c7fd9 */ rdi = (u64)(rsp + 0x20);
    /* c7fde */ ecx = r12d;
    /* c7fe1 */ edx = r9d;
    /* c7fe4 */ rsi = r13;
    /* c7fe7 */ *(f64*)(rsp + 0x20) = xmm0;
    /* c7fed */ *(f64*)(rsp + 0x28) = xmm1;
    /* c7ff3 */ fn_bf2e0(a0, a1, a2, a3, a4, a5);
    /* c7ff8 */ /* test al, al */
    /* c7ffa */ if (((al & al) == 0)) goto L_ext_c8003; /* outside */
    /* c7ffc */ r14d |= *(u32*)(r15 + 0x2288);
    /* c8003 */ /* cmp *(u8*)(rbx + 0x5A), 0x0 */
    /* c8007 */ if ((*(u8*)(rbx + 0x5A) == 0x0)) goto L_ext_c809e; /* outside */
    /* c800d */ /* r12d, 9 */
    /* c8012 */ if (/* ae */ flags) goto L_ext_c8085; /* outside */
    /* c8014 */ al = *(u8*)(r15 + 0x2284);
    /* c801b */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c8020 */ if ((*(u32*)(rsp + 0xC) != 0x0)) goto L_ext_c8028; /* outside */
    /* c8022 */ /* test al, al */
    /* c8024 */ if (((al & al) != 0)) goto L_ext_c802e; /* outside */
    /* c8026 */ goto L_ext_c8085;
    /* c8028 */ edx ^= edx;
    /* c802a */ /* test al, al */
    /* c802c */ if (((al & al) == 0)) goto L_ext_c8035; /* outside */
    /* c802e */ edx = *(u32*)(r15 + 0x2280);
    /* c8035 */ esi ^= esi;
    /* c8037 */ edi = 0x20E;
    /* c803c */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c8041 */ /* test al, al */
    /* c8043 */ if (((al & al) == 0)) goto L_ext_c8085; /* outside */
    /* c8045 */ r14b = *(u8*)(r15 + 0x2284);
    /* c804c */ /* test r14b, r14b */
    /* c804f */ if (((r14b & r14b) == 0)) goto L_ext_c8082; /* outside */
    /* c8051 */ rax = *(u64*)(g_ef650);
    /* c8058 */ esi = *(u32*)(r15 + 0x2280);
    /* c805f */ *(u16*)(r15 + 0x2284) &= 0x0;
    /* c8068 */ rax = *(u64*)(rax);
    /* c806b */ /* cmp *(u32*)(rax + 0x1404), esi */
    /* c8071 */ if ((*(u32*)(rax + 0x1404) != esi)) goto L_ext_c8078; /* outside */
    /* c8073 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* c8078 */ *(u32*)(r15 + 0x2280) &= 0x0;
    /* c8080 */ goto L_ext_c8085;
    /* c8082 */ r14d = eax;
    /* c8085 */ r12d &= 0x3;
    /* c8089 */ if (/* ne */ flags) goto L_ext_c809e; /* outside */
    /* c808b */ esi ^= esi;
    /* c808d */ edi = 0x1222;
    /* c8092 */ fn_95610(a0, a1, a2, a3, a4, a5);
    /* c8097 */ r12d = eax;
    /* c809a */ /* test al, al */
    /* c809c */ if (((al & al) != 0)) goto L_ext_c80a8; /* outside */
    /* c809e */ al = 0xFF;
    /* c80a0 */ /* test r14b, r14b */
    /* c80a3 */ if (((r14b & r14b) == 0)) goto L_ext_c80c3; /* outside */
    /* c80a5 */ r12d ^= r12d;
    /* c80a8 */ esi = (u8)r12b;
    /* c80ac */ rdi = rbx;
    /* c80af */ fn_c7910(a0, a1, a2, a3, a4, a5);
    /* c80b4 */ al = 0x1;
    /* c80b6 */ /* test r12b, r12b */
    /* c80b9 */ if (((r12b & r12b) != 0)) goto L_ext_c80c3; /* outside */
    /* c80bb */ *(u32*)(rbp + 0x10) &= 0x0;
    /* c80bf */ eax = (u64)(r14 - 0x1);
    /* c80c3 */ *(u8*)(rbx + 0x58) = al;
    /* c80c6 */ *(u64*)(rbx + 0x48) |= -0x1;
    /* c80cb */ rsp += 0x88;
    /* c80d2 */ /* asm: rbx, rax */
    /* c80d4 */ pop(rbx);
    /* c80d5 */ pop(rbp);
    /* c80d6 */ pop(r12);
    /* c80d8 */ pop(r13);
    /* c80da */ pop(r14);
    /* c80dc */ pop(r15);
    /* c80de */ return rax;
}
