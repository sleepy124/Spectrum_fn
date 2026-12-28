// fn_d3eb0
// address 0xd3eb0  size 0x17a  instructions 868
// callers: fn_d4c50_mismatched_begintabbar_endtabbar, fn_d4d80_close
// calls:   fn_87a80, fn_87b90, fn_89b20, fn_8a4d0, fn_8a810, fn_8ac80, fn_8b080_calling_popstylecolor_too_many_times, fn_8b1f0_calling_popitemflag_too_many_times, fn_8b470, fn_8ef20, fn_90090, fn_938e0, fn_b7f50, fn_ba0c0, fn_bcaa0, fn_bce50_combopopup, fn_bd360, fn_c14b0, fn_c1720, fn_c1880, fn_c8b70, fn_d3e60, fn_d59e0, fn_d5a00, fn_d5f60
// global g_b7f70 (width 8)
// global g_ef650 (width 8)
// global g_ef82d (width 8)
// global g_efa42 (width 8)
// global g_efa46 (width 8)
// global g_efa4a (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efb80 (width 16)
// global g_efba0 (width 16)
// global g_efbe4 (width 4)
// global g_efc00 (width 4)
// global g_efc34 (width 4)
// global g_efccc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3eb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3eb0 */ push(r15);
    /* d3eb2 */ push(r14);
    /* d3eb4 */ push(r13);
    /* d3eb6 */ push(r12);
    /* d3eb8 */ r12d ^= r12d;
    /* d3ebb */ push(rbp);
    /* d3ebc */ push(rbx);
    /* d3ebd */ rbx = rdi;
    /* d3ec0 */ rsp -= 0x98;
    /* d3ec7 */ r13 = *(u64*)(g_ef650);
    /* d3ece */ *(u8*)(rdi + 0x7B) = 0x0;
    /* d3ed2 */ rbp = *(u64*)(r13);

    L_d3ed6:
    /* d3ed6 */ rax = (u64)(rsp + 0x6C);
    /* d3edb */ esi ^= esi;
    /* d3edd */ *(u64*)(rsp) = rax;
    /* d3ee1 */ rdi = (u64)(rax r12);
    /* d3ee5 */ r12 += 0xC;
    /* d3ee9 */ push(0xC);
    /* d3eeb */ pop(rdx);
    /* d3eec */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* d3ef1 */ /* cmp r12, 0x24 */
    /* d3ef5 */ if ((r12 != 0x24)) goto L_d3ed6;
    /* d3ef7 */ r10d = *(u32*)(rbx + 0x8);
    /* d3efb */ edx ^= edx;
    /* d3efd */ r14d ^= r14d;
    /* d3f00 */ r12d ^= r12d;

    L_d3f03:
    /* d3f03 */ /* cmp r10d, edx */
    /* d3f06 */ if (((s32)r10d <= (s32)edx)) goto L_d3fb0;
    /* d3f0c */ /* asm: rsi, rdx, 0x2c */
    /* d3f10 */ r9 = *(u64*)(rbx + 0x10);
    /* d3f14 */ eax = *(u32*)(rbx + 0x30);
    /* d3f17 */ rsi += r9;
    /* d3f1a */ /* cmp *(u32*)(rsi + 0x8), eax */
    /* d3f1d */ if (((s32)*(u32*)(rsi + 0x8) < (s32)eax)) goto L_d3f25;
    /* d3f1f */ /* cmp *(u8*)(rsi + 0x28), 0x0 */
    /* d3f23 */ if ((*(u8*)(rsi + 0x28) == 0x0)) goto L_d3f44;

    L_d3f25:
    /* d3f25 */ eax = *(u32*)(rsi);
    /* d3f27 */ /* cmp *(u32*)(rbx + 0x28), eax */
    /* d3f2a */ if ((*(u32*)(rbx + 0x28) != eax)) goto L_d3f30;
    /* d3f2c */ *(u32*)(rbx + 0x28) &= 0x0;

    L_d3f30:
    /* d3f30 */ /* cmp eax, *(u32*)(rbx + 0x20) */
    /* d3f33 */ if ((eax != *(u32*)(rbx + 0x20))) goto L_d3f39;
    /* d3f35 */ *(u32*)(rbx + 0x20) &= 0x0;

    L_d3f39:
    /* d3f39 */ /* cmp eax, *(u32*)(rbx + 0x24) */
    /* d3f3c */ if ((eax != *(u32*)(rbx + 0x24))) goto L_d3fa8;
    /* d3f3e */ *(u32*)(rbx + 0x24) &= 0x0;
    /* d3f42 */ goto L_d3fa8;

    L_d3f44:
    /* d3f44 */ r8d = r12d;
    /* d3f47 */ /* asm: r8, r8, 0x2c */
    /* d3f4b */ rax = (u64)(r9 r8);
    /* d3f4f */ /* cmp r12d, edx */
    /* d3f52 */ if ((r12d == edx)) goto L_d3f5c;
    /* d3f54 */ push(0x29);
    /* d3f56 */ rdi = rax;
    /* d3f59 */ pop(rcx);
    /* d3f5a */ /* byte ptr [rdi], byte ptr [rsi] */

    L_d3f5c:
    /* d3f5c */ *(u16*)(rax + 0x26) = r12w;
    /* d3f61 */ edi = *(u32*)(rax + 0x4);
    /* d3f64 */ fn_b7f50(a0, a1, a2, a3, a4, a5);
    /* d3f69 */ ecx = eax;
    /* d3f6b */ /* test r12d, r12d */
    /* d3f6e */ if (((r12d & r12d) == 0)) goto L_d3f9d;
    /* d3f70 */ edi = *(u32*)(r9 r8 - 0x28);
    /* d3f75 */ fn_b7f50(a0, a1, a2, a3, a4, a5);
    /* d3f7a */ /* test ecx, ecx */
    /* d3f7c */ /* asm: esi, eax */
    /* d3f7d */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* d3f80 */ /* test esi, esi */
    /* d3f82 */ dil = (((esi & esi) != 0) ? 1 : 0); /* setne */
    /* d3f86 */ eax &= edi;
    /* d3f88 */ /* cmp esi, 0x2 */
    /* d3f8b */ sil = ((esi == 0x2) ? 1 : 0); /* sete */
    /* d3f8f */ /* cmp ecx, 0x2 */
    /* d3f92 */ dil = ((ecx != 0x2) ? 1 : 0); /* setne */
    /* d3f96 */ esi &= edi;
    /* d3f98 */ eax |= esi;
    /* d3f9a */ r14d |= eax;

    L_d3f9d:
    /* d3f9d */ /* asm: rcx, rcx, 0xc */
    /* d3fa1 */ r12d++;
    /* d3fa4 */ *(u32*)(rsp rcx + 0x6C)++;

    L_d3fa8:
    /* d3fa8 */ rdx++;
    /* d3fab */ goto L_d3f03;

    L_d3fb0:
    /* d3fb0 */ /* cmp r10d, r12d */
    /* d3fb3 */ if ((r10d == r12d)) goto L_d3fe3;
    /* d3fb5 */ ecx = *(u32*)(rbx + 0xC);
    /* d3fb8 */ /* cmp r12d, ecx */
    /* d3fbb */ if (((s32)r12d <= (s32)ecx)) goto L_d3fdf;
    /* d3fbd */ push(0x8);
    /* d3fbf */ rdi = (u64)(rbx + 0x8);
    /* d3fc3 */ pop(rax);
    /* d3fc4 */ /* test ecx, ecx */
    /* d3fc6 */ if (((ecx & ecx) == 0)) goto L_d3fd2;
    /* d3fc8 */ eax = ecx;
    /* d3fca */ push(0x2);
    /* d3fcc */ pop(rsi);
    /* d3fcd */ /* sign extend for idiv */
    /* d3fce */ /* rax = rdx:rax s/ esi */
    /* d3fd0 */ eax += ecx;

    L_d3fd2:
    /* d3fd2 */ /* cmp r12d, eax */
    /* d3fd5 */ if (((s32)r12d >= (s32)eax)) eax = r12d;
    /* d3fd9 */ /* asm: esi, eax */
    /* d3fda */ fn_d3e60(a0, a1, a2, a3, a4, a5);

    L_d3fdf:
    /* d3fdf */ *(u32*)(rbx + 0x8) = r12d;

    L_d3fe3:
    /* d3fe3 */ /* test r14b, r14b */
    /* d3fe6 */ if (((r14b & r14b) == 0)) goto L_d4005;
    /* d3fe8 */ rsi = (s32)*(u32*)(rbx + 0x8);
    /* d3fec */ /* cmp rsi, 0x1 */
    /* d3ff0 */ if (((u64)rsi <= (u64)0x1)) goto L_d4005;
    /* d3ff2 */ rdi = *(u64*)(rbx + 0x10);
    /* d3ff6 */ push(0x2C);
    /* d3ff8 */ rcx = (u64)&g_b7f70;
    /* d3fff */ pop(rdx);
    /* d4000 */ fn_d5f60(a0, a1, a2, a3, a4, a5);

    L_d4005:
    /* d4005 */ eax = *(u32*)(rsp + 0x78);
    /* d4009 */ /* cmp *(u32*)(rsp + 0x6C), 0x0 */
    /* d400e */ if (((s32)*(u32*)(rsp + 0x6C) <= (s32)0x0)) goto L_d401d;
    /* d4010 */ edx = *(u32*)(rsp + 0x84);
    /* d4017 */ edx += eax;
    /* d4019 */ /* test edx, edx */
    /* d401b */ if (((edx & edx) /* g */)) goto L_d4022;

    L_d401d:
    /* d401d */ xmm0 = 0;
    /* d4020 */ goto L_ext_d402a;

    L_d4022:
    /* d4022 */ xmm0 = *(f32*)(rbp + 0xC68);
    /* d402a */ *(f32*)(rsp + 0x74) = xmm0;
    /* d4030 */ /* test eax, eax */
    /* d4032 */ if (((eax & eax) /* le */)) goto L_ext_d403e; /* outside */
    /* d4034 */ /* cmp *(u32*)(rsp + 0x84), 0x0 */
    /* d403c */ if (((s32)*(u32*)(rsp + 0x84) > (s32)0x0)) goto L_ext_d4043; /* outside */
    /* d403e */ xmm0 = 0;
    /* d4041 */ goto L_ext_d404b;
    /* d4043 */ xmm0 = *(f32*)(rbp + 0xC68);
    /* d404b */ *(f32*)(rsp + 0x80) = xmm0;
    /* d4054 */ r12d = *(u32*)(rbx + 0x24);
    /* d4058 */ /* test r12d, r12d */
    /* d405b */ if (((r12d & r12d) == 0)) goto L_ext_d4065; /* outside */
    /* d405d */ *(u32*)(rbx + 0x20) = r12d;
    /* d4061 */ *(u32*)(rbx + 0x24) &= 0x0;
    /* d4065 */ /* cmp *(u32*)(rbx + 0x74), 0x0 */
    /* d4069 */ if ((*(u32*)(rbx + 0x74) == 0x0)) goto L_ext_d4085; /* outside */
    /* d406b */ rdi = rbx;
    /* d406e */ fn_c1720(a0, a1, a2, a3, a4, a5);
    /* d4073 */ /* test al, al */
    /* d4075 */ if (((al & al) == 0)) goto L_ext_d4081; /* outside */
    /* d4077 */ eax = *(u32*)(rbx + 0x20);
    /* d407a */ /* cmp *(u32*)(rbx + 0x74), eax */
    /* d407d */ if ((*(u32*)(rbx + 0x74) == eax)) r12d = eax;
    /* d4081 */ *(u32*)(rbx + 0x74) &= 0x0;
    /* d4085 */ /* test *(u8*)(rbx + 0x18), 0x4 */
    /* d4089 */ if (((*(u8*)(rbx + 0x18) & 0x4) == 0)) goto L_ext_d41d0; /* outside */
    /* d408f */ rax = *(u64*)(r13);
    /* d4093 */ xmm1 = *(f32*)(rbx + 0x34);
    /* d4098 */ rsi = (u64)(rsp + 0x4C);
    /* d409d */ edi ^= edi;
    /* d409f */ xmm3 = *(f32*)(rbx + 0x38);
    /* d40a4 */ r14d ^= r14d;
    /* d40a7 */ xmm2 = *(f32*)(rax + 0xC54);
    /* d40af */ xmm0 = *(f32*)(rax + 0x10A8);
    /* d40b7 */ xmm4 = xmm1;
    /* d40ba */ r13 = *(u64*)(rax + 0x1390);
    /* d40c1 */ /* asm: xmm0, xmm2 */
    /* d40c5 */ /* asm: xmm4, xmm2 */
    /* d40c9 */ rcx = *(u64*)(r13 + 0x118);
    /* d40d0 */ *(f32*)(r13 + 0x11C) = xmm3;
    /* d40d9 */ /* asm: xmm0, xmm1 */
    /* d40dd */ *(u64*)(rsp + 0x8) = rcx;
    /* d40e2 */ *(f32*)(r13 + 0x118) = xmm4;
    /* d40eb */ *(f32*)(rbx + 0x34) = xmm0;
    /* d40f0 */ xmm0 = *(v4f32*)(rax + 0xD0C);
    /* d40f7 */ *(v4f32*)(rsp + 0x4C) = xmm0;
    /* d40fc */ xmm0 = *(f32*)(g_efb54);
    /* d4104 */ /* asm: xmm0, dword ptr [rsp + 0x58] */
    /* d410a */ *(f32*)(rsp + 0x58) = xmm0;
    /* d4110 */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* d4115 */ xmm0 = 0;
    /* d4118 */ rsi = (u64)(rsp + 0x5C);
    /* d411d */ *(v4f32*)(rsp + 0x5C) = xmm0;
    /* d4122 */ push(0x15);
    /* d4124 */ pop(rdi);
    /* d4125 */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* d412a */ push(0x50);
    /* d412c */ esi ^= esi;
    /* d412e */ pop(rdx);
    /* d412f */ rdi = (u64)&g_efa42;
    /* d4136 */ fn_bce50_combopopup(a0, a1, a2, a3, a4, a5);
    /* d413b */ push(0x2);
    /* d413d */ pop(rdi);
    /* d413e */ r15d = eax;
    /* d4141 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d4146 */ /* test r15b, r15b */
    /* d4149 */ if (((r15b & r15b) == 0)) goto L_ext_d41b8; /* outside */
    /* d414b */ r9d ^= r9d;
    /* d414e */ r14d ^= r14d;
    /* d4151 */ /* cmp *(u32*)(rbx + 0x8), r9d */
    /* d4155 */ if (((s32)*(u32*)(rbx + 0x8) <= (s32)r9d)) goto L_ext_d41b3; /* outside */
    /* d4157 */ /* asm: r15, r9, 0x2c */
    /* d415b */ r15 += *(u64*)(rbx + 0x10);
    /* d415f */ /* test *(u8*)(r15 + 0x6), 0x20 */
    /* d4164 */ if (((*(u8*)(r15 + 0x6) & 0x20) != 0)) goto L_ext_d41ae; /* outside */
    /* d4166 */ eax = *(u32*)(r15 + 0x20);
    /* d416a */ rdi = (u64)&g_ef82d;
    /* d4171 */ /* cmp eax, -0x1 */
    /* d4174 */ if ((eax == -0x1)) goto L_ext_d4180; /* outside */
    /* d4176 */ rdi = (s32)eax;
    /* d4179 */ rdi += *(u64*)(rbx + 0xA0);
    /* d4180 */ eax = *(u32*)(r15);
    /* d4183 */ *(u64*)(rsp + 0x5C) &= 0x0;
    /* d4189 */ esi ^= esi;
    /* d418b */ /* cmp *(u32*)(rbx + 0x20), eax */
    /* d418e */ sil = ((*(u32*)(rbx + 0x20) == eax) ? 1 : 0); /* sete */
    /* d4192 */ rcx = (u64)(rsp + 0x5C);
    /* d4197 */ edx ^= edx;
    /* d4199 */ *(u64*)(rsp + 0x10) = r9;
    /* d419e */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* d41a3 */ r9 = *(u64*)(rsp + 0x10);
    /* d41a8 */ /* test al, al */
    /* d41aa */ if (((al & al) != 0)) r14 = r15;
    /* d41ae */ r9++;
    /* d41b1 */ goto L_ext_d4151;
    /* d41b3 */ fn_bd360(a0, a1, a2, a3, a4, a5);
    /* d41b8 */ rax = *(u64*)(rsp + 0x8);
    /* d41bd */ *(u64*)(r13 + 0x118) = rax;
    /* d41c4 */ /* test r14, r14 */
    /* d41c7 */ if (((r14 & r14) == 0)) goto L_ext_d41d0; /* outside */
    /* d41c9 */ r12d = *(u32*)(r14);
    /* d41cc */ *(u32*)(rbx + 0x20) = r12d;
    /* d41d0 */ eax = *(u32*)(rsp + 0x6C);
    /* d41d4 */ r14d = *(u32*)(rbx + 0x8);
    /* d41d8 */ *(u32*)(rsp + 0x40) &= 0x0;
    /* d41dd */ edx = *(u32*)(rsp + 0x84);
    /* d41e4 */ ecx = *(u32*)(rbp + 0x2274);
    /* d41ea */ *(u32*)(rsp + 0x48) = eax;
    /* d41ee */ edx += eax;
    /* d41f0 */ *(u32*)(rsp + 0x44) = edx;
    /* d41f4 */ /* cmp r14d, ecx */
    /* d41f7 */ if (((s32)r14d <= (s32)ecx)) goto L_ext_d4269; /* outside */
    /* d41f9 */ /* test ecx, ecx */
    /* d41fb */ if (((ecx & ecx) != 0)) goto L_ext_d420a; /* outside */
    /* d41fd */ push(0x8);
    /* d41ff */ pop(r13);
    /* d4201 */ /* cmp r14d, r13d */
    /* d4204 */ if (((s32)r14d >= (s32)r13d)) r13d = r14d;
    /* d4208 */ goto L_ext_d4222;
    /* d420a */ eax = ecx;
    /* d420c */ push(0x2);
    /* d420e */ pop(rsi);
    /* d420f */ /* sign extend for idiv */
    /* d4210 */ /* rax = rdx:rax s/ esi */
    /* d4212 */ r13d = (u64)(rax rcx);
    /* d4216 */ /* cmp r13d, r14d */
    /* d4219 */ if (((s32)r13d < (s32)r14d)) r13d = r14d;
    /* d421d */ /* cmp ecx, r13d */
    /* d4220 */ if (((s32)ecx >= (s32)r13d)) goto L_ext_d4269; /* outside */
    /* d4222 */ rdi = (s32)r13d;
    /* d4225 */ /* asm: rdi, rdi, 0xc */
    /* d4229 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* d422e */ rsi = *(u64*)(rbp + 0x2278);
    /* d4235 */ /* asm: r15, rax */
    /* d4237 */ /* test rsi, rsi */
    /* d423a */ if (((rsi & rsi) == 0)) goto L_ext_d425b; /* outside */
    /* d423c */ rdx = (s32)*(u32*)(rbp + 0x2270);
    /* d4243 */ rdi = r15;
    /* d4246 */ /* asm: rdx, rdx, 0xc */
    /* d424a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d424f */ rdi = *(u64*)(rbp + 0x2278);
    /* d4256 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* d425b */ *(u64*)(rbp + 0x2278) = r15;
    /* d4262 */ *(u32*)(rbp + 0x2274) = r13d;
    /* d4269 */ *(u8*)(rsp + 0x10) = 0x0;
    /* d426e */ r15d ^= r15d;
    /* d4271 */ *(u32*)(rbp + 0x2270) = r14d;
    /* d4278 */ r14d ^= r14d;
    /* d427b */ *(u32*)(rsp + 0x8) |= 0xFFFFFFFF;
    /* d4280 */ eax = *(u32*)(rbx + 0x8);
    /* d4283 */ /* cmp eax, r15d */
    /* d4286 */ if (((s32)eax <= (s32)r15d)) goto L_ext_d43a9; /* outside */
    /* d428c */ /* asm: rdx, r15, 0x2c */
    /* d4290 */ rdx += *(u64*)(rbx + 0x10);
    /* d4294 */ *(u32*)(rsp + 0x18) = r15d;
    /* d4299 */ r13 = rdx;
    /* d429c */ /* test r14, r14 */
    /* d429f */ if (((r14 & r14) == 0)) goto L_ext_d42aa; /* outside */
    /* d42a1 */ eax = *(u32*)(rdx + 0xC);
    /* d42a4 */ /* cmp *(u32*)(r14 + 0xC), eax */
    /* d42a8 */ if (((s32)*(u32*)(r14 + 0xC) >= (s32)eax)) goto L_ext_d42b3; /* outside */
    /* d42aa */ /* test *(u8*)(r13 + 0x6), 0x20 */
    /* d42af */ if (((*(u8*)(r13 + 0x6) & 0x20) == 0)) r14 = r13;
    /* d42b3 */ eax = *(u32*)(r13);
    /* d42b7 */ /* cmp *(u32*)(rbx + 0x20), eax */
    /* d42ba */ sil = ((*(u32*)(rbx + 0x20) == eax) ? 1 : 0); /* sete */
    /* d42be */ *(u8*)(rsp + 0x10) |= sil;
    /* d42c3 */ /* test r12d, r12d */
    /* d42c6 */ if (((r12d & r12d) != 0)) goto L_ext_d42d2; /* outside */
    /* d42c8 */ /* cmp eax, *(u32*)(rbp + 0x20A4) */
    /* d42ce */ if ((eax == *(u32*)(rbp + 0x20A4))) r12d = eax;
    /* d42d2 */ rax = (s32)*(u32*)(r13 + 0x20);
    /* d42d6 */ rdi = (u64)&g_ef82d;
    /* d42dd */ /* cmp eax, -0x1 */
    /* d42e0 */ if ((eax == -0x1)) goto L_ext_d42eb; /* outside */
    /* d42e2 */ rax += *(u64*)(rbx + 0xA0);
    /* d42e9 */ /* asm: rdi, rax */
    /* d42eb */ xmm0 = *(f32*)(r13 + 0x1C);
    /* d42f1 */ xmm1 = 0;
    /* d42f4 */ /* asm: xmm0, xmm1 */
    /* d42f7 */ if (/* ae */ flags) goto L_ext_d4312; /* outside */
    /* d42f9 */ eax = *(u32*)(r13 + 0x4);
    /* d42fd */ esi ^= esi;
    /* d42ff */ eax &= 0x100001;
    /* d4304 */ /* cmp eax, 0x100000 */
    /* d4309 */ sil = ((eax != 0x100000) ? 1 : 0); /* setne */
    /* d430d */ fn_c1880(a0, a1, a2, a3, a4, a5);
    /* d4312 */ edi = *(u32*)(r13 + 0x4);
    /* d4316 */ *(f32*)(r13 + 0x18) = xmm0;
    /* d431c */ xmm1 = 0;
    /* d431f */ fn_b7f50(a0, a1, a2, a3, a4, a5);
    /* d4324 */ edi = eax;
    /* d4326 */ /* asm: rax, rdi, 0xc */
    /* d432a */ rsi = rdi;
    /* d432d */ xmm2 = *(f32*)(rsp rax + 0x70);
    /* d4333 */ /* cmp *(u32*)(rsp + 0x8), edi */
    /* d4337 */ if ((*(u32*)(rsp + 0x8) != edi)) goto L_ext_d4341; /* outside */
    /* d4339 */ xmm1 = *(f32*)(rbp + 0xC68);
    /* d4341 */ /* asm: xmm1, xmm0 */
    /* d4345 */ xmm7 = *(f32*)(g_efb48);
    /* d434d */ *(u32*)(rsp + 0x8) = esi;
    /* d4351 */ /* asm: rax, rdi, 0xc */
    /* d4355 */ /* asm: xmm1, xmm2 */
    /* d4359 */ *(f32*)(rsp rax + 0x70) = xmm1;
    /* d435f */ xmm1 = *(f32*)(g_efb48);
    /* d4367 */ rax = (s32)*(u32*)(rsp rdi * 4 + 0x40);
    /* d436c */ /* asm: xmm1, xmm0 */
    /* d4371 */ r8d = (u64)(rax + 0x1);
    /* d4375 */ /* asm: rax, rax, 0xc */
    /* d4379 */ rax += *(u64*)(rbp + 0x2278);
    /* d4380 */ *(u32*)(rsp rdi * 4 + 0x40) = r8d;
    /* d4385 */ *(f32*)(rax + 0x8) = xmm0;
    /* d438a */ *(f32*)(rax + 0x4) = xmm0;
    /* d438f */ /* asm: xmm0, xmm1 */
    /* d4392 */ /* asm: xmm1, xmm7 */
    /* d4395 */ /* asm: xmm1, xmm0 */
    /* d4398 */ *(u32*)(rax) = r15d;
    /* d439b */ r15++;
    /* d439e */ *(f32*)(r13 + 0x14) = xmm1;
    /* d43a4 */ goto L_ext_d4280;
    /* d43a9 */ xmm0 = *(f32*)(rsp + 0x74);
    /* d43af */ /* asm: xmm0, dword ptr [rsp + 0x70] */
    /* d43b5 */ xmm1 = 0;
    /* d43b8 */ /* asm: xmm0, xmm1 */
    /* d43bc */ xmm1 = *(f32*)(rsp + 0x80);
    /* d43c5 */ /* asm: xmm1, dword ptr [rsp + 0x7c] */
    /* d43cb */ /* asm: xmm0, xmm1 */
    /* d43cf */ xmm1 = *(f32*)(rsp + 0x88);
    /* d43d8 */ /* asm: xmm1, dword ptr [rsp + 0x8c] */
    /* d43e1 */ /* asm: xmm0, xmm1 */
    /* d43e5 */ xmm1 = *(f32*)(rbx + 0x3C);
    /* d43ea */ xmm2 = xmm1;
    /* d43ed */ /* asm: xmm2, dword ptr [rbx + 0x34] */
    /* d43f2 */ *(f32*)(rbx + 0x50) = xmm0;
    /* d43f7 */ /* asm: xmm0, xmm2 */
    /* d43fa */ if (/* be */ flags) goto L_ext_d4643; /* outside */
    /* d4400 */ eax--;
    /* d4402 */ if (/* le */ flags) goto L_ext_d4643; /* outside */
    /* d4408 */ eax = *(u32*)(rbx + 0x18);
    /* d440b */ eax &= 0x110;
    /* d4410 */ /* cmp eax, 0x100 */
    /* d4415 */ if ((eax != 0x100)) goto L_ext_d4643; /* outside */
    /* d441b */ rax = *(u64*)(g_ef650);
    /* d4422 */ rsi = (u64)(rsp + 0x4C);
    /* d4427 */ edi ^= edi;
    /* d4429 */ rcx = *(u64*)(rax);
    /* d442c */ xmm0 = *(f32*)(rcx + 0xC54);
    /* d4434 */ xmm3 = *(f32*)(rcx + 0x10A8);
    /* d443c */ *(u64*)(rsp + 0x20) = rcx;
    /* d4441 */ r15 = *(u64*)(rcx + 0x1390);
    /* d4448 */ /* asm: xmm0, xmm0 */
    /* d444c */ xmm2 = xmm3;
    /* d444f */ /* asm: xmm2, dword ptr [rip + 0x1b701] */
    /* d4457 */ /* asm: xmm0, xmm3 */
    /* d445b */ edx = xmm2;
    /* d445f */ xmm6 = xmm2;
    /* d4462 */ *(f32*)(rsp + 0x38) = xmm2;
    /* d4468 */ /* asm: xmm6, xmm2 */
    /* d446c */ eax = xmm0;
    /* d4470 */ xmm0 = *(v4f32*)(rcx + 0xD0C);
    /* d4477 */ rax <<= 0x20;
    /* d447b */ *(f32*)(rsp + 0x8) = xmm6;
    /* d4481 */ rdx |= rax;
    /* d4484 */ rax = *(u64*)(r15 + 0x118);
    /* d448b */ *(v4f32*)(rsp + 0x4C) = xmm0;
    /* d4490 */ xmm0 = *(f32*)(g_efb54);
    /* d4498 */ /* asm: xmm0, dword ptr [rsp + 0x58] */
    /* d449e */ r13 = rdx;
    /* d44a1 */ *(u64*)(rsp + 0x18) = rax;
    /* d44a6 */ *(f32*)(rsp + 0x58) = xmm0;
    /* d44ac */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* d44b1 */ xmm0 = 0;
    /* d44b4 */ rsi = (u64)(rsp + 0x5C);
    /* d44b9 */ *(v4f32*)(rsp + 0x5C) = xmm0;
    /* d44be */ push(0x15);
    /* d44c0 */ pop(rdi);
    /* d44c1 */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* d44c6 */ push(0x1);
    /* d44c8 */ pop(rsi);
    /* d44c9 */ push(0x8);
    /* d44cb */ pop(rdi);
    /* d44cc */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* d44d1 */ rcx = *(u64*)(rsp + 0x20);
    /* d44d6 */ xmm2 = *(f32*)(rsp + 0x38);
    /* d44dc */ rax = 0x3E4CCCCD3E800000;
    /* d44e6 */ r8 = *(u64*)(rcx + 0x7C);
    /* d44ea */ *(u64*)(rcx + 0x7C) = rax;
    /* d44ee */ xmm1 = *(f32*)(rbx + 0x3C);
    /* d44f3 */ /* asm: xmm1, dword ptr [rsp + 8] */
    /* d44f9 */ xmm0 = *(f32*)(rbx + 0x34);
    /* d44fe */ /* asm: xmm0, xmm1 */
    /* d4501 */ if (/* b */ flags) goto L_ext_d4506; /* outside */
    /* d4503 */ xmm1 = xmm0;
    /* d4506 */ xmm0 = *(f32*)(rbx + 0x38);
    /* d450b */ *(u64*)(rsp + 0x30) = rcx;
    /* d4510 */ esi ^= esi;
    /* d4512 */ rdi = (u64)&g_efa46;
    /* d4519 */ *(u64*)(rsp + 0x28) = r8;
    /* d451e */ *(f32*)(rsp + 0x38) = xmm1;
    /* d4524 */ *(f32*)(rsp + 0x3C) = xmm2;
    /* d452a */ *(f32*)(r15 + 0x118) = xmm1;
    /* d4533 */ *(f32*)(r15 + 0x11C) = xmm0;
    /* d453c */ xmm0 = r13;
    /* d4541 */ push(0x10);
    /* d4543 */ pop(rdx);
    /* d4544 */ fn_ba0c0(a0, a1, a2, a3, a4, a5);
    /* d4549 */ xmm2 = *(f32*)(rsp + 0x3C);
    /* d454f */ /* asm: xmm2, dword ptr [rsp + 0x38] */
    /* d4555 */ rdi = (u64)&g_efa4a;
    /* d455c */ xmm0 = *(f32*)(rbx + 0x38);
    /* d4561 */ *(u8*)(rsp + 0x20) = al;
    /* d4565 */ *(f32*)(r15 + 0x118) = xmm2;
    /* d456e */ *(f32*)(r15 + 0x11C) = xmm0;
    /* d4577 */ xmm0 = r13;
    /* d457c */ push(0x10);
    /* d457e */ pop(rdx);
    /* d457f */ push(0x1);
    /* d4581 */ pop(rsi);
    /* d4582 */ fn_ba0c0(a0, a1, a2, a3, a4, a5);
    /* d4587 */ r13d = (u8)*(u8*)(rsp + 0x20);
    /* d458d */ push(0x1);
    /* d458f */ r13d = -r13d;
    /* d4592 */ /* test al, al */
    /* d4594 */ pop(rax);
    /* d4595 */ if (((al & al) != 0)) r13d = eax;
    /* d4599 */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d459e */ push(0x2);
    /* d45a0 */ pop(rdi);
    /* d45a1 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d45a6 */ r8 = *(u64*)(rsp + 0x28);
    /* d45ab */ rcx = *(u64*)(rsp + 0x30);
    /* d45b0 */ eax ^= eax;
    /* d45b2 */ *(u64*)(rcx + 0x7C) = r8;
    /* d45b6 */ /* test r13d, r13d */
    /* d45b9 */ if (((r13d & r13d) == 0)) goto L_ext_d4609; /* outside */
    /* d45bb */ esi = *(u32*)(rbx + 0x20);
    /* d45be */ rdi = rbx;
    /* d45c1 */ fn_c14b0(a0, a1, a2, a3, a4, a5);
    /* d45c6 */ /* test rax, rax */
    /* d45c9 */ if (((rax & rax) == 0)) goto L_ext_d4609; /* outside */
    /* d45cb */ rdx = *(u64*)(rbx + 0x10);
    /* d45cf */ rax -= rdx;
    /* d45d2 */ rax >>= 0x2;
    /* d45d6 */ /* asm: eax, eax, 0xba2e8ba3 */
    /* d45dc */ ecx = (u64)(rax r13);
    /* d45e0 */ eax = ecx;
    /* d45e2 */ /* test ecx, ecx */
    /* d45e4 */ if (((ecx & ecx) /* ns */)) goto L_ext_d45eb; /* outside */
    /* d45e6 */ eax -= r13d;
    /* d45e9 */ goto L_ext_d45f0;
    /* d45eb */ /* cmp *(u32*)(rbx + 0x8), ecx */
    /* d45ee */ if (((s32)*(u32*)(rbx + 0x8) <= (s32)ecx)) goto L_ext_d45e6; /* outside */
    /* d45f0 */ rax = (s64)eax;
    /* d45f2 */ /* asm: rax, rax, 0x2c */
    /* d45f6 */ rax += rdx;
    /* d45f9 */ /* test *(u8*)(rax + 0x6), 0x20 */
    /* d45fd */ if (((*(u8*)(rax + 0x6) & 0x20) == 0)) goto L_ext_d4609; /* outside */
    /* d45ff */ ecx += r13d;
    /* d4602 */ if (/* s */ flags) goto L_ext_d4609; /* outside */
    /* d4604 */ /* cmp ecx, *(u32*)(rbx + 0x8) */
    /* d4607 */ if (((s32)ecx < (s32)*(u32*)(rbx + 0x8))) goto L_ext_d45e0; /* outside */
    /* d4609 */ xmm0 = *(f32*)(rsp + 0x8);
    /* d460f */ /* asm: xmm0, dword ptr [rip + 0x1b531] */
    /* d4617 */ xmm1 = *(f32*)(rbx + 0x3C);
    /* d461c */ rcx = *(u64*)(rsp + 0x18);
    /* d4621 */ /* asm: xmm1, xmm0 */
    /* d4625 */ *(u64*)(r15 + 0x118) = rcx;
    /* d462c */ *(f32*)(rbx + 0x3C) = xmm1;
    /* d4631 */ /* test rax, rax */
    /* d4634 */ if (((rax & rax) == 0)) goto L_ext_d4643; /* outside */
    /* d4636 */ r12d = *(u32*)(rax);
    /* d4639 */ /* test *(u8*)(rax + 0x6), 0x20 */
    /* d463d */ if (((*(u8*)(rax + 0x6) & 0x20) != 0)) goto L_ext_d4643; /* outside */
    /* d463f */ *(u32*)(rbx + 0x20) = r12d;
    /* d4643 */ xmm4 = *(f32*)(rsp + 0x70);
    /* d4649 */ /* asm: xmm4, dword ptr [rsp + 0x74] */
    /* d464f */ xmm0 = *(f32*)(rsp + 0x88);
    /* d4658 */ /* asm: xmm1, dword ptr [rbx + 0x34] */
    /* d465d */ /* asm: xmm0, dword ptr [rsp + 0x8c] */
    /* d4666 */ xmm3 = xmm4;
    /* d4669 */ /* asm: xmm3, xmm0 */
    /* d466d */ /* asm: xmm1, xmm3 */
    /* d4670 */ if (/* be */ flags) goto L_ext_d469d; /* outside */
    /* d4672 */ xmm5 = xmm1;
    /* d4675 */ xmm2 = *(f32*)(rsp + 0x7C);
    /* d467b */ /* asm: xmm2, dword ptr [rsp + 0x80] */
    /* d4684 */ /* asm: xmm5, xmm4 */
    /* d4688 */ /* asm: xmm5, xmm0 */
    /* d468c */ xmm0 = 0;
    /* d468f */ /* asm: xmm2, xmm5 */
    /* d4693 */ /* asm: xmm0, xmm2 */
    /* d4698 */ /* asm: xmm0, xmm2 */
    /* d469b */ goto L_ext_d46a4;
    /* d469d */ xmm0 = xmm3;
    /* d46a0 */ /* asm: xmm0, xmm1 */
    /* d46a4 */ /* asm: xmm0, dword ptr [rip + 0x1b49d] */
    /* d46ab */ if (/* b */ flags) goto L_ext_d4783; /* outside */
    /* d46b1 */ /* test *(u8*)(rbx + 0x18), 0x80 */
    /* d46b5 */ if (((*(u8*)(rbx + 0x18) & 0x80) != 0)) goto L_ext_d46c2; /* outside */
    /* d46b7 */ /* asm: xmm1, xmm3 */
    /* d46ba */ if (/* a */ flags) goto L_ext_d4783; /* outside */
    /* d46c0 */ goto L_ext_d46cd;
    /* d46c2 */ /* asm: xmm1, xmm3 */
    /* d46c5 */ if (/* be */ flags) goto L_ext_d46cd; /* outside */
    /* d46c7 */ edx = *(u32*)(rsp + 0x78);
    /* d46cb */ goto L_ext_d46e0;
    /* d46cd */ edx = *(u32*)(rsp + 0x84);
    /* d46d4 */ r13d ^= r13d;
    /* d46d7 */ edx += *(u32*)(rsp + 0x6C);
    /* d46db */ /* asm: xmm1, xmm3 */
    /* d46de */ if (/* be */ flags) goto L_ext_d46ed; /* outside */
    /* d46e0 */ r13d = *(u32*)(rsp + 0x84);
    /* d46e8 */ r13d += *(u32*)(rsp + 0x6C);
    /* d46ed */ r15 = (s32)r13d;
    /* d46f0 */ rdi = *(u64*)(rbp + 0x2278);
    /* d46f7 */ esi = edx;
    /* d46f9 */ *(u32*)(rsp + 0x8) = edx;
    /* d46fd */ /* asm: r15, r15, 0xc */
    /* d4701 */ rdi += r15;
    /* d4704 */ fn_bcaa0(a0, a1, a2, a3, a4, a5);
    /* d4709 */ edx = *(u32*)(rsp + 0x8);
    /* d470d */ xmm3 = 0;
    /* d4710 */ edx += r13d;
    /* d4713 */ /* cmp edx, r13d */
    /* d4716 */ if (((s32)edx <= (s32)r13d)) goto L_ext_d4783; /* outside */
    /* d4718 */ rax = *(u64*)(rbp + 0x2278);
    /* d471f */ rax += r15;
    /* d4722 */ /* asm: ecx, dword ptr [rax + 4] */
    /* d4727 */ /* asm: xmm0, ecx */
    /* d472b */ /* asm: xmm3, xmm0 */
    /* d472e */ if (/* a */ flags) goto L_ext_d477a; /* outside */
    /* d4730 */ rcx = (s32)*(u32*)(rax);
    /* d4733 */ xmm7 = *(f32*)(g_efb48);
    /* d473b */ /* asm: rcx, rcx, 0x2c */
    /* d473f */ rcx += *(u64*)(rbx + 0x10);
    /* d4743 */ /* asm: xmm7, xmm0 */
    /* d4746 */ if (/* b */ flags) goto L_ext_d474b; /* outside */
    /* d4748 */ xmm0 = xmm7;
    /* d474b */ edi = *(u32*)(rcx + 0x4);
    /* d474e */ fn_b7f50(a0, a1, a2, a3, a4, a5);
    /* d4753 */ xmm1 = *(f32*)(rcx + 0x14);
    /* d4758 */ eax = eax;
    /* d475a */ /* asm: rax, rax, 0xc */
    /* d475e */ xmm2 = xmm1;
    /* d4761 */ /* asm: xmm2, xmm0 */
    /* d4765 */ xmm1 = *(f32*)(rsp rax + 0x70);
    /* d476b */ /* asm: xmm1, xmm2 */
    /* d476f */ *(f32*)(rsp rax + 0x70) = xmm1;
    /* d4775 */ *(f32*)(rcx + 0x14) = xmm0;
    /* d477a */ r13d++;
    /* d477d */ r15 += 0xC;
    /* d4781 */ goto L_ext_d4713;
    /* d4783 */ *(u32*)(rbx + 0x4C) = 0x0;
    /* d478a */ xmm0 = 0;
    /* d478d */ edx ^= edx;
    /* d478f */ eax ^= eax;
    /* d4791 */ xmm3 = xmm0;
    /* d4794 */ rcx = *(u64*)(rsp);
    /* d4798 */ esi ^= esi;
    /* d479a */ edi = *(u32*)(rcx);
    /* d479c */ rcx = (s32)edx;
    /* d479f */ /* asm: rcx, rcx, 0x2c */
    /* d47a3 */ r8d = (u64)(rdi - 0x1);
    /* d47a7 */ /* cmp edi, esi */
    /* d47a9 */ if (((s32)edi <= (s32)esi)) goto L_ext_d47e3; /* outside */
    /* d47ab */ r9 = *(u64*)(rbx + 0x10);
    /* d47af */ xmm2 = 0;
    /* d47b2 */ r9 += rcx;
    /* d47b5 */ xmm1 = *(f32*)(r9 + 0x14);
    /* d47bb */ *(f32*)(r9 + 0x10) = xmm0;
    /* d47c1 */ *(u32*)(r9 + 0x20) |= 0xFFFFFFFF;
    /* d47c6 */ /* cmp r8d, esi */
    /* d47c9 */ if (((s32)r8d <= (s32)esi)) goto L_ext_d47d3; /* outside */
    /* d47cb */ xmm2 = *(f32*)(rbp + 0xC68);
    /* d47d3 */ /* asm: xmm1, xmm2 */
    /* d47d7 */ esi++;
    /* d47d9 */ rcx += 0x2C;
    /* d47dd */ /* asm: xmm0, xmm1 */
    /* d47e1 */ goto L_ext_d47a7;
    /* d47e3 */ rcx = *(u64*)(rsp);
    /* d47e7 */ xmm1 = xmm3;
    /* d47ea */ eax++;
    /* d47ec */ xmm4 = *(f32*)(rcx + 0x8);
    /* d47f1 */ xmm2 = *(f32*)(rcx + 0x4);
    /* d47f6 */ /* asm: xmm2, xmm4 */
    /* d47fa */ /* asm: xmm1, xmm2 */
    /* d47ff */ /* asm: xmm1, xmm2 */
    /* d4802 */ /* asm: xmm1, dword ptr [rbx + 0x4c] */
    /* d4807 */ *(f32*)(rbx + 0x4C) = xmm1;
    /* d480c */ /* cmp eax, 0x3 */
    /* d480f */ if ((eax == 0x3)) goto L_ext_d484f; /* outside */
    /* d4811 */ *(u64*)(rsp) += 0xC;
    /* d4816 */ /* asm: xmm0, xmm4 */
    /* d481a */ edx += edi;
    /* d481c */ /* cmp eax, 0x2 */
    /* d481f */ if ((eax != 0x2)) goto L_ext_d4794; /* outside */
    /* d4825 */ xmm1 = *(f32*)(rbx + 0x3C);
    /* d482a */ /* asm: xmm1, dword ptr [rbx + 0x34] */
    /* d482f */ /* asm: xmm1, dword ptr [rsp + 0x88] */
    /* d4838 */ xmm2 = xmm1;
    /* d483b */ /* asm: xmm2, xmm3 */
    /* d4840 */ /* asm: xmm2, xmm1 */
    /* d4843 */ /* asm: xmm2, xmm0 */
    /* d4847 */ xmm0 = xmm2;
    /* d484a */ goto L_ext_d4794;
    /* d484f */ esi ^= esi;
    /* d4851 */ rdi = (u64)(rbx + 0x98);
    /* d4858 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* d485d */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* d4862 */ if ((*(u8*)(rsp + 0x10) != 0x0)) goto L_ext_d486a; /* outside */
    /* d4864 */ *(u32*)(rbx + 0x20) &= 0x0;
    /* d4868 */ goto L_ext_d4870;
    /* d486a */ /* cmp *(u32*)(rbx + 0x20), 0x0 */
    /* d486e */ if ((*(u32*)(rbx + 0x20) != 0x0)) goto L_ext_d4882; /* outside */
    /* d4870 */ /* cmp *(u32*)(rbx + 0x24), 0x0 */
    /* d4874 */ if ((*(u32*)(rbx + 0x24) != 0x0)) goto L_ext_d4882; /* outside */
    /* d4876 */ /* test r14, r14 */
    /* d4879 */ if (((r14 & r14) == 0)) goto L_ext_d4882; /* outside */
    /* d487b */ r12d = *(u32*)(r14);
    /* d487e */ *(u32*)(rbx + 0x20) = r12d;
    /* d4882 */ eax = *(u32*)(rbx + 0x20);
    /* d4885 */ *(u8*)(rbx + 0x7C) = 0x0;
    /* d4889 */ *(u32*)(rbx + 0x28) = eax;
    /* d488c */ /* test r12d, r12d */
    /* d488f */ if (((r12d & r12d) == 0)) goto L_ext_d49b7; /* outside */
    /* d4895 */ esi = r12d;
    /* d4898 */ rdi = rbx;
    /* d489b */ fn_c14b0(a0, a1, a2, a3, a4, a5);
    /* d48a0 */ /* asm: rdx, rax */
    /* d48a2 */ /* test rdx, rdx */
    /* d48a5 */ if (((rdx & rdx) == 0)) goto L_ext_d4aaf; /* outside */
    /* d48ab */ /* test *(u8*)(rdx + 0x4), 0xC0 */
    /* d48af */ if (((*(u8*)(rdx + 0x4) & 0xC0) != 0)) goto L_ext_d4aaf; /* outside */
    /* d48b5 */ rax = *(u64*)(g_ef650);
    /* d48bc */ xmm5 = *(f32*)(rsp + 0x70);
    /* d48c2 */ xmm1 = 0;
    /* d48c5 */ rcx = 0x2E8BA2E8BA2E8BA3;
    /* d48cf */ xmm0 = *(f32*)(rdx + 0x10);
    /* d48d4 */ rax = *(u64*)(rax);
    /* d48d7 */ /* asm: xmm0, xmm5 */
    /* d48db */ xmm2 = *(f32*)(rax + 0x10A8);
    /* d48e3 */ rax = rdx;
    /* d48e6 */ rax -= *(u64*)(rbx + 0x10);
    /* d48ea */ rax >>= 0x2;
    /* d48ee */ rax *= rcx;
    /* d48f2 */ /* cmp eax, *(u32*)(rsp + 0x6C) */
    /* d48f6 */ if (((s32)eax < (s32)*(u32*)(rsp + 0x6C))) goto L_ext_d4902; /* outside */
    /* d48f8 */ xmm1 = xmm2;
    /* d48fb */ /* asm: xmm1, xmmword ptr [rip + 0x1b27e] */
    /* d4902 */ /* asm: xmm1, xmm0 */
    /* d4906 */ eax++;
    /* d4908 */ /* asm: xmm0, dword ptr [rdx + 0x14] */
    /* d490d */ edx = *(u32*)(rbx + 0x8);
    /* d4910 */ edx -= *(u32*)(rsp + 0x84);
    /* d4917 */ /* cmp eax, edx */
    /* d4919 */ if (((s32)eax < (s32)edx)) goto L_ext_d4923; /* outside */
    /* d491b */ xmm2 = *(f32*)(g_efb48);
    /* d4923 */ xmm4 = *(f32*)(rbx + 0x58);
    /* d4928 */ /* asm: xmm0, xmm2 */
    /* d492c */ xmm3 = *(f32*)(rbx + 0x54);
    /* d4931 */ /* asm: xmm4, xmm1 */
    /* d4934 */ if (/* a */ flags) goto L_ext_d4962; /* outside */
    /* d4936 */ xmm2 = *(f32*)(rbx + 0x3C);
    /* d493b */ /* asm: xmm2, dword ptr [rbx + 0x34] */
    /* d4940 */ /* asm: xmm2, xmm5 */
    /* d4944 */ xmm5 = xmm0;
    /* d4947 */ /* asm: xmm2, dword ptr [rsp + 0x88] */
    /* d4950 */ /* asm: xmm2, dword ptr [rsp + 0x80] */
    /* d4959 */ /* asm: xmm5, xmm1 */
    /* d495d */ /* asm: xmm5, xmm2 */
    /* d4960 */ if (/* b */ flags) goto L_ext_d4980; /* outside */
    /* d4962 */ /* asm: xmm3, xmm0 */
    /* d4966 */ xmm0 = 0;
    /* d4969 */ *(f32*)(rbx + 0x58) = xmm1;
    /* d496e */ /* asm: xmm0, xmm3 */
    /* d4973 */ /* asm: xmm0, xmm3 */
    /* d4976 */ *(f32*)(rbx + 0x5C) = xmm0;
    /* d497b */ goto L_ext_d4aaf;
    /* d4980 */ /* asm: xmm0, xmm2 */
    /* d4984 */ /* asm: xmm0, xmm4 */
    /* d4987 */ if (/* a */ flags) goto L_ext_d4995; /* outside */
    /* d4989 */ *(u32*)(rbx + 0x5C) = 0x0;
    /* d4990 */ goto L_ext_d4aaf;
    /* d4995 */ /* asm: xmm1, xmm2 */
    /* d4999 */ xmm2 = 0;
    /* d499c */ *(f32*)(rbx + 0x58) = xmm0;
    /* d49a1 */ /* asm: xmm1, xmm3 */
    /* d49a5 */ /* asm: xmm2, xmm1 */
    /* d49aa */ /* asm: xmm1, xmm2 */
    /* d49ad */ *(f32*)(rbx + 0x5C) = xmm1;
    /* d49b2 */ goto L_ext_d4aaf;
    /* d49b7 */ /* test *(u8*)(rbx + 0x19), 0x1 */
    /* d49bb */ if (((*(u8*)(rbx + 0x19) & 0x1) == 0)) goto L_ext_d4aaf; /* outside */
    /* d49c1 */ push(0x1);
    /* d49c3 */ rsi = (u64)(rbx + 0x3C);
    /* d49c7 */ rdi = (u64)(rbx + 0x34);
    /* d49cb */ pop(rdx);
    /* d49cc */ fn_8a4d0(a0, a1, a2, a3, a4, a5);
    /* d49d1 */ /* test al, al */
    /* d49d3 */ if (((al & al) == 0)) goto L_ext_d4aaf; /* outside */
    /* d49d9 */ rdi = *(u64*)(rbp + 0x1390);
    /* d49e0 */ esi ^= esi;
    /* d49e2 */ fn_89b20(a0, a1, a2, a3, a4, a5);
    /* d49e7 */ /* test al, al */
    /* d49e9 */ if (((al & al) == 0)) goto L_ext_d4aaf; /* outside */
    /* d49ef */ xmm0 = *(f32*)(rbp + 0xF8);
    /* d49f7 */ xmm2 = *(f32*)(rbp + 0xFC);
    /* d49ff */ r12d = 0x295;
    /* d4a05 */ /* cmp *(u8*)(rbp + 0xB72), 0x0 */
    /* d4a0c */ if ((*(u8*)(rbp + 0xB72) == 0x0)) goto L_ext_d4a17; /* outside */
    /* d4a0e */ xmm2 = xmm0;
    /* d4a11 */ r12d = 0x296;
    /* d4a17 */ esi = *(u32*)(rbx + 0x1C);
    /* d4a1a */ edi = r12d;
    /* d4a1d */ *(f32*)(rsp) = xmm2;
    /* d4a22 */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* d4a27 */ xmm2 = *(f32*)(rsp);
    /* d4a2c */ xmm0 = 0;
    /* d4a2f */ cl = 0x1;
    /* d4a31 */ edx = eax;
    /* d4a33 */ /* asm: xmm2, xmm0 */
    /* d4a36 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* d4a39 */ if (/* ne */ flags) eax = ecx;
    /* d4a3c */ /* test al, al */
    /* d4a3e */ if (((al & al) == 0)) goto L_ext_d4aa2; /* outside */
    /* d4a40 */ /* test dl, dl */
    /* d4a42 */ if (((dl & dl) == 0)) goto L_ext_d4aa2; /* outside */
    /* d4a44 */ xmm1 = *(f32*)(rbx + 0x3C);
    /* d4a49 */ /* asm: xmm1, dword ptr [rbx + 0x34] */
    /* d4a4e */ *(u32*)(rbx + 0x5C) = 0x0;
    /* d4a55 */ xmm0 = xmm1;
    /* d4a58 */ /* asm: xmm0, dword ptr [rsp + 0x70] */
    /* d4a5e */ /* asm: xmm0, dword ptr [rsp + 0x88] */
    /* d4a67 */ /* asm: xmm0, dword ptr [rsp + 0x80] */
    /* d4a70 */ /* asm: xmm0, xmm2 */
    /* d4a74 */ xmm2 = *(f32*)(rbx + 0x58);
    /* d4a79 */ /* asm: xmm0, dword ptr [rip + 0x1b163] */
    /* d4a81 */ /* asm: xmm2, xmm0 */
    /* d4a85 */ xmm0 = *(f32*)(rbx + 0x4C);
    /* d4a8a */ /* asm: xmm0, xmm1 */
    /* d4a8e */ /* asm: xmm2, xmm0 */
    /* d4a92 */ xmm0 = 0;
    /* d4a95 */ /* asm: xmm0, xmm2 */
    /* d4a9a */ /* asm: xmm0, xmm2 */
    /* d4a9d */ *(f32*)(rbx + 0x58) = xmm0;
    /* d4aa2 */ esi = *(u32*)(rbx + 0x1C);
    /* d4aa5 */ edx ^= edx;
    /* d4aa7 */ edi = r12d;
    /* d4aaa */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* d4aaf */ xmm5 = *(f32*)(rbx + 0x3C);
    /* d4ab4 */ xmm6 = *(f32*)(rbx + 0x34);
    /* d4ab9 */ xmm7 = *(f32*)(rbx + 0x4C);
    /* d4abe */ xmm0 = *(f32*)(rbx + 0x54);
    /* d4ac3 */ xmm1 = xmm5;
    /* d4ac6 */ /* asm: xmm1, xmm6 */
    /* d4aca */ xmm2 = xmm7;
    /* d4acd */ /* asm: xmm2, xmm1 */
    /* d4ad1 */ xmm1 = xmm0;
    /* d4ad4 */ xmm0 = 0;
    /* d4ad7 */ /* asm: xmm1, xmm2 */
    /* d4adb */ /* asm: xmm0, xmm1 */
    /* d4ae0 */ /* asm: xmm0, xmm1 */
    /* d4ae3 */ xmm1 = *(f32*)(rbx + 0x58);
    /* d4ae8 */ *(f32*)(rbx + 0x54) = xmm0;
    /* d4aed */ xmm3 = xmm1;
    /* d4af0 */ /* asm: xmm3, xmm2 */
    /* d4af4 */ xmm2 = 0;
    /* d4af7 */ /* asm: xmm2, xmm3 */
    /* d4afc */ /* asm: xmm2, xmm3 */
    /* d4aff */ /* asm: xmm2, xmm0 */
    /* d4b02 */ xmm1 = xmm2;
    /* d4b05 */ *(f32*)(rbx + 0x58) = xmm2;
    /* d4b0a */ if (/* p */ flags) goto L_ext_d4b12; /* outside */
    /* d4b0c */ if (/* e */ flags) goto L_ext_d4ba8; /* outside */
    /* d4b12 */ xmm4 = *(f32*)(g_efccc);
    /* d4b1a */ /* asm: xmm4, dword ptr [rbp + 0x10a8] */
    /* d4b22 */ xmm3 = *(f32*)(rbx + 0x60);
    /* d4b27 */ /* asm: xmm3, xmm4 */
    /* d4b2a */ if (/* b */ flags) goto L_ext_d4b2f; /* outside */
    /* d4b2c */ xmm4 = xmm3;
    /* d4b2f */ xmm3 = xmm2;
    /* d4b32 */ /* asm: xmm3, xmm0 */
    /* d4b36 */ /* asm: xmm3, xmmword ptr [rip + 0x1b063] */
    /* d4b3d */ /* asm: xmm3, dword ptr [rip + 0x1b0bb] */
    /* d4b45 */ /* asm: xmm4, xmm3 */
    /* d4b48 */ if (/* b */ flags) goto L_ext_d4b4d; /* outside */
    /* d4b4a */ xmm3 = xmm4;
    /* d4b4d */ eax = *(u32*)(rbx + 0x30);
    /* d4b50 */ *(f32*)(rbx + 0x60) = xmm3;
    /* d4b55 */ eax++;
    /* d4b57 */ /* cmp eax, *(u32*)(rbp + 0x12D8) */
    /* d4b5d */ if (((s32)eax < (s32)*(u32*)(rbp + 0x12D8))) goto L_ext_d4ba1; /* outside */
    /* d4b5f */ xmm4 = *(f32*)(g_efc34);
    /* d4b67 */ /* asm: xmm4, dword ptr [rbp + 0x10a8] */
    /* d4b6f */ xmm8 = *(f32*)(rbx + 0x5C);
    /* d4b75 */ /* asm: xmm8, xmm4 */
    /* d4b79 */ if (/* a */ flags) goto L_ext_d4ba1; /* outside */
    /* d4b7b */ /* asm: xmm3, dword ptr [rbp + 0x18] */
    /* d4b80 */ /* asm: xmm2, xmm0 */
    /* d4b83 */ xmm1 = xmm3;
    /* d4b86 */ if (/* be */ flags) goto L_ext_d4b92; /* outside */
    /* d4b88 */ /* asm: xmm1, xmm0 */
    /* d4b8c */ /* asm: xmm1, xmm2 */
    /* d4b90 */ goto L_ext_d4ba1;
    /* d4b92 */ /* asm: xmm0, xmm3 */
    /* d4b96 */ xmm1 = xmm2;
    /* d4b99 */ /* asm: xmm0, xmm2 */
    /* d4b9c */ if (/* b */ flags) goto L_ext_d4ba1; /* outside */
    /* d4b9e */ xmm1 = xmm0;
    /* d4ba1 */ *(f32*)(rbx + 0x54) = xmm1;
    /* d4ba6 */ goto L_ext_d4baf;
    /* d4ba8 */ *(u32*)(rbx + 0x60) = 0x0;
    /* d4baf */ /* asm: xmm6, dword ptr [rsp + 0x70] */
    /* d4bb5 */ rax = *(u64*)(rbx + 0x34);
    /* d4bb9 */ rdi = (u64)(rsp + 0x5C);
    /* d4bbe */ /* asm: xmm5, dword ptr [rsp + 0x88] */
    /* d4bc7 */ xmm1 = *(f32*)(rsp + 0x74);
    /* d4bcd */ rbp = *(u64*)(rbp + 0x1390);
    /* d4bd4 */ /* asm: xmm1, xmm6 */
    /* d4bd8 */ xmm0 = xmm5;
    /* d4bdb */ /* asm: xmm0, dword ptr [rsp + 0x80] */
    /* d4be4 */ *(f32*)(rbx + 0x64) = xmm1;
    /* d4be9 */ xmm1 = *(f32*)(rbx + 0x40);
    /* d4bee */ /* asm: xmm1, dword ptr [rbx + 0x38] */
    /* d4bf3 */ *(f32*)(rbx + 0x68) = xmm0;
    /* d4bf8 */ xmm0 = *(f32*)(rbx + 0x8C);
    /* d4c00 */ *(u64*)(rbp + 0x118) = rax;
    /* d4c07 */ *(f32*)(rsp + 0x60) = xmm1;
    /* d4c0d */ *(f32*)(rsp + 0x5C) = xmm7;
    /* d4c13 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* d4c18 */ xmm0 = *(f32*)(rbx + 0x34);
    /* d4c1d */ /* asm: xmm0, dword ptr [rbx + 0x50] */
    /* d4c22 */ xmm1 = *(f32*)(rbp + 0x138);
    /* d4c2a */ /* asm: xmm1, xmm0 */
    /* d4c2d */ if (/* b */ flags) goto L_ext_d4c32; /* outside */
    /* d4c2f */ xmm0 = xmm1;
    /* d4c32 */ *(f32*)(rbp + 0x138) = xmm0;
    /* d4c3a */ rsp += 0x98;
    /* d4c41 */ pop(rbx);
    /* d4c42 */ pop(rbp);
    /* d4c43 */ pop(r12);
    /* d4c45 */ pop(r13);
    /* d4c47 */ pop(r14);
    /* d4c49 */ pop(r15);
    /* d4c4b */ return rax;
}
