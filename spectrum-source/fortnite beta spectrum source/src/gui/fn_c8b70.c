// fn_c8b70
// address 0xc8b70  size 0xf7  instructions 363
// callers: fn_9d410_missing_text, fn_c9390_3ff_3ff_3ff_3ff, fn_ca290, fn_d1c30_previewing_picker, fn_d3eb0
// calls:   fn_84600, fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_87950, fn_89140, fn_8b230_calling_enddisabled_too_many_times, fn_8b470, fn_8f570, fn_91540, fn_939f0, fn_946e0, fn_948e0, fn_95620_333, fn_b1720, fn_b1940, fn_b2da0, fn_b2df0, fn_b96f0_333, fn_bf8e0, fn_c8160
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c8b70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c8b70 */ push(r15);
    /* c8b72 */ r15 = rcx;
    /* c8b75 */ push(r14);
    /* c8b77 */ push(r13);
    /* c8b79 */ r13d ^= r13d;
    /* c8b7c */ push(r12);
    /* c8b7e */ r12d = edx;
    /* c8b81 */ push(rbp);
    /* c8b82 */ push(rbx);
    /* c8b83 */ rsp -= 0x68;
    /* c8b87 */ *(u64*)(rsp + 0x10) = rdi;
    /* c8b8c */ *(u8*)(rsp + 0x1F) = sil;
    /* c8b91 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c8b96 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* c8b9d */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_c9168; /* outside */
    /* c8ba3 */ rsi = *(u64*)(rsp + 0x10);
    /* c8ba8 */ /* asm: rbp, rax */
    /* c8baa */ rax = *(u64*)(g_ef650);
    /* c8bb1 */ edx ^= edx;
    /* c8bb3 */ rdi = rbp;
    /* c8bb6 */ rbx = *(u64*)(rax);
    /* c8bb9 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* c8bbe */ push(0x1);
    /* c8bc0 */ pop(rdx);
    /* c8bc1 */ esi ^= esi;
    /* c8bc3 */ xmm0 = *(f32*)(g_efbd0);
    /* c8bcb */ rdi = *(u64*)(rsp + 0x10);
    /* c8bd0 */ /* asm: r14d, eax */
    /* c8bd2 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c8bd7 */ eax = *(u32*)(r15 + 0x4);
    /* c8bdb */ *(f64*)(rsp + 0x28) = xmm0;
    /* c8be1 */ xmm0 = 0;
    /* c8be4 */ xmm5 = eax;
    /* c8be8 */ /* asm: xmm5, xmm0 */
    /* c8beb */ if (/* p */ flags) goto L_c8bf2;
    /* c8bed */ if (/* e */ flags) eax = *(u32*)(rsp + 0x2C);

    L_c8bf2:
    /* c8bf2 */ edx = *(u32*)(r15);
    /* c8bf5 */ xmm0 = 0;
    /* c8bf8 */ xmm6 = edx;
    /* c8bfc */ /* asm: xmm6, xmm0 */
    /* c8bff */ if (/* p */ flags) goto L_c8c06;
    /* c8c01 */ if (/* e */ flags) edx = *(u32*)(rsp + 0x28);

    L_c8c06:
    /* c8c06 */ *(u32*)(rsp + 0x34) = eax;
    /* c8c0a */ rax = *(u64*)(rbp + 0x118);
    /* c8c11 */ rdi = (u64)(rsp + 0x30);
    /* c8c16 */ *(u32*)(rsp + 0x30) = edx;
    /* c8c1a */ *(u64*)(rsp + 0x38) = rax;
    /* c8c1f */ xmm0 = *(f32*)(rsp + 0x3C);
    /* c8c25 */ /* asm: xmm0, dword ptr [rbp + 0x150] */
    /* c8c2d */ *(f32*)(rsp + 0x3C) = xmm0;
    /* c8c33 */ xmm0 = 0;
    /* c8c36 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* c8c3b */ eax = r12d;
    /* c8c3e */ eax &= 0x2;
    /* c8c41 */ *(u32*)(rsp + 0xC) = eax;
    /* c8c45 */ if (/* e */ flags) goto L_c8c59;
    /* c8c47 */ xmm1 = *(f32*)(rbp + 0x248);
    /* c8c4f */ xmm0 = *(f32*)(rbp + 0x250);
    /* c8c57 */ goto L_ext_c8c67;

    L_c8c59:
    /* c8c59 */ xmm1 = *(f32*)(rsp + 0x38);
    /* c8c5f */ xmm0 = *(f32*)(rbp + 0x240);
    /* c8c67 */ xmm2 = 0;
    /* c8c6a */ /* asm: xmm2, dword ptr [r15] */
    /* c8c6e */ if (/* p */ flags) goto L_ext_c8c72; /* outside */
    /* c8c70 */ if (/* e */ flags) goto L_ext_c8c79; /* outside */
    /* c8c72 */ /* r12d, 0x18 */
    /* c8c77 */ if (/* ae */ flags) goto L_ext_c8c91; /* outside */
    /* c8c79 */ /* asm: xmm0, xmm1 */
    /* c8c7d */ xmm2 = *(f32*)(rsp + 0x28);
    /* c8c83 */ /* asm: xmm2, xmm0 */
    /* c8c86 */ if (/* b */ flags) goto L_ext_c8c8b; /* outside */
    /* c8c88 */ xmm0 = xmm2;
    /* c8c8b */ *(f32*)(rsp + 0x30) = xmm0;
    /* c8c91 */ xmm3 = *(f32*)(rsp + 0x3C);
    /* c8c97 */ xmm5 = *(f32*)(rsp + 0x34);
    /* c8c9d */ /* r12d, 0x1a */
    /* c8ca2 */ *(f32*)(rsp + 0x40) = xmm1;
    /* c8ca8 */ xmm6 = *(f32*)(rsp + 0x30);
    /* c8cae */ /* asm: xmm5, xmm3 */
    /* c8cb2 */ *(f32*)(rsp + 0x44) = xmm3;
    /* c8cb8 */ /* asm: xmm6, xmm1 */
    /* c8cbc */ *(f32*)(rsp + 0x4C) = xmm5;
    /* c8cc2 */ *(f32*)(rsp + 0x48) = xmm6;
    /* c8cc8 */ if (/* b */ flags) goto L_ext_c8d37; /* outside */
    /* c8cca */ xmm0 = 0;
    /* c8ccd */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c8cd2 */ if ((*(u32*)(rsp + 0xC) != 0x0)) goto L_ext_c8cdc; /* outside */
    /* c8cd4 */ xmm0 = *(f32*)(rbx + 0xC60);
    /* c8cdc */ xmm4 = *(f32*)(g_efb54);
    /* c8ce4 */ xmm7 = xmm0;
    /* c8ce7 */ xmm2 = *(f32*)(rbx + 0xC64);
    /* c8cef */ /* asm: xmm7, xmm4 */
    /* c8cf3 */ /* asm: xmm4, xmm2 */
    /* c8cf7 */ /* asm: eax, xmm7 */
    /* c8cfb */ /* asm: xmm7, eax */
    /* c8cff */ /* asm: eax, xmm4 */
    /* c8d03 */ /* asm: xmm0, xmm7 */
    /* c8d07 */ /* asm: xmm1, xmm7 */
    /* c8d0b */ /* asm: xmm4, eax */
    /* c8d0f */ /* asm: xmm0, xmm6 */
    /* c8d13 */ *(f32*)(rsp + 0x40) = xmm1;
    /* c8d19 */ /* asm: xmm2, xmm4 */
    /* c8d1d */ /* asm: xmm3, xmm4 */
    /* c8d21 */ *(f32*)(rsp + 0x48) = xmm0;
    /* c8d27 */ /* asm: xmm2, xmm5 */
    /* c8d2b */ *(f32*)(rsp + 0x44) = xmm3;
    /* c8d31 */ *(f32*)(rsp + 0x4C) = xmm2;
    /* c8d37 */ ecx = r12d;
    /* c8d3a */ ecx >>= 0x3;
    /* c8d3d */ eax = ecx;
    /* c8d3f */ ecx &= 0x1;
    /* c8d42 */ eax &= 0x1;
    /* c8d45 */ ecx <<= 0xA;
    /* c8d48 */ *(u8*)(rsp + 0x1D) = al;
    /* c8d4c */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c8d51 */ if ((*(u32*)(rsp + 0xC) == 0x0)) goto L_ext_c8db1; /* outside */
    /* c8d53 */ xmm1 = *(f32*)(rbp + 0x248);
    /* c8d5b */ xmm0 = *(f32*)(rbp + 0x258);
    /* c8d63 */ edx ^= edx;
    /* c8d65 */ esi = r14d;
    /* c8d68 */ r13d = *(u32*)(rbp + 0x260);
    /* c8d6f */ rdi = (u64)(rsp + 0x40);
    /* c8d74 */ *(f32*)(rbp + 0x258) = xmm1;
    /* c8d7c */ xmm1 = *(f32*)(rbp + 0x250);
    /* c8d84 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c8d8a */ *(f32*)(rbp + 0x260) = xmm1;
    /* c8d92 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* c8d97 */ xmm0 = *(f32*)(rsp + 0x18);
    /* c8d9d */ *(u32*)(rbp + 0x260) = r13d;
    /* c8da4 */ r15d = eax;
    /* c8da7 */ *(f32*)(rbp + 0x258) = xmm0;
    /* c8daf */ goto L_ext_c8dc3;
    /* c8db1 */ edx ^= edx;
    /* c8db3 */ esi = r14d;
    /* c8db6 */ rdi = (u64)(rsp + 0x40);
    /* c8dbb */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* c8dc0 */ r15d = eax;
    /* c8dc3 */ eax = *(u32*)(rbx + 0x1D74);
    /* c8dc9 */ eax &= 0x400000;
    /* c8dce */ *(u32*)(rsp + 0x18) = eax;
    /* c8dd2 */ /* test r15b, r15b */
    /* c8dd5 */ if (((r15b & r15b) != 0)) goto L_ext_c8e0e; /* outside */
    /* c8dd7 */ r13d ^= r13d;
    /* c8dda */ /* test eax, eax */
    /* c8ddc */ if (((eax & eax) == 0)) goto L_ext_c9168; /* outside */
    /* c8de2 */ r13b = *(u8*)(rbx + 0x22B0);
    /* c8de9 */ /* test r13b, r13b */
    /* c8dec */ if (((r13b & r13b) == 0)) goto L_ext_c9168; /* outside */
    /* c8df2 */ rdi = (u64)(rbx + 0x22B4);
    /* c8df9 */ rsi = (u64)(rsp + 0x40);
    /* c8dfe */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* c8e03 */ r13d = eax;
    /* c8e06 */ /* test al, al */
    /* c8e08 */ if (((al & al) == 0)) goto L_ext_c9168; /* outside */
    /* c8e0e */ al = *(u8*)(rbx + 0x1D31);
    /* c8e14 */ al >>= 0x2;
    /* c8e17 */ eax = ~eax;
    /* c8e19 */ *(u8*)(rsp + 0x1D) &= al;
    /* c8e1d */ if (/* e */ flags) goto L_ext_c8e27; /* outside */
    /* c8e1f */ push(0x1);
    /* c8e21 */ pop(rdi);
    /* c8e22 */ fn_939f0(a0, a1, a2, a3, a4, a5);
    /* c8e27 */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c8e2c */ if ((*(u32*)(rsp + 0xC) == 0x0)) goto L_ext_c8e66; /* outside */
    /* c8e2e */ /* cmp *(u64*)(rbx + 0x21C8), 0x0 */
    /* c8e36 */ if ((*(u64*)(rbx + 0x21C8) == 0x0)) goto L_ext_c8e3f; /* outside */
    /* c8e38 */ fn_b1720(a0, a1, a2, a3, a4, a5);
    /* c8e3d */ goto L_ext_c8e4e;
    /* c8e3f */ /* cmp *(u64*)(rbp + 0x1C0), 0x0 */
    /* c8e47 */ if ((*(u64*)(rbp + 0x1C0) == 0x0)) goto L_ext_c8e4e; /* outside */
    /* c8e49 */ fn_b2da0(a0, a1, a2, a3, a4, a5);
    /* c8e4e */ *(u32*)(rbx + 0x1D78) |= 0x200;
    /* c8e58 */ xmm0 = *(v4f32*)(rbp + 0x258);
    /* c8e5f */ *(v4f32*)(rbx + 0x1DAC) = xmm0;
    /* c8e66 */ eax = r12d;
    /* c8e69 */ eax >>= 0x3;
    /* c8e6c */ eax &= 0x20000;
    /* c8e71 */ /* r12d, 0x1b */
    /* c8e76 */ *(u32*)(rsp + 0x24) = eax;
    /* c8e7a */ if (/* ae */ flags) goto L_ext_c8e84; /* outside */
    /* c8e7c */ *(u32*)(rsp + 0x24) |= 0x100000;
    /* c8e84 */ /* r12d, 0x16 */
    /* c8e89 */ if (/* ae */ flags) goto L_ext_c8e90; /* outside */
    /* c8e8b */ *(u32*)(rsp + 0x24) |= 0x10;
    /* c8e90 */ /* r12d, 0x17 */
    /* c8e95 */ if (/* ae */ flags) goto L_ext_c8e9f; /* outside */
    /* c8e97 */ *(u32*)(rsp + 0x24) |= 0x80;
    /* c8e9f */ /* test r12d, 0x4 */
    /* c8ea6 */ if (((r12d & 0x4) == 0)) goto L_ext_c8eb0; /* outside */
    /* c8ea8 */ *(u32*)(rsp + 0x24) |= 0x120;
    /* c8eb0 */ /* test r12d, 0x10 */
    /* c8eb7 */ if (((r12d & 0x10) != 0)) goto L_ext_c8ec2; /* outside */
    /* c8eb9 */ /* test *(u8*)(rbx + 0x1D75), 0x40 */
    /* c8ec0 */ if (((*(u8*)(rbx + 0x1D75) & 0x40) == 0)) goto L_ext_c8eca; /* outside */
    /* c8ec2 */ *(u32*)(rsp + 0x24) |= 0x1000;
    /* c8eca */ al = *(u8*)(rsp + 0x1F);
    /* c8ece */ *(u8*)(rsp + 0x1E) = al;
    /* c8ed2 */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* c8ed7 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_c8eeb; /* outside */
    /* c8ed9 */ rdx = (u64)(rsp + 0x24);
    /* c8ede */ rsi = (u64)(rsp + 0x1F);
    /* c8ee3 */ edi = r14d;
    /* c8ee6 */ fn_bf8e0(a0, a1, a2, a3, a4, a5);
    /* c8eeb */ r8d = *(u32*)(rsp + 0x24);
    /* c8ef0 */ rcx = (u64)(rsp + 0x22);
    /* c8ef5 */ rdx = (u64)(rsp + 0x21);
    /* c8efa */ esi = r14d;
    /* c8efd */ rdi = (u64)(rsp + 0x40);
    /* c8f02 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* c8f07 */ *(u8*)(rsp + 0x23) = al;
    /* c8f0b */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* c8f10 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_c8f26; /* outside */
    /* c8f12 */ rdx = (u64)(rsp + 0x23);
    /* c8f17 */ rsi = (u64)(rsp + 0x1F);
    /* c8f1c */ edi = r14d;
    /* c8f1f */ fn_c8160(a0, a1, a2, a3, a4, a5);
    /* c8f24 */ goto L_ext_c8f54;
    /* c8f26 */ /* r12d, 0x15 */
    /* c8f2b */ if (/* ae */ flags) goto L_ext_c8f54; /* outside */
    /* c8f2d */ eax = *(u32*)(rbx + 0x20A4);
    /* c8f33 */ /* test eax, eax */
    /* c8f35 */ if (((eax & eax) == 0)) goto L_ext_c8f54; /* outside */
    /* c8f37 */ ecx = *(u32*)(rbx + 0x1D2C);
    /* c8f3d */ /* cmp *(u32*)(rbx + 0x20A8), ecx */
    /* c8f43 */ if ((*(u32*)(rbx + 0x20A8) != ecx)) goto L_ext_c8f54; /* outside */
    /* c8f45 */ /* cmp eax, r14d */
    /* c8f48 */ if ((eax != r14d)) goto L_ext_c8f54; /* outside */
    /* c8f4a */ *(u8*)(rsp + 0x23) = 0x1;
    /* c8f4f */ *(u8*)(rsp + 0x1F) = 0x1;
    /* c8f54 */ r13b = *(u8*)(rsp + 0x23);
    /* c8f59 */ /* test r13b, r13b */
    /* c8f5c */ if (((r13b & r13b) != 0)) goto L_ext_c8f74; /* outside */
    /* c8f5e */ /* cmp *(u8*)(rsp + 0x21), 0x0 */
    /* c8f63 */ if ((*(u8*)(rsp + 0x21) == 0x0)) goto L_ext_c9015; /* outside */
    /* c8f69 */ /* r12d, 0x19 */
    /* c8f6e */ if (/* ae */ flags) goto L_ext_c9015; /* outside */
    /* c8f74 */ /* cmp *(u8*)(rbx + 0x1EE1), 0x0 */
    /* c8f7b */ if ((*(u8*)(rbx + 0x1EE1) != 0x0)) goto L_ext_c9008; /* outside */
    /* c8f81 */ /* cmp *(u64*)(rbx + 0x1EE8), rbp */
    /* c8f88 */ if ((*(u64*)(rbx + 0x1EE8) != rbp)) goto L_ext_c9008; /* outside */
    /* c8f8a */ esi = *(u32*)(rbp + 0x170);
    /* c8f90 */ /* cmp *(u32*)(rbx + 0x1EF4), esi */
    /* c8f96 */ if ((*(u32*)(rbx + 0x1EF4) != esi)) goto L_ext_c9008; /* outside */
    /* c8f98 */ xmm0 = *(f32*)(rsp + 0x4C);
    /* c8f9e */ xmm3 = *(f32*)(rbp + 0x12C);
    /* c8fa6 */ rcx = (u64)(rsp + 0x50);
    /* c8fab */ edi = r14d;
    /* c8fae */ xmm2 = *(f32*)(rsp + 0x44);
    /* c8fb4 */ xmm4 = *(f32*)(rbp + 0x128);
    /* c8fbc */ /* asm: xmm0, xmm3 */
    /* c8fc0 */ xmm1 = *(f32*)(rsp + 0x48);
    /* c8fc6 */ edx = *(u32*)(rbx + 0x1D2C);
    /* c8fcc */ /* asm: xmm2, xmm3 */
    /* c8fd0 */ xmm3 = *(f32*)(rsp + 0x40);
    /* c8fd6 */ /* asm: xmm1, xmm4 */
    /* c8fda */ /* asm: xmm3, xmm4 */
    /* c8fde */ *(f32*)(rsp + 0x5C) = xmm0;
    /* c8fe4 */ *(f32*)(rsp + 0x54) = xmm2;
    /* c8fea */ *(f32*)(rsp + 0x58) = xmm1;
    /* c8ff0 */ *(f32*)(rsp + 0x50) = xmm3;
    /* c8ff6 */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* c8ffb */ /* cmp *(u8*)(rbx + 0x5D), 0x0 */
    /* c8fff */ if ((*(u8*)(rbx + 0x5D) == 0x0)) goto L_ext_c9008; /* outside */
    /* c9001 */ *(u8*)(rbx + 0x1EE0) = 0x0;
    /* c9008 */ /* test r13b, r13b */
    /* c900b */ if (((r13b & r13b) == 0)) goto L_ext_c9015; /* outside */
    /* c900d */ edi = r14d;
    /* c9010 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* c9015 */ al = *(u8*)(rsp + 0x1F);
    /* c9019 */ /* cmp al, *(u8*)(rsp + 0x1E) */
    /* c901d */ if ((al == *(u8*)(rsp + 0x1E))) goto L_ext_c9026; /* outside */
    /* c901f */ *(u32*)(rbx + 0x1D78) |= 0x8;
    /* c9026 */ /* test r15b, r15b */
    /* c9029 */ if (((r15b & r15b) == 0)) goto L_ext_c915b; /* outside */
    /* c902f */ edi = (u8)*(u8*)(rsp + 0x21);
    /* c9034 */ /* test dil, dil */
    /* c9037 */ if (((dil & dil) != 0)) goto L_ext_c904c; /* outside */
    /* c9039 */ /* test r12d, 0x20 */
    /* c9040 */ if (((r12d & 0x20) != 0)) goto L_ext_c9048; /* outside */
    /* c9042 */ /* test al, al */
    /* c9044 */ if (((al & al) != 0)) goto L_ext_c904c; /* outside */
    /* c9046 */ goto L_ext_c9088;
    /* c9048 */ edi = (u8)r15b;
    /* c904c */ /* cmp *(u8*)(rsp + 0x22), 0x0 */
    /* c9051 */ if ((*(u8*)(rsp + 0x22) == 0x0)) goto L_ext_c9061; /* outside */
    /* c9053 */ /* cmp dil, 0x1 */
    /* c9057 */ /* asm: edi, edi */
    /* c9059 */ edi &= 0xFFFFFFFE;
    /* c905c */ edi += 0x1A;
    /* c905f */ goto L_ext_c9064;
    /* c9061 */ edi += 0x18;
    /* c9064 */ xmm0 = *(f32*)(g_efb48);
    /* c906c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c9071 */ xmm1 = *(f64*)(rsp + 0x48);
    /* c9077 */ xmm0 = *(f64*)(rsp + 0x40);
    /* c907d */ esi ^= esi;
    /* c907f */ xmm2 = 0;
    /* c9082 */ /* asm: edi, eax */
    /* c9083 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* c9088 */ /* cmp *(u32*)(rbx + 0x1EE4), r14d */
    /* c908f */ if ((*(u32*)(rbx + 0x1EE4) != r14d)) goto L_ext_c90ab; /* outside */
    /* c9091 */ /* cmp *(u32*)(rsp + 0x18), 0x1 */
    /* c9096 */ rdi = (u64)(rsp + 0x40);
    /* c909b */ esi = r14d;
    /* c909e */ /* asm: edx, edx */
    /* c90a0 */ edx &= 0xFFFFFFFC;
    /* c90a3 */ edx += 0xE;
    /* c90a6 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* c90ab */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c90b0 */ if ((*(u32*)(rsp + 0xC) == 0x0)) goto L_ext_c90d7; /* outside */
    /* c90b2 */ /* cmp *(u64*)(rbx + 0x21C8), 0x0 */
    /* c90ba */ if ((*(u64*)(rbx + 0x21C8) == 0x0)) goto L_ext_c90c3; /* outside */
    /* c90bc */ fn_b1940(a0, a1, a2, a3, a4, a5);
    /* c90c1 */ goto L_ext_c90d2;
    /* c90c3 */ /* cmp *(u64*)(rbp + 0x1C0), 0x0 */
    /* c90cb */ if ((*(u64*)(rbp + 0x1C0) == 0x0)) goto L_ext_c90d2; /* outside */
    /* c90cd */ fn_b2df0(a0, a1, a2, a3, a4, a5);
    /* c90d2 */ /* test r15b, r15b */
    /* c90d5 */ if (((r15b & r15b) == 0)) goto L_ext_c912e; /* outside */
    /* c90d7 */ xmm1 = *(f32*)(rsp + 0x3C);
    /* c90dd */ xmm0 = *(f32*)(rsp + 0x38);
    /* c90e3 */ rsi = (u64)(rsp + 0x50);
    /* c90e8 */ ecx ^= ecx;
    /* c90ea */ /* asm: xmm1, dword ptr [rsp + 0x34] */
    /* c90f0 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c90f6 */ /* asm: xmm0, dword ptr [rbp + 0x240] */
    /* c90fe */ rdi = (u64)(rsp + 0x38);
    /* c9103 */ r9 = (u64)(rbx + 0xCD0);
    /* c910a */ *(f32*)(rsp + 0x54) = xmm1;
    /* c9110 */ *(f32*)(rsp + 0x50) = xmm0;
    /* c9116 */ push(rax);
    /* c9117 */ rax = (u64)(rsp + 0x48);
    /* c911c */ push(rax);
    /* c911d */ rdx = *(u64*)(rsp + 0x20);
    /* c9122 */ r8 = (u64)(rsp + 0x38);
    /* c9127 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* c912c */ pop(rdx);
    /* c912d */ pop(rcx);
    /* c912e */ /* test r13b, r13b */
    /* c9131 */ if (((r13b & r13b) == 0)) goto L_ext_c914d; /* outside */
    /* c9133 */ /* test *(u8*)(rbp + 0x17), 0x4 */
    /* c9137 */ if (((*(u8*)(rbp + 0x17) & 0x4) == 0)) goto L_ext_c914d; /* outside */
    /* c9139 */ r12d &= 0x1;
    /* c913d */ if (/* ne */ flags) goto L_ext_c914d; /* outside */
    /* c913f */ /* test *(u8*)(rbx + 0x1D74), 0x10 */
    /* c9146 */ if (((*(u8*)(rbx + 0x1D74) & 0x10) == 0)) goto L_ext_c914d; /* outside */
    /* c9148 */ fn_946e0(a0, a1, a2, a3, a4, a5);
    /* c914d */ /* cmp *(u8*)(rsp + 0x1D), 0x0 */
    /* c9152 */ if ((*(u8*)(rsp + 0x1D) == 0x0)) goto L_ext_c9168; /* outside */
    /* c9154 */ fn_8b230_calling_enddisabled_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c9159 */ goto L_ext_c9168;
    /* c915b */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c9160 */ if ((*(u32*)(rsp + 0xC) != 0x0)) goto L_ext_c90b2; /* outside */
    /* c9166 */ goto L_ext_c912e;
    /* c9168 */ rsp += 0x68;
    /* c916c */ eax = r13d;
    /* c916f */ pop(rbx);
    /* c9170 */ pop(rbp);
    /* c9171 */ pop(r12);
    /* c9173 */ pop(r13);
    /* c9175 */ pop(r14);
    /* c9177 */ pop(r15);
    /* c9179 */ return rax;
}
