// fn_d4d80_close
// address 0xd4d80  size 0xf1  instructions 612
// callers: (none)
// calls:   fn_86ef0, fn_87310, fn_87570, fn_89080, fn_890f0, fn_8a170, fn_8a5c0, fn_8aa80, fn_8ab60, fn_8b470, fn_8ef60, fn_916f0_invalid_flags_isitemhovered, fn_95620_333, fn_9da30, fn_a5320, fn_a77c0, fn_a77e0, fn_b7f10, fn_b80c0, fn_b89c0, fn_b96f0_333, fn_c14b0, fn_c15b0, fn_c1620, fn_c1880, fn_c1940, fn_c1cb0, fn_d3e60, fn_d3eb0, fn_d59e0, fn_d5a00, fn_d5a80
// str 0xef961 "#CLOSE"
// str 0xefa74 "%.*s"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d4d80_close(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d4d80 */ push(r15);
    /* d4d82 */ r15 = r8;
    /* d4d85 */ push(r14);
    /* d4d87 */ push(r13);
    /* d4d89 */ r13d = ecx;
    /* d4d8c */ push(r12);
    /* d4d8e */ push(rbp);
    /* d4d8f */ push(rbx);
    /* d4d90 */ rbx = rdi;
    /* d4d93 */ rsp -= 0xA8;
    /* d4d9a */ rax = *(u64*)(g_ef650);
    /* d4da1 */ *(u64*)(rsp + 0x8) = rsi;
    /* d4da6 */ *(u64*)(rsp + 0x10) = rdx;
    /* d4dab */ r12 = *(u64*)(rax);
    /* d4dae */ /* cmp *(u8*)(rdi + 0x7B), 0x0 */
    /* d4db2 */ if ((*(u8*)(rdi + 0x7B) == 0x0)) goto L_d4def;
    /* d4db4 */ rdi = (u64)(rsp + 0x68);
    /* d4db9 */ rsi = (u64)(r12 + 0x1D38);
    /* d4dc1 */ push(0xE);
    /* d4dc3 */ pop(rcx);
    /* d4dc4 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* d4dc6 */ rdi = rbx;
    /* d4dc9 */ fn_d3eb0(a0, a1, a2, a3, a4, a5);
    /* d4dce */ eax = *(u32*)(rsp + 0x98);
    /* d4dd5 */ rsi = (u64)(rsp + 0x68);
    /* d4dda */ rdi = (u64)(r12 + 0x1D38);
    /* d4de2 */ *(u32*)(r12 + 0x1D68) = eax;
    /* d4dea */ push(0xC);
    /* d4dec */ pop(rcx);
    /* d4ded */ /* asm: dword ptr [rdi], dword ptr [rsi] */

    L_d4def:
    /* d4def */ r14 = *(u64*)(r12 + 0x1390);
    /* d4df7 */ *(u8*)(rsp) = 0x0;
    /* d4dfb */ /* cmp *(u8*)(r14 + 0xD1), 0x0 */
    /* d4e03 */ if ((*(u8*)(r14 + 0xD1) != 0x0)) goto L_ext_d5721; /* outside */
    /* d4e09 */ edi = *(u32*)(rbx + 0x18);
    /* d4e0c */ rsi = *(u64*)(rsp + 0x8);
    /* d4e11 */ fn_b7f10(a0, a1, a2, a3, a4, a5);
    /* d4e16 */ *(u32*)(rsp + 0x20) = eax;
    /* d4e1a */ /* cmp *(u64*)(rsp + 0x10), 0x0 */
    /* d4e20 */ if ((*(u64*)(rsp + 0x10) == 0x0)) goto L_d4e50;
    /* d4e22 */ rax = *(u64*)(rsp + 0x10);
    /* d4e27 */ al = *(u8*)(rax);
    /* d4e29 */ *(u8*)(rsp) = al;
    /* d4e2c */ /* test al, al */
    /* d4e2e */ if (((al & al) != 0)) goto L_d4e50;
    /* d4e30 */ xmm0 = 0;
    /* d4e33 */ edx ^= edx;
    /* d4e35 */ *(v4f32*)(rsp + 0x68) = xmm0;
    /* d4e3a */ push(0x2);
    /* d4e3c */ pop(rcx);
    /* d4e3d */ esi = *(u32*)(rsp + 0x20);
    /* d4e41 */ rdi = (u64)(rsp + 0x68);
    /* d4e46 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* d4e4b */ goto L_ext_d5721;

    L_d4e50:
    /* d4e50 */ /* r13d, 0x14 */
    /* d4e55 */ if (/* b */ flags) goto L_d4e6b;
    /* d4e57 */ eax = r13d;
    /* d4e5a */ eax |= 0x100000;
    /* d4e5f */ /* cmp *(u64*)(rsp + 0x10), 0x0 */
    /* d4e65 */ if ((*(u64*)(rsp + 0x10) == 0x0)) r13d = eax;
    /* d4e69 */ goto L_ext_d4e71;

    L_d4e6b:
    /* d4e6b */ *(u64*)(rsp + 0x10) &= 0x0;
    /* d4e71 */ esi = *(u32*)(rsp + 0x20);
    /* d4e75 */ rdi = rbx;
    /* d4e78 */ r8d ^= r8d;
    /* d4e7b */ fn_c14b0(a0, a1, a2, a3, a4, a5);
    /* d4e80 */ /* asm: rbp, rax */
    /* d4e82 */ /* test rbp, rbp */
    /* d4e85 */ if (((rbp & rbp) != 0)) goto L_ext_d4f1e; /* outside */
    /* d4e8b */ push(0x2C);
    /* d4e8d */ pop(rdx);
    /* d4e8e */ esi ^= esi;
    /* d4e90 */ rdi = (u64)(rsp + 0x68);
    /* d4e95 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* d4e9a */ ecx = *(u32*)(rbx + 0x8);
    /* d4e9d */ *(u64*)(rsp + 0x84) = -0x40800000;
    /* d4ea9 */ *(u64*)(rsp + 0x70) |= -0x1;
    /* d4eaf */ *(u32*)(rsp + 0x8C) |= 0xFFFFFFFF;
    /* d4eb7 */ /* cmp ecx, *(u32*)(rbx + 0xC) */
    /* d4eba */ if ((ecx != *(u32*)(rbx + 0xC))) goto L_ext_d4ee0; /* outside */
    /* d4ebc */ push(0x8);
    /* d4ebe */ rdi = (u64)(rbx + 0x8);
    /* d4ec2 */ esi = (u64)(rcx + 0x1);
    /* d4ec5 */ pop(rax);
    /* d4ec6 */ /* test ecx, ecx */
    /* d4ec8 */ if (((ecx & ecx) == 0)) goto L_ext_d4ed6; /* outside */
    /* d4eca */ eax = ecx;
    /* d4ecc */ push(0x2);
    /* d4ece */ pop(r8);
    /* d4ed0 */ /* sign extend for idiv */
    /* d4ed1 */ /* rax = rdx:rax s/ r8d */
    /* d4ed4 */ eax += ecx;
    /* d4ed6 */ /* cmp esi, eax */
    /* d4ed8 */ if (((s32)esi < (s32)eax)) esi = eax;
    /* d4edb */ fn_d3e60(a0, a1, a2, a3, a4, a5);
    /* d4ee0 */ rdi = (s32)*(u32*)(rbx + 0x8);
    /* d4ee4 */ /* asm: rdi, rdi, 0x2c */
    /* d4ee8 */ rdi += *(u64*)(rbx + 0x10);
    /* d4eec */ push(0x2C);
    /* d4eee */ pop(rdx);
    /* d4eef */ rsi = (u64)(rsp + 0x68);
    /* d4ef4 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d4ef9 */ eax = *(u32*)(rbx + 0x8);
    /* d4efc */ r8b = 0x1;
    /* d4eff */ ebp = (u64)(rax + 0x1);
    /* d4f02 */ eax = *(u32*)(rsp + 0x20);
    /* d4f06 */ *(u32*)(rbx + 0x8) = ebp;
    /* d4f09 */ rbp = (s32)ebp;
    /* d4f0c */ rbp--;
    /* d4f0f */ /* asm: rbp, rbp, 0x2c */
    /* d4f13 */ rbp += *(u64*)(rbx + 0x10);
    /* d4f17 */ *(u32*)(rbp) = eax;
    /* d4f1a */ *(u8*)(rbx + 0x7D) = 0x1;
    /* d4f1e */ rax = rbp;
    /* d4f21 */ rax -= *(u64*)(rbx + 0x10);
    /* d4f25 */ *(u8*)(rsp + 0x18) = r8b;
    /* d4f2a */ rdx = 0x2E8BA2E8BA2E8BA3;
    /* d4f34 */ rax >>= 0x2;
    /* d4f38 */ rax *= rdx;
    /* d4f3c */ /* cmp *(u64*)(rsp + 0x10), 0x0 */
    /* d4f42 */ *(u16*)(rbx + 0x80) = ax;
    /* d4f49 */ push(0x1);
    /* d4f4b */ pop(rsi);
    /* d4f4c */ if (/* e */ flags) esi = r13d;
    /* d4f50 */ rdi = *(u64*)(rsp + 0x8);
    /* d4f55 */ esi &= 0x1;
    /* d4f58 */ fn_c1880(a0, a1, a2, a3, a4, a5);
    /* d4f5d */ *(u32*)(rbp + 0x1C) = 0xBF800000;
    /* d4f64 */ r8b = *(u8*)(rsp + 0x18);
    /* d4f69 */ /* test *(u8*)(r12 + 0x1D38), 0x1 */
    /* d4f72 */ *(f64*)(rsp) = xmm0;
    /* d4f77 */ xmm0 = *(f32*)(rsp);
    /* d4f7c */ if (/* e */ flags) goto L_ext_d4f8d; /* outside */
    /* d4f7e */ xmm0 = *(f32*)(r12 + 0x1D50);
    /* d4f88 */ *(f32*)(rbp + 0x1C) = xmm0;
    /* d4f8d */ /* test r8b, r8b */
    /* d4f90 */ if (((r8b & r8b) == 0)) goto L_ext_d4faa; /* outside */
    /* d4f92 */ xmm2 = *(f32*)(g_efb48);
    /* d4f9a */ xmm1 = xmm0;
    /* d4f9d */ /* asm: xmm2, xmm0 */
    /* d4fa0 */ if (/* b */ flags) goto L_ext_d4fa5; /* outside */
    /* d4fa2 */ xmm1 = xmm2;
    /* d4fa5 */ *(f32*)(rbp + 0x14) = xmm1;
    /* d4faa */ ax = *(u16*)(rbx + 0x7E);
    /* d4fae */ *(f32*)(rbp + 0x18) = xmm0;
    /* d4fb3 */ *(u8*)(rsp + 0x43) = 0x0;
    /* d4fb8 */ edx = (u64)(rax + 0x1);
    /* d4fbb */ *(u16*)(rbx + 0x7E) = dx;
    /* d4fbf */ *(u16*)(rbp + 0x24) = ax;
    /* d4fc3 */ eax = *(u32*)(rbx + 0x30);
    /* d4fc6 */ ecx = (u64)(rax + 0x1);
    /* d4fc9 */ eax = *(u32*)(r12 + 0x12D8);
    /* d4fd1 */ *(u32*)(rsp + 0x18) = eax;
    /* d4fd5 */ eax = *(u32*)(rbx + 0x18);
    /* d4fd8 */ *(u32*)(rsp + 0x44) = eax;
    /* d4fdc */ eax = *(u32*)(rbp + 0x8);
    /* d4fdf */ eax++;
    /* d4fe1 */ *(u32*)(rsp + 0x28) = eax;
    /* d4fe5 */ /* test r13d, 0x1 */
    /* d4fec */ if (((r13d & 0x1) == 0)) goto L_ext_d4ffa; /* outside */
    /* d4fee */ eax = *(u32*)(rbp + 0x4);
    /* d4ff1 */ eax = ~eax;
    /* d4ff3 */ eax &= 0x1;
    /* d4ff6 */ *(u8*)(rsp + 0x43) = al;
    /* d4ffa */ eax = r13d;
    /* d4ffd */ *(u32*)(rbp + 0x4) = r13d;
    /* d5001 */ eax &= 0x200000;
    /* d5006 */ *(u32*)(rsp + 0x24) = eax;
    /* d500a */ eax = *(u32*)(rsp + 0x18);
    /* d500e */ *(u32*)(rbp + 0x8) = eax;
    /* d5011 */ /* test r15, r15 */
    /* d5014 */ if (((r15 & r15) != 0)) goto L_ext_d505c; /* outside */
    /* d5016 */ eax = *(u32*)(rbx + 0x98);
    /* d501c */ rdi = *(u64*)(rsp + 0x8);
    /* d5021 */ *(u8*)(rsp + 0x30) = r8b;
    /* d5026 */ *(u32*)(rsp + 0x2C) = ecx;
    /* d502a */ /* cmp eax, 0x1 */
    /* d502d */ /* asm: eax, -1 */
    /* d5030 */ *(u32*)(rbp + 0x20) = eax;
    /* d5033 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* d5038 */ rdx = *(u64*)(rsp + 0x8);
    /* d503d */ rsi = *(u64*)(rsp + 0x8);
    /* d5042 */ rdi = (u64)(rbx + 0x98);
    /* d5049 */ rdx = (u64)(rdx rax + 0x1);
    /* d504e */ fn_8ef60(a0, a1, a2, a3, a4, a5);
    /* d5053 */ r8b = *(u8*)(rsp + 0x30);
    /* d5058 */ ecx = *(u32*)(rsp + 0x2C);
    /* d505c */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* d5061 */ if ((*(u32*)(rsp + 0x24) != 0x0)) goto L_ext_d50a3; /* outside */
    /* d5063 */ edx = *(u32*)(rsp + 0x28);
    /* d5067 */ /* cmp *(u32*)(rsp + 0x18), edx */
    /* d506b */ if (((s32)*(u32*)(rsp + 0x18) <= (s32)edx)) goto L_ext_d508b; /* outside */
    /* d506d */ /* test *(u8*)(rbx + 0x18), 0x2 */
    /* d5071 */ if (((*(u8*)(rbx + 0x18) & 0x2) == 0)) goto L_ext_d508b; /* outside */
    /* d5073 */ /* cmp *(u32*)(rbx + 0x24), 0x0 */
    /* d5077 */ if ((*(u32*)(rbx + 0x24) != 0x0)) goto L_ext_d508b; /* outside */
    /* d5079 */ /* cmp ecx, *(u32*)(rsp + 0x18) */
    /* d507d */ if (((s32)ecx >= (s32)*(u32*)(rsp + 0x18))) goto L_ext_d5085; /* outside */
    /* d507f */ /* cmp *(u32*)(rbx + 0x20), 0x0 */
    /* d5083 */ if ((*(u32*)(rbx + 0x20) != 0x0)) goto L_ext_d508b; /* outside */
    /* d5085 */ eax = *(u32*)(rbp);
    /* d5088 */ *(u32*)(rbx + 0x24) = eax;
    /* d508b */ /* test r13d, 0x2 */
    /* d5092 */ if (((r13d & 0x2) == 0)) goto L_ext_d50a3; /* outside */
    /* d5094 */ eax = *(u32*)(rsp + 0x20);
    /* d5098 */ /* cmp *(u32*)(rbx + 0x20), eax */
    /* d509b */ if ((*(u32*)(rbx + 0x20) == eax)) goto L_ext_d50a3; /* outside */
    /* d509d */ eax = *(u32*)(rbp);
    /* d50a0 */ *(u32*)(rbx + 0x24) = eax;
    /* d50a3 */ eax = *(u32*)(rsp + 0x20);
    /* d50a7 */ /* cmp *(u32*)(rbx + 0x28), eax */
    /* d50aa */ if ((*(u32*)(rbx + 0x28) == eax)) goto L_ext_d50c3; /* outside */
    /* d50ac */ /* cmp *(u32*)(rbx + 0x20), 0x0 */
    /* d50b0 */ dl = ((*(u32*)(rbx + 0x20) == 0x0) ? 1 : 0); /* sete */
    /* d50b3 */ /* cmp ecx, *(u32*)(rsp + 0x18) */
    /* d50b7 */ al = (((s32)ecx < (s32)*(u32*)(rsp + 0x18)) ? 1 : 0); /* setl */
    /* d50ba */ dl &= al;
    /* d50bc */ r15d = edx;
    /* d50bf */ if (/* e */ flags) goto L_ext_d50e4; /* outside */
    /* d50c1 */ goto L_ext_d50cc;
    /* d50c3 */ *(u8*)(rbx + 0x7C) = 0x1;
    /* d50c7 */ r15b = 0x1;
    /* d50ca */ goto L_ext_d50e4;
    /* d50cc */ r15d ^= r15d;
    /* d50cf */ /* cmp *(u32*)(rbx + 0x8), 0x1 */
    /* d50d3 */ if ((*(u32*)(rbx + 0x8) != 0x1)) goto L_ext_d50e4; /* outside */
    /* d50d5 */ r15b = *(u8*)(rbx + 0x18);
    /* d50d9 */ r15b >>= 0x1;
    /* d50dc */ r15d &= 0x1;
    /* d50e0 */ r15d ^= 0x1;
    /* d50e4 */ edx = *(u32*)(rsp + 0x28);
    /* d50e8 */ /* cmp *(u32*)(rsp + 0x18), edx */
    /* d50ec */ if (((s32)*(u32*)(rsp + 0x18) <= (s32)edx)) goto L_ext_d512d; /* outside */
    /* d50ee */ /* cmp ecx, *(u32*)(rsp + 0x18) */
    /* d50f2 */ if (((s32)ecx >= (s32)*(u32*)(rsp + 0x18))) goto L_ext_d50f9; /* outside */
    /* d50f4 */ /* test r8b, r8b */
    /* d50f7 */ if (((r8b & r8b) == 0)) goto L_ext_d512d; /* outside */
    /* d50f9 */ xmm0 = 0;
    /* d50fc */ rdi = (u64)(rsp + 0x68);
    /* d5101 */ edx ^= edx;
    /* d5103 */ *(v4f32*)(rsp + 0x68) = xmm0;
    /* d5108 */ push(0x2);
    /* d510a */ pop(rcx);
    /* d510b */ esi = *(u32*)(rsp + 0x20);
    /* d510f */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* d5114 */ r14d = *(u32*)(rsp + 0x24);
    /* d5119 */ r14d >>= 0x15;
    /* d511d */ r14d ^= 0x1;
    /* d5121 */ r14d &= r15d;
    /* d5124 */ *(u8*)(rsp) = r14b;
    /* d5128 */ goto L_ext_d5721;
    /* d512d */ eax = *(u32*)(rsp + 0x20);
    /* d5131 */ /* cmp *(u32*)(rbx + 0x20), eax */
    /* d5134 */ if ((*(u32*)(rbx + 0x20) != eax)) goto L_ext_d5141; /* outside */
    /* d5136 */ eax = *(u32*)(r12 + 0x12D8);
    /* d513e */ *(u32*)(rbp + 0xC) = eax;
    /* d5141 */ ecx = *(u32*)(rbp + 0x4);
    /* d5144 */ xmm4 = *(f32*)(rbp + 0x14);
    /* d5149 */ xmm3 = 0;
    /* d514c */ xmm5 = *(f32*)(r14 + 0x118);
    /* d5155 */ xmm2 = *(f32*)(rbp + 0x10);
    /* d515a */ ecx &= 0xC0;
    /* d5160 */ xmm0 = *(f32*)(rbx + 0x34);
    /* d5165 */ xmm1 = *(f32*)(rbx + 0x38);
    /* d516a */ xmm6 = *(f32*)(r14 + 0x11C);
    /* d5173 */ *(f32*)(rsp + 0x38) = xmm5;
    /* d5179 */ *(f32*)(rsp + 0x3C) = xmm6;
    /* d517f */ if (/* ne */ flags) goto L_ext_d5191; /* outside */
    /* d5181 */ /* asm: xmm2, dword ptr [rbx + 0x54] */
    /* d5186 */ xmm3 = 0;
    /* d5189 */ /* asm: eax, xmm2 */
    /* d518d */ /* asm: xmm2, eax */
    /* d5191 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* d5196 */ xmm6 = *(f64*)(rsp);
    /* d519b */ *(f64*)(r14 + 0x118) = xmm0;
    /* d51a4 */ xmm3 = *(f32*)(r14 + 0x118);
    /* d51ad */ xmm2 = *(f32*)(r14 + 0x11C);
    /* d51b6 */ /* asm: xmm6, xmm6, 0x55 */
    /* d51ba */ xmm0 = xmm6;
    /* d51bd */ /* asm: xmm0, xmm2 */
    /* d51c1 */ /* asm: xmm4, xmm3 */
    /* d51c5 */ *(f32*)(rsp + 0x68) = xmm3;
    /* d51cb */ *(f32*)(rsp + 0x6C) = xmm2;
    /* d51d1 */ *(f32*)(rsp + 0x70) = xmm4;
    /* d51d7 */ *(f32*)(rsp + 0x74) = xmm0;
    /* d51dd */ /* test ecx, ecx */
    /* d51df */ if (((ecx & ecx) == 0)) goto L_ext_d51e8; /* outside */
    /* d51e1 */ *(u8*)(rsp + 0x2C) = 0x0;
    /* d51e6 */ goto L_ext_d523b;
    /* d51e8 */ xmm1 = *(f32*)(rbx + 0x64);
    /* d51ed */ xmm5 = *(f32*)(rbx + 0x68);
    /* d51f2 */ /* asm: xmm1, xmm3 */
    /* d51f5 */ if (/* a */ flags) goto L_ext_d51fc; /* outside */
    /* d51f7 */ /* asm: xmm4, xmm5 */
    /* d51fa */ if (/* be */ flags) goto L_ext_d51e1; /* outside */
    /* d51fc */ /* asm: xmm3, xmm1 */
    /* d51ff */ *(f32*)(rsp + 0x60) = xmm5;
    /* d5205 */ *(f32*)(rsp + 0x64) = xmm0;
    /* d520b */ if (/* b */ flags) goto L_ext_d5210; /* outside */
    /* d520d */ xmm1 = xmm3;
    /* d5210 */ *(f32*)(rsp + 0x58) = xmm1;
    /* d5216 */ rsi = (u64)(rsp + 0x60);
    /* d521b */ rdi = (u64)(rsp + 0x58);
    /* d5220 */ /* asm: xmm2, dword ptr [rip + 0x1a920] */
    /* d5228 */ *(f32*)(rsp + 0x5C) = xmm2;
    /* d522e */ push(0x1);
    /* d5230 */ pop(rdx);
    /* d5231 */ fn_89080(a0, a1, a2, a3, a4, a5);
    /* d5236 */ *(u8*)(rsp + 0x2C) = 0x1;
    /* d523b */ rax = *(u64*)(r14 + 0x130);
    /* d5242 */ rdi = (u64)(rsp + 0x68);
    /* d5247 */ xmm7 = *(f32*)(r12 + 0xC54);
    /* d5251 */ *(u64*)(rsp + 0x30) = rax;
    /* d5256 */ *(f32*)(rsp) = xmm7;
    /* d525b */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* d5260 */ rdi = (u64)(rsp + 0x60);
    /* d5265 */ *(f64*)(rsp + 0x60) = xmm0;
    /* d526b */ xmm0 = *(f32*)(rsp);
    /* d5270 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* d5275 */ rax = *(u64*)(rsp + 0x30);
    /* d527a */ esi = *(u32*)(rsp + 0x20);
    /* d527e */ ecx ^= ecx;
    /* d5280 */ edx ^= edx;
    /* d5282 */ rdi = (u64)(rsp + 0x68);
    /* d5287 */ *(u64*)(r14 + 0x130) = rax;
    /* d528e */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* d5293 */ /* test al, al */
    /* d5295 */ if (((al & al) != 0)) goto L_ext_d52ca; /* outside */
    /* d5297 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* d529c */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_d52a3; /* outside */
    /* d529e */ fn_890f0(a0, a1, a2, a3, a4, a5);
    /* d52a3 */ xmm5 = *(f32*)(rsp + 0x38);
    /* d52a9 */ xmm6 = *(f32*)(rsp + 0x3C);
    /* d52af */ *(u8*)(rsp) = r15b;
    /* d52b3 */ *(f32*)(r14 + 0x118) = xmm5;
    /* d52bc */ *(f32*)(r14 + 0x11C) = xmm6;
    /* d52c5 */ goto L_ext_d5721;
    /* d52ca */ /* cmp *(u32*)(rsp + 0x24), 0x1 */
    /* d52cf */ ecx = r13d;
    /* d52d2 */ /* asm: eax, eax */
    /* d52d4 */ eax &= 0xFFFFFFF0;
    /* d52d7 */ eax += 0x1020;
    /* d52dc */ ecx &= 0x400000;
    /* d52e2 */ *(u32*)(rsp + 0x48) = ecx;
    /* d52e6 */ if (/* e */ flags) goto L_ext_d52f8; /* outside */
    /* d52e8 */ *(u8*)(rsp + 0x57) = 0x0;
    /* d52ed */ *(u8*)(rsp + 0x56) = 0x0;
    /* d52f2 */ *(u8*)(rsp) = 0x0;
    /* d52f6 */ goto L_ext_d5323;
    /* d52f8 */ esi = *(u32*)(rsp + 0x20);
    /* d52fc */ rcx = (u64)(rsp + 0x57);
    /* d5301 */ rdx = (u64)(rsp + 0x56);
    /* d5306 */ r8d = (u8)*(u8*)(r12 + 0x20FC);
    /* d530f */ rdi = (u64)(rsp + 0x68);
    /* d5314 */ r8d <<= 0x9;
    /* d5318 */ r8d |= eax;
    /* d531b */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* d5320 */ *(u8*)(rsp) = al;
    /* d5323 */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* d5328 */ if ((*(u32*)(rsp + 0x24) != 0x0)) goto L_ext_d5336; /* outside */
    /* d532a */ /* cmp *(u8*)(rsp), 0x0 */
    /* d532e */ if ((*(u8*)(rsp) == 0x0)) goto L_ext_d5336; /* outside */
    /* d5330 */ eax = *(u32*)(rbp);
    /* d5333 */ *(u32*)(rbx + 0x24) = eax;
    /* d5336 */ al = *(u8*)(rsp + 0x57);
    /* d533a */ ecx = *(u32*)(rsp + 0x28);
    /* d533e */ *(u8*)(rsp + 0x30) = al;
    /* d5342 */ /* cmp *(u32*)(rsp + 0x18), ecx */
    /* d5346 */ if (((s32)*(u32*)(rsp + 0x18) > (s32)ecx)) goto L_ext_d53be; /* outside */
    /* d5348 */ /* test al, al */
    /* d534a */ if (((al & al) == 0)) goto L_ext_d53be; /* outside */
    /* d534c */ xmm0 = *(f32*)(g_efbd0);
    /* d5354 */ edi ^= edi;
    /* d5356 */ fn_8a5c0(a0, a1, a2, a3, a4, a5);
    /* d535b */ /* test al, al */
    /* d535d */ if (((al & al) == 0)) goto L_ext_d53be; /* outside */
    /* d535f */ /* cmp *(u8*)(r12 + 0x20FC), 0x0 */
    /* d5368 */ if ((*(u8*)(r12 + 0x20FC) != 0x0)) goto L_ext_d53be; /* outside */
    /* d536a */ /* test *(u8*)(rbx + 0x18), 0x1 */
    /* d536e */ if (((*(u8*)(rbx + 0x18) & 0x1) == 0)) goto L_ext_d53be; /* outside */
    /* d5370 */ xmm1 = *(f32*)(r12 + 0xD4);
    /* d537a */ xmm0 = 0;
    /* d537d */ /* asm: xmm0, xmm1 */
    /* d5380 */ if (/* be */ flags) goto L_ext_d5393; /* outside */
    /* d5382 */ xmm0 = *(f32*)(rsp + 0x68);
    /* d5388 */ /* asm: xmm0, dword ptr [r12 + 0xe8] */
    /* d5391 */ goto L_ext_d53a7;
    /* d5393 */ /* asm: xmm1, xmm0 */
    /* d5396 */ if (/* be */ flags) goto L_ext_d53be; /* outside */
    /* d5398 */ xmm0 = *(f32*)(r12 + 0xE8);
    /* d53a2 */ /* asm: xmm0, dword ptr [rsp + 0x70] */
    /* d53a7 */ if (/* be */ flags) goto L_ext_d53be; /* outside */
    /* d53a9 */ xmm0 = *(f64*)(r12 + 0xE8);
    /* d53b3 */ rsi = rbp;
    /* d53b6 */ rdi = rbx;
    /* d53b9 */ fn_c1620(a0, a1, a2, a3, a4, a5);
    /* d53be */ /* test *(u8*)(r12 + 0x1D79), 0x1 */
    /* d53c7 */ if (((*(u8*)(r12 + 0x1D79) & 0x1) == 0)) goto L_ext_d56e8; /* outside */
    /* d53cd */ /* cmp *(u32*)(rsp + 0x48), 0x0 */
    /* d53d2 */ if ((*(u32*)(rsp + 0x48) != 0x0)) goto L_ext_d56e8; /* outside */
    /* d53d8 */ r8d = *(u32*)(rsp + 0x44);
    /* d53dd */ rax = *(u64*)(r14 + 0x2C0);
    /* d53e4 */ r8d &= 0x200000;
    /* d53eb */ *(u64*)(rsp + 0x18) = rax;
    /* d53f0 */ /* cmp *(u8*)(rsp + 0x30), 0x0 */
    /* d53f5 */ if ((*(u8*)(rsp + 0x30) == 0x0)) goto L_ext_d53fc; /* outside */
    /* d53f7 */ push(0x21);
    /* d53f9 */ pop(rdi);
    /* d53fa */ goto L_ext_d5419;
    /* d53fc */ /* cmp *(u8*)(rsp + 0x56), 0x0 */
    /* d5401 */ if ((*(u8*)(rsp + 0x56) != 0x0)) goto L_ext_d53f7; /* outside */
    /* d5403 */ /* cmp r8d, 0x1 */
    /* d5407 */ /* asm: edi, edi */
    /* d5409 */ edi &= 0x3;
    /* d540c */ /* test r15b, r15b */
    /* d540f */ if (((r15b & r15b) == 0)) goto L_ext_d5416; /* outside */
    /* d5411 */ edi += 0x23;
    /* d5414 */ goto L_ext_d5419;
    /* d5416 */ edi += 0x22;
    /* d5419 */ xmm0 = *(f32*)(g_efb48);
    /* d5421 */ *(u32*)(rsp + 0x4C) = r8d;
    /* d5426 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* d542b */ rdi = *(u64*)(rsp + 0x18);
    /* d5430 */ rsi = (u64)(rsp + 0x68);
    /* d5435 */ edx = r13d;
    /* d5438 */ /* asm: ecx, eax */
    /* d5439 */ fn_c1cb0(a0, a1, a2, a3, a4, a5);
    /* d543e */ /* test r15b, r15b */
    /* d5441 */ if (((r15b & r15b) == 0)) goto L_ext_d55b9; /* outside */
    /* d5447 */ /* test *(u8*)(rbx + 0x18), 0x40 */
    /* d544b */ if (((*(u8*)(rbx + 0x18) & 0x40) == 0)) goto L_ext_d55b9; /* outside */
    /* d5451 */ xmm0 = *(f32*)(r12 + 0xCB4);
    /* d545b */ xmm3 = 0;
    /* d545e */ /* asm: xmm0, xmm3 */
    /* d5461 */ if (/* be */ flags) goto L_ext_d55b9; /* outside */
    /* d5467 */ xmm2 = *(f32*)(rsp + 0x68);
    /* d546d */ xmm7 = *(f32*)(rsp + 0x70);
    /* d5473 */ /* cmp *(u32*)(rsp + 0x4C), 0x1 */
    /* d5478 */ xmm0 = *(f32*)(g_efb48);
    /* d5480 */ /* asm: xmm2, xmm3 */
    /* d5484 */ /* asm: edi, edi */
    /* d5486 */ /* asm: xmm7, xmm3 */
    /* d548a */ xmm1 = *(f32*)(r12 + 0x10B4);
    /* d5494 */ /* asm: xmm1, dword ptr [rsp + 0x6c] */
    /* d549a */ edi &= 0x3;
    /* d549d */ edi += 0x24;
    /* d54a0 */ *(f32*)(rsp + 0x44) = xmm2;
    /* d54a6 */ *(f32*)(rsp + 0x48) = xmm1;
    /* d54ac */ *(f32*)(rsp + 0x28) = xmm7;
    /* d54b2 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* d54b7 */ xmm3 = 0;
    /* d54ba */ xmm0 = *(f32*)(r12 + 0xCA0);
    /* d54c4 */ xmm2 = *(f32*)(rsp + 0x44);
    /* d54ca */ xmm1 = *(f32*)(rsp + 0x48);
    /* d54d0 */ /* asm: xmm0, xmm3 */
    /* d54d3 */ if (/* be */ flags) goto L_ext_d5565; /* outside */
    /* d54d9 */ /* asm: xmm1, xmm0 */
    /* d54dd */ /* asm: xmm2, xmm0 */
    /* d54e1 */ *(u32*)(rsp + 0x4C) = eax;
    /* d54e5 */ *(f32*)(rsp + 0x60) = xmm2;
    /* d54eb */ *(f32*)(rsp + 0x64) = xmm1;
    /* d54f1 */ *(f32*)(rsp + 0x48) = xmm1;
    /* d54f7 */ push(0x9);
    /* d54f9 */ pop(rcx);
    /* d54fa */ push(0x7);
    /* d54fc */ pop(rdx);
    /* d54fd */ rdi = *(u64*)(rsp + 0x18);
    /* d5502 */ rsi = (u64)(rsp + 0x60);
    /* d5507 */ *(f32*)(rsp + 0x44) = xmm0;
    /* d550d */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* d5512 */ xmm0 = *(f32*)(rsp + 0x44);
    /* d5518 */ xmm2 = *(f32*)(rsp + 0x28);
    /* d551e */ xmm1 = *(f32*)(rsp + 0x48);
    /* d5524 */ /* asm: xmm2, xmm0 */
    /* d5528 */ *(f32*)(rsp + 0x64) = xmm1;
    /* d552e */ *(f32*)(rsp + 0x60) = xmm2;
    /* d5534 */ push(0xB);
    /* d5536 */ pop(rcx);
    /* d5537 */ push(0x9);
    /* d5539 */ pop(rdx);
    /* d553a */ rdi = *(u64*)(rsp + 0x18);
    /* d553f */ rsi = (u64)(rsp + 0x60);
    /* d5544 */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* d5549 */ esi = *(u32*)(rsp + 0x4C);
    /* d554d */ rdi = *(u64*)(rsp + 0x18);
    /* d5552 */ edx ^= edx;
    /* d5554 */ xmm0 = *(f32*)(r12 + 0xCB4);
    /* d555e */ fn_a77c0(a0, a1, a2, a3, a4, a5);
    /* d5563 */ goto L_ext_d55b9;
    /* d5565 */ xmm0 = *(f32*)(g_efb54);
    /* d556d */ xmm4 = *(f32*)(rsp + 0x28);
    /* d5573 */ rdx = (u64)(rsp + 0x60);
    /* d5578 */ /* asm: ecx, eax */
    /* d5579 */ xmm3 = *(f32*)(r12 + 0xCB4);
    /* d5583 */ rdi = *(u64*)(rsp + 0x18);
    /* d5588 */ rsi = (u64)(rsp + 0x58);
    /* d558d */ /* asm: xmm1, xmm0 */
    /* d5591 */ /* asm: xmm4, xmm0 */
    /* d5595 */ /* asm: xmm2, xmm0 */
    /* d5599 */ xmm0 = xmm3;
    /* d559c */ *(f32*)(rsp + 0x60) = xmm4;
    /* d55a2 */ *(f32*)(rsp + 0x64) = xmm1;
    /* d55a8 */ *(f32*)(rsp + 0x58) = xmm2;
    /* d55ae */ *(f32*)(rsp + 0x5C) = xmm1;
    /* d55b4 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* d55b9 */ esi = *(u32*)(rsp + 0x20);
    /* d55bd */ rdi = (u64)(rsp + 0x68);
    /* d55c2 */ edx ^= edx;
    /* d55c4 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* d55c9 */ push(0x20);
    /* d55cb */ pop(rdi);
    /* d55cc */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* d55d1 */ ecx = *(u32*)(rbp);
    /* d55d4 */ /* cmp *(u32*)(rbx + 0x20), ecx */
    /* d55d7 */ if ((*(u32*)(rbx + 0x20) == ecx)) goto L_ext_d5604; /* outside */
    /* d55d9 */ /* test al, al */
    /* d55db */ if (((al & al) == 0)) goto L_ext_d5604; /* outside */
    /* d55dd */ push(0x1);
    /* d55df */ esi ^= esi;
    /* d55e1 */ pop(rdi);
    /* d55e2 */ fn_8ab60(a0, a1, a2, a3, a4, a5);
    /* d55e7 */ /* test al, al */
    /* d55e9 */ if (((al & al) != 0)) goto L_ext_d55f7; /* outside */
    /* d55eb */ push(0x1);
    /* d55ed */ pop(rdi);
    /* d55ee */ fn_8aa80(a0, a1, a2, a3, a4, a5);
    /* d55f3 */ /* test al, al */
    /* d55f5 */ if (((al & al) == 0)) goto L_ext_d5604; /* outside */
    /* d55f7 */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* d55fc */ if ((*(u32*)(rsp + 0x24) != 0x0)) goto L_ext_d5604; /* outside */
    /* d55fe */ eax = *(u32*)(rbp);
    /* d5601 */ *(u32*)(rbx + 0x24) = eax;
    /* d5604 */ eax = r13d;
    /* d5607 */ eax |= 0x4;
    /* d560a */ /* test *(u8*)(rbx + 0x18), 0x8 */
    /* d560e */ if (((*(u8*)(rbx + 0x18) & 0x8) != 0)) r13d = eax;
    /* d5612 */ r9d ^= r9d;
    /* d5615 */ /* cmp *(u64*)(rsp + 0x10), 0x0 */
    /* d561b */ if ((*(u64*)(rsp + 0x10) == 0x0)) goto L_ext_d5631; /* outside */
    /* d561d */ edx = *(u32*)(rsp + 0x20);
    /* d5621 */ esi ^= esi;
    /* d5623 */ rdi = (u64)&str_ef961; /* "#CLOSE" */
    /* d562a */ fn_8a170(a0, a1, a2, a3, a4, a5);
    /* d562f */ /* asm: r9d, eax */
    /* d5631 */ eax = r13d;
    /* d5634 */ rsi = (u64)(rsp + 0x68);
    /* d5639 */ xmm0 = *(f64*)(rbx + 0x88);
    /* d5641 */ eax &= 0xFFFFFFFE;
    /* d5644 */ /* cmp *(u8*)(rsp + 0x43), 0x0 */
    /* d5649 */ if ((*(u8*)(rsp + 0x43) != 0x0)) r13d = eax;
    /* d564d */ push(rax);
    /* d564e */ edx = r13d;
    /* d5651 */ rax = (u64)(rsp + 0x68);
    /* d5656 */ push(rax);
    /* d5657 */ rax = (u64)(rsp + 0x68);
    /* d565c */ push(rax);
    /* d565d */ eax = (u8)r15b;
    /* d5661 */ push(rax);
    /* d5662 */ r8d = *(u32*)(rsp + 0x40);
    /* d5667 */ rcx = *(u64*)(rsp + 0x28);
    /* d566c */ rdi = *(u64*)(rsp + 0x38);
    /* d5671 */ fn_c1940(a0, a1, a2, a3, a4, a5);
    /* d5676 */ rsp += 0x20;
    /* d567a */ /* cmp *(u8*)(rsp + 0x58), 0x0 */
    /* d567f */ if ((*(u8*)(rsp + 0x58) == 0x0)) goto L_ext_d569c; /* outside */
    /* d5681 */ /* cmp *(u64*)(rsp + 0x10), 0x0 */
    /* d5687 */ if ((*(u64*)(rsp + 0x10) == 0x0)) goto L_ext_d569c; /* outside */
    /* d5689 */ rax = *(u64*)(rsp + 0x10);
    /* d568e */ rsi = rbp;
    /* d5691 */ rdi = rbx;
    /* d5694 */ *(u8*)(rax) = 0x0;
    /* d5697 */ fn_c15b0(a0, a1, a2, a3, a4, a5);
    /* d569c */ /* cmp *(u8*)(rsp + 0x60), 0x0 */
    /* d56a1 */ if ((*(u8*)(rsp + 0x60) == 0x0)) goto L_ext_d56e8; /* outside */
    /* d56a3 */ eax = *(u32*)(rsp + 0x20);
    /* d56a7 */ /* cmp *(u32*)(r12 + 0x13EC), eax */
    /* d56af */ if ((*(u32*)(r12 + 0x13EC) != eax)) goto L_ext_d56e8; /* outside */
    /* d56b1 */ /* cmp *(u8*)(rsp + 0x30), 0x0 */
    /* d56b6 */ if ((*(u8*)(rsp + 0x30) != 0x0)) goto L_ext_d56e8; /* outside */
    /* d56b8 */ /* test *(u8*)(rbx + 0x18), 0x20 */
    /* d56bc */ if (((*(u8*)(rbx + 0x18) & 0x20) != 0)) goto L_ext_d56e8; /* outside */
    /* d56be */ /* test *(u8*)(rbp + 0x4), 0x10 */
    /* d56c2 */ if (((*(u8*)(rbp + 0x4) & 0x10) != 0)) goto L_ext_d56e8; /* outside */
    /* d56c4 */ rdi = *(u64*)(rsp + 0x8);
    /* d56c9 */ esi ^= esi;
    /* d56cb */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* d56d0 */ rdx = *(u64*)(rsp + 0x8);
    /* d56d5 */ rdi = (u64)&str_efa74; /* "%.*s" */
    /* d56dc */ /* asm: esi, eax */
    /* d56dd */ eax ^= eax;
    /* d56df */ esi -= *(u32*)(rsp + 0x8);
    /* d56e3 */ fn_9da30(a0, a1, a2, a3, a4, a5);
    /* d56e8 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* d56ed */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_d56f4; /* outside */
    /* d56ef */ fn_890f0(a0, a1, a2, a3, a4, a5);
    /* d56f4 */ al = *(u8*)(rsp);
    /* d56f7 */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* d56fc */ xmm7 = *(f32*)(rsp + 0x38);
    /* d5702 */ xmm5 = *(f32*)(rsp + 0x3C);
    /* d5708 */ if (/* e */ flags) eax = r15d;
    /* d570c */ *(f32*)(r14 + 0x118) = xmm7;
    /* d5715 */ *(u8*)(rsp) = al;
    /* d5718 */ *(f32*)(r14 + 0x11C) = xmm5;
    /* d5721 */ al = *(u8*)(rsp);
    /* d5724 */ rsp += 0xA8;
    /* d572b */ pop(rbx);
    /* d572c */ pop(rbp);
    /* d572d */ pop(r12);
    /* d572f */ pop(r13);
    /* d5731 */ pop(r14);
    /* d5733 */ pop(r15);
    /* d5735 */ return rax;
}
