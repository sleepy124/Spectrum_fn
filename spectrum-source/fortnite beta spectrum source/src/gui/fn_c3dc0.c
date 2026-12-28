// fn_c3dc0
// address 0xc3dc0  size 0xb5  instructions 2292
// callers: fn_c68b0, fn_c6af0
// calls:   fn_84600, fn_84630, fn_84fb0, fn_86070, fn_860f0, fn_864b0, fn_866d0, fn_86ef0, fn_87340, fn_87570, fn_877e0, fn_878f0, fn_87950, fn_88b10, fn_88b30, fn_89140, fn_895d0, fn_8a770, fn_8aa30, fn_8ac80, fn_8b080_calling_popstylecolor_too_many_times, fn_8b0e0_calling_popstylevar_too_many_times, fn_8b180_calling_popfont_too_many_times, fn_8b9d0, fn_8ba30, fn_8bb30, fn_8bb70, fn_8d660, fn_8e7e0, fn_8ef20, fn_8f270_s_s, fn_8f400, fn_90090, fn_90190_calling_pushstylevar_variant_wrong_type, fn_902f0_calling_pushstylevar_variant_wrong_type, fn_910a0, fn_91230, fn_91540, fn_94000, fn_94d60, fn_95580, fn_95620_333, fn_95c90, fn_962d0, fn_9cbc0_s_s_08x, fn_9d290, fn_a77e0, fn_a8680, fn_a9df0, fn_b6640, fn_b66e0, fn_b6a60, fn_b6c70, fn_b6db0, fn_b7f00, fn_b7fa0, fn_b80c0, fn_b82d0, fn_b83f0, fn_b8440, fn_b8490, fn_b86e0, fn_b8830, fn_b89c0, fn_b89f0, fn_ba710_scrollx, fn_bbf70, fn_be2e0, fn_be310, fn_be320, fn_be360, fn_be3e0, fn_be3f0, fn_be630, fn_c3000, fn_c30d0, fn_c3b60, fn_c3d50, fn_d59e0, fn_d5a00, fn_d5a80, fn_d5a90, fn_d5ab0, fn_d5b30, fn_d5f40, fn_d63e0
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_efb48 (width 4)
// global g_efb4c (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efbd0 (width 4)
// global g_efbd8 (width 4)
// global g_efbec (width 4)
// global g_efc30 (width 4)
// global g_efc4c (width 4)
// global g_efc50 (width 4)
// global g_efc54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c3dc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c3dc0 */ push(r15);
    /* c3dc2 */ push(r14);
    /* c3dc4 */ push(r13);
    /* c3dc6 */ push(r12);
    /* c3dc8 */ push(rbp);
    /* c3dc9 */ rbp = r8;
    /* c3dcc */ push(rbx);
    /* c3dcd */ rsp -= 0x188;
    /* c3dd4 */ *(u64*)(rsp + 0x78) = rdi;
    /* c3dd9 */ *(u64*)(rsp + 0x58) = rsi;
    /* c3dde */ *(u64*)(rsp + 0x8) = rdx;
    /* c3de3 */ *(u32*)(rsp + 0x40) = ecx;
    /* c3de7 */ *(u32*)(rsp + 0x10) = r9d;
    /* c3dec */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c3df1 */ *(u8*)(rsp + 0x20) = 0x0;
    /* c3df6 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* c3dfd */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_c6890; /* outside */
    /* c3e03 */ /* asm: r12, rax */
    /* c3e05 */ rax = *(u64*)(g_ef650);
    /* c3e0c */ rbx = *(u64*)(rax);
    /* c3e0f */ eax = *(u32*)(rsp + 0x10);
    /* c3e13 */ eax &= 0x4000000;
    /* c3e18 */ *(u32*)(rsp + 0x28) = eax;
    /* c3e1c */ if (/* e */ flags) goto L_c3e23;
    /* c3e1e */ fn_91230(a0, a1, a2, a3, a4, a5);

    L_c3e23:
    /* c3e23 */ rsi = *(u64*)(rsp + 0x78);
    /* c3e28 */ edx ^= edx;
    /* c3e2a */ rdi = r12;
    /* c3e2d */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* c3e32 */ xmm0 = *(f32*)(g_efbd0);
    /* c3e3a */ esi ^= esi;
    /* c3e3c */ *(u32*)(rsp + 0x4) = eax;
    /* c3e40 */ push(0x1);
    /* c3e42 */ pop(rdx);
    /* c3e43 */ rdi = *(u64*)(rsp + 0x78);
    /* c3e48 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c3e4d */ r13 = xmm0;
    /* c3e52 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c3e57 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_c3e6b;
    /* c3e59 */ xmm0 = *(f32*)(g_efc50);
    /* c3e61 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c3e69 */ goto L_ext_c3e75;

    L_c3e6b:
    /* c3e6b */ xmm6 = xmm0;
    /* c3e6e */ /* asm: xmm6, xmm6, 0x55 */
    /* c3e72 */ xmm0 = xmm6;
    /* c3e75 */ xmm2 = *(f32*)(rbx + 0xC54);
    /* c3e7d */ /* asm: xmm2, xmm2 */
    /* c3e81 */ /* asm: xmm2, xmm0 */
    /* c3e85 */ *(f32*)(rsp + 0x14) = xmm2;
    /* c3e8b */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* c3e90 */ xmm2 = *(f32*)(rsp + 0x14);
    /* c3e96 */ xmm1 = xmm0;
    /* c3e99 */ xmm0 = *(f64*)(rbp);
    /* c3e9e */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* c3ea3 */ *(u32*)(rsp + 0x84) = r13d;
    /* c3eab */ xmm4 = 0;
    /* c3eae */ xmm5 = *(f32*)(rsp + 0x84);
    /* c3eb7 */ rcx = xmm0;
    /* c3ebc */ *(f32*)(rsp + 0x2C) = xmm0;
    /* c3ec2 */ xmm0 = 0;
    /* c3ec5 */ rcx >>= 0x20;
    /* c3ec9 */ /* asm: xmm5, xmm0 */
    /* c3ecc */ *(u64*)(rsp + 0x48) = rcx;
    /* c3ed1 */ if (/* be */ flags) goto L_ext_c3edf; /* outside */
    /* c3ed3 */ xmm4 = *(f32*)(rbx + 0xC68);
    /* c3edb */ /* asm: xmm4, xmm5 */
    /* c3edf */ xmm3 = *(f32*)(rsp + 0x48);
    /* c3ee5 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c3eeb */ rbp = (u64)(rsp + 0x130);
    /* c3ef3 */ esi ^= esi;
    /* c3ef5 */ xmm5 = *(f32*)(r12 + 0x118);
    /* c3eff */ /* asm: xmm4, dword ptr [rsp + 0x2c] */
    /* c3f05 */ rdi = rbp;
    /* c3f08 */ xmm1 = *(f32*)(r12 + 0x11C);
    /* c3f12 */ xmm0 = xmm5;
    /* c3f15 */ *(f32*)(rsp + 0x14) = xmm1;
    /* c3f1b */ /* asm: xmm4, xmm5 */
    /* c3f1f */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* c3f24 */ xmm1 = *(f32*)(rsp + 0x14);
    /* c3f2a */ rax = *(u64*)(r12 + 0x118);
    /* c3f32 */ *(u64*)(rsp + 0x138) &= 0x0;
    /* c3f3b */ *(f64*)(rsp + 0xB8) = xmm0;
    /* c3f44 */ /* asm: xmm1, xmm3 */
    /* c3f48 */ *(u64*)(rsp + 0xB0) = rax;
    /* c3f50 */ *(u64*)(rsp + 0xC0) = rax;
    /* c3f58 */ *(f32*)(rsp + 0xC8) = xmm4;
    /* c3f61 */ *(f32*)(rsp + 0xCC) = xmm1;
    /* c3f6a */ *(u64*)(rsp + 0x140) &= 0x0;
    /* c3f73 */ *(u64*)(rsp + 0x148) &= 0x0;
    /* c3f7c */ *(u64*)(rsp + 0x150) &= 0x0;
    /* c3f85 */ *(u64*)(rsp + 0x158) &= 0x0;
    /* c3f8e */ *(u64*)(rsp + 0x160) &= 0x0;
    /* c3f97 */ *(u64*)(rsp + 0x168) &= 0x0;
    /* c3fa0 */ *(u64*)(rsp + 0x170) &= 0x0;
    /* c3fa9 */ *(u64*)(rsp + 0x178) &= 0x0;
    /* c3fb2 */ push(0x50);
    /* c3fb4 */ pop(rdx);
    /* c3fb5 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* c3fba */ xmm0 = *(f32*)(rbx + 0xC54);
    /* c3fc2 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c3fc7 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c4175; /* outside */
    /* c3fcd */ rdi = (u64)(rsp + 0xC0);
    /* c3fd5 */ r13 = *(u64*)(r12 + 0x118);
    /* c3fdd */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* c3fe2 */ esi = *(u32*)(rsp + 0x4);
    /* c3fe6 */ rdx = (u64)(rsp + 0xB0);
    /* c3fee */ ecx = 0x100000;
    /* c3ff3 */ rdi = (u64)(rsp + 0xC0);
    /* c3ffb */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* c4000 */ *(u8*)(rsp + 0x20) = al;
    /* c4004 */ /* test al, al */
    /* c4006 */ if (((al & al) == 0)) goto L_ext_c4102; /* outside */
    /* c400c */ push(0x14);
    /* c400e */ rdi = rbp;
    /* c4011 */ pop(rcx);
    /* c4012 */ rsi = (u64)(rbx + 0x1D70);
    /* c4019 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* c401b */ *(u64*)(r12 + 0x118) = r13;
    /* c4023 */ ebp = *(u32*)(rbx + 0x1EF8);
    /* c4029 */ /* cmp ebp, *(u32*)(rsp + 0x4) */
    /* c402d */ if ((ebp != *(u32*)(rsp + 0x4))) goto L_ext_c404e; /* outside */
    /* c402f */ /* test *(u8*)(rbx + 0x1F04), 0x8 */
    /* c4036 */ if (((*(u8*)(rbx + 0x1F04) & 0x8) != 0)) goto L_ext_c403e; /* outside */
    /* c4038 */ ebp = *(u32*)(rsp + 0x4);
    /* c403c */ goto L_ext_c404e;
    /* c403e */ /* test *(u8*)(rsp + 0x10), 0x20 */
    /* c4043 */ if (((*(u8*)(rsp + 0x10) & 0x20) == 0)) goto L_ext_c4038; /* outside */
    /* c4045 */ *(u32*)(rbx + 0x1EF8) &= 0x0;
    /* c404c */ ebp ^= ebp;
    /* c404e */ eax = *(u32*)(rsp + 0x4);
    /* c4052 */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c4058 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c4061; /* outside */
    /* c405a */ *(u32*)(rbx + 0x1EF8) &= 0x0;
    /* c4061 */ push(0x3);
    /* c4063 */ rsi = (u64)(rbx + 0xD7C);
    /* c406a */ pop(rdi);
    /* c406b */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* c4070 */ xmm0 = *(f32*)(rbx + 0xC58);
    /* c4078 */ push(0x7);
    /* c407a */ pop(rdi);
    /* c407b */ fn_90190_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* c4080 */ xmm0 = *(f32*)(rbx + 0xC5C);
    /* c4088 */ push(0x8);
    /* c408a */ pop(rdi);
    /* c408b */ fn_90190_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* c4090 */ rsi = (u64)(rsp + 0xF0);
    /* c4098 */ *(u64*)(rsp + 0xF0) &= 0x0;
    /* c40a1 */ push(0x2);
    /* c40a3 */ pop(rdi);
    /* c40a4 */ fn_902f0_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* c40a9 */ rdi = (u64)(rsp + 0xB0);
    /* c40b1 */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* c40b6 */ *(f64*)(rsp + 0xF0) = xmm0;
    /* c40bf */ push(0x4);
    /* c40c1 */ pop(r8);
    /* c40c3 */ push(0x1);
    /* c40c5 */ pop(rcx);
    /* c40c6 */ esi = *(u32*)(rsp + 0x4);
    /* c40ca */ rdi = *(u64*)(rsp + 0x78);
    /* c40cf */ rdx = (u64)(rsp + 0xF0);
    /* c40d7 */ fn_9cbc0_s_s_08x(a0, a1, a2, a3, a4, a5);
    /* c40dc */ *(u32*)(rbx + 0x1EF8) = ebp;
    /* c40e2 */ *(u8*)(rsp + 0x20) = al;
    /* c40e6 */ push(0x3);
    /* c40e8 */ pop(rdi);
    /* c40e9 */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c40ee */ push(0x1);
    /* c40f0 */ pop(rdi);
    /* c40f1 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c40f6 */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* c40fb */ if ((*(u8*)(rsp + 0x20) != 0x0)) goto L_ext_c410c; /* outside */
    /* c40fd */ fn_962d0(a0, a1, a2, a3, a4, a5);
    /* c4102 */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* c4107 */ goto L_ext_c6890;
    /* c410c */ rax = *(u64*)(rbx + 0x1390);
    /* c4113 */ ecx = *(u32*)(rax + 0x170);
    /* c4119 */ *(u64*)(rsp + 0x18) = rax;
    /* c411e */ push(0x1);
    /* c4120 */ pop(rax);
    /* c4121 */ eax <<= cl;
    /* c4123 */ rcx = *(u64*)(rsp + 0x18);
    /* c4128 */ xmm0 = *(f32*)(rbx + 0xC54);
    /* c4130 */ xmm7 = *(f32*)(rsp + 0x2C);
    /* c4136 */ xmm1 = *(f32*)(rcx + 0x118);
    /* c413e */ /* asm: xmm0, dword ptr [rcx + 0x11c] */
    /* c4146 */ /* asm: xmm1, dword ptr [rbx + 0xc50] */
    /* c414e */ /* asm: xmm7, dword ptr [rcx + 0xc0] */
    /* c4156 */ *(u16*)(rcx + 0x176) |= ax;
    /* c415d */ *(f32*)(rcx + 0x11C) = xmm0;
    /* c4165 */ *(f32*)(rcx + 0x118) = xmm1;
    /* c416d */ *(f32*)(rsp + 0x50) = xmm7;
    /* c4173 */ goto L_ext_c41c5;
    /* c4175 */ rdi = (u64)(rsp + 0xC0);
    /* c417d */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* c4182 */ /* dword ptr [rsp + 0x10], 0x1b */
    /* c4188 */ if (/* b */ flags) goto L_ext_c41b4; /* outside */
    /* c418a */ esi = *(u32*)(rsp + 0x4);
    /* c418e */ rdx = (u64)(rsp + 0xB0);
    /* c4196 */ ecx = 0x100000;
    /* c419b */ rdi = (u64)(rsp + 0xC0);
    /* c41a3 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* c41a8 */ *(u8*)(rsp + 0x20) = al;
    /* c41ac */ /* test al, al */
    /* c41ae */ if (((al & al) == 0)) goto L_ext_c6890; /* outside */
    /* c41b4 */ xmm5 = *(f32*)(rsp + 0x2C);
    /* c41ba */ *(u64*)(rsp + 0x18) = r12;
    /* c41bf */ *(f32*)(rsp + 0x50) = xmm5;
    /* c41c5 */ eax = *(u32*)(rsp + 0x28);
    /* c41c9 */ edx = *(u32*)(rbx + 0x1D74);
    /* c41cf */ rdi = (u64)(rsp + 0xB0);
    /* c41d7 */ esi = *(u32*)(rsp + 0x4);
    /* c41db */ eax >>= 0x1A;
    /* c41de */ dh |= 0x80;
    /* c41e1 */ *(u32*)(rsp + 0x54) = eax;
    /* c41e5 */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* c41ea */ r15d = eax;
    /* c41ed */ /* test al, al */
    /* c41ef */ if (((al & al) == 0)) goto L_ext_c4204; /* outside */
    /* c41f1 */ push(0x1);
    /* c41f3 */ pop(rdi);
    /* c41f4 */ fn_8a770(a0, a1, a2, a3, a4, a5);
    /* c41f9 */ r15b = *(u8*)(rbx + 0x1EE1);
    /* c4200 */ r15d ^= 0x1;
    /* c4204 */ /* cmp *(u32*)(rsp + 0x4), 0x0 */
    /* c4209 */ if ((*(u32*)(rsp + 0x4) == 0x0)) goto L_ext_c4228; /* outside */
    /* c420b */ rax = *(u64*)(g_ef650);
    /* c4212 */ ecx = *(u32*)(rsp + 0x4);
    /* c4216 */ rax = *(u64*)(rax);
    /* c4219 */ rbp = (u64)(rax + 0x2358);
    /* c4220 */ /* cmp ecx, *(u32*)(rax + 0x236C) */
    /* c4226 */ if ((ecx == *(u32*)(rax + 0x236C))) goto L_ext_c422a; /* outside */
    /* c4228 */ ebp ^= ebp;
    /* c422a */ eax = *(u32*)(rsp + 0x10);
    /* c422e */ ecx = *(u32*)(rsp + 0x4);
    /* c4232 */ ah |= 0x2;
    /* c4235 */ /* test *(u8*)(rbx + 0x1D75), 0x8 */
    /* c423c */ if (((*(u8*)(rbx + 0x1D75) & 0x8) == 0)) eax = *(u32*)(rsp + 0x10);
    /* c4241 */ *(u32*)(rsp + 0x10) = eax;
    /* c4245 */ eax &= 0x200;
    /* c424a */ *(u32*)(rsp + 0x34) = eax;
    /* c424e */ eax >>= 0x9;
    /* c4251 */ eax &= 0x1;
    /* c4254 */ *(u8*)(rsp + 0x60) = al;
    /* c4258 */ eax = *(u32*)(rsp + 0x10);
    /* c425c */ eax &= 0x400;
    /* c4261 */ *(u32*)(rsp + 0x88) = eax;
    /* c4268 */ eax >>= 0xA;
    /* c426b */ eax &= 0x1;
    /* c426e */ *(u8*)(rsp + 0x80) = al;
    /* c4275 */ eax = *(u32*)(rbx + 0x1404);
    /* c427b */ /* cmp eax, ecx */
    /* c427d */ if ((eax == ecx)) goto L_ext_c4287; /* outside */
    /* c427f */ /* cmp *(u32*)(rbx + 0x1EF8), ecx */
    /* c4285 */ if ((*(u32*)(rbx + 0x1EF8) == ecx)) goto L_ext_c428e; /* outside */
    /* c4287 */ *(u8*)(rsp + 0x14) = 0x0;
    /* c428c */ goto L_ext_c42a8;
    /* c428e */ *(u8*)(rsp + 0x14) = 0x1;
    /* c4293 */ /* test *(u8*)(rbx + 0x1F04), 0x1 */
    /* c429a */ if (((*(u8*)(rbx + 0x1F04) & 0x1) != 0)) goto L_ext_c42a8; /* outside */
    /* c429c */ /* cmp *(u32*)(rbx + 0x1F28), 0x2 */
    /* c42a3 */ *(u8*)(rsp + 0x14) = ((*(u32*)(rbx + 0x1F28) == 0x2) ? 1 : 0); /* sete */
    /* c42a8 */ *(u8*)(rsp + 0x20) = 0x0;
    /* c42ad */ /* test r15b, r15b */
    /* c42b0 */ if (((r15b & r15b) == 0)) goto L_ext_c42bc; /* outside */
    /* c42b2 */ cl = *(u8*)(rbx + 0xB18);
    /* c42b8 */ *(u8*)(rsp + 0x20) = cl;
    /* c42bc */ /* test rbp, rbp */
    /* c42bf */ r13b = (((rbp & rbp) != 0) ? 1 : 0); /* setne */
    /* c42c3 */ r13b &= *(u8*)(rsp + 0x54);
    /* c42c8 */ if (/* e */ flags) goto L_ext_c431d; /* outside */
    /* c42ca */ r13d ^= r13d;
    /* c42cd */ /* test eax, eax */
    /* c42cf */ if (((eax & eax) != 0)) goto L_ext_c42ec; /* outside */
    /* c42d1 */ r13d = *(u32*)(rbx + 0x1434);
    /* c42d8 */ push(0x1);
    /* c42da */ pop(rsi);
    /* c42db */ rdi = *(u64*)(rsp + 0x18);
    /* c42e0 */ fn_ba710_scrollx(a0, a1, a2, a3, a4, a5);
    /* c42e5 */ /* cmp r13d, eax */
    /* c42e8 */ r13b = ((r13d == eax) ? 1 : 0); /* sete */
    /* c42ec */ r14d = *(u32*)(rbx + 0x1404);
    /* c42f3 */ push(0x1);
    /* c42f5 */ pop(rsi);
    /* c42f6 */ rdi = *(u64*)(rsp + 0x18);
    /* c42fb */ fn_ba710_scrollx(a0, a1, a2, a3, a4, a5);
    /* c4300 */ /* cmp r14d, eax */
    /* c4303 */ rax = *(u64*)(rsp + 0x18);
    /* c4308 */ *(u8*)(rsp + 0x38) = (/* e */ flags ? 1 : 0); /* sete */
    /* c430d */ xmm6 = *(f32*)(rax + 0x9C);
    /* c4315 */ *(f32*)(rsp + 0x30) = xmm6;
    /* c431b */ goto L_ext_c4351;
    /* c431d */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c4322 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c4339; /* outside */
    /* c4324 */ rax = *(u64*)(rsp + 0x18);
    /* c4329 */ xmm7 = *(f32*)(rax + 0x9C);
    /* c4331 */ *(f32*)(rsp + 0x30) = xmm7;
    /* c4337 */ goto L_ext_c4347;
    /* c4339 */ xmm5 = *(f32*)(g_efb4c);
    /* c4341 */ *(f32*)(rsp + 0x30) = xmm5;
    /* c4347 */ *(u8*)(rsp + 0x38) = 0x0;
    /* c434c */ /* test rbp, rbp */
    /* c434f */ if (((rbp & rbp) == 0)) goto L_ext_c436f; /* outside */
    /* c4351 */ eax = *(u32*)(rsp + 0x28);
    /* c4355 */ rdx = *(u64*)(rbp + 0x8);
    /* c4359 */ r14b = *(u8*)(rbp + 0x6B);
    /* c435d */ eax >>= 0x1A;
    /* c4360 */ eax ^= 0x1;
    /* c4363 */ /* cmp *(u8*)(rdx + 0x17), al */
    /* c4366 */ eax = r13d;
    /* c4369 */ r13b = (/* ne */ flags ? 1 : 0); /* setne */
    /* c436d */ goto L_ext_c4374;
    /* c436f */ eax ^= eax;
    /* c4371 */ r14d ^= r14d;
    /* c4374 */ dl = *(u8*)(rsp + 0x14);
    /* c4378 */ edx |= *(u32*)(rsp + 0x20);
    /* c437c */ edx |= eax;
    /* c437e */ eax = edx;
    /* c4380 */ eax |= *(u32*)(rsp + 0x38);
    /* c4384 */ *(u8*)(rsp + 0x64) = dl;
    /* c4388 */ *(u8*)(rsp + 0x3F) = al;
    /* c438c */ /* test r14b, r14b */
    /* c438f */ if (((r14b & r14b) == 0)) goto L_ext_c4403; /* outside */
    /* c4391 */ rdi = *(u64*)(rsp + 0x8);
    /* c4396 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c439b */ *(u8*)(rbp + 0x6B) = 0x0;
    /* c439f */ edx = *(u32*)(rbp + 0x18);
    /* c43a2 */ rdi = rbp;
    /* c43a5 */ /* asm: r13, rax */
    /* c43a7 */ rcx = *(u64*)(rsp + 0x8);
    /* c43ac */ rsi = *(u64*)(rbp + 0x30);
    /* c43b0 */ r8d = r13d;
    /* c43b3 */ fn_b8490(a0, a1, a2, a3, a4, a5);
    /* c43b8 */ eax = *(u32*)(rsp + 0x40);
    /* c43bc */ rdi = (u64)(rbp + 0x28);
    /* c43c0 */ esi = (u64)(rax + 0x1);
    /* c43c3 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c43c8 */ *(u32*)(rbp + 0x18) = r13d;
    /* c43cc */ rdi = *(u64*)(rbp + 0x30);
    /* c43d0 */ edx = (u64)(r13 + 0x1);
    /* c43d4 */ rsi = *(u64*)(rsp + 0x8);
    /* c43d9 */ rdx = (s32)edx;
    /* c43dc */ r13d ^= r13d;
    /* c43df */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c43e4 */ edx = *(u32*)(rbp + 0x6C);
    /* c43e7 */ rax = *(u64*)(rbp + 0x8);
    /* c43eb */ rdi = rbp;
    /* c43ee */ *(u32*)(rax + 0x4) = edx;
    /* c43f1 */ edx = *(u32*)(rbp + 0x70);
    /* c43f4 */ *(u32*)(rax + 0x8) = edx;
    /* c43f7 */ *(u32*)(rax) = edx;
    /* c43f9 */ fn_be2e0(a0, a1, a2, a3, a4, a5);
    /* c43fe */ goto L_ext_c461b;
    /* c4403 */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* c4408 */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_ext_c4416; /* outside */
    /* c440a */ eax = *(u32*)(rsp + 0x4);
    /* c440e */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c4414 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c441f; /* outside */
    /* c4416 */ /* test r13b, r13b */
    /* c4419 */ if (((r13b & r13b) == 0)) goto L_ext_c461b; /* outside */
    /* c441f */ *(u32*)(rbx + 0x23BC) = 0xBE99999A;
    /* c4429 */ edi = *(u32*)(rbx + 0x236C);
    /* c442f */ rbp = (u64)(rbx + 0x2358);
    /* c4436 */ fn_c3d50(a0, a1, a2, a3, a4, a5);
    /* c443b */ rdi = *(u64*)(rsp + 0x8);
    /* c4440 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c4445 */ rdi = (u64)(rbx + 0x2390);
    /* c444c */ edx = (u64)(rax + 0x1);
    /* c444f */ *(u64*)(rsp + 0x70) = rax;
    /* c4454 */ esi = edx;
    /* c4456 */ *(u32*)(rsp + 0x68) = edx;
    /* c445a */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c445f */ rdx = (s32)*(u32*)(rsp + 0x68);
    /* c4464 */ rsi = *(u64*)(rsp + 0x8);
    /* c4469 */ rdi = *(u64*)(rbx + 0x2398);
    /* c4470 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c4475 */ eax = *(u32*)(rsp + 0x4);
    /* c4479 */ /* cmp *(u32*)(rbx + 0x236C), eax */
    /* c447f */ al = ((*(u32*)(rbx + 0x236C) != eax) ? 1 : 0); /* setne */
    /* c4482 */ rcx = *(u64*)(rsp + 0x70);
    /* c4487 */ r13b |= al;
    /* c448a */ if (/* ne */ flags) goto L_ext_c44bf; /* outside */
    /* c448c */ /* cmp *(u32*)(rbx + 0x2370), ecx */
    /* c4492 */ if ((*(u32*)(rbx + 0x2370) != ecx)) goto L_ext_c44c2; /* outside */
    /* c4494 */ rdi = *(u64*)(rbx + 0x2388);
    /* c449b */ /* test rdi, rdi */
    /* c449e */ if (((rdi & rdi) == 0)) goto L_ext_c44c2; /* outside */
    /* c44a0 */ rsi = *(u64*)(rsp + 0x8);
    /* c44a5 */ rdx = (s32)ecx;
    /* c44a8 */ *(u64*)(rsp + 0x68) = rcx;
    /* c44ad */ fn_d5ab0(a0, a1, a2, a3, a4, a5);
    /* c44b2 */ rcx = *(u64*)(rsp + 0x68);
    /* c44b7 */ /* test eax, eax */
    /* c44b9 */ r13b = (((eax & eax) == 0) ? 1 : 0); /* sete */
    /* c44bd */ goto L_ext_c44c2;
    /* c44bf */ r13d ^= r13d;
    /* c44c2 */ eax = *(u32*)(rsp + 0x4);
    /* c44c6 */ *(u32*)(rbx + 0x2370) = ecx;
    /* c44cc */ *(u32*)(rbx + 0x236C) = eax;
    /* c44d2 */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* c44d7 */ if ((*(u32*)(rsp + 0x34) != 0x0)) goto L_ext_c4509; /* outside */
    /* c44d9 */ eax = *(u32*)(rsp + 0x40);
    /* c44dd */ rdi = (u64)(rbx + 0x2380);
    /* c44e4 */ esi = (u64)(rax + 0x1);
    /* c44e7 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c44ec */ eax = *(u32*)(rbx + 0x2370);
    /* c44f2 */ rsi = *(u64*)(rsp + 0x8);
    /* c44f7 */ rdi = *(u64*)(rbx + 0x2388);
    /* c44fe */ edx = (u64)(rax + 0x1);
    /* c4501 */ rdx = (s32)edx;
    /* c4504 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c4509 */ *(u64*)(rbx + 0x23B4) &= 0x0;
    /* c4511 */ /* dword ptr [rsp + 0x10], 0x11 */
    /* c4517 */ if (/* ae */ flags) goto L_ext_c4563; /* outside */
    /* c4519 */ xmm0 = *(f32*)(g_efbd0);
    /* c4521 */ rdi = *(u64*)(rsp + 0x8);
    /* c4526 */ edx ^= edx;
    /* c4528 */ esi ^= esi;
    /* c452a */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c452f */ xmm1 = *(f32*)(rbx + 0xC50);
    /* c4537 */ /* asm: xmm0, dword ptr [rsp + 0x2c] */
    /* c453d */ xmm2 = 0;
    /* c4540 */ /* asm: xmm1, xmm1 */
    /* c4544 */ /* asm: xmm0, xmm1 */
    /* c4548 */ xmm1 = xmm0;
    /* c454b */ /* asm: xmm1, xmm2 */
    /* c4550 */ /* asm: xmm1, xmm0 */
    /* c4553 */ /* asm: xmm1, dword ptr [rbx + 0x23b4] */
    /* c455b */ *(f32*)(rbx + 0x23B4) = xmm1;
    /* c4563 */ /* test r13b, r13b */
    /* c4566 */ if (((r13b & r13b) == 0)) goto L_ext_c4572; /* outside */
    /* c4568 */ rdi = rbp;
    /* c456b */ fn_be2e0(a0, a1, a2, a3, a4, a5);
    /* c4570 */ goto L_ext_c45be;
    /* c4572 */ ecx = *(u32*)(rsp + 0x28);
    /* c4576 */ rax = *(u64*)(rbx + 0x2360);
    /* c457d */ ecx >>= 0x1A;
    /* c4580 */ *(u32*)(rax + 0x1C) = 0x0;
    /* c4587 */ edx = ecx;
    /* c4589 */ *(u8*)(rax + 0xC) = 0x0;
    /* c458d */ edx ^= 0x1;
    /* c4590 */ *(u16*)(rax + 0x14) = 0x100;
    /* c4596 */ *(u64*)(rax + 0xA38) = 0x630000;
    /* c45a1 */ *(u32*)(rax + 0xA40) = 0x3E7;
    /* c45ab */ *(u8*)(rax + 0x17) = dl;
    /* c45ae */ *(u8*)(rax + 0x16) = 0x0;
    /* c45b2 */ *(u64*)(rax) &= 0x0;
    /* c45b6 */ *(u32*)(rax + 0x8) &= 0x0;
    /* c45ba */ *(u32*)(rax + 0x10) &= 0x0;
    /* c45be */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c45c3 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_c4605; /* outside */
    /* c45c5 */ r14d = *(u32*)(rsp + 0x10);
    /* c45ca */ r14d >>= 0xC;
    /* c45ce */ r14d &= 0x1;
    /* c45d2 */ /* cmp *(u8*)(rsp + 0x14), 0x0 */
    /* c45d7 */ if ((*(u8*)(rsp + 0x14) == 0x0)) goto L_ext_c45f7; /* outside */
    /* c45d9 */ /* test r13b, r13b */
    /* c45dc */ if (((r13b & r13b) == 0)) goto L_ext_c45f2; /* outside */
    /* c45de */ al = *(u8*)(rbx + 0x1F04);
    /* c45e4 */ al >>= 0x2;
    /* c45e7 */ eax &= 0x1;
    /* c45ea */ eax ^= 0x1;
    /* c45ed */ r14d |= eax;
    /* c45f0 */ goto L_ext_c45f7;
    /* c45f2 */ r14b = *(u8*)(rsp + 0x14);
    /* c45f7 */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* c45fc */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_c4605; /* outside */
    /* c45fe */ r14d |= *(u32*)(rbx + 0x104);
    /* c4605 */ /* dword ptr [rsp + 0x10], 0xb */
    /* c460b */ if (/* ae */ flags) goto L_ext_c4618; /* outside */
    /* c460d */ rax = *(u64*)(rbx + 0x2360);
    /* c4614 */ *(u8*)(rax + 0xC) = 0x1;
    /* c4618 */ r13d = r14d;
    /* c461b */ al = *(u8*)(rbx + 0x60);
    /* c461e */ *(u8*)(rsp + 0x83) = al;
    /* c4625 */ eax = *(u32*)(rsp + 0x4);
    /* c4629 */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c462f */ if ((*(u32*)(rbx + 0x1404) == eax)) goto L_ext_c4657; /* outside */
    /* c4631 */ /* cmp *(u8*)(rsp + 0x64), 0x0 */
    /* c4636 */ if ((*(u8*)(rsp + 0x64) == 0x0)) goto L_ext_c4657; /* outside */
    /* c4638 */ /* asm: edi, eax */
    /* c4639 */ rsi = r12;
    /* c463c */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* c4641 */ edi = *(u32*)(rsp + 0x4);
    /* c4645 */ rsi = r12;
    /* c4648 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* c464d */ esi ^= esi;
    /* c464f */ rdi = r12;
    /* c4652 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* c4657 */ eax = *(u32*)(rsp + 0x4);
    /* c465b */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c4661 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c47b3; /* outside */
    /* c4667 */ rax = 0x20200000201;
    /* c4671 */ r12d ^= r12d;
    /* c4674 */ *(u64*)(rsp + 0xF0) = rax;
    /* c467c */ rax = 0x2730000020D;
    /* c4686 */ *(u64*)(rsp + 0xF8) = rax;
    /* c468e */ rax = 0x20B0000020A;
    /* c4698 */ *(u64*)(rsp + 0x100) = rax;
    /* c46a0 */ rax = 0x20800000207;
    /* c46aa */ *(u64*)(rsp + 0x108) = rax;
    /* c46b2 */ edi = *(u32*)(rsp r12 + 0xF0);
    /* c46ba */ esi = *(u32*)(rsp + 0x4);
    /* c46be */ edx ^= edx;
    /* c46c0 */ r12 += 0x4;
    /* c46c4 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c46c9 */ /* cmp r12, 0x20 */
    /* c46cd */ if ((r12 != 0x20)) goto L_ext_c46b2; /* outside */
    /* c46cf */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* c46d4 */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_c46e6; /* outside */
    /* c46d6 */ esi = *(u32*)(rsp + 0x4);
    /* c46da */ edx ^= edx;
    /* c46dc */ edi = 0x290;
    /* c46e1 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c46e6 */ edx = *(u32*)(rsp + 0x10);
    /* c46ea */ eax = *(u32*)(rbx + 0x1D20);
    /* c46f0 */ edx &= 0x80000;
    /* c46f6 */ edx |= *(u32*)(rsp + 0x28);
    /* c46fa */ if (/* ne */ flags) goto L_ext_c4707; /* outside */
    /* c46fc */ eax |= 0x3;
    /* c46ff */ *(u32*)(rbx + 0x1D20) = eax;
    /* c4705 */ goto L_ext_c4757;
    /* c4707 */ eax |= 0xF;
    /* c470a */ esi = *(u32*)(rsp + 0x4);
    /* c470e */ edx ^= edx;
    /* c4710 */ edi = 0x203;
    /* c4715 */ *(u32*)(rbx + 0x1D20) = eax;
    /* c471b */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c4720 */ esi = *(u32*)(rsp + 0x4);
    /* c4724 */ edx ^= edx;
    /* c4726 */ edi = 0x204;
    /* c472b */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c4730 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c4735 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c4757; /* outside */
    /* c4737 */ esi = *(u32*)(rsp + 0x4);
    /* c473b */ edx ^= edx;
    /* c473d */ edi = 0x205;
    /* c4742 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c4747 */ esi = *(u32*)(rsp + 0x4);
    /* c474b */ edx ^= edx;
    /* c474d */ edi = 0x206;
    /* c4752 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c4757 */ /* cmp *(u8*)(rsp + 0x83), 0x0 */
    /* c475f */ if ((*(u8*)(rsp + 0x83) == 0x0)) goto L_ext_c4771; /* outside */
    /* c4761 */ esi = *(u32*)(rsp + 0x4);
    /* c4765 */ edx ^= edx;
    /* c4767 */ edi = 0x4000;
    /* c476c */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* c4771 */ /* test rbp, rbp */
    /* c4774 */ al = (((rbp & rbp) != 0) ? 1 : 0); /* setne */
    /* c4777 */ if (((rbp & rbp) == 0)) goto L_ext_c47d0; /* outside */
    /* c4779 */ /* cmp *(u8*)(rsp + 0x54), 0x0 */
    /* c477e */ if ((*(u8*)(rsp + 0x54) == 0x0)) goto L_ext_c4792; /* outside */
    /* c4780 */ rcx = *(u64*)(rsp + 0x18);
    /* c4785 */ xmm0 = *(f32*)(rcx + 0x9C);
    /* c478d */ *(f32*)(rbp + 0x60) = xmm0;
    /* c4792 */ /* test al, al */
    /* c4794 */ if (((al & al) == 0)) goto L_ext_c47ac; /* outside */
    /* c4796 */ /* cmp *(u8*)(rsp + 0x60), 0x0 */
    /* c479b */ if ((*(u8*)(rsp + 0x60) == 0x0)) goto L_ext_c47ac; /* outside */
    /* c479d */ rdi = *(u64*)(rsp + 0x8);
    /* c47a2 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c47a7 */ *(u32*)(rbp + 0x18) = eax;
    /* c47aa */ goto L_ext_c47bf;
    /* c47ac */ /* test rbp, rbp */
    /* c47af */ if (((rbp & rbp) != 0)) goto L_ext_c47c6; /* outside */
    /* c47b1 */ goto L_ext_c47d0;
    /* c47b3 */ /* test rbp, rbp */
    /* c47b6 */ if (((rbp & rbp) == 0)) goto L_ext_c47e1; /* outside */
    /* c47b8 */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* c47bd */ if ((*(u32*)(rsp + 0x34) == 0x0)) goto L_ext_c47c6; /* outside */
    /* c47bf */ rax = *(u64*)(rsp + 0x8);
    /* c47c4 */ goto L_ext_c47ca;
    /* c47c6 */ rax = *(u64*)(rbp + 0x30);
    /* c47ca */ *(u64*)(rbp + 0x20) = rax;
    /* c47ce */ goto L_ext_c47e1;
    /* c47d0 */ eax = *(u32*)(rsp + 0x4);
    /* c47d4 */ /* cmp eax, *(u32*)(rbx + 0x1404) */
    /* c47da */ if ((eax != *(u32*)(rbx + 0x1404))) goto L_ext_c47e1; /* outside */
    /* c47dc */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* c47e1 */ esi = *(u32*)(rbx + 0x1404);
    /* c47e7 */ /* cmp esi, *(u32*)(rsp + 0x4) */
    /* c47eb */ if ((esi != *(u32*)(rsp + 0x4))) goto L_ext_c4809; /* outside */
    /* c47ed */ cl = *(u8*)(rsp + 0x3F);
    /* c47f1 */ r12b = 0x1;
    /* c47f4 */ ecx ^= 0x1;
    /* c47f7 */ ecx &= *(u32*)(rbx + 0xB18);
    /* c47fd */ /* test rbp, rbp */
    /* c4800 */ if (((rbp & rbp) != 0)) goto L_ext_c4819; /* outside */
    /* c4802 */ *(u8*)(rsp + 0x38) = 0x0;
    /* c4807 */ goto L_ext_c484e;
    /* c4809 */ /* test rbp, rbp */
    /* c480c */ r12b = (((rbp & rbp) != 0) ? 1 : 0); /* setne */
    /* c4810 */ ecx ^= ecx;
    /* c4812 */ r12b &= *(u8*)(rsp + 0x38);
    /* c4817 */ if (/* e */ flags) goto L_ext_c4880; /* outside */
    /* c4819 */ rdi = rbp;
    /* c481c */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c4821 */ al |= r13b;
    /* c4824 */ *(u8*)(rsp + 0x38) = al;
    /* c4828 */ if (/* e */ flags) goto L_ext_c4831; /* outside */
    /* c482a */ /* test r12b, r12b */
    /* c482d */ if (((r12b & r12b) != 0)) goto L_ext_c4849; /* outside */
    /* c482f */ goto L_ext_c4836;
    /* c4831 */ /* test r12b, r12b */
    /* c4834 */ if (((r12b & r12b) != 0)) goto L_ext_c484e; /* outside */
    /* c4836 */ r12d = ecx;
    /* c4839 */ /* cmp esi, *(u32*)(rsp + 0x4) */
    /* c483d */ if ((esi != *(u32*)(rsp + 0x4))) goto L_ext_c4885; /* outside */
    /* c483f */ *(u8*)(rsp + 0x38) = 0x0;
    /* c4844 */ r12d ^= r12d;
    /* c4847 */ goto L_ext_c484e;
    /* c4849 */ *(u8*)(rsp + 0x38) = r12b;
    /* c484e */ eax = *(u32*)(rsp + 0x34);
    /* c4852 */ eax >>= 0x9;
    /* c4855 */ eax ^= 0x1;
    /* c4858 */ /* test rbp, rbp */
    /* c485b */ dl = (((rbp & rbp) != 0) ? 1 : 0); /* setne */
    /* c485e */ eax &= edx;
    /* c4860 */ *(u8*)(rsp + 0x2C) = al;
    /* c4864 */ /* cmp *(u64*)(rsp + 0x58), 0x0 */
    /* c486a */ if ((*(u64*)(rsp + 0x58) == 0x0)) goto L_ext_c48be; /* outside */
    /* c486c */ /* test al, al */
    /* c486e */ if (((al & al) == 0)) goto L_ext_c4878; /* outside */
    /* c4870 */ rax = *(u64*)(rbp + 0x30);
    /* c4874 */ al = *(u8*)(rax);
    /* c4876 */ goto L_ext_c48aa;
    /* c4878 */ edx = r12d;
    /* c487b */ r12d = ecx;
    /* c487e */ goto L_ext_c4898;
    /* c4880 */ /* test rbp, rbp */
    /* c4883 */ if (((rbp & rbp) != 0)) goto L_ext_c4819; /* outside */
    /* c4885 */ /* cmp *(u64*)(rsp + 0x58), 0x0 */
    /* c488b */ if ((*(u64*)(rsp + 0x58) == 0x0)) goto L_ext_c6854; /* outside */
    /* c4891 */ *(u8*)(rsp + 0x38) = 0x0;
    /* c4896 */ edx ^= edx;
    /* c4898 */ rax = *(u64*)(rsp + 0x8);
    /* c489d */ *(u8*)(rsp + 0x2C) = 0x0;
    /* c48a2 */ ecx = r12d;
    /* c48a5 */ r12d = edx;
    /* c48a8 */ al = *(u8*)(rax);
    /* c48aa */ /* test al, al */
    /* c48ac */ *(u8*)(rsp + 0x3F) = r12b;
    /* c48b1 */ r12d = ecx;
    /* c48b4 */ *(u8*)(rsp + 0x82) = (/* e */ flags ? 1 : 0); /* sete */
    /* c48bc */ goto L_ext_c48ce;
    /* c48be */ *(u8*)(rsp + 0x3F) = r12b;
    /* c48c3 */ r12d = ecx;
    /* c48c6 */ *(u8*)(rsp + 0x82) = 0x0;
    /* c48ce */ al = *(u8*)(rsp + 0x82);
    /* c48d5 */ eax ^= 0x1;
    /* c48d8 */ al &= *(u8*)(rsp + 0x80);
    /* c48df */ *(u8*)(rsp + 0x8E) = al;
    /* c48e6 */ if (/* e */ flags) goto L_ext_c48ed; /* outside */
    /* c48e8 */ fn_be630(a0, a1, a2, a3, a4, a5);
    /* c48ed */ eax = *(u32*)(rsp + 0x4);
    /* c48f1 */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c48f7 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c56cf; /* outside */
    /* c48fd */ eax = *(u32*)(rsp + 0x40);
    /* c4901 */ dl = *(u8*)(rbx + 0xF0);
    /* c4907 */ *(u8*)(rbp + 0x6A) = 0x0;
    /* c490b */ *(u32*)(rbp + 0x58) = eax;
    /* c490e */ eax = *(u32*)(rsp + 0x10);
    /* c4912 */ *(u32*)(rbp + 0x10) = eax;
    /* c4915 */ eax = edx;
    /* c4917 */ eax ^= 0x1;
    /* c491a */ *(u8*)(rbx + 0x1411) = al;
    /* c4920 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c4925 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c493e; /* outside */
    /* c4927 */ rax = *(u64*)(rsp + 0x18);
    /* c492c */ xmm1 = *(f32*)(rbx + 0xEC);
    /* c4934 */ /* asm: xmm1, dword ptr [rax + 0x11c] */
    /* c493c */ goto L_ext_c494e;
    /* c493e */ xmm1 = *(f32*)(g_efb54);
    /* c4946 */ /* asm: xmm1, dword ptr [rbx + 0x10a8] */
    /* c494e */ /* test r13b, r13b */
    /* c4951 */ if (((r13b & r13b) == 0)) goto L_ext_c4964; /* outside */
    /* c4953 */ rdi = rbp;
    /* c4956 */ fn_be360(a0, a1, a2, a3, a4, a5);
    /* c495b */ *(u8*)(rbp + 0x69) = 0x1;
    /* c495f */ goto L_ext_c4b7e;
    /* c4964 */ xmm0 = *(f32*)(rbx + 0xE8);
    /* c496c */ /* asm: xmm0, dword ptr [rsp + 0xb0] */
    /* c4975 */ /* asm: xmm0, dword ptr [rbx + 0xc50] */
    /* c497d */ /* asm: xmm0, dword ptr [rbp + 0x5c] */
    /* c4982 */ r13d = xmm0;
    /* c4987 */ /* test r15b, r15b */
    /* c498a */ if (((r15b & r15b) == 0)) goto L_ext_c4abb; /* outside */
    /* c4990 */ /* cmp *(u16*)(rbx + 0xB22), 0x1 */
    /* c4998 */ if (((u16)*(u16*)(rbx + 0xB22) <= (u16)0x1)) goto L_ext_c4abb; /* outside */
    /* c499e */ /* cmp *(u8*)(rbx + 0x105), 0x0 */
    /* c49a5 */ if ((*(u8*)(rbx + 0x105) != 0x0)) goto L_ext_c4abb; /* outside */
    /* c49ab */ r14 = *(u64*)(rbp + 0x8);
    /* c49af */ /* cmp *(u8*)(r14 + 0x17), 0x0 */
    /* c49b4 */ if ((*(u8*)(r14 + 0x17) == 0x0)) goto L_ext_c49d1; /* outside */
    /* c49b6 */ rdi = (u64)(rsp + 0xF0);
    /* c49be */ edx ^= edx;
    /* c49c0 */ rsi = rbp;
    /* c49c3 */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* c49c8 */ xmm1 = *(f32*)(rsp + 0xFC);
    /* c49d1 */ xmm0 = r13d;
    /* c49d6 */ rdi = rbp;
    /* c49d9 */ fn_b86e0(a0, a1, a2, a3, a4, a5);
    /* c49de */ *(u8*)(r14 + 0x16) = 0x0;
    /* c49e3 */ rdx = *(u64*)(rbp + 0x8);
    /* c49e7 */ *(u32*)(r14) = eax;
    /* c49ea */ *(u32*)(r14 + 0x4) = eax;
    /* c49ee */ *(u32*)(r14 + 0x8) = eax;
    /* c49f2 */ rax = (s32)*(u32*)(rdx);
    /* c49f5 */ /* test *(u8*)(rbx + 0xB22), 0x1 */
    /* c49fc */ if (((*(u8*)(rbx + 0xB22) & 0x1) != 0)) goto L_ext_c4a68; /* outside */
    /* c49fe */ /* test eax, eax */
    /* c4a00 */ if (((eax & eax) == 0)) goto L_ext_c4a12; /* outside */
    /* c4a02 */ eax--;
    /* c4a04 */ rcx = *(u64*)(rbp + 0x20);
    /* c4a08 */ rax = (s64)eax;
    /* c4a0a */ /* cmp *(u8*)(rcx rax), 0xA */
    /* c4a0e */ r15b = ((*(u8*)(rcx rax) == 0xA) ? 1 : 0); /* sete */
    /* c4a12 */ eax = *(u32*)(rdx + 0x8);
    /* c4a15 */ /* cmp *(u32*)(rdx + 0x4), eax */
    /* c4a18 */ if ((*(u32*)(rdx + 0x4) != eax)) goto L_ext_c4a1f; /* outside */
    /* c4a1a */ /* test r15b, r15b */
    /* c4a1d */ if (((r15b & r15b) != 0)) goto L_ext_c4a2c; /* outside */
    /* c4a1f */ esi = 0x20000C;
    /* c4a24 */ rdi = rbp;
    /* c4a27 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c4a2c */ r13 = *(u64*)(rbp + 0x8);
    /* c4a30 */ eax = *(u32*)(r13 + 0x8);
    /* c4a34 */ /* cmp *(u32*)(r13 + 0x4), eax */
    /* c4a38 */ if ((*(u32*)(r13 + 0x4) != eax)) goto L_ext_c4a42; /* outside */
    /* c4a3a */ rdi = r13;
    /* c4a3d */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c4a42 */ esi = *(u32*)(r13);
    /* c4a46 */ rdi = rbp;
    /* c4a49 */ fn_b66e0(a0, a1, a2, a3, a4, a5);
    /* c4a4e */ rsi = *(u64*)(rbp + 0x8);
    /* c4a52 */ *(u32*)(r13) = eax;
    /* c4a56 */ eax = *(u32*)(rsi);
    /* c4a58 */ *(u32*)(rsi + 0x8) = eax;
    /* c4a5b */ edi = *(u32*)(rbp + 0x18);
    /* c4a5e */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c4a63 */ goto L_ext_c4b32;
    /* c4a68 */ rdx = *(u64*)(rbp + 0x20);
    /* c4a6c */ esi = 0x200004;
    /* c4a71 */ rdi = rbp;
    /* c4a74 */ r13b = *(u8*)(rdx rax);
    /* c4a78 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c4a7d */ esi = 0x600005;
    /* c4a82 */ rdi = rbp;
    /* c4a85 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c4a8a */ esi = 0x600001;
    /* c4a8f */ rdi = rbp;
    /* c4a92 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c4a97 */ /* cmp r13b, 0xA */
    /* c4a9b */ if ((r13b == 0xA)) goto L_ext_c4ab5; /* outside */
    /* c4a9d */ /* cmp *(u8*)(rsp + 0x54), 0x0 */
    /* c4aa2 */ if ((*(u8*)(rsp + 0x54) == 0x0)) goto L_ext_c4ab5; /* outside */
    /* c4aa4 */ rax = *(u64*)(rbp + 0x8);
    /* c4aa8 */ rdx = *(u64*)(rax + 0x4);
    /* c4aac */ ecx = *(u32*)(rax + 0x4);
    /* c4aaf */ *(u64*)(rax) = rdx;
    /* c4ab2 */ *(u32*)(rax + 0x8) = ecx;
    /* c4ab5 */ *(u8*)(rbp + 0x68) = 0x0;
    /* c4ab9 */ goto L_ext_c4b32;
    /* c4abb */ al = *(u8*)(rbp + 0x69);
    /* c4abe */ /* cmp *(u8*)(rbx + 0xB18), 0x0 */
    /* c4ac5 */ if ((*(u8*)(rbx + 0xB18) == 0x0)) goto L_ext_c4b3b; /* outside */
    /* c4ac7 */ /* test al, al */
    /* c4ac9 */ if (((al & al) != 0)) goto L_ext_c4b3b; /* outside */
    /* c4acb */ /* test r15b, r15b */
    /* c4ace */ if (((r15b & r15b) == 0)) goto L_ext_c4b8b; /* outside */
    /* c4ad4 */ r14 = *(u64*)(rbp + 0x8);
    /* c4ad8 */ /* cmp *(u8*)(rbx + 0x105), 0x0 */
    /* c4adf */ if ((*(u8*)(rbx + 0x105) == 0x0)) goto L_ext_c4af3; /* outside */
    /* c4ae1 */ xmm0 = r13d;
    /* c4ae6 */ rsi = r14;
    /* c4ae9 */ rdi = rbp;
    /* c4aec */ fn_b8830(a0, a1, a2, a3, a4, a5);
    /* c4af1 */ goto L_ext_c4b32;
    /* c4af3 */ /* cmp *(u8*)(r14 + 0x17), 0x0 */
    /* c4af8 */ if ((*(u8*)(r14 + 0x17) == 0x0)) goto L_ext_c4b15; /* outside */
    /* c4afa */ rdi = (u64)(rsp + 0xF0);
    /* c4b02 */ edx ^= edx;
    /* c4b04 */ rsi = rbp;
    /* c4b07 */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* c4b0c */ xmm1 = *(f32*)(rsp + 0xFC);
    /* c4b15 */ xmm0 = r13d;
    /* c4b1a */ rdi = rbp;
    /* c4b1d */ fn_b86e0(a0, a1, a2, a3, a4, a5);
    /* c4b22 */ *(u8*)(r14 + 0x16) = 0x0;
    /* c4b27 */ *(u32*)(r14) = eax;
    /* c4b2a */ *(u32*)(r14 + 0x4) = eax;
    /* c4b2e */ *(u32*)(r14 + 0x8) = eax;
    /* c4b32 */ *(u32*)(rbp + 0x64) = 0xBE99999A;
    /* c4b39 */ goto L_ext_c4b78;
    /* c4b3b */ /* test dl, dl */
    /* c4b3d */ if (((dl & dl) == 0)) goto L_ext_c4b78; /* outside */
    /* c4b3f */ /* test al, al */
    /* c4b41 */ if (((al & al) != 0)) goto L_ext_c4b8b; /* outside */
    /* c4b43 */ xmm0 = 0;
    /* c4b46 */ /* asm: xmm0, dword ptr [rbx + 0xd4] */
    /* c4b4d */ if (/* p */ flags) goto L_ext_c4b5c; /* outside */
    /* c4b4f */ if (/* ne */ flags) goto L_ext_c4b5c; /* outside */
    /* c4b51 */ /* asm: xmm0, dword ptr [rbx + 0xd8] */
    /* c4b58 */ if (/* p */ flags) goto L_ext_c4b5c; /* outside */
    /* c4b5a */ if (/* e */ flags) goto L_ext_c4b8b; /* outside */
    /* c4b5c */ rsi = *(u64*)(rbp + 0x8);
    /* c4b60 */ xmm0 = r13d;
    /* c4b65 */ rdi = rbp;
    /* c4b68 */ fn_b8830(a0, a1, a2, a3, a4, a5);
    /* c4b6d */ *(u32*)(rbp + 0x64) = 0xBE99999A;
    /* c4b74 */ *(u8*)(rbp + 0x68) = 0x1;
    /* c4b78 */ /* cmp *(u8*)(rbp + 0x69), 0x0 */
    /* c4b7c */ if ((*(u8*)(rbp + 0x69) == 0x0)) goto L_ext_c4b8b; /* outside */
    /* c4b7e */ /* cmp *(u8*)(rbx + 0xF0), 0x0 */
    /* c4b85 */ if ((*(u8*)(rbx + 0xF0) != 0x0)) goto L_ext_c4b8b; /* outside */
    /* c4b87 */ *(u8*)(rbp + 0x69) = 0x0;
    /* c4b8b */ eax = *(u32*)(rsp + 0x10);
    /* c4b8f */ eax &= 0x220;
    /* c4b94 */ /* cmp eax, 0x20 */
    /* c4b97 */ if ((eax != 0x20)) goto L_ext_c4bf3; /* outside */
    /* c4b99 */ edx = *(u32*)(rsp + 0x4);
    /* c4b9d */ push(0x1);
    /* c4b9f */ edi = 0x200;
    /* c4ba4 */ pop(rsi);
    /* c4ba5 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4baa */ /* test al, al */
    /* c4bac */ if (((al & al) == 0)) goto L_ext_c4bf3; /* outside */
    /* c4bae */ r8 = *(u64*)(rsp + 0x1C8);
    /* c4bb6 */ edx = *(u32*)(rsp + 0x10);
    /* c4bba */ r9d ^= r9d;
    /* c4bbd */ rdi = rbx;
    /* c4bc0 */ rcx = *(u64*)(rsp + 0x1C0);
    /* c4bc8 */ rsi = (u64)(rsp + 0xF0);
    /* c4bd0 */ *(u32*)(rsp + 0xF0) = 0x9;
    /* c4bdb */ fn_be3f0(a0, a1, a2, a3, a4, a5);
    /* c4be0 */ /* test al, al */
    /* c4be2 */ if (((al & al) == 0)) goto L_ext_c4bf3; /* outside */
    /* c4be4 */ esi = *(u32*)(rsp + 0xF0);
    /* c4beb */ rdi = rbp;
    /* c4bee */ fn_c3b60(a0, a1, a2, a3, a4, a5);
    /* c4bf3 */ al = *(u8*)(rbx + 0x104);
    /* c4bf9 */ /* test al, al */
    /* c4bfb */ if (((al & al) == 0)) goto L_ext_c4c06; /* outside */
    /* c4bfd */ /* cmp *(u8*)(rbx + 0x106), 0x0 */
    /* c4c04 */ if ((*(u8*)(rbx + 0x106) == 0x0)) goto L_ext_c4c0d; /* outside */
    /* c4c06 */ al &= *(u8*)(rsp + 0x83);
    /* c4c0d */ /* cmp *(u32*)(rbx + 0xBB8), 0x0 */
    /* c4c14 */ if (((s32)*(u32*)(rbx + 0xBB8) <= (s32)0x0)) goto L_ext_c4c9b; /* outside */
    /* c4c1a */ cl = *(u8*)(rsp + 0x14);
    /* c4c1e */ cl |= *(u8*)(rsp + 0x60);
    /* c4c22 */ if (/* ne */ flags) goto L_ext_c4c8d; /* outside */
    /* c4c24 */ r13d ^= r13d;
    /* c4c27 */ /* test al, al */
    /* c4c29 */ if (((al & al) != 0)) goto L_ext_c4c8d; /* outside */
    /* c4c2b */ /* cmp *(u32*)(rbx + 0xBB8), r13d */
    /* c4c32 */ if (((s32)*(u32*)(rbx + 0xBB8) <= (s32)r13d)) goto L_ext_c4c8d; /* outside */
    /* c4c34 */ rax = *(u64*)(rbx + 0xBC0);
    /* c4c3b */ eax = (u16)*(u16*)(rax r13 * 2);
    /* c4c40 */ *(u32*)(rsp + 0xF0) = eax;
    /* c4c47 */ /* cmp eax, 0x9 */
    /* c4c4a */ if ((eax != 0x9)) goto L_ext_c4c51; /* outside */
    /* c4c4c */ r13++;
    /* c4c4f */ goto L_ext_c4c2b;
    /* c4c51 */ r8 = *(u64*)(rsp + 0x1C8);
    /* c4c59 */ edx = *(u32*)(rsp + 0x10);
    /* c4c5d */ r9d ^= r9d;
    /* c4c60 */ rdi = rbx;
    /* c4c63 */ rcx = *(u64*)(rsp + 0x1C0);
    /* c4c6b */ rsi = (u64)(rsp + 0xF0);
    /* c4c73 */ fn_be3f0(a0, a1, a2, a3, a4, a5);
    /* c4c78 */ /* test al, al */
    /* c4c7a */ if (((al & al) == 0)) goto L_ext_c4c4c; /* outside */
    /* c4c7c */ esi = *(u32*)(rsp + 0xF0);
    /* c4c83 */ rdi = rbp;
    /* c4c86 */ fn_c3b60(a0, a1, a2, a3, a4, a5);
    /* c4c8b */ goto L_ext_c4c4c;
    /* c4c8d */ rdi = (u64)(rbx + 0xBB8);
    /* c4c94 */ esi ^= esi;
    /* c4c96 */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* c4c9b */ eax = *(u32*)(rsp + 0x4);
    /* c4c9f */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c4ca5 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c56cf; /* outside */
    /* c4cab */ r13b = *(u8*)(rbx + 0x1410);
    /* c4cb2 */ /* test r13b, r13b */
    /* c4cb5 */ if (((r13b & r13b) != 0)) goto L_ext_c56cf; /* outside */
    /* c4cbb */ *(u8*)(rsp + 0x14) = 0x0;
    /* c4cc0 */ /* test r12b, r12b */
    /* c4cc3 */ if (((r12b & r12b) != 0)) goto L_ext_c56d7; /* outside */
    /* c4cc9 */ xmm0 = *(f32*)(rsp + 0x48);
    /* c4ccf */ /* asm: xmm0, dword ptr [rbx + 0xc54] */
    /* c4cd7 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c4cdf */ /* asm: eax, xmm0 */
    /* c4ce3 */ *(u32*)(rsp + 0x64) = eax;
    /* c4ce7 */ /* test eax, eax */
    /* c4ce9 */ push(0x1);
    /* c4ceb */ pop(rax);
    /* c4cec */ if (((eax & eax) /* g */)) eax = *(u32*)(rsp + 0x64);
    /* c4cf1 */ r15b = *(u8*)(rbx + 0x104);
    /* c4cf8 */ *(u32*)(rsp + 0x64) = eax;
    /* c4cfc */ rax = *(u64*)(rbp + 0x8);
    /* c4d00 */ ecx = *(u32*)(rsp + 0x64);
    /* c4d04 */ *(u32*)(rax + 0x10) = ecx;
    /* c4d07 */ eax = (u8)*(u8*)(rbx + 0x105);
    /* c4d0e */ eax <<= 0x16;
    /* c4d11 */ /* asm: r14d, eax */
    /* c4d13 */ /* cmp *(u8*)(rsp + 0x83), 0x0 */
    /* c4d1b */ if ((*(u8*)(rsp + 0x83) == 0x0)) goto L_ext_c4d3d; /* outside */
    /* c4d1d */ al = *(u8*)(rbx + 0x106);
    /* c4d23 */ *(u8*)(rsp + 0x60) = al;
    /* c4d27 */ /* test r15b, r15b */
    /* c4d2a */ if (((r15b & r15b) == 0)) goto L_ext_c4d45; /* outside */
    /* c4d2c */ /* cmp *(u8*)(rbx + 0x107), 0x0 */
    /* c4d33 */ if ((*(u8*)(rbx + 0x107) != 0x0)) goto L_ext_c4d42; /* outside */
    /* c4d35 */ /* test al, al */
    /* c4d37 */ if (((al & al) != 0)) r15d = r12d;
    /* c4d3b */ goto L_ext_c4d45;
    /* c4d3d */ *(u8*)(rsp + 0x60) = r15b;
    /* c4d42 */ r15d ^= r15d;
    /* c4d45 */ edx = *(u32*)(rsp + 0x4);
    /* c4d49 */ push(0x1);
    /* c4d4b */ edi = 0x1239;
    /* c4d50 */ pop(rsi);
    /* c4d51 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4d56 */ /* test al, al */
    /* c4d58 */ if (((al & al) != 0)) goto L_ext_c4d73; /* outside */
    /* c4d5a */ edx = *(u32*)(rsp + 0x4);
    /* c4d5e */ push(0x1);
    /* c4d60 */ edi = 0x220A;
    /* c4d65 */ pop(rsi);
    /* c4d66 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4d6b */ *(u8*)(rsp + 0x20) = al;
    /* c4d6f */ /* test al, al */
    /* c4d71 */ if (((al & al) == 0)) goto L_ext_c4d97; /* outside */
    /* c4d73 */ *(u8*)(rsp + 0x20) = 0x0;
    /* c4d78 */ /* test *(u8*)(rsp + 0x11), 0x6 */
    /* c4d7d */ if (((*(u8*)(rsp + 0x11) & 0x6) != 0)) goto L_ext_c4d97; /* outside */
    /* c4d7f */ *(u8*)(rsp + 0x20) = 0x1;
    /* c4d84 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c4d89 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c4d97; /* outside */
    /* c4d8b */ rdi = rbp;
    /* c4d8e */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c4d93 */ *(u8*)(rsp + 0x20) = al;
    /* c4d97 */ edx = *(u32*)(rsp + 0x4);
    /* c4d9b */ esi ^= esi;
    /* c4d9d */ edi = 0x1224;
    /* c4da2 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4da7 */ /* test al, al */
    /* c4da9 */ if (((al & al) != 0)) goto L_ext_c4dc3; /* outside */
    /* c4dab */ edx = *(u32*)(rsp + 0x4);
    /* c4daf */ esi ^= esi;
    /* c4db1 */ edi = 0x1209;
    /* c4db6 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4dbb */ *(u8*)(rsp + 0x68) = al;
    /* c4dbf */ /* test al, al */
    /* c4dc1 */ if (((al & al) == 0)) goto L_ext_c4dea; /* outside */
    /* c4dc3 */ *(u8*)(rsp + 0x68) = 0x0;
    /* c4dc8 */ /* cmp *(u32*)(rsp + 0x88), 0x0 */
    /* c4dd0 */ if ((*(u32*)(rsp + 0x88) != 0x0)) goto L_ext_c4dea; /* outside */
    /* c4dd2 */ *(u8*)(rsp + 0x68) = 0x1;
    /* c4dd7 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c4ddc */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c4dea; /* outside */
    /* c4dde */ rdi = rbp;
    /* c4de1 */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c4de6 */ *(u8*)(rsp + 0x68) = al;
    /* c4dea */ edx = *(u32*)(rsp + 0x4);
    /* c4dee */ push(0x1);
    /* c4df0 */ edi = 0x1237;
    /* c4df5 */ pop(rsi);
    /* c4df6 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4dfb */ /* test al, al */
    /* c4dfd */ if (((al & al) != 0)) goto L_ext_c4e17; /* outside */
    /* c4dff */ edx = *(u32*)(rsp + 0x4);
    /* c4e03 */ push(0x1);
    /* c4e05 */ edi = 0x2209;
    /* c4e0a */ pop(rsi);
    /* c4e0b */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4e10 */ r13d = eax;
    /* c4e13 */ /* test al, al */
    /* c4e15 */ if (((al & al) == 0)) goto L_ext_c4e24; /* outside */
    /* c4e17 */ r13d = *(u32*)(rsp + 0x34);
    /* c4e1c */ r13d >>= 0x9;
    /* c4e20 */ r13d ^= 0x1;
    /* c4e24 */ edx = *(u32*)(rsp + 0x4);
    /* c4e28 */ push(0x1);
    /* c4e2a */ edi = 0x123B;
    /* c4e2f */ pop(rsi);
    /* c4e30 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4e35 */ *(u8*)(rsp + 0x81) = al;
    /* c4e3c */ /* test al, al */
    /* c4e3e */ if (((al & al) == 0)) goto L_ext_c4e4f; /* outside */
    /* c4e40 */ /* test *(u16*)(rsp + 0x11), 0x102 */
    /* c4e47 */ *(u8*)(rsp + 0x81) = (((*(u16*)(rsp + 0x11) & 0x102) == 0) ? 1 : 0); /* sete */
    /* c4e4f */ edx = *(u32*)(rsp + 0x4);
    /* c4e53 */ push(0x1);
    /* c4e55 */ edi = 0x123A;
    /* c4e5a */ pop(rsi);
    /* c4e5b */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4e60 */ /* test al, al */
    /* c4e62 */ if (((al & al) != 0)) goto L_ext_c4e80; /* outside */
    /* c4e64 */ edx = *(u32*)(rsp + 0x4);
    /* c4e68 */ push(0x1);
    /* c4e6a */ edi = 0x323B;
    /* c4e6f */ pop(rsi);
    /* c4e70 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4e75 */ *(u8*)(rsp + 0x8C) = al;
    /* c4e7c */ /* test al, al */
    /* c4e7e */ if (((al & al) == 0)) goto L_ext_c4e8f; /* outside */
    /* c4e80 */ /* test *(u16*)(rsp + 0x11), 0x102 */
    /* c4e87 */ *(u8*)(rsp + 0x8C) = (((*(u16*)(rsp + 0x11) & 0x102) == 0) ? 1 : 0); /* sete */
    /* c4e8f */ edx = *(u32*)(rsp + 0x4);
    /* c4e93 */ esi ^= esi;
    /* c4e95 */ edi = 0x1222;
    /* c4e9a */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4e9f */ *(u8*)(rsp + 0x14) = 0x0;
    /* c4ea4 */ *(u8*)(rsp + 0x8F) = al;
    /* c4eab */ /* test *(u8*)(rbx + 0x8), 0x2 */
    /* c4eaf */ if (((*(u8*)(rbx + 0x8) & 0x2) == 0)) goto L_ext_c4ebb; /* outside */
    /* c4eb1 */ al = *(u8*)(rbx + 0xC);
    /* c4eb4 */ eax &= 0x1;
    /* c4eb7 */ *(u8*)(rsp + 0x14) = al;
    /* c4ebb */ push(0x1);
    /* c4ebd */ edi = 0x20D;
    /* c4ec2 */ pop(rsi);
    /* c4ec3 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4ec8 */ *(u8*)(rsp + 0x8D) = al;
    /* c4ecf */ /* test al, al */
    /* c4ed1 */ if (((al & al) != 0)) goto L_ext_c4ee7; /* outside */
    /* c4ed3 */ push(0x1);
    /* c4ed5 */ edi = 0x273;
    /* c4eda */ pop(rsi);
    /* c4edb */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4ee0 */ *(u8*)(rsp + 0x8D) = al;
    /* c4ee7 */ *(u8*)(rsp + 0x70) = 0x0;
    /* c4eec */ /* cmp *(u8*)(rsp + 0x14), 0x0 */
    /* c4ef1 */ if ((*(u8*)(rsp + 0x14) == 0x0)) goto L_ext_c4f21; /* outside */
    /* c4ef3 */ /* cmp *(u8*)(rbx + 0x58), 0x1 */
    /* c4ef7 */ /* asm: edi, edi */
    /* c4ef9 */ esi ^= esi;
    /* c4efb */ edi &= 0x2;
    /* c4efe */ edi += 0x27B;
    /* c4f04 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4f09 */ *(u8*)(rsp + 0x70) = al;
    /* c4f0d */ /* test al, al */
    /* c4f0f */ if (((al & al) != 0)) goto L_ext_c4f21; /* outside */
    /* c4f11 */ esi ^= esi;
    /* c4f13 */ edi = 0x27C;
    /* c4f18 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4f1d */ *(u8*)(rsp + 0x70) = al;
    /* c4f21 */ edx = *(u32*)(rsp + 0x4);
    /* c4f25 */ push(0x1);
    /* c4f27 */ edi = 0x20E;
    /* c4f2c */ pop(rsi);
    /* c4f2d */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4f32 */ r12d = eax;
    /* c4f35 */ /* test al, al */
    /* c4f37 */ if (((al & al) != 0)) goto L_ext_c4f5e; /* outside */
    /* c4f39 */ /* cmp *(u8*)(rsp + 0x14), 0x0 */
    /* c4f3e */ if ((*(u8*)(rsp + 0x14) == 0x0)) goto L_ext_c4f5e; /* outside */
    /* c4f40 */ /* cmp *(u8*)(rbx + 0x58), 0x1 */
    /* c4f44 */ edx = *(u32*)(rsp + 0x4);
    /* c4f48 */ push(0x1);
    /* c4f4a */ /* asm: edi, edi */
    /* c4f4c */ pop(rsi);
    /* c4f4d */ edi &= 0xFFFFFFFE;
    /* c4f50 */ edi += 0x27D;
    /* c4f56 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c4f5b */ r12d = eax;
    /* c4f5e */ push(0x1);
    /* c4f60 */ edi = 0x201;
    /* c4f65 */ pop(rsi);
    /* c4f66 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4f6b */ *(u8*)(rsp + 0x14) = al;
    /* c4f6f */ /* test al, al */
    /* c4f71 */ if (((al & al) == 0)) goto L_ext_c4f95; /* outside */
    /* c4f73 */ esi = 0x200004;
    /* c4f78 */ /* test r15b, r15b */
    /* c4f7b */ if (((r15b & r15b) != 0)) goto L_ext_c4f8d; /* outside */
    /* c4f7d */ /* cmp *(u8*)(rsp + 0x60), 0x1 */
    /* c4f82 */ /* asm: esi, esi */
    /* c4f84 */ esi &= 0xFFFFFFF4;
    /* c4f87 */ esi += 0x20000C;
    /* c4f8d */ esi |= r14d;
    /* c4f90 */ goto L_ext_c526f;
    /* c4f95 */ push(0x1);
    /* c4f97 */ edi = 0x202;
    /* c4f9c */ pop(rsi);
    /* c4f9d */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4fa2 */ /* test al, al */
    /* c4fa4 */ if (((al & al) == 0)) goto L_ext_c4fc8; /* outside */
    /* c4fa6 */ esi = 0x200005;
    /* c4fab */ /* test r15b, r15b */
    /* c4fae */ if (((r15b & r15b) != 0)) goto L_ext_c4fc0; /* outside */
    /* c4fb0 */ /* cmp *(u8*)(rsp + 0x60), 0x1 */
    /* c4fb5 */ /* asm: esi, esi */
    /* c4fb7 */ esi &= 0xFFFFFFF4;
    /* c4fba */ esi += 0x20000D;
    /* c4fc0 */ esi |= r14d;
    /* c4fc3 */ goto L_ext_c5193;
    /* c4fc8 */ push(0x1);
    /* c4fca */ edi = 0x203;
    /* c4fcf */ pop(rsi);
    /* c4fd0 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4fd5 */ al &= *(u8*)(rsp + 0x54);
    /* c4fd9 */ *(u8*)(rsp + 0x14) = al;
    /* c4fdd */ if (/* ne */ flags) goto L_ext_c4ff4; /* outside */
    /* c4fdf */ push(0x1);
    /* c4fe1 */ edi = 0x204;
    /* c4fe6 */ pop(rsi);
    /* c4fe7 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c4fec */ /* test *(u8*)(rsp + 0x54), al */
    /* c4ff0 */ if (((*(u8*)(rsp + 0x54) & al) == 0)) goto L_ext_c504b; /* outside */
    /* c4ff2 */ goto L_ext_c5064;
    /* c4ff4 */ r12b = *(u8*)(rbx + 0x104);
    /* c4ffb */ /* test r12b, r12b */
    /* c4ffe */ if (((r12b & r12b) == 0)) goto L_ext_c502c; /* outside */
    /* c5000 */ rax = *(u64*)(rsp + 0x18);
    /* c5005 */ xmm0 = 0;
    /* c5008 */ xmm1 = *(f32*)(rax + 0x9C);
    /* c5010 */ /* asm: xmm1, dword ptr [rbx + 0x10a8] */
    /* c5018 */ /* asm: rdi, rax */
    /* c501a */ /* asm: xmm0, xmm1 */
    /* c501f */ /* asm: xmm0, xmm1 */
    /* c5022 */ fn_8bb70(a0, a1, a2, a3, a4, a5);
    /* c5027 */ goto L_ext_c56b2;
    /* c502c */ /* cmp r15b, 0x1 */
    /* c5030 */ rdi = rbp;
    /* c5033 */ /* asm: esi, esi */
    /* c5035 */ esi &= 0xFFFFFFFC;
    /* c5038 */ esi += 0x200006;
    /* c503e */ esi |= r14d;
    /* c5041 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c5046 */ goto L_ext_c549e;
    /* c504b */ push(0x1);
    /* c504d */ edi = 0x205;
    /* c5052 */ pop(rsi);
    /* c5053 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c5058 */ al &= *(u8*)(rsp + 0x54);
    /* c505c */ *(u8*)(rsp + 0x14) = al;
    /* c5060 */ if (/* e */ flags) goto L_ext_c50bc; /* outside */
    /* c5062 */ goto L_ext_c50d1;
    /* c5064 */ r12b = *(u8*)(rbx + 0x104);
    /* c506b */ /* test r12b, r12b */
    /* c506e */ if (((r12b & r12b) == 0)) goto L_ext_c509d; /* outside */
    /* c5070 */ fn_8bb30(a0, a1, a2, a3, a4, a5);
    /* c5075 */ rax = *(u64*)(rsp + 0x18);
    /* c507a */ xmm1 = xmm0;
    /* c507d */ xmm0 = *(f32*)(rax + 0x9C);
    /* c5085 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c508d */ /* asm: rdi, rax */
    /* c508f */ /* asm: xmm0, xmm1 */
    /* c5093 */ fn_8bb70(a0, a1, a2, a3, a4, a5);
    /* c5098 */ goto L_ext_c519b;
    /* c509d */ /* cmp r15b, 0x1 */
    /* c50a1 */ rdi = rbp;
    /* c50a4 */ /* asm: esi, esi */
    /* c50a6 */ esi &= 0xFFFFFFFC;
    /* c50a9 */ esi += 0x200007;
    /* c50af */ esi |= r14d;
    /* c50b2 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c50b7 */ goto L_ext_c569e;
    /* c50bc */ push(0x1);
    /* c50be */ edi = 0x206;
    /* c50c3 */ pop(rsi);
    /* c50c4 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c50c9 */ /* test *(u8*)(rsp + 0x54), al */
    /* c50cd */ if (((*(u8*)(rsp + 0x54) & al) == 0)) goto L_ext_c5105; /* outside */
    /* c50cf */ goto L_ext_c513a;
    /* c50d1 */ esi = r14d;
    /* c50d4 */ rdi = rbp;
    /* c50d7 */ esi |= 0x20000E;
    /* c50dd */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c50e2 */ /* asm: xmm0, dword ptr [rsp + 0x64] */
    /* c50e8 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c50f0 */ xmm5 = *(f32*)(rsp + 0x30);
    /* c50f6 */ /* asm: xmm5, xmm0 */
    /* c50fa */ *(f32*)(rsp + 0x30) = xmm5;
    /* c5100 */ goto L_ext_c56b2;
    /* c5105 */ push(0x1);
    /* c5107 */ edi = 0x207;
    /* c510c */ pop(rsi);
    /* c510d */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c5112 */ *(u8*)(rsp + 0x14) = al;
    /* c5116 */ /* test al, al */
    /* c5118 */ if (((al & al) == 0)) goto L_ext_c5167; /* outside */
    /* c511a */ eax = r14d;
    /* c511d */ esi = r14d;
    /* c5120 */ eax |= 0x200006;
    /* c5125 */ esi |= 0x200004;
    /* c512b */ /* cmp *(u8*)(rbx + 0x104), 0x0 */
    /* c5132 */ if ((*(u8*)(rbx + 0x104) != 0x0)) esi = eax;
    /* c5135 */ goto L_ext_c526f;
    /* c513a */ esi = r14d;
    /* c513d */ rdi = rbp;
    /* c5140 */ esi |= 0x20000F;
    /* c5146 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c514b */ /* asm: xmm0, dword ptr [rsp + 0x64] */
    /* c5151 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c5159 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c515f */ *(f32*)(rsp + 0x30) = xmm0;
    /* c5165 */ goto L_ext_c519b;
    /* c5167 */ push(0x1);
    /* c5169 */ edi = 0x208;
    /* c516e */ pop(rsi);
    /* c516f */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c5174 */ /* test al, al */
    /* c5176 */ if (((al & al) == 0)) goto L_ext_c51a3; /* outside */
    /* c5178 */ eax = r14d;
    /* c517b */ esi = r14d;
    /* c517e */ eax |= 0x200007;
    /* c5183 */ esi |= 0x200005;
    /* c5189 */ /* cmp *(u8*)(rbx + 0x104), 0x0 */
    /* c5190 */ if ((*(u8*)(rbx + 0x104) != 0x0)) esi = eax;
    /* c5193 */ rdi = rbp;
    /* c5196 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c519b */ r13d ^= r13d;
    /* c519e */ goto L_ext_c56ba;
    /* c51a3 */ push(0x1);
    /* c51a5 */ edi = 0x20A;
    /* c51aa */ pop(rsi);
    /* c51ab */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c51b0 */ r15d = *(u32*)(rsp + 0x34);
    /* c51b5 */ r15d >>= 0x9;
    /* c51b9 */ r15d ^= 0x1;
    /* c51bd */ /* test al, al */
    /* c51bf */ if (((al & al) == 0)) goto L_ext_c51cd; /* outside */
    /* c51c1 */ /* cmp *(u8*)(rsp + 0x20), 0x1 */
    /* c51c6 */ if ((*(u8*)(rsp + 0x20) == 0x1)) goto L_ext_c51cd; /* outside */
    /* c51c8 */ /* test r15b, r15b */
    /* c51cb */ if (((r15b & r15b) != 0)) goto L_ext_c51e1; /* outside */
    /* c51cd */ push(0x1);
    /* c51cf */ edi = 0x20B;
    /* c51d4 */ pop(rsi);
    /* c51d5 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c51da */ /* test al, r15b */
    /* c51dd */ if (((al & r15b) == 0)) goto L_ext_c5209; /* outside */
    /* c51df */ goto L_ext_c521f;
    /* c51e1 */ rdi = rbp;
    /* c51e4 */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c51e9 */ al--;
    /* c51eb */ if (/* e */ flags) goto L_ext_c51fe; /* outside */
    /* c51ed */ /* cmp *(u8*)(rsp + 0x60), 0x0 */
    /* c51f2 */ if ((*(u8*)(rsp + 0x60) == 0x0)) goto L_ext_c51fe; /* outside */
    /* c51f4 */ esi = 0x60000D;
    /* c51f9 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c51fe */ esi = r14d;
    /* c5201 */ esi |= 0x200008;
    /* c5207 */ goto L_ext_c526f;
    /* c5209 */ al = *(u8*)(rsp + 0x8D);
    /* c5210 */ al |= *(u8*)(rsp + 0x70);
    /* c5214 */ *(u8*)(rsp + 0x14) = al;
    /* c5218 */ if (/* ne */ flags) goto L_ext_c527c; /* outside */
    /* c521a */ goto L_ext_c5336;
    /* c521f */ rdi = rbp;
    /* c5222 */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c5227 */ /* test al, al */
    /* c5229 */ if (((al & al) != 0)) goto L_ext_c5266; /* outside */
    /* c522b */ esi = 0x60000C;
    /* c5230 */ /* cmp *(u8*)(rsp + 0x60), 0x0 */
    /* c5235 */ if ((*(u8*)(rsp + 0x60) != 0x0)) goto L_ext_c5261; /* outside */
    /* c5237 */ /* cmp *(u8*)(rsp + 0x83), 0x0 */
    /* c523f */ if ((*(u8*)(rsp + 0x83) == 0x0)) goto L_ext_c5266; /* outside */
    /* c5241 */ /* cmp *(u8*)(rbx + 0x104), 0x0 */
    /* c5248 */ if ((*(u8*)(rbx + 0x104) == 0x0)) goto L_ext_c5266; /* outside */
    /* c524a */ /* cmp *(u8*)(rbx + 0x106), 0x0 */
    /* c5251 */ if ((*(u8*)(rbx + 0x106) != 0x0)) goto L_ext_c5266; /* outside */
    /* c5253 */ /* cmp *(u8*)(rbx + 0x107), 0x0 */
    /* c525a */ if ((*(u8*)(rbx + 0x107) != 0x0)) goto L_ext_c5266; /* outside */
    /* c525c */ esi = 0x600004;
    /* c5261 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c5266 */ esi = r14d;
    /* c5269 */ esi |= 0x200009;
    /* c526f */ rdi = rbp;
    /* c5272 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c5277 */ goto L_ext_c56b2;
    /* c527c */ eax = *(u32*)(rsp + 0x28);
    /* c5280 */ r12b = *(u8*)(rsp + 0x70);
    /* c5285 */ eax >>= 0x1A;
    /* c5288 */ /* asm: r13d, eax */
    /* c528a */ r13d ^= 0x1;
    /* c528e */ r12b |= r13b;
    /* c5291 */ if (/* ne */ flags) goto L_ext_c52bc; /* outside */
    /* c5293 */ /* dword ptr [rsp + 0x10], 8 */
    /* c5299 */ r13b = *(u8*)(rbx + 0x104);
    /* c52a0 */ if (/* ae */ flags) goto L_ext_c52b1; /* outside */
    /* c52a2 */ /* test r13b, r13b */
    /* c52a5 */ if (((r13b & r13b) != 0)) goto L_ext_c52dd; /* outside */
    /* c52a7 */ r12b = *(u8*)(rsp + 0x14);
    /* c52ac */ goto L_ext_c56bd;
    /* c52b1 */ /* test r13b, r13b */
    /* c52b4 */ if (((r13b & r13b) != 0)) goto L_ext_c5696; /* outside */
    /* c52ba */ goto L_ext_c52dd;
    /* c52bc */ *(u8*)(rsp + 0x14) = r12b;
    /* c52c1 */ r13b &= *(u8*)(rbx + 0x63);
    /* c52c5 */ if (/* e */ flags) goto L_ext_c56bd; /* outside */
    /* c52cb */ rdi = rbp;
    /* c52ce */ fn_be360(a0, a1, a2, a3, a4, a5);
    /* c52d3 */ *(u8*)(rsp + 0x14) = r13b;
    /* c52d8 */ goto L_ext_c519b;
    /* c52dd */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* c52e2 */ if ((*(u32*)(rsp + 0x34) != 0x0)) goto L_ext_c549e; /* outside */
    /* c52e8 */ r8 = *(u64*)(rsp + 0x1C8);
    /* c52f0 */ edx = *(u32*)(rsp + 0x10);
    /* c52f4 */ r9d ^= r9d;
    /* c52f7 */ rdi = rbx;
    /* c52fa */ rcx = *(u64*)(rsp + 0x1C0);
    /* c5302 */ rsi = (u64)(rsp + 0xF0);
    /* c530a */ *(u32*)(rsp + 0xF0) = 0xA;
    /* c5315 */ fn_be3f0(a0, a1, a2, a3, a4, a5);
    /* c531a */ /* test al, al */
    /* c531c */ if (((al & al) == 0)) goto L_ext_c549e; /* outside */
    /* c5322 */ esi = *(u32*)(rsp + 0xF0);
    /* c5329 */ rdi = rbp;
    /* c532c */ fn_c3b60(a0, a1, a2, a3, a4, a5);
    /* c5331 */ goto L_ext_c549e;
    /* c5336 */ /* test r12b, r12b */
    /* c5339 */ if (((r12b & r12b) == 0)) goto L_ext_c535f; /* outside */
    /* c533b */ /* test *(u8*)(rsp + 0x10), 0x80 */
    /* c5340 */ if (((*(u8*)(rsp + 0x10) & 0x80) == 0)) goto L_ext_c56a3; /* outside */
    /* c5346 */ rax = *(u64*)(rsp + 0x8);
    /* c534b */ r13d = r12d;
    /* c534e */ /* cmp *(u8*)(rax), 0x0 */
    /* c5351 */ if ((*(u8*)(rax) != 0x0)) goto L_ext_c56ba; /* outside */
    /* c5357 */ r13d ^= r13d;
    /* c535a */ goto L_ext_c56a6;
    /* c535f */ al = *(u8*)(rsp + 0x8C);
    /* c5366 */ al |= *(u8*)(rsp + 0x81);
    /* c536d */ *(u8*)(rsp + 0x14) = al;
    /* c5371 */ if (/* e */ flags) goto L_ext_c5397; /* outside */
    /* c5373 */ eax = (u8)*(u8*)(rsp + 0x81);
    /* c537b */ esi = 0x20000B;
    /* c5380 */ rdi = rbp;
    /* c5383 */ esi -= eax;
    /* c5385 */ fn_c30d0(a0, a1, a2, a3, a4, a5);
    /* c538a */ rdi = rbp;
    /* c538d */ fn_be320(a0, a1, a2, a3, a4, a5);
    /* c5392 */ goto L_ext_c549e;
    /* c5397 */ /* cmp *(u8*)(rsp + 0x8F), 0x0 */
    /* c539f */ if ((*(u8*)(rsp + 0x8F) == 0x0)) goto L_ext_c53b2; /* outside */
    /* c53a1 */ rdi = rbp;
    /* c53a4 */ fn_be360(a0, a1, a2, a3, a4, a5);
    /* c53a9 */ *(u8*)(rbp + 0x68) = 0x1;
    /* c53ad */ goto L_ext_c569e;
    /* c53b2 */ r12b = *(u8*)(rsp + 0x68);
    /* c53b7 */ r12b |= *(u8*)(rsp + 0x20);
    /* c53bc */ if (/* e */ flags) goto L_ext_c5489; /* outside */
    /* c53c2 */ /* cmp *(u64*)(rbx + 0xBD0), 0x0 */
    /* c53ca */ if ((*(u64*)(rbx + 0xBD0) == 0x0)) goto L_ext_c543f; /* outside */
    /* c53cc */ rdi = rbp;
    /* c53cf */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c53d4 */ /* test al, al */
    /* c53d6 */ if (((al & al) != 0)) goto L_ext_c53e1; /* outside */
    /* c53d8 */ r12d = *(u32*)(rbp + 0x18);
    /* c53dc */ r13d ^= r13d;
    /* c53df */ goto L_ext_c53fa;
    /* c53e1 */ rdx = *(u64*)(rbp + 0x8);
    /* c53e5 */ eax = *(u32*)(rdx + 0x8);
    /* c53e8 */ edx = *(u32*)(rdx + 0x4);
    /* c53eb */ /* cmp eax, edx */
    /* c53ed */ r13d = edx;
    /* c53f0 */ if (/* ge */ flags) edx = eax;
    /* c53f3 */ if (/* le */ flags) r13d = eax;
    /* c53f7 */ r12d = edx;
    /* c53fa */ r12d -= r13d;
    /* c53fd */ rdi = (u64)(rbx + 0x28E8);
    /* c5404 */ esi = (u64)(r12 + 0x1);
    /* c5409 */ r12 = (s32)r12d;
    /* c540c */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* c5411 */ rdi = *(u64*)(rbx + 0x28F0);
    /* c5418 */ rsi = (s32)r13d;
    /* c541b */ rdx = r12;
    /* c541e */ rsi += *(u64*)(rbp + 0x20);
    /* c5422 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c5427 */ rax = *(u64*)(rbx + 0x28F0);
    /* c542e */ *(u8*)(rax r12) = 0x0;
    /* c5433 */ rdi = *(u64*)(rbx + 0x28F0);
    /* c543a */ fn_88b30(a0, a1, a2, a3, a4, a5);
    /* c543f */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* c5444 */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_c56b2; /* outside */
    /* c544a */ rdi = rbp;
    /* c544d */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c5452 */ /* test al, al */
    /* c5454 */ if (((al & al) != 0)) goto L_ext_c545b; /* outside */
    /* c5456 */ fn_be360(a0, a1, a2, a3, a4, a5);
    /* c545b */ r12 = *(u64*)(rbp + 0x8);
    /* c545f */ *(u8*)(rbp + 0x68) = 0x1;
    /* c5463 */ eax = *(u32*)(r12 + 0x8);
    /* c5468 */ /* cmp *(u32*)(r12 + 0x4), eax */
    /* c546d */ if ((*(u32*)(r12 + 0x4) == eax)) goto L_ext_c56b2; /* outside */
    /* c5473 */ rsi = r12;
    /* c5476 */ rdi = rbp;
    /* c5479 */ fn_b83f0(a0, a1, a2, a3, a4, a5);
    /* c547e */ *(u8*)(r12 + 0x16) = 0x0;
    /* c5484 */ goto L_ext_c56b2;
    /* c5489 */ /* test r13b, r13b */
    /* c548c */ if (((r13b & r13b) == 0)) goto L_ext_c56bd; /* outside */
    /* c5492 */ fn_88b10(a0, a1, a2, a3, a4, a5);
    /* c5497 */ /* asm: r14, rax */
    /* c5499 */ /* test r14, r14 */
    /* c549c */ if (((r14 & r14) != 0)) goto L_ext_c54ab; /* outside */
    /* c549e */ *(u8*)(rsp + 0x14) = 0x0;
    /* c54a3 */ r13d ^= r13d;
    /* c54a6 */ goto L_ext_c56bd;
    /* c54ab */ rdi = r14;
    /* c54ae */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c54b3 */ rdi = (u64)(rsp + 0xA0);
    /* c54bb */ *(u64*)(rsp + 0xA0) &= 0x0;
    /* c54c4 */ *(u64*)(rsp + 0xA8) &= 0x0;
    /* c54cd */ esi = (u64)(rax + 0x1);
    /* c54d0 */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* c54d5 */ eax = *(u32*)(rsp + 0xA4);
    /* c54dc */ r15d = *(u32*)(rsp + 0xA0);
    /* c54e4 */ r13 = *(u64*)(rsp + 0xA8);
    /* c54ec */ *(u32*)(rsp + 0x14) = eax;
    /* c54f0 */ /* cmp *(u8*)(r14), 0x0 */
    /* c54f4 */ if ((*(u8*)(r14) == 0x0)) goto L_ext_c55ca; /* outside */
    /* c54fa */ rdi = (u64)(rsp + 0xE0);
    /* c5502 */ edx ^= edx;
    /* c5504 */ rsi = r14;
    /* c5507 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* c550c */ push(0x1);
    /* c550e */ pop(r9);
    /* c5510 */ rdi = rbx;
    /* c5513 */ r8 = *(u64*)(rsp + 0x1C8);
    /* c551b */ rcx = *(u64*)(rsp + 0x1C0);
    /* c5523 */ rax = (s64)eax;
    /* c5525 */ edx = *(u32*)(rsp + 0x10);
    /* c5529 */ r14 += rax;
    /* c552c */ rsi = (u64)(rsp + 0xE0);
    /* c5534 */ fn_be3f0(a0, a1, a2, a3, a4, a5);
    /* c5539 */ /* test al, al */
    /* c553b */ if (((al & al) == 0)) goto L_ext_c54f0; /* outside */
    /* c553d */ esi = *(u32*)(rsp + 0xE0);
    /* c5544 */ rdi = (u64)(rsp + 0xF0);
    /* c554c */ fn_866d0(a0, a1, a2, a3, a4, a5);
    /* c5551 */ rdi = (u64)(rsp + 0xF0);
    /* c5559 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c555e */ ecx = *(u32*)(rsp + 0x14);
    /* c5562 */ rdi = (u64)(rsp + 0xA0);
    /* c556a */ *(u32*)(rsp + 0xA0) = r15d;
    /* c5572 */ esi = (u64)(r15 rax);
    /* c5576 */ *(u64*)(rsp + 0xA8) = r13;
    /* c557e */ *(u64*)(rsp + 0x20) = rax;
    /* c5583 */ *(u32*)(rsp + 0xA4) = ecx;
    /* c558a */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c558f */ rdi = (s32)*(u32*)(rsp + 0xA0);
    /* c5597 */ rdx = (s32)*(u32*)(rsp + 0x20);
    /* c559c */ rsi = (u64)(rsp + 0xF0);
    /* c55a4 */ r13 = *(u64*)(rsp + 0xA8);
    /* c55ac */ eax = *(u32*)(rsp + 0xA4);
    /* c55b3 */ r15 = rdi;
    /* c55b6 */ rdi -= rdx;
    /* c55b9 */ rdi += r13;
    /* c55bc */ *(u32*)(rsp + 0x14) = eax;
    /* c55c0 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c55c5 */ goto L_ext_c54f0;
    /* c55ca */ /* test r15d, r15d */
    /* c55cd */ if (((r15d & r15d) /* le */)) goto L_ext_c5689; /* outside */
    /* c55d3 */ *(u8*)(rsp + 0xF0) = 0x0;
    /* c55db */ /* cmp *(u32*)(rsp + 0x14), r15d */
    /* c55e0 */ if ((*(u32*)(rsp + 0x14) != r15d)) goto L_ext_c562a; /* outside */
    /* c55e2 */ esi = r15d;
    /* c55e5 */ r10d = (u64)(r15 + 0x1);
    /* c55e9 */ rdi = (u64)(rsp + 0xA0);
    /* c55f1 */ *(u32*)(rsp + 0xA0) = r15d;
    /* c55f9 */ esi >>= 0x1;
    /* c55fb */ *(u32*)(rsp + 0xA4) = r15d;
    /* c5603 */ esi += r15d;
    /* c5606 */ *(u64*)(rsp + 0xA8) = r13;
    /* c560e */ /* cmp esi, r10d */
    /* c5611 */ if (((s32)esi < (s32)r10d)) esi = r10d;
    /* c5615 */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* c561a */ r15d = *(u32*)(rsp + 0xA0);
    /* c5622 */ r13 = *(u64*)(rsp + 0xA8);
    /* c562a */ rsi = (u64)(rsp + 0xF0);
    /* c5632 */ push(0x1);
    /* c5634 */ rdi = (s32)r15d;
    /* c5637 */ pop(rdx);
    /* c5638 */ rdi += r13;
    /* c563b */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c5640 */ r14 = *(u64*)(rbp + 0x8);
    /* c5644 */ edi = *(u32*)(rbp + 0x18);
    /* c5647 */ rsi = r14;
    /* c564a */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c564f */ rdi = rbp;
    /* c5652 */ fn_b83f0(a0, a1, a2, a3, a4, a5);
    /* c5657 */ esi = *(u32*)(r14);
    /* c565a */ ecx = r15d;
    /* c565d */ rdx = r13;
    /* c5660 */ rdi = rbp;
    /* c5663 */ fn_c3000(a0, a1, a2, a3, a4, a5);
    /* c5668 */ /* test al, al */
    /* c566a */ if (((al & al) == 0)) goto L_ext_c5685; /* outside */
    /* c566c */ esi = *(u32*)(r14);
    /* c566f */ rdi = (u64)(r14 + 0x20);
    /* c5673 */ ecx = r15d;
    /* c5676 */ edx ^= edx;
    /* c5678 */ fn_b82d0(a0, a1, a2, a3, a4, a5);
    /* c567d */ *(u32*)(r14) += r15d;
    /* c5680 */ *(u8*)(r14 + 0x16) = 0x0;
    /* c5685 */ *(u8*)(rbp + 0x68) = 0x1;
    /* c5689 */ rdi = r13;
    /* c568c */ fn_b7f00(a0, a1, a2, a3, a4, a5);
    /* c5691 */ goto L_ext_c549e;
    /* c5696 */ *(u8*)(rsp + 0x14) = r13b;
    /* c569b */ r12d = r13d;
    /* c569e */ r13d ^= r13d;
    /* c56a1 */ goto L_ext_c56bd;
    /* c56a3 */ r13d = r12d;
    /* c56a6 */ *(u8*)(rsp + 0x38) = 0x0;
    /* c56ab */ *(u8*)(rsp + 0x3F) = 0x0;
    /* c56b0 */ goto L_ext_c56bd;
    /* c56b2 */ *(u8*)(rsp + 0x14) = 0x0;
    /* c56b7 */ r13d ^= r13d;
    /* c56ba */ r12d ^= r12d;
    /* c56bd */ rdi = rbp;
    /* c56c0 */ fn_be310(a0, a1, a2, a3, a4, a5);
    /* c56c5 */ al &= *(u8*)(rsp + 0x3F);
    /* c56c9 */ *(u8*)(rsp + 0x38) |= al;
    /* c56cd */ goto L_ext_c56d7;
    /* c56cf */ *(u8*)(rsp + 0x14) = 0x0;
    /* c56d4 */ r13d ^= r13d;
    /* c56d7 */ eax = *(u32*)(rsp + 0x4);
    /* c56db */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c56e1 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c5a13; /* outside */
    /* c56e7 */ eax = *(u32*)(rsp + 0x34);
    /* c56eb */ eax >>= 0x9;
    /* c56ee */ eax ^= 0x1;
    /* c56f1 */ al &= r13b;
    /* c56f4 */ *(u8*)(rsp + 0x20) = al;
    /* c56f8 */ if (/* e */ flags) goto L_ext_c57be; /* outside */
    /* c56fe */ /* test *(u8*)(rsp + 0x10), 0x80 */
    /* c5703 */ if (((*(u8*)(rsp + 0x10) & 0x80) == 0)) goto L_ext_c5742; /* outside */
    /* c5705 */ r13 = *(u64*)(rbp + 0x8);
    /* c5709 */ ecx = *(u32*)(rbp + 0x18);
    /* c570c */ r8d ^= r8d;
    /* c570f */ edx ^= edx;
    /* c5711 */ rdi = rbp;
    /* c5714 */ r14 = (u64)&g_ef660;
    /* c571b */ rsi = r13;
    /* c571e */ fn_b8440(a0, a1, a2, a3, a4, a5);
    /* c5723 */ edx = *(u32*)(rbp + 0x18);
    /* c5726 */ esi ^= esi;
    /* c5728 */ rdi = rbp;
    /* c572b */ fn_b6640(a0, a1, a2, a3, a4, a5);
    /* c5730 */ *(u64*)(r13) &= 0x0;
    /* c5735 */ *(u32*)(r13 + 0x8) &= 0x0;
    /* c573a */ r13d ^= r13d;
    /* c573d */ goto L_ext_c57cb;
    /* c5742 */ rsi = *(u64*)(rbp + 0x40);
    /* c5746 */ rdi = *(u64*)(rsp + 0x8);
    /* c574b */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* c5750 */ /* asm: r13d, eax */
    /* c5752 */ /* test r13d, r13d */
    /* c5755 */ if (((r13d & r13d) == 0)) goto L_ext_c57c3; /* outside */
    /* c5757 */ eax = *(u32*)(rbp + 0x38);
    /* c575a */ r15 = *(u64*)(rbp + 0x8);
    /* c575e */ edx ^= edx;
    /* c5760 */ rdi = rbp;
    /* c5763 */ ecx = *(u32*)(rbp + 0x18);
    /* c5766 */ r14 = *(u64*)(rbp + 0x40);
    /* c576a */ r13d = (u64)(rax - 0x1);
    /* c576e */ rsi = r15;
    /* c5771 */ r8d = r13d;
    /* c5774 */ fn_b8440(a0, a1, a2, a3, a4, a5);
    /* c5779 */ edx = *(u32*)(rbp + 0x18);
    /* c577c */ esi ^= esi;
    /* c577e */ rdi = rbp;
    /* c5781 */ fn_b6640(a0, a1, a2, a3, a4, a5);
    /* c5786 */ *(u64*)(r15) &= 0x0;
    /* c578a */ *(u32*)(r15 + 0x8) &= 0x0;
    /* c578f */ /* test r13d, r13d */
    /* c5792 */ if (((r13d & r13d) /* le */)) goto L_ext_c57cb; /* outside */
    /* c5794 */ esi ^= esi;
    /* c5796 */ ecx = r13d;
    /* c5799 */ rdx = r14;
    /* c579c */ rdi = rbp;
    /* c579f */ fn_c3000(a0, a1, a2, a3, a4, a5);
    /* c57a4 */ /* test al, al */
    /* c57a6 */ if (((al & al) == 0)) goto L_ext_c57cb; /* outside */
    /* c57a8 */ *(u32*)(r15 + 0x8) = r13d;
    /* c57ac */ *(u32*)(r15 + 0x4) = r13d;
    /* c57b0 */ *(u32*)(r15) = r13d;
    /* c57b3 */ *(u8*)(r15 + 0x16) = 0x0;
    /* c57b8 */ *(u8*)(rsp + 0x20) = al;
    /* c57bc */ goto L_ext_c57cb;
    /* c57be */ r13d ^= r13d;
    /* c57c1 */ goto L_ext_c57c8;
    /* c57c3 */ *(u8*)(rsp + 0x20) = 0x0;
    /* c57c8 */ r14d ^= r14d;
    /* c57cb */ /* test *(u8*)(rsp + 0x12), 0x9C */
    /* c57d0 */ if (((*(u8*)(rsp + 0x12) & 0x9C) == 0)) goto L_ext_c59eb; /* outside */
    /* c57d6 */ /* dword ptr [rsp + 0x10], 0x12 */
    /* c57dc */ if (/* ae */ flags) goto L_ext_c57f2; /* outside */
    /* c57de */ edx = *(u32*)(rsp + 0x4);
    /* c57e2 */ esi ^= esi;
    /* c57e4 */ edi = 0x200;
    /* c57e9 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* c57ee */ /* test al, al */
    /* c57f0 */ if (((al & al) != 0)) goto L_ext_c5840; /* outside */
    /* c57f2 */ /* dword ptr [rsp + 0x10], 0x13 */
    /* c57f8 */ if (/* ae */ flags) goto L_ext_c581c; /* outside */
    /* c57fa */ push(0x1);
    /* c57fc */ edi = 0x203;
    /* c5801 */ pop(rsi);
    /* c5802 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c5807 */ /* test al, al */
    /* c5809 */ if (((al & al) != 0)) goto L_ext_c584d; /* outside */
    /* c580b */ push(0x1);
    /* c580d */ edi = 0x204;
    /* c5812 */ pop(rsi);
    /* c5813 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c5818 */ /* test al, al */
    /* c581a */ if (((al & al) != 0)) goto L_ext_c5854; /* outside */
    /* c581c */ /* dword ptr [rsp + 0x10], 0x17 */
    /* c5822 */ if (/* ae */ flags) goto L_ext_c582a; /* outside */
    /* c5824 */ /* cmp *(u8*)(rbp + 0x6A), 0x0 */
    /* c5828 */ if ((*(u8*)(rbp + 0x6A) != 0x0)) goto L_ext_c5861; /* outside */
    /* c582a */ /* dword ptr [rsp + 0x10], 0x14 */
    /* c5830 */ if (/* ae */ flags) goto L_ext_c59eb; /* outside */
    /* c5836 */ ecx ^= ecx;
    /* c5838 */ r15d = 0x100000;
    /* c583e */ goto L_ext_c5869;
    /* c5840 */ ecx = 0x200;
    /* c5845 */ r15d = 0x40000;
    /* c584b */ goto L_ext_c5869;
    /* c584d */ ecx = 0x203;
    /* c5852 */ goto L_ext_c5859;
    /* c5854 */ ecx = 0x204;
    /* c5859 */ r15d = 0x80000;
    /* c585f */ goto L_ext_c5869;
    /* c5861 */ ecx ^= ecx;
    /* c5863 */ r15d = 0x800000;
    /* c5869 */ rdi = (u64)(rsp + 0xF0);
    /* c5871 */ *(u32*)(rsp + 0x54) = ecx;
    /* c5875 */ fn_be3e0(a0, a1, a2, a3, a4, a5);
    /* c587a */ eax = *(u32*)(rsp + 0x10);
    /* c587e */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* c5883 */ *(u32*)(rsp + 0xF8) = r15d;
    /* c588b */ *(u64*)(rsp + 0xF0) = rbx;
    /* c5893 */ r15 = *(u64*)(rsp + 0x8);
    /* c5898 */ *(u32*)(rsp + 0xFC) = eax;
    /* c589f */ rax = *(u64*)(rsp + 0x1C8);
    /* c58a7 */ ecx = *(u32*)(rsp + 0x54);
    /* c58ab */ *(u64*)(rsp + 0x100) = rax;
    /* c58b3 */ if (/* ne */ flags) goto L_ext_c58b9; /* outside */
    /* c58b5 */ r15 = *(u64*)(rbp + 0x30);
    /* c58b9 */ eax = *(u32*)(rbp + 0x18);
    /* c58bc */ rdi = (u64)(rbp + 0x48);
    /* c58c0 */ *(u32*)(rsp + 0x54) = ecx;
    /* c58c4 */ esi = (u64)(rax + 0x1);
    /* c58c7 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c58cc */ eax = *(u32*)(rbp + 0x18);
    /* c58cf */ rdi = *(u64*)(rbp + 0x50);
    /* c58d3 */ rsi = r15;
    /* c58d6 */ edx = (u64)(rax + 0x1);
    /* c58d9 */ rdx = (s32)edx;
    /* c58dc */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c58e1 */ eax = *(u32*)(rbp + 0x18);
    /* c58e4 */ ecx = *(u32*)(rsp + 0x54);
    /* c58e8 */ *(u64*)(rsp + 0x110) = r15;
    /* c58f0 */ rdi = (u64)(rsp + 0xF0);
    /* c58f8 */ *(u32*)(rsp + 0x118) = eax;
    /* c58ff */ eax = *(u32*)(rbp + 0x58);
    /* c5902 */ *(u32*)(rsp + 0x10C) = ecx;
    /* c5909 */ *(u32*)(rsp + 0x11C) = eax;
    /* c5910 */ rax = *(u64*)(rbp + 0x8);
    /* c5914 */ *(u8*)(rsp + 0x120) = 0x0;
    /* c591c */ esi = *(u32*)(rax);
    /* c591e */ *(u32*)(rsp + 0x124) = esi;
    /* c5925 */ ecx = *(u32*)(rax + 0x4);
    /* c5928 */ *(u32*)(rsp + 0x60) = esi;
    /* c592c */ *(u32*)(rsp + 0x128) = ecx;
    /* c5933 */ r15d = *(u32*)(rax + 0x8);
    /* c5937 */ *(u32*)(rsp + 0x54) = ecx;
    /* c593b */ *(u32*)(rsp + 0x12C) = r15d;
    /* c5943 */ (**(u64*)(rsp + 0x1C0))();
    /* c594a */ edx = *(u32*)(rsp + 0x124);
    /* c5951 */ /* cmp *(u32*)(rsp + 0x60), edx */
    /* c5955 */ al = *(u8*)(rsp + 0x120);
    /* c595c */ ecx = *(u32*)(rsp + 0x54);
    /* c5960 */ if (/* ne */ flags) goto L_ext_c5966; /* outside */
    /* c5962 */ /* test al, al */
    /* c5964 */ if (((al & al) == 0)) goto L_ext_c5970; /* outside */
    /* c5966 */ rsi = *(u64*)(rbp + 0x8);
    /* c596a */ *(u32*)(rsi) = edx;
    /* c596c */ *(u8*)(rbp + 0x68) = 0x1;
    /* c5970 */ edx = *(u32*)(rsp + 0x128);
    /* c5977 */ /* cmp ecx, edx */
    /* c5979 */ if ((ecx != edx)) goto L_ext_c597f; /* outside */
    /* c597b */ /* test al, al */
    /* c597d */ if (((al & al) == 0)) goto L_ext_c5991; /* outside */
    /* c597f */ rcx = *(u64*)(rbp + 0x8);
    /* c5983 */ /* cmp edx, *(u32*)(rsp + 0x124) */
    /* c598a */ if ((edx != *(u32*)(rsp + 0x124))) goto L_ext_c598e; /* outside */
    /* c598c */ edx = *(u32*)(rcx);
    /* c598e */ *(u32*)(rcx + 0x4) = edx;
    /* c5991 */ edx = *(u32*)(rsp + 0x12C);
    /* c5998 */ /* cmp r15d, edx */
    /* c599b */ if ((r15d != edx)) goto L_ext_c59a1; /* outside */
    /* c599d */ /* test al, al */
    /* c599f */ if (((al & al) == 0)) goto L_ext_c59eb; /* outside */
    /* c59a1 */ rcx = *(u64*)(rbp + 0x8);
    /* c59a5 */ /* cmp edx, *(u32*)(rsp + 0x128) */
    /* c59ac */ if ((edx != *(u32*)(rsp + 0x128))) goto L_ext_c59b1; /* outside */
    /* c59ae */ edx = *(u32*)(rcx + 0x4);
    /* c59b1 */ *(u32*)(rcx + 0x8) = edx;
    /* c59b4 */ /* test al, al */
    /* c59b6 */ if (((al & al) == 0)) goto L_ext_c59eb; /* outside */
    /* c59b8 */ eax = *(u32*)(rbp + 0x48);
    /* c59bb */ rsi = *(u64*)(rbp + 0x50);
    /* c59bf */ rdi = rbp;
    /* c59c2 */ r8d = *(u32*)(rsp + 0x118);
    /* c59ca */ rcx = *(u64*)(rsp + 0x110);
    /* c59d2 */ edx = (u64)(rax - 0x1);
    /* c59d5 */ fn_b8490(a0, a1, a2, a3, a4, a5);
    /* c59da */ eax = *(u32*)(rsp + 0x118);
    /* c59e1 */ *(u32*)(rbp + 0x64) = 0xBE99999A;
    /* c59e8 */ *(u32*)(rbp + 0x18) = eax;
    /* c59eb */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* c59f0 */ if ((*(u32*)(rsp + 0x34) != 0x0)) goto L_ext_c5a1e; /* outside */
    /* c59f2 */ rdi = *(u64*)(rbp + 0x20);
    /* c59f6 */ rsi = *(u64*)(rsp + 0x8);
    /* c59fb */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* c5a00 */ /* test eax, eax */
    /* c5a02 */ if (((eax & eax) == 0)) goto L_ext_c5a1e; /* outside */
    /* c5a04 */ r14 = *(u64*)(rbp + 0x20);
    /* c5a08 */ r13d = *(u32*)(rbp + 0x18);
    /* c5a0c */ *(u8*)(rsp + 0x20) = 0x1;
    /* c5a11 */ goto L_ext_c5a1e;
    /* c5a13 */ *(u8*)(rsp + 0x20) = 0x0;
    /* c5a18 */ r13d ^= r13d;
    /* c5a1b */ r14d ^= r14d;
    /* c5a1e */ eax = *(u32*)(rsp + 0x4);
    /* c5a22 */ /* cmp *(u32*)(rbx + 0x23D0), eax */
    /* c5a28 */ if ((*(u32*)(rbx + 0x23D0) != eax)) goto L_ext_c5a7b; /* outside */
    /* c5a2a */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c5a30 */ if ((*(u32*)(rbx + 0x1404) == eax)) goto L_ext_c5a74; /* outside */
    /* c5a32 */ fn_895d0(a0, a1, a2, a3, a4, a5);
    /* c5a37 */ r15d = *(u32*)(rsp + 0x34);
    /* c5a3c */ r15d >>= 0x9;
    /* c5a40 */ r15d ^= 0x1;
    /* c5a44 */ r15b &= al;
    /* c5a47 */ if (/* e */ flags) goto L_ext_c5a74; /* outside */
    /* c5a49 */ rdi = *(u64*)(rbx + 0x23E0);
    /* c5a50 */ rsi = *(u64*)(rsp + 0x8);
    /* c5a55 */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* c5a5a */ /* test eax, eax */
    /* c5a5c */ if (((eax & eax) == 0)) goto L_ext_c5a74; /* outside */
    /* c5a5e */ eax = *(u32*)(rbx + 0x23D8);
    /* c5a64 */ *(u8*)(rsp + 0x20) = r15b;
    /* c5a69 */ r14 = *(u64*)(rbx + 0x23E0);
    /* c5a70 */ r13d = (u64)(rax - 0x1);
    /* c5a74 */ *(u32*)(rbx + 0x23D0) &= 0x0;
    /* c5a7b */ /* test r14, r14 */
    /* c5a7e */ if (((r14 & r14) == 0)) goto L_ext_c5b4d; /* outside */
    /* c5a84 */ /* dword ptr [rsp + 0x10], 0x16 */
    /* c5a8a */ if (/* ae */ flags) goto L_ext_c5b2f; /* outside */
    /* c5a90 */ rdi = (u64)(rsp + 0xF0);
    /* c5a98 */ fn_be3e0(a0, a1, a2, a3, a4, a5);
    /* c5a9d */ eax = *(u32*)(rsp + 0x10);
    /* c5aa1 */ *(u32*)(rsp + 0x118) = r13d;
    /* c5aa9 */ r13d++;
    /* c5aac */ *(u64*)(rsp + 0xF0) = rbx;
    /* c5ab4 */ rdi = (u64)(rsp + 0xF0);
    /* c5abc */ *(u32*)(rsp + 0xFC) = eax;
    /* c5ac3 */ rax = *(u64*)(rsp + 0x8);
    /* c5ac8 */ *(u32*)(rsp + 0xF8) = 0x400000;
    /* c5ad3 */ *(u64*)(rsp + 0x110) = rax;
    /* c5adb */ eax = *(u32*)(rsp + 0x40);
    /* c5adf */ /* cmp r13d, eax */
    /* c5ae2 */ if (((s32)r13d < (s32)eax)) r13d = eax;
    /* c5ae6 */ rax = *(u64*)(rsp + 0x1C8);
    /* c5aee */ *(u32*)(rsp + 0x11C) = r13d;
    /* c5af6 */ *(u64*)(rsp + 0x100) = rax;
    /* c5afe */ (**(u64*)(rsp + 0x1C0))();
    /* c5b05 */ rax = *(u64*)(rsp + 0x110);
    /* c5b0d */ *(u64*)(rsp + 0x8) = rax;
    /* c5b12 */ eax = *(u32*)(rsp + 0x11C);
    /* c5b19 */ r13d = (u64)(rax - 0x1);
    /* c5b1d */ *(u32*)(rsp + 0x40) = eax;
    /* c5b21 */ eax = *(u32*)(rsp + 0x118);
    /* c5b28 */ /* cmp r13d, eax */
    /* c5b2b */ if (((s32)r13d > (s32)eax)) r13d = eax;
    /* c5b2f */ eax = *(u32*)(rsp + 0x40);
    /* c5b33 */ r13d++;
    /* c5b36 */ rdi = *(u64*)(rsp + 0x8);
    /* c5b3b */ rsi = r14;
    /* c5b3e */ /* cmp r13d, eax */
    /* c5b41 */ if (((s32)r13d > (s32)eax)) r13d = eax;
    /* c5b45 */ rdx = (s32)r13d;
    /* c5b48 */ fn_86070(a0, a1, a2, a3, a4, a5);
    /* c5b4d */ eax = *(u32*)(rsp + 0x4);
    /* c5b51 */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c5b57 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c5b6f; /* outside */
    /* c5b59 */ /* test r12b, r12b */
    /* c5b5c */ if (((r12b & r12b) == 0)) goto L_ext_c5b65; /* outside */
    /* c5b5e */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* c5b63 */ goto L_ext_c5b6f;
    /* c5b65 */ *(u32*)(rbx + 0x28E0) = 0x1;
    /* c5b6f */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c5b74 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_c5bc8; /* outside */
    /* c5b76 */ esi = *(u32*)(rsp + 0x4);
    /* c5b7a */ rdi = (u64)(rsp + 0xB0);
    /* c5b82 */ edx ^= edx;
    /* c5b84 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* c5b89 */ xmm2 = *(f32*)(rbx + 0xC58);
    /* c5b91 */ xmm0 = *(f32*)(g_efb48);
    /* c5b99 */ *(f32*)(rsp + 0x40) = xmm2;
    /* c5b9f */ push(0x7);
    /* c5ba1 */ pop(rdi);
    /* c5ba2 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c5ba7 */ xmm2 = *(f32*)(rsp + 0x40);
    /* c5bad */ push(0x1);
    /* c5baf */ pop(rsi);
    /* c5bb0 */ /* asm: edi, eax */
    /* c5bb1 */ xmm1 = *(f64*)(rsp + 0xB8);
    /* c5bba */ xmm0 = *(f64*)(rsp + 0xB0);
    /* c5bc3 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* c5bc8 */ xmm0 = *(f32*)(rsp + 0xB0);
    /* c5bd1 */ xmm2 = *(f32*)(rsp + 0x50);
    /* c5bd7 */ xmm1 = *(f32*)(rsp + 0xB4);
    /* c5be0 */ *(f32*)(rsp + 0xD0) = xmm0;
    /* c5be9 */ /* asm: xmm2, xmm0 */
    /* c5bed */ *(f32*)(rsp + 0xD4) = xmm1;
    /* c5bf6 */ *(f32*)(rsp + 0xD8) = xmm2;
    /* c5bff */ xmm2 = *(f32*)(rsp + 0x48);
    /* c5c05 */ /* asm: xmm2, xmm1 */
    /* c5c09 */ *(f32*)(rsp + 0xDC) = xmm2;
    /* c5c12 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c5c17 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c5c2f; /* outside */
    /* c5c19 */ rax = *(u64*)(rsp + 0x18);
    /* c5c1e */ rax = *(u64*)(rax + 0x118);
    /* c5c25 */ *(u64*)(rsp + 0x98) = rax;
    /* c5c2d */ goto L_ext_c5c4d;
    /* c5c2f */ xmm3 = *(f32*)(rbx + 0xC54);
    /* c5c37 */ xmm2 = *(f32*)(rbx + 0xC50);
    /* c5c3f */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* c5c44 */ *(f64*)(rsp + 0x98) = xmm0;
    /* c5c4d */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c5c52 */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_c5c6c; /* outside */
    /* c5c54 */ rax = *(u64*)(rbp + 0x30);
    /* c5c58 */ *(u8*)(rsp + 0x2C) = 0x0;
    /* c5c5d */ *(u64*)(rsp + 0x8) = rax;
    /* c5c62 */ /* cmp *(u64*)(rsp + 0x58), 0x0 */
    /* c5c68 */ if ((*(u64*)(rsp + 0x58) != 0x0)) goto L_ext_c5c79; /* outside */
    /* c5c6a */ goto L_ext_c5c82;
    /* c5c6c */ /* cmp *(u64*)(rsp + 0x58), 0x0 */
    /* c5c72 */ if ((*(u64*)(rsp + 0x58) == 0x0)) goto L_ext_c5c82; /* outside */
    /* c5c74 */ rax = *(u64*)(rsp + 0x8);
    /* c5c79 */ al = *(u8*)(rax);
    /* c5c7b */ /* test al, al */
    /* c5c7d */ *(u8*)(rsp + 0x2C) = (((al & al) == 0) ? 1 : 0); /* sete */
    /* c5c82 */ cl = *(u8*)(rsp + 0x2C);
    /* c5c86 */ /* cmp *(u8*)(rsp + 0x82), cl */
    /* c5c8d */ if ((*(u8*)(rsp + 0x82) == cl)) goto L_ext_c5cc8; /* outside */
    /* c5c8f */ /* cmp *(u8*)(rsp + 0x8E), 0x0 */
    /* c5c97 */ if ((*(u8*)(rsp + 0x8E) == 0x0)) goto L_ext_c5c9e; /* outside */
    /* c5c99 */ fn_8b180_calling_popfont_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c5c9e */ r12b = *(u8*)(rsp + 0x2C);
    /* c5ca3 */ r12d ^= 0x1;
    /* c5ca7 */ r12b &= *(u8*)(rsp + 0x80);
    /* c5caf */ if (/* e */ flags) goto L_ext_c5cc8; /* outside */
    /* c5cb1 */ fn_be630(a0, a1, a2, a3, a4, a5);
    /* c5cb6 */ r15d ^= r15d;
    /* c5cb9 */ *(u8*)(rsp + 0x2C) = 0x0;
    /* c5cbe */ *(u8*)(rsp + 0x80) = r12b;
    /* c5cc6 */ goto L_ext_c5cf2;
    /* c5cc8 */ r15d ^= r15d;
    /* c5ccb */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c5cd0 */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_c5cf2; /* outside */
    /* c5cd2 */ rdi = *(u64*)(rsp + 0x58);
    /* c5cd7 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c5cdc */ rcx = *(u64*)(rsp + 0x58);
    /* c5ce1 */ *(u8*)(rsp + 0x80) = 0x0;
    /* c5ce9 */ *(u64*)(rsp + 0x8) = rcx;
    /* c5cee */ r15 = (u64)(rcx rax);
    /* c5cf2 */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* c5cf7 */ if ((*(u8*)(rsp + 0x3F) != 0x0)) goto L_ext_c5d04; /* outside */
    /* c5cf9 */ /* cmp *(u8*)(rsp + 0x38), 0x0 */
    /* c5cfe */ if ((*(u8*)(rsp + 0x38) == 0x0)) goto L_ext_c6589; /* outside */
    /* c5d04 */ rcx = (s32)*(u32*)(rbp + 0x18);
    /* c5d08 */ rcx += *(u64*)(rsp + 0x8);
    /* c5d0d */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c5d12 */ if ((*(u8*)(rsp + 0x2C) == 0x0)) r15 = rcx;
    /* c5d16 */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* c5d1b */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_ext_c5d48; /* outside */
    /* c5d1d */ /* cmp *(u8*)(rsp + 0x38), 0x1 */
    /* c5d22 */ rax = *(u64*)(rbp + 0x8);
    /* c5d26 */ /* asm: r12d, r12d */
    /* c5d29 */ r14d |= 0xFFFFFFFF;
    /* c5d2d */ r12d &= 0xFFFFFC19;
    /* c5d34 */ r10 = (s32)*(u32*)(rax);
    /* c5d37 */ r10 += *(u64*)(rsp + 0x8);
    /* c5d3c */ r12d--;
    /* c5d3f */ /* cmp *(u8*)(rsp + 0x38), 0x0 */
    /* c5d44 */ if ((*(u8*)(rsp + 0x38) == 0x0)) goto L_ext_c5d7a; /* outside */
    /* c5d46 */ goto L_ext_c5d55;
    /* c5d48 */ r10d ^= r10d;
    /* c5d4b */ r12d |= 0xFFFFFFFF;
    /* c5d4f */ r14d = 0xFFFFFC18;
    /* c5d55 */ rax = *(u64*)(rbp + 0x8);
    /* c5d59 */ r13 = (s32)*(u32*)(rax + 0x8);
    /* c5d5d */ rax = (s32)*(u32*)(rax + 0x4);
    /* c5d61 */ /* cmp r13d, eax */
    /* c5d64 */ if (((s32)r13d > (s32)eax)) r13 = rax;
    /* c5d68 */ r13 += *(u64*)(rsp + 0x8);
    /* c5d6d */ push(0x1);
    /* c5d6f */ pop(r9);
    /* c5d71 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c5d76 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c5de9; /* outside */
    /* c5d78 */ goto L_ext_c5d8c;
    /* c5d7a */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c5d7f */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c6880; /* outside */
    /* c5d85 */ r14d |= 0xFFFFFFFF;
    /* c5d89 */ r13d ^= r13d;
    /* c5d8c */ rdi = *(u64*)(rsp + 0x8);
    /* c5d91 */ push(0x1);
    /* c5d93 */ pop(r9);
    /* c5d95 */ *(u64*)(rsp + 0x58) = r10;
    /* c5d9a */ rdx = rcx;
    /* c5d9d */ *(u32*)(rsp + 0x54) = r9d;
    /* c5da2 */ rdx -= rdi;
    /* c5da5 */ *(u64*)(rsp + 0x40) = rcx;
    /* c5daa */ push(0xA);
    /* c5dac */ pop(rsi);
    /* c5dad */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* c5db2 */ rcx = *(u64*)(rsp + 0x40);
    /* c5db7 */ r9d = *(u32*)(rsp + 0x54);
    /* c5dbc */ /* test rax, rax */
    /* c5dbf */ r10 = *(u64*)(rsp + 0x58);
    /* c5dc4 */ if (/* e */ flags) goto L_ext_c5de9; /* outside */
    /* c5dc6 */ /* cmp r14d, -0x1 */
    /* c5dca */ if ((r14d != -0x1)) goto L_ext_c5dd3; /* outside */
    /* c5dcc */ /* cmp rax, r10 */
    /* c5dcf */ if (((u64)rax >= (u64)r10)) r14d = r9d;
    /* c5dd3 */ /* cmp r12d, -0x1 */
    /* c5dd7 */ if ((r12d != -0x1)) goto L_ext_c5de0; /* outside */
    /* c5dd9 */ /* cmp rax, r13 */
    /* c5ddc */ if (((u64)rax >= (u64)r13)) r12d = r9d;
    /* c5de0 */ r9d++;
    /* c5de3 */ rdi = (u64)(rax + 0x1);
    /* c5de7 */ goto L_ext_c5d95;
    /* c5de9 */ /* cmp r14d, -0x1 */
    /* c5ded */ if ((r14d == -0x1)) r14d = r9d;
    /* c5df1 */ rsi = *(u64*)(rsp + 0x8);
    /* c5df6 */ /* cmp r12d, -0x1 */
    /* c5dfa */ rdi = r10;
    /* c5dfd */ *(u32*)(rsp + 0x60) = r9d;
    /* c5e02 */ if (/* e */ flags) r12d = r9d;
    /* c5e06 */ *(u64*)(rsp + 0x40) = r10;
    /* c5e0b */ fn_860f0(a0, a1, a2, a3, a4, a5);
    /* c5e10 */ rdx = *(u64*)(rsp + 0x40);
    /* c5e15 */ r8d ^= r8d;
    /* c5e18 */ ecx ^= ecx;
    /* c5e1a */ /* asm: rsi, rax */
    /* c5e1c */ rdi = rbx;
    /* c5e1f */ fn_b6c70(a0, a1, a2, a3, a4, a5);
    /* c5e24 */ /* test r12d, r12d */
    /* c5e27 */ r9d = *(u32*)(rsp + 0x60);
    /* c5e2c */ *(f32*)(rsp + 0x54) = xmm0;
    /* c5e32 */ /* asm: xmm0, r14d */
    /* c5e37 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c5e3f */ *(f32*)(rsp + 0x58) = xmm0;
    /* c5e45 */ if (/* s */ flags) goto L_ext_c5e87; /* outside */
    /* c5e47 */ rsi = *(u64*)(rsp + 0x8);
    /* c5e4c */ rdi = r13;
    /* c5e4f */ *(u32*)(rsp + 0x40) = r9d;
    /* c5e54 */ fn_860f0(a0, a1, a2, a3, a4, a5);
    /* c5e59 */ rdx = r13;
    /* c5e5c */ r8d ^= r8d;
    /* c5e5f */ ecx ^= ecx;
    /* c5e61 */ /* asm: rsi, rax */
    /* c5e63 */ rdi = rbx;
    /* c5e66 */ fn_b6c70(a0, a1, a2, a3, a4, a5);
    /* c5e6b */ r9d = *(u32*)(rsp + 0x40);
    /* c5e70 */ xmm2 = xmm0;
    /* c5e73 */ /* asm: xmm0, r12d */
    /* c5e78 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c5e80 */ r13d = xmm0;
    /* c5e85 */ goto L_ext_c5e8d;
    /* c5e87 */ r13d ^= r13d;
    /* c5e8a */ xmm2 = 0;
    /* c5e8d */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c5e92 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c5eb5; /* outside */
    /* c5e94 */ /* asm: xmm0, r9d */
    /* c5e99 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c5ea1 */ xmm5 = *(f32*)(rsp + 0x50);
    /* c5ea7 */ *(f32*)(rsp + 0x60) = xmm5;
    /* c5ead */ *(f32*)(rsp + 0x40) = xmm0;
    /* c5eb3 */ goto L_ext_c5ec5;
    /* c5eb5 */ *(u32*)(rsp + 0x40) = 0x0;
    /* c5ebd */ *(u32*)(rsp + 0x60) = 0x0;
    /* c5ec5 */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* c5eca */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_ext_c601d; /* outside */
    /* c5ed0 */ /* cmp *(u8*)(rbp + 0x68), 0x0 */
    /* c5ed4 */ if ((*(u8*)(rbp + 0x68) == 0x0)) goto L_ext_c601d; /* outside */
    /* c5eda */ /* dword ptr [rsp + 0x10], 0xf */
    /* c5ee0 */ if (/* b */ flags) goto L_ext_c5f46; /* outside */
    /* c5ee2 */ xmm1 = *(f32*)(rbp + 0x5C);
    /* c5ee7 */ /* asm: xmm1, dword ptr [rsp + 0x54] */
    /* c5eec */ xmm3 = *(f32*)(rsp + 0x50);
    /* c5ef2 */ /* asm: xmm3, dword ptr [rip + 0x29d5a] */
    /* c5efa */ if (/* be */ flags) goto L_ext_c5f16; /* outside */
    /* c5efc */ xmm1 = *(f32*)(rsp + 0x54);
    /* c5f02 */ /* asm: xmm1, xmm3 */
    /* c5f06 */ xmm3 = 0;
    /* c5f09 */ xmm0 = xmm1;
    /* c5f0c */ /* asm: xmm0, xmm3 */
    /* c5f11 */ /* asm: xmm0, xmm1 */
    /* c5f14 */ goto L_ext_c5f37;
    /* c5f16 */ xmm4 = *(f32*)(rsp + 0x50);
    /* c5f1c */ /* asm: xmm4, dword ptr [rbx + 0xc50] */
    /* c5f24 */ xmm0 = *(f32*)(rsp + 0x54);
    /* c5f2a */ /* asm: xmm0, xmm4 */
    /* c5f2e */ /* asm: xmm0, xmm1 */
    /* c5f31 */ if (/* b */ flags) goto L_ext_c5f4d; /* outside */
    /* c5f33 */ /* asm: xmm0, xmm3 */
    /* c5f37 */ /* asm: eax, xmm0 */
    /* c5f3b */ /* asm: xmm0, eax */
    /* c5f3f */ *(f32*)(rbp + 0x5C) = xmm0;
    /* c5f44 */ goto L_ext_c5f4d;
    /* c5f46 */ *(u32*)(rbp + 0x60) = 0x0;
    /* c5f4d */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c5f52 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c6019; /* outside */
    /* c5f58 */ xmm3 = *(f32*)(rsp + 0x58);
    /* c5f5e */ /* asm: xmm3, dword ptr [rbx + 0x10a8] */
    /* c5f66 */ xmm7 = *(f32*)(rsp + 0x30);
    /* c5f6c */ xmm0 = *(f32*)(rbx + 0xC54);
    /* c5f74 */ /* asm: xmm7, xmm3 */
    /* c5f77 */ /* asm: xmm0, xmm0 */
    /* c5f7b */ if (/* be */ flags) goto L_ext_c5f93; /* outside */
    /* c5f7d */ xmm4 = 0;
    /* c5f80 */ xmm1 = xmm3;
    /* c5f83 */ /* asm: xmm1, xmm4 */
    /* c5f88 */ /* asm: xmm1, xmm3 */
    /* c5f8b */ *(f32*)(rsp + 0x30) = xmm1;
    /* c5f91 */ goto L_ext_c5fce;
    /* c5f93 */ xmm3 = *(f32*)(rsp + 0x48);
    /* c5f99 */ xmm1 = *(f32*)(rsp + 0x58);
    /* c5f9f */ /* asm: xmm3, xmm0 */
    /* c5fa3 */ /* asm: xmm1, xmm3 */
    /* c5fa7 */ /* asm: xmm1, dword ptr [rsp + 0x30] */
    /* c5fac */ if (/* b */ flags) goto L_ext_c5fc4; /* outside */
    /* c5fae */ xmm1 = *(f32*)(rsp + 0x58);
    /* c5fb4 */ /* asm: xmm1, dword ptr [rsp + 0x48] */
    /* c5fba */ /* asm: xmm1, xmm0 */
    /* c5fbe */ *(f32*)(rsp + 0x30) = xmm1;
    /* c5fc4 */ xmm1 = 0;
    /* c5fc7 */ /* asm: xmm1, dword ptr [rsp + 0x30] */
    /* c5fcc */ if (/* a */ flags) goto L_ext_c5fee; /* outside */
    /* c5fce */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* c5fd4 */ /* asm: xmm0, dword ptr [rsp + 0x48] */
    /* c5fda */ xmm1 = 0;
    /* c5fdd */ /* asm: xmm1, xmm0 */
    /* c5fe2 */ /* asm: xmm0, xmm1 */
    /* c5fe5 */ xmm1 = xmm0;
    /* c5fe8 */ /* asm: xmm1, dword ptr [rsp + 0x30] */
    /* c5fee */ rax = *(u64*)(rsp + 0x18);
    /* c5ff3 */ xmm0 = *(f32*)(rax + 0x9C);
    /* c5ffb */ *(f32*)(rax + 0x9C) = xmm1;
    /* c6003 */ /* asm: xmm0, xmm1 */
    /* c6007 */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* c6010 */ *(f32*)(rsp + 0x9C) = xmm0;
    /* c6019 */ *(u8*)(rbp + 0x68) = 0x0;
    /* c601d */ xmm4 = *(f32*)(rbp + 0x5C);
    /* c6022 */ *(f32*)(rsp + 0x30) = xmm4;
    /* c6028 */ /* cmp *(u8*)(rsp + 0x38), 0x0 */
    /* c602d */ if ((*(u8*)(rsp + 0x38) == 0x0)) goto L_ext_c6314; /* outside */
    /* c6033 */ rax = *(u64*)(rbp + 0x8);
    /* c6037 */ rcx = *(u64*)(rsp + 0x8);
    /* c603c */ r12 = (s32)*(u32*)(rax + 0x8);
    /* c6040 */ rax = (s32)*(u32*)(rax + 0x4);
    /* c6044 */ /* cmp r12d, eax */
    /* c6047 */ r14 = (s32)eax;
    /* c604a */ if (/* le */ flags) r14 = r12;
    /* c604e */ r14 += rcx;
    /* c6051 */ /* cmp r12d, eax */
    /* c6054 */ if (((s32)r12d < (s32)eax)) r12 = rax;
    /* c6058 */ r12 += rcx;
    /* c605b */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* c6060 */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_ext_c606c; /* outside */
    /* c6062 */ xmm0 = *(f32*)(g_efb48);
    /* c606a */ goto L_ext_c6074;
    /* c606c */ xmm0 = *(f32*)(g_efc4c);
    /* c6074 */ *(f32*)(rsp + 0x38) = xmm2;
    /* c607a */ push(0x32);
    /* c607c */ pop(rdi);
    /* c607d */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c6082 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c6087 */ xmm2 = *(f32*)(rsp + 0x38);
    /* c608d */ *(u32*)(rsp + 0x64) = eax;
    /* c6091 */ if (/* e */ flags) goto L_ext_c60a5; /* outside */
    /* c6093 */ *(u32*)(rsp + 0x48) = 0x0;
    /* c609b */ *(u32*)(rsp + 0x50) = 0x0;
    /* c60a3 */ goto L_ext_c60c1;
    /* c60a5 */ xmm5 = *(f32*)(g_efbd0);
    /* c60ad */ xmm6 = *(f32*)(g_efb58);
    /* c60b5 */ *(f32*)(rsp + 0x48) = xmm5;
    /* c60bb */ *(f32*)(rsp + 0x50) = xmm6;
    /* c60c1 */ xmm6 = r13d;
    /* c60c6 */ *(u64*)(rsp + 0x90) = r14;
    /* c60ce */ /* asm: xmm6, dword ptr [rsp + 0x9c] */
    /* c60d7 */ /* asm: xmm2, dword ptr [rsp + 0x98] */
    /* c60e0 */ /* asm: xmm2, dword ptr [rsp + 0x30] */
    /* c60e6 */ r13d = xmm6;
    /* c60eb */ *(f32*)(rsp + 0x38) = xmm2;
    /* c60f1 */ rdi = *(u64*)(rsp + 0x90);
    /* c60f9 */ /* cmp rdi, r12 */
    /* c60fc */ if (((u64)rdi >= (u64)r12)) goto L_ext_c6314; /* outside */
    /* c6102 */ xmm0 = *(f32*)(rsp + 0xDC);
    /* c610b */ xmm4 = r13d;
    /* c6110 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c6118 */ /* asm: xmm4, xmm0 */
    /* c611b */ if (/* a */ flags) goto L_ext_c6314; /* outside */
    /* c6121 */ xmm0 = *(f32*)(rsp + 0xD4);
    /* c612a */ /* asm: xmm0, xmm4 */
    /* c612d */ if (/* be */ flags) goto L_ext_c6157; /* outside */
    /* c612f */ push(0xA);
    /* c6131 */ rdx = r12;
    /* c6134 */ pop(rsi);
    /* c6135 */ rdx -= rdi;
    /* c6138 */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* c613d */ /* asm: rdx, rax */
    /* c613f */ rax = (u64)(rdx + 0x1);
    /* c6143 */ /* test rdx, rdx */
    /* c6146 */ if (((rdx & rdx) == 0)) rax = r12;
    /* c614a */ *(u64*)(rsp + 0x90) = rax;
    /* c6152 */ goto L_ext_c62fd;
    /* c6157 */ rcx = (u64)(rsp + 0x90);
    /* c615f */ push(0x1);
    /* c6161 */ rsi = rdi;
    /* c6164 */ pop(r8);
    /* c6166 */ rdx = r12;
    /* c6169 */ rdi = rbx;
    /* c616c */ fn_b6c70(a0, a1, a2, a3, a4, a5);
    /* c6171 */ xmm1 = 0;
    /* c6174 */ /* asm: xmm1, xmm0 */
    /* c6177 */ if (/* b */ flags) goto L_ext_c61a8; /* outside */
    /* c6179 */ rax = *(u64*)(rbx + 0x10A0);
    /* c6180 */ /* cmp *(u32*)(rax), 0x20 */
    /* c6183 */ if (((s32)*(u32*)(rax) <= (s32)0x20)) goto L_ext_c6193; /* outside */
    /* c6185 */ rax = *(u64*)(rax + 0x8);
    /* c6189 */ xmm0 = *(f32*)(rax + 0x80);
    /* c6191 */ goto L_ext_c6198;
    /* c6193 */ xmm0 = *(f32*)(rax + 0x10);
    /* c6198 */ /* asm: xmm0, dword ptr [rip + 0x299b4] */
    /* c61a0 */ /* asm: eax, xmm0 */
    /* c61a4 */ /* asm: xmm0, eax */
    /* c61a8 */ xmm2 = *(f32*)(rsp + 0x48);
    /* c61ae */ /* asm: xmm2, dword ptr [rbx + 0x10a8] */
    /* c61b6 */ xmm7 = r13d;
    /* c61bb */ xmm1 = 0;
    /* c61be */ /* asm: xmm0, dword ptr [rsp + 0x38] */
    /* c61c4 */ /* asm: xmm1, dword ptr [rsp + 0x38] */
    /* c61ca */ r14d = *(u32*)(rsp + 0xDC);
    /* c61d2 */ rsi = (u64)(rsp + 0xF0);
    /* c61da */ rdi = (u64)(rsp + 0xE0);
    /* c61e2 */ /* asm: xmm2, xmm7 */
    /* c61e6 */ *(f32*)(rsp + 0xE8) = xmm0;
    /* c61ef */ xmm0 = r13d;
    /* c61f4 */ eax = xmm1;
    /* c61f8 */ /* asm: xmm0, dword ptr [rsp + 0x50] */
    /* c61fe */ xmm1 = *(f32*)(rsp + 0xD4);
    /* c6207 */ *(u32*)(rsp + 0xFC) = r14d;
    /* c620f */ edx = xmm2;
    /* c6213 */ xmm2 = *(f32*)(rsp + 0xD0);
    /* c621c */ rdx <<= 0x20;
    /* c6220 */ *(f32*)(rsp + 0x68) = xmm1;
    /* c6226 */ *(f32*)(rsp + 0xEC) = xmm0;
    /* c622f */ rax |= rdx;
    /* c6232 */ xmm0 = *(f32*)(rsp + 0xD8);
    /* c623b */ *(f32*)(rsp + 0xF0) = xmm2;
    /* c6244 */ *(f32*)(rsp + 0x70) = xmm2;
    /* c624a */ *(f32*)(rsp + 0xF4) = xmm1;
    /* c6253 */ *(f32*)(rsp + 0xF8) = xmm0;
    /* c625c */ *(f32*)(rsp + 0x38) = xmm0;
    /* c6262 */ *(u64*)(rsp + 0xE0) = rax;
    /* c626a */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* c626f */ xmm2 = *(f32*)(rsp + 0x70);
    /* c6275 */ xmm1 = *(f32*)(rsp + 0x68);
    /* c627b */ rsi = (u64)(rsp + 0xF0);
    /* c6283 */ xmm0 = *(f32*)(rsp + 0x38);
    /* c6289 */ rdi = (u64)(rsp + 0xE0);
    /* c6291 */ *(u32*)(rsp + 0xFC) = r14d;
    /* c6299 */ *(f32*)(rsp + 0xF0) = xmm2;
    /* c62a2 */ *(f32*)(rsp + 0xF4) = xmm1;
    /* c62ab */ *(f32*)(rsp + 0xF8) = xmm0;
    /* c62b4 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* c62b9 */ /* test al, al */
    /* c62bb */ if (((al & al) == 0)) goto L_ext_c62e8; /* outside */
    /* c62bd */ rax = *(u64*)(rsp + 0x18);
    /* c62c2 */ ecx = *(u32*)(rsp + 0x64);
    /* c62c6 */ r8d ^= r8d;
    /* c62c9 */ xmm0 = 0;
    /* c62cc */ rdx = (u64)(rsp + 0xE8);
    /* c62d4 */ rsi = (u64)(rsp + 0xE0);
    /* c62dc */ rdi = *(u64*)(rax + 0x2C0);
    /* c62e3 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* c62e8 */ xmm0 = *(f32*)(rsp + 0x98);
    /* c62f1 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c62f7 */ *(f32*)(rsp + 0x38) = xmm0;
    /* c62fd */ xmm7 = r13d;
    /* c6302 */ /* asm: xmm7, dword ptr [rbx + 0x10a8] */
    /* c630a */ r13d = xmm7;
    /* c630f */ goto L_ext_c60f1;
    /* c6314 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c6319 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_c632f; /* outside */
    /* c631b */ rax = r15;
    /* c631e */ rax -= *(u64*)(rsp + 0x8);
    /* c6323 */ /* cmp rax, 0x1FFFFF */
    /* c6329 */ if (((s64)rax > (s64)0x1FFFFF)) goto L_ext_c63b9; /* outside */
    /* c632f */ edi = (u8)*(u8*)(rsp + 0x2C);
    /* c6334 */ xmm0 = *(f32*)(g_efb48);
    /* c633c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c6341 */ edx ^= edx;
    /* c6343 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c6348 */ xmm1 = 0;
    /* c634b */ xmm0 = *(f32*)(rsp + 0x98);
    /* c6354 */ /* asm: ecx, eax */
    /* c6355 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c635b */ r9 = r15;
    /* c635e */ rax = *(u64*)(rsp + 0x18);
    /* c6363 */ rsi = *(u64*)(rbx + 0x10A0);
    /* c636a */ rdi = *(u64*)(rax + 0x2C0);
    /* c6371 */ rax = (u64)(rsp + 0xD0);
    /* c6379 */ *(f32*)(rsp + 0xF0) = xmm0;
    /* c6382 */ xmm0 = *(f32*)(rsp + 0x9C);
    /* c638b */ if (/* ne */ flags) rax = rdx;
    /* c638f */ rdx = (u64)(rsp + 0xF0);
    /* c6397 */ *(f32*)(rsp + 0xF4) = xmm0;
    /* c63a0 */ xmm0 = *(f32*)(rbx + 0x10A8);
    /* c63a8 */ push(r11);
    /* c63aa */ push(rax);
    /* c63ab */ r8 = *(u64*)(rsp + 0x18);
    /* c63b0 */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* c63b5 */ pop(r12);
    /* c63b7 */ pop(r13);
    /* c63b9 */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* c63be */ if ((*(u8*)(rsp + 0x3F) != 0x0)) goto L_ext_c63d1; /* outside */
    /* c63c0 */ xmm3 = *(f32*)(rsp + 0x60);
    /* c63c6 */ *(f32*)(rsp + 0x50) = xmm3;
    /* c63cc */ goto L_ext_c66e1;
    /* c63d1 */ xmm0 = *(f32*)(rbp + 0x64);
    /* c63d6 */ /* asm: xmm0, dword ptr [rbx + 0x18] */
    /* c63db */ al = *(u8*)(rbx + 0x62);
    /* c63de */ *(f32*)(rbp + 0x64) = xmm0;
    /* c63e3 */ /* test al, al */
    /* c63e5 */ if (((al & al) == 0)) goto L_ext_c640c; /* outside */
    /* c63e7 */ xmm1 = 0;
    /* c63ea */ /* asm: xmm1, xmm0 */
    /* c63ed */ if (/* ae */ flags) goto L_ext_c6410; /* outside */
    /* c63ef */ xmm1 = *(f32*)(g_efbec);
    /* c63f7 */ fn_d63e0(a0, a1, a2, a3, a4, a5);
    /* c63fc */ xmm1 = *(f32*)(g_efc30);
    /* c6404 */ /* asm: xmm1, xmm0 */
    /* c6407 */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* c640a */ goto L_ext_c6410;
    /* c640c */ al = *(u8*)(rsp + 0x3F);
    /* c6410 */ xmm0 = *(f32*)(rsp + 0x58);
    /* c6416 */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* c641f */ /* asm: edx, xmm0 */
    /* c6423 */ xmm0 = *(f32*)(rsp + 0x54);
    /* c6429 */ /* asm: xmm0, dword ptr [rsp + 0x98] */
    /* c6432 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c6438 */ /* asm: xmm4, edx */
    /* c643c */ /* asm: edx, xmm0 */
    /* c6440 */ xmm0 = xmm4;
    /* c6443 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c644b */ r14d = xmm4;
    /* c6450 */ /* asm: xmm6, edx */
    /* c6454 */ /* asm: xmm0, dword ptr [rip + 0x296f8] */
    /* c645c */ *(f32*)(rsp + 0xE4) = xmm0;
    /* c6465 */ xmm0 = xmm6;
    /* c6468 */ r12d = xmm6;
    /* c646d */ /* asm: xmm0, dword ptr [rip + 0x296d3] */
    /* c6475 */ *(f32*)(rsp + 0xE0) = xmm6;
    /* c647e */ *(f32*)(rsp + 0xE8) = xmm0;
    /* c6487 */ xmm0 = xmm4;
    /* c648a */ /* asm: xmm0, dword ptr [rip + 0x29746] */
    /* c6492 */ *(f32*)(rsp + 0xEC) = xmm0;
    /* c649b */ /* test al, al */
    /* c649d */ if (((al & al) == 0)) goto L_ext_c653c; /* outside */
    /* c64a3 */ rax = *(u64*)(rsp + 0xD0);
    /* c64ab */ rsi = (u64)(rsp + 0xF0);
    /* c64b3 */ rdi = (u64)(rsp + 0xE0);
    /* c64bb */ *(u64*)(rsp + 0xF0) = rax;
    /* c64c3 */ rax = *(u64*)(rsp + 0xD8);
    /* c64cb */ *(u64*)(rsp + 0xF8) = rax;
    /* c64d3 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* c64d8 */ /* test al, al */
    /* c64da */ if (((al & al) == 0)) goto L_ext_c653c; /* outside */
    /* c64dc */ rax = *(u64*)(rsp + 0x18);
}
