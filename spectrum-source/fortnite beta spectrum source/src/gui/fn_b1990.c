// fn_b1990
// address 0xb1990  size 0x191  instructions 303
// callers: fn_86d50, fn_92120, fn_923e0, fn_b1f60, fn_b4060_endtable_call_should_only_done
// calls:   fn_84630, fn_86ef0, fn_8f270_s_s, fn_a6730, fn_a77e0, fn_a8680, fn_ade50, fn_ae200, fn_ae520, fn_b16b0
// global g_ef4a9 (width 8)
// global g_ef5ec (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1990(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1990 */ push(r15);
    /* b1992 */ push(r14);
    /* b1994 */ r14 = rdi;
    /* b1997 */ push(r13);
    /* b1999 */ push(r12);
    /* b199b */ push(rbp);
    /* b199c */ push(rbx);
    /* b199d */ rsp -= 0x58;
    /* b19a1 */ rax = *(u64*)(g_ef650);
    /* b19a8 */ r12 = *(u64*)(rax);
    /* b19ab */ rbx = *(u64*)(r12 + 0x1390);
    /* b19b3 */ /* cmp *(u32*)(rdi + 0x74), -0x1 */
    /* b19b7 */ if ((*(u32*)(rdi + 0x74) == -0x1)) goto L_b19be;
    /* b19b9 */ fn_ae520(a0, a1, a2, a3, a4, a5);

    L_b19be:
    /* b19be */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* b19c7 */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_b19d9;
    /* b19c9 */ edx ^= edx;
    /* b19cb */ rsi = (u64)&g_ef4a9;
    /* b19d2 */ edi ^= edi;
    /* b19d4 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);

    L_b19d9:
    /* b19d9 */ eax = (s16)*(u16*)(r14 + 0x228);
    /* b19e1 */ xmm6 = *(f32*)(r14 + 0x7C);
    /* b19e7 */ rdi = r14;
    /* b19ea */ xmm4 = *(f32*)(r14 + 0x80);
    /* b19f3 */ esi = (s16)*(u16*)(r14 + 0x78);
    /* b19f8 */ *(u32*)(rsp + 0x18) = eax;
    /* b19fc */ eax = (s16)*(u16*)(r14 + 0x226);
    /* b1a04 */ r15d = *(u32*)(r14 + 0x70);
    /* b1a08 */ *(f32*)(rbx + 0x11C) = xmm4;
    /* b1a10 */ *(u32*)(rsp + 0x1C) = eax;
    /* b1a14 */ *(f32*)(rsp + 0x8) = xmm4;
    /* b1a1a */ r13d = (u64)(r15 + 0x1);
    /* b1a1e */ *(f32*)(rsp + 0xC) = xmm6;
    /* b1a24 */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* b1a29 */ /* asm: rbp, rax */
    /* b1a2b */ /* test *(u8*)(r14 + 0x94), 0x1 */
    /* b1a33 */ if (((*(u8*)(r14 + 0x94) & 0x1) == 0)) goto L_b1a5a;
    /* b1a35 */ /* test r15d, r15d */
    /* b1a38 */ if (((r15d & r15d) == 0)) goto L_b1a44;
    /* b1a3a */ /* test *(u8*)(r14 + 0x96), 0x1 */
    /* b1a42 */ if (((*(u8*)(r14 + 0x96) & 0x1) == 0)) goto L_b1a5a;

    L_b1a44:
    /* b1a44 */ xmm0 = *(f32*)(rsp + 0x8);
    /* b1a4a */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* b1a50 */ /* asm: xmm0, dword ptr [rbp + 8] */
    /* b1a55 */ *(f32*)(rbp + 0x8) = xmm0;

    L_b1a5a:
    /* b1a5a */ xmm4 = *(f32*)(rsp + 0x8);
    /* b1a60 */ /* asm: xmm4, dword ptr [r14 + 0x124] */
    /* b1a68 */ if (/* b */ flags) goto L_ext_b1df4; /* outside */
    /* b1a6e */ xmm0 = *(f32*)(r14 + 0x12C);
    /* b1a77 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* b1a7c */ if (/* b */ flags) goto L_ext_b1df4; /* outside */
    /* b1a82 */ /* cmp *(u16*)(r14 + 0x20A), -0x1 */
    /* b1a8b */ if ((*(u16*)(r14 + 0x20A) == -0x1)) goto L_b1aad;
    /* b1a8d */ xmm0 = *(f32*)(r12 + 0xEC);
    /* b1a97 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* b1a9c */ if (/* b */ flags) goto L_b1aad;
    /* b1a9e */ /* asm: xmm4, xmm0 */
    /* b1aa1 */ if (/* be */ flags) goto L_b1aad;
    /* b1aa3 */ /* cmp *(u32*)(rbp + 0x14), 0x0 */
    /* b1aa7 */ if ((*(u32*)(rbp + 0x14) /* ns */ 0x0)) goto L_b1aad;
    /* b1aa9 */ *(u32*)(rbp + 0x14) = r15d;

    L_b1aad:
    /* b1aad */ ecx = *(u32*)(r14 + 0x9C);
    /* b1ab4 */ /* cmp ecx, 0x1000000 */
    /* b1aba */ if ((ecx != 0x1000000)) goto L_b1ae0;
    /* b1abc */ ecx ^= ecx;
    /* b1abe */ /* test *(u8*)(r14 + 0x4), 0x40 */
    /* b1ac3 */ if (((*(u8*)(r14 + 0x4) & 0x40) == 0)) goto L_b1ae0;
    /* b1ac5 */ edi = *(u32*)(r14 + 0x98);
    /* b1acc */ xmm0 = *(f32*)(g_ef5ec);
    /* b1ad4 */ edi &= 0x1;
    /* b1ad7 */ edi += 0x2F;
    /* b1ada */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b1adf */ /* asm: ecx, eax */

    L_b1ae0:
    /* b1ae0 */ r15d = *(u32*)(r14 + 0xA0);
    /* b1ae7 */ edx ^= edx;
    /* b1ae9 */ /* cmp r15d, 0x1000000 */
    /* b1af0 */ if ((r15d == 0x1000000)) r15d = edx;
    /* b1af4 */ /* cmp *(u32*)(r14 + 0x70), 0x0 */
    /* b1af9 */ if (((s32)*(u32*)(r14 + 0x70) <= (s32)0x0)) goto L_b1b02;
    /* b1afb */ /* test *(u8*)(r14 + 0x4), 0x80 */
    /* b1b00 */ if (((*(u8*)(r14 + 0x4) & 0x80) != 0)) goto L_b1b07;

    L_b1b02:
    /* b1b02 */ r12d ^= r12d;
    /* b1b05 */ goto L_ext_b1b21;

    L_b1b07:
    /* b1b07 */ /* test *(u8*)(r14 + 0x96), 0x1 */
    /* b1b0f */ if (((*(u8*)(r14 + 0x96) & 0x1) == 0)) goto L_b1b1a;
    /* b1b11 */ r12d = *(u32*)(r14 + 0xA4);
    /* b1b18 */ goto L_ext_b1b21;

    L_b1b1a:
    /* b1b1a */ r12d = *(u32*)(r14 + 0xA8);
    /* b1b21 */ ax = *(u16*)(r14 + 0x22E);
    /* b1b29 */ r8d = ecx;
    /* b1b2c */ r8d |= r15d;
    /* b1b2f */ *(u16*)(rsp + 0x10) = ax;
    /* b1b34 */ eax = r8d;
    /* b1b37 */ eax |= r12d;
    /* b1b3a */ if (/* ne */ flags) goto L_ext_b1b4f; /* outside */
    /* b1b3c */ /* cmp r13d, *(u32*)(rsp + 0x18) */
    /* b1b41 */ if ((r13d == *(u32*)(rsp + 0x18))) goto L_ext_b1b4f; /* outside */
    /* b1b43 */ /* cmp *(u16*)(rsp + 0x10), 0x0 */
    /* b1b49 */ if ((*(u16*)(rsp + 0x10) /* s */ 0x0)) goto L_ext_b1df4; /* outside */
    /* b1b4f */ rsi = *(u64*)(rbx + 0x2C0);
    /* b1b56 */ /* test *(u8*)(r14 + 0x6), 0x10 */
    /* b1b5b */ if (((*(u8*)(r14 + 0x6) & 0x10) != 0)) goto L_ext_b1b73; /* outside */
    /* b1b5d */ rdi = *(u64*)(r14 + 0x140);
    /* b1b64 */ rdx = *(u64*)(r14 + 0x148);
    /* b1b6b */ *(u64*)(rsi + 0x60) = rdi;
    /* b1b6f */ *(u64*)(rsi + 0x68) = rdx;
    /* b1b73 */ rdi = *(u64*)(r14 + 0x1A0);
    /* b1b7a */ edx ^= edx;
    /* b1b7c */ *(u32*)(rsp + 0x28) = r8d;
    /* b1b81 */ *(u32*)(rsp + 0x20) = ecx;
    /* b1b85 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b1b8a */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* b1b8f */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_b1c3e; /* outside */
    /* b1b95 */ xmm0 = *(f32*)(r14 + 0x118);
    /* b1b9e */ xmm3 = *(f32*)(rsp + 0xC);
    /* b1ba4 */ rdi = (u64)(rsp + 0x40);
    /* b1ba9 */ rsi = (u64)(r14 + 0x130);
    /* b1bb0 */ xmm1 = *(f32*)(r14 + 0x110);
    /* b1bb9 */ xmm4 = *(f32*)(rsp + 0x8);
    /* b1bbf */ *(f32*)(rsp + 0x44) = xmm3;
    /* b1bc5 */ *(f32*)(rsp + 0x40) = xmm1;
    /* b1bcb */ *(f32*)(rsp + 0x48) = xmm0;
    /* b1bd1 */ *(f32*)(rsp + 0x4C) = xmm4;
    /* b1bd7 */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* b1bdc */ ecx = *(u32*)(rsp + 0x20);
    /* b1be0 */ /* test ecx, ecx */
    /* b1be2 */ if (((ecx & ecx) == 0)) goto L_ext_b1c0d; /* outside */
    /* b1be4 */ xmm0 = *(f32*)(rsp + 0x4C);
    /* b1bea */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* b1bef */ if (/* be */ flags) goto L_ext_b1c3e; /* outside */
    /* b1bf1 */ rdx = (u64)(rsp + 0x48);
    /* b1bf6 */ xmm0 = 0;
    /* b1bf9 */ rsi = (u64)(rsp + 0x40);
    /* b1bfe */ r8d ^= r8d;
    /* b1c01 */ rdi = *(u64*)(rbx + 0x2C0);
    /* b1c08 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* b1c0d */ /* test r15d, r15d */
    /* b1c10 */ if (((r15d & r15d) == 0)) goto L_ext_b1c3e; /* outside */
    /* b1c12 */ xmm0 = *(f32*)(rsp + 0x4C);
    /* b1c18 */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* b1c1d */ if (/* be */ flags) goto L_ext_b1c3e; /* outside */
    /* b1c1f */ rdi = *(u64*)(rbx + 0x2C0);
    /* b1c26 */ r8d ^= r8d;
    /* b1c29 */ xmm0 = 0;
    /* b1c2c */ ecx = r15d;
    /* b1c2f */ rsi = (u64)(rsp + 0x40);
    /* b1c34 */ rdx = (u64)(rsp + 0x48);
    /* b1c39 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* b1c3e */ /* cmp *(u16*)(rsp + 0x10), 0x0 */
    /* b1c44 */ if ((*(u16*)(rsp + 0x10) /* s */ 0x0)) goto L_ext_b1d12; /* outside */
    /* b1c4a */ r15 = *(u64*)(r14 + 0x38);
    /* b1c4e */ rdx = (s16)*(u16*)(r14 + 0x22E);
    /* b1c56 */ rax = (u64)(r15 rdx * 8);
    /* b1c5a */ *(u64*)(rsp + 0x10) = rax;
    /* b1c5f */ rax = (u64)(r14 + 0x130);
    /* b1c66 */ *(u64*)(rsp + 0x20) = rax;
    /* b1c6b */ /* cmp *(u64*)(rsp + 0x10), r15 */
    /* b1c70 */ if (((u64)*(u64*)(rsp + 0x10) < (u64)r15)) goto L_ext_b1d12; /* outside */
    /* b1c76 */ rdx = (s16)*(u16*)(r15 + 0x4);
    /* b1c7b */ rdi = r14;
    /* b1c7e */ rsi = rdx;
    /* b1c81 */ /* asm: rdx, rdx, 0x74 */
    /* b1c85 */ rdx += *(u64*)(r14 + 0x18);
    /* b1c89 */ *(u64*)(rsp + 0x28) = rdx;
    /* b1c8e */ fn_ae200(a0, a1, a2, a3, a4, a5);
    /* b1c93 */ rsi = *(u64*)(rsp + 0x20);
    /* b1c98 */ rdi = (u64)(rsp + 0x40);
    /* b1c9d */ *(f64*)(rsp + 0x40) = xmm0;
    /* b1ca3 */ *(f64*)(rsp + 0x48) = xmm1;
    /* b1ca9 */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* b1cae */ rdx = *(u64*)(rsp + 0x28);
    /* b1cb3 */ xmm1 = *(f32*)(rsp + 0x40);
    /* b1cb9 */ xmm0 = *(f32*)(rdx + 0x24);
    /* b1cbe */ /* asm: xmm1, xmm0 */
    /* b1cc1 */ if (/* b */ flags) goto L_ext_b1cc6; /* outside */
    /* b1cc3 */ xmm0 = xmm1;
    /* b1cc6 */ *(f32*)(rsp + 0x40) = xmm0;
    /* b1ccc */ xmm0 = *(f32*)(rsp + 0x48);
    /* b1cd2 */ /* asm: xmm0, dword ptr [rdx + 0xc] */
    /* b1cd7 */ *(f32*)(rsp + 0x48) = xmm0;
    /* b1cdd */ xmm0 = *(f32*)(rsp + 0x4C);
    /* b1ce3 */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* b1ce8 */ if (/* be */ flags) goto L_ext_b1d09; /* outside */
    /* b1cea */ rdi = *(u64*)(rbx + 0x2C0);
    /* b1cf1 */ ecx = *(u32*)(r15);
    /* b1cf4 */ r8d ^= r8d;
    /* b1cf7 */ xmm0 = 0;
    /* b1cfa */ rdx = (u64)(rsp + 0x48);
    /* b1cff */ rsi = (u64)(rsp + 0x40);
    /* b1d04 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* b1d09 */ r15 += 0x8;
    /* b1d0d */ goto L_ext_b1c6b;
    /* b1d12 */ /* test r12d, r12d */
    /* b1d15 */ if (((r12d & r12d) == 0)) goto L_ext_b1d80; /* outside */
    /* b1d17 */ xmm5 = *(f32*)(rsp + 0xC);
    /* b1d1d */ /* asm: xmm5, dword ptr [r14 + 0x134] */
    /* b1d25 */ if (/* b */ flags) goto L_ext_b1d80; /* outside */
    /* b1d27 */ xmm0 = *(f32*)(r14 + 0x13C);
    /* b1d30 */ /* asm: xmm0, xmm5 */
    /* b1d33 */ if (/* be */ flags) goto L_ext_b1d80; /* outside */
    /* b1d35 */ rdi = *(u64*)(rbx + 0x2C0);
    /* b1d3c */ rdx = (u64)(rsp + 0x40);
    /* b1d41 */ rsi = (u64)(rsp + 0x38);
    /* b1d46 */ xmm0 = *(f32*)(r14 + 0xB0);
    /* b1d4f */ ecx = r12d;
    /* b1d52 */ *(f32*)(rsp + 0x44) = xmm5;
    /* b1d58 */ *(f32*)(rsp + 0x40) = xmm0;
    /* b1d5e */ xmm0 = *(f32*)(r14 + 0xAC);
    /* b1d67 */ *(f32*)(rsp + 0x3C) = xmm5;
    /* b1d6d */ *(f32*)(rsp + 0x38) = xmm0;
    /* b1d73 */ xmm0 = *(f32*)(g_ef5ec);
    /* b1d7b */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* b1d80 */ /* cmp r13d, *(u32*)(rsp + 0x18) */
    /* b1d85 */ if ((r13d != *(u32*)(rsp + 0x18))) goto L_ext_b1df4; /* outside */
    /* b1d87 */ xmm4 = *(f32*)(rsp + 0x8);
    /* b1d8d */ /* asm: xmm4, dword ptr [r14 + 0x134] */
    /* b1d95 */ if (/* b */ flags) goto L_ext_b1df4; /* outside */
    /* b1d97 */ xmm0 = *(f32*)(r14 + 0x13C);
    /* b1da0 */ /* asm: xmm0, xmm4 */
    /* b1da3 */ if (/* be */ flags) goto L_ext_b1df4; /* outside */
    /* b1da5 */ xmm0 = *(f32*)(r14 + 0xB0);
    /* b1dae */ rdx = (u64)(rsp + 0x40);
    /* b1db3 */ rsi = (u64)(rsp + 0x38);
    /* b1db8 */ rdi = *(u64*)(rbx + 0x2C0);
    /* b1dbf */ ecx = *(u32*)(r14 + 0xA4);
    /* b1dc6 */ *(f32*)(rsp + 0x44) = xmm4;
    /* b1dcc */ *(f32*)(rsp + 0x40) = xmm0;
    /* b1dd2 */ xmm0 = *(f32*)(r14 + 0xAC);
    /* b1ddb */ *(f32*)(rsp + 0x3C) = xmm4;
    /* b1de1 */ *(f32*)(rsp + 0x38) = xmm0;
    /* b1de7 */ xmm0 = *(f32*)(g_ef5ec);
    /* b1def */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* b1df4 */ /* cmp r13d, *(u32*)(rsp + 0x1C) */
    /* b1df9 */ if ((r13d != *(u32*)(rsp + 0x1C))) goto L_ext_b1f29; /* outside */
    /* b1dff */ ecx = *(u32*)(r14 + 0x6C);
    /* b1e03 */ eax ^= eax;
    /* b1e05 */ /* cmp ecx, eax */
    /* b1e07 */ if (((s32)ecx <= (s32)eax)) goto L_ext_b1e21; /* outside */
    /* b1e09 */ sil = *(u8*)(r14 + 0x236);
    /* b1e10 */ /* asm: rdx, rax, 0x74 */
    /* b1e14 */ rdx += *(u64*)(r14 + 0x18);
    /* b1e18 */ rax++;
    /* b1e1b */ *(u8*)(rdx + 0x6E) = sil;
    /* b1e1f */ goto L_ext_b1e05;
    /* b1e21 */ xmm0 = *(f32*)(r14 + 0x80);
    /* b1e2a */ xmm2 = *(f32*)(g_ef5ec);
    /* b1e32 */ xmm1 = *(f32*)(r14 + 0x124);
    /* b1e3b */ /* asm: xmm2, xmm0 */
    /* b1e3f */ /* asm: xmm2, xmm1 */
    /* b1e42 */ if (/* b */ flags) goto L_ext_b1e47; /* outside */
    /* b1e44 */ xmm1 = xmm2;
    /* b1e47 */ xmm3 = *(f32*)(r14 + 0xF4);
    /* b1e50 */ xmm2 = xmm1;
    /* b1e53 */ /* asm: xmm2, xmm3 */
    /* b1e57 */ *(f32*)(rbp + 0xC) = xmm2;
    /* b1e5c */ /* cmp r13d, *(u32*)(rsp + 0x18) */
    /* b1e61 */ if ((r13d != *(u32*)(rsp + 0x18))) goto L_ext_b1f29; /* outside */
    /* b1e67 */ xmm2 = *(f32*)(r14 + 0x12C);
    /* b1e70 */ eax = *(u32*)(r14 + 0x234);
    /* b1e77 */ *(u8*)(r14 + 0x243) = 0x1;
    /* b1e7f */ edx ^= edx;
    /* b1e81 */ r8 = *(u64*)(r14 + 0x18);
    /* b1e85 */ /* asm: xmm1, xmm2 */
    /* b1e89 */ *(u16*)(r14 + 0x232) = ax;
    /* b1e91 */ *(f32*)(r14 + 0x15C) = xmm2;
    /* b1e9a */ *(f32*)(r14 + 0x13C) = xmm2;
    /* b1ea3 */ xmm2 = xmm0;
    /* b1ea6 */ /* asm: xmm0, dword ptr [r14 + 0x114] */
    /* b1eaf */ /* asm: xmm2, dword ptr [r14 + 0x7c] */
    /* b1eb5 */ *(f32*)(r14 + 0x154) = xmm1;
    /* b1ebe */ *(f32*)(r14 + 0x134) = xmm1;
    /* b1ec7 */ /* asm: xmm0, xmm3 */
    /* b1ecb */ *(f32*)(rbx + 0x11C) = xmm0;
    /* b1ed3 */ *(f32*)(r14 + 0x80) = xmm0;
    /* b1edc */ /* asm: xmm0, xmm2 */
    /* b1ee0 */ *(f32*)(r14 + 0x7C) = xmm0;
    /* b1ee6 */ /* cmp ecx, edx */
    /* b1ee8 */ if (((s32)ecx <= (s32)edx)) goto L_ext_b1f05; /* outside */
    /* b1eea */ /* asm: rax, rdx, 0x74 */
    /* b1eee */ rdx++;
    /* b1ef1 */ esi = *(u32*)(r8 rax + 0x64);
    /* b1ef6 */ *(f32*)(r8 rax + 0x28) = xmm1;
    /* b1efd */ *(u16*)(r8 rax + 0x60) = si;
    /* b1f03 */ goto L_ext_b1ee6;
    /* b1f05 */ rsi = (u64)(r8 + 0x24);
    /* b1f09 */ rdi = rbx;
    /* b1f0c */ fn_b16b0(a0, a1, a2, a3, a4, a5);
    /* b1f11 */ edx = (u16)*(u16*)(r8 + 0x60);
    /* b1f16 */ rsi = *(u64*)(rbx + 0x2C0);
    /* b1f1d */ rdi = *(u64*)(r14 + 0x1A0);
    /* b1f24 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b1f29 */ /* test *(u8*)(r14 + 0x94), 0x1 */
    /* b1f31 */ if (((*(u8*)(r14 + 0x94) & 0x1) != 0)) goto L_ext_b1f3a; /* outside */
    /* b1f33 */ *(u32*)(r14 + 0x98)++;
    /* b1f3a */ *(u8*)(r14 + 0x238) = 0x0;
    /* b1f42 */ rsp += 0x58;
    /* b1f46 */ pop(rbx);
    /* b1f47 */ pop(rbp);
    /* b1f48 */ pop(r12);
    /* b1f4a */ pop(r13);
    /* b1f4c */ pop(r14);
    /* b1f4e */ pop(r15);
    /* b1f50 */ return rax;
}
