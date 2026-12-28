// fn_c6b20
// address 0xc6b20  size 0xb2  instructions 208
// callers: fn_c6e60
// calls:   fn_84fb0, fn_87310, fn_87950, fn_8b1f0_calling_popitemflag_too_many_times, fn_8b230_calling_enddisabled_too_many_times, fn_8b340_calling_popid_too_many_times, fn_8b3b0, fn_8b880, fn_8b920, fn_8b9d0, fn_91230, fn_91f60, fn_938e0, fn_939f0, fn_95c90, fn_b8a50, fn_b9d40, fn_bd590, fn_bd620, fn_bd9c0, fn_be000, fn_c6af0
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_ef86f (width 8)
// global g_ef871 (width 8)
// global g_efb48 (width 4)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c6b20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c6b20 */ push(r15);
    /* c6b22 */ r15 = r9;
    /* c6b25 */ push(r14);
    /* c6b27 */ r14 = rcx;
    /* c6b2a */ push(r13);
    /* c6b2c */ r13 = rdx;
    /* c6b2f */ push(r12);
    /* c6b31 */ push(rbp);
    /* c6b32 */ push(rbx);
    /* c6b33 */ ebx ^= ebx;
    /* c6b35 */ rsp -= 0x78;
    /* c6b39 */ *(u64*)(rsp + 0x8) = rdi;
    /* c6b3e */ *(u32*)(rsp + 0x10) = esi;
    /* c6b42 */ *(u64*)(rsp + 0x18) = r8;
    /* c6b47 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c6b4c */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* c6b53 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_c6e4c; /* outside */
    /* c6b59 */ rax = *(u64*)(g_ef650);
    /* c6b60 */ rbp = *(u64*)(rax);
    /* c6b63 */ /* test r15, r15 */
    /* c6b66 */ if (((r15 & r15) != 0)) goto L_c6b7d;
    /* c6b68 */ rax = (s32)*(u32*)(rsp + 0x10);
    /* c6b6d */ rdx = (u64)&g_efe70;
    /* c6b74 */ rax <<= 0x5;
    /* c6b78 */ r15 = *(u64*)(rdx rax + 0x10);

    L_c6b7d:
    /* c6b7d */ /* test *(u8*)(rbp + 0x1D38), 0x8 */
    /* c6b84 */ rax = (u64)(rbp + 0x1D5E);
    /* c6b8b */ r12 = (u64)(rbp + 0x2464);
    /* c6b92 */ if (/* ne */ flags) r12 = rax;
    /* c6b96 */ /* dword ptr [rsp + 0xb0], 0xe */
    /* c6b9f */ if (/* ae */ flags) goto L_c6bbb;
    /* c6ba1 */ edi = *(u32*)(rsp + 0x10);
    /* c6ba5 */ rdx = r12;
    /* c6ba8 */ rsi = r13;
    /* c6bab */ fn_bd9c0(a0, a1, a2, a3, a4, a5);
    /* c6bb0 */ /* test eax, eax */
    /* c6bb2 */ if (((eax & eax) != 0)) goto L_c6bbb;
    /* c6bb4 */ *(u8*)(rsp + 0x30) = 0x0;
    /* c6bb9 */ goto L_ext_c6bd2;

    L_c6bbb:
    /* c6bbb */ edx = *(u32*)(rsp + 0x10);
    /* c6bbf */ push(0x40);
    /* c6bc1 */ r8 = r15;
    /* c6bc4 */ rcx = r13;
    /* c6bc7 */ pop(rsi);
    /* c6bc8 */ rdi = (u64)(rsp + 0x30);
    /* c6bcd */ fn_bd590(a0, a1, a2, a3, a4, a5);
    /* c6bd2 */ ebx = *(u32*)(rsp + 0xB0);
    /* c6bd9 */ *(u32*)(rbp + 0x1D3C) |= 0x10000;
    /* c6be3 */ ebx |= 0x10001000;
    /* c6be9 */ /* test r14, r14 */
    /* c6bec */ if (((r14 & r14) != 0)) goto L_ext_c6c3c; /* outside */
    /* c6bee */ push(0x40);
    /* c6bf0 */ pop(rdx);
    /* c6bf1 */ ecx = ebx;
    /* c6bf3 */ r9d ^= r9d;
    /* c6bf6 */ rdi = *(u64*)(rsp + 0x8);
    /* c6bfb */ r8d ^= r8d;
    /* c6bfe */ rsi = (u64)(rsp + 0x30);
    /* c6c03 */ fn_c6af0(a0, a1, a2, a3, a4, a5);
    /* c6c08 */ ebx = eax;
    /* c6c0a */ /* test al, al */
    /* c6c0c */ if (((al & al) == 0)) goto L_ext_c6e33; /* outside */
    /* c6c12 */ r8 = r12;
    /* c6c15 */ esi = *(u32*)(rsp + 0x10);
    /* c6c19 */ rcx = r15;
    /* c6c1c */ rdx = r13;
    /* c6c1f */ /* test *(u8*)(rsp + 0xB1), 0x20 */
    /* c6c27 */ rdi = (u64)(rsp + 0x30);
    /* c6c2c */ if (/* e */ flags) r8 = r14;
    /* c6c30 */ fn_be000(a0, a1, a2, a3, a4, a5);
    /* c6c35 */ ebx = eax;
    /* c6c37 */ goto L_ext_c6e33;
    /* c6c3c */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* c6c41 */ *(f32*)(rsp + 0x14) = xmm0;
    /* c6c47 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* c6c4c */ rdi = *(u64*)(rsp + 0x8);
    /* c6c51 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* c6c56 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* c6c5b */ xmm1 = *(f32*)(rsp + 0x14);
    /* c6c61 */ /* asm: xmm1, dword ptr [rbp + 0xc68] */
    /* c6c69 */ /* asm: xmm1, xmm1 */
    /* c6c6d */ /* asm: xmm0, xmm1 */
    /* c6c71 */ xmm1 = *(f32*)(g_efb48);
    /* c6c79 */ /* asm: xmm1, xmm0 */
    /* c6c7c */ if (/* b */ flags) goto L_ext_c6c81; /* outside */
    /* c6c7e */ xmm0 = xmm1;
    /* c6c81 */ fn_8b880(a0, a1, a2, a3, a4, a5);
    /* c6c86 */ push(0x40);
    /* c6c88 */ pop(rdx);
    /* c6c89 */ ecx = ebx;
    /* c6c8b */ r9d ^= r9d;
    /* c6c8e */ r8d ^= r8d;
    /* c6c91 */ rdi = (u64)&g_ef660;
    /* c6c98 */ rsi = (u64)(rsp + 0x30);
    /* c6c9d */ fn_c6af0(a0, a1, a2, a3, a4, a5);
    /* c6ca2 */ ebx = eax;
    /* c6ca4 */ /* test al, al */
    /* c6ca6 */ if (((al & al) == 0)) goto L_ext_c6ccf; /* outside */
    /* c6ca8 */ eax ^= eax;
    /* c6caa */ /* test *(u8*)(rsp + 0xB1), 0x20 */
    /* c6cb2 */ rcx = r15;
    /* c6cb5 */ rdx = r13;
    /* c6cb8 */ if (/* e */ flags) r12 = rax;
    /* c6cbc */ esi = *(u32*)(rsp + 0x10);
    /* c6cc0 */ rdi = (u64)(rsp + 0x30);
    /* c6cc5 */ r8 = r12;
    /* c6cc8 */ fn_be000(a0, a1, a2, a3, a4, a5);
    /* c6ccd */ ebx = eax;
    /* c6ccf */ xmm0 = *(f32*)(rbp + 0xC54);
    /* c6cd7 */ r12d = *(u32*)(rsp + 0xB0);
    /* c6cdf */ r15 = *(u64*)(rbp + 0xC50);
    /* c6ce6 */ *(f32*)(rbp + 0xC50) = xmm0;
    /* c6cee */ r12d &= 0x200;
    /* c6cf5 */ if (/* e */ flags) goto L_ext_c6cff; /* outside */
    /* c6cf7 */ push(0x1);
    /* c6cf9 */ pop(rdi);
    /* c6cfa */ fn_939f0(a0, a1, a2, a3, a4, a5);
    /* c6cff */ push(0x1);
    /* c6d01 */ pop(rsi);
    /* c6d02 */ push(0x8);
    /* c6d04 */ pop(rdi);
    /* c6d05 */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* c6d0a */ xmm1 = *(f32*)(rbp + 0xC68);
    /* c6d12 */ xmm0 = 0;
    /* c6d15 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* c6d1a */ xmm2 = *(f32*)(rsp + 0x14);
    /* c6d20 */ edx ^= edx;
    /* c6d22 */ rsi = (u64)(rsp + 0x28);
    /* c6d27 */ rdi = (u64)&g_ef86f;
    /* c6d2e */ *(f32*)(rsp + 0x28) = xmm2;
    /* c6d34 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* c6d3a */ fn_b9d40(a0, a1, a2, a3, a4, a5);
    /* c6d3f */ r9d = eax;
    /* c6d42 */ /* test al, al */
    /* c6d44 */ if (((al & al) == 0)) goto L_ext_c6d76; /* outside */
    /* c6d46 */ /* cmp *(u8*)(rbp + 0x104), 0x0 */
    /* c6d4d */ if ((*(u8*)(rbp + 0x104) == 0x0)) goto L_ext_c6d5e; /* outside */
    /* c6d4f */ /* cmp *(u64*)(rsp + 0x18), 0x0 */
    /* c6d55 */ if ((*(u64*)(rsp + 0x18) == 0x0)) goto L_ext_c6d5e; /* outside */
    /* c6d57 */ r8 = *(u64*)(rsp + 0x18);
    /* c6d5c */ goto L_ext_c6d61;
    /* c6d5e */ r8 = r14;
    /* c6d61 */ push(0x2D);
    /* c6d63 */ pop(rsi);
    /* c6d64 */ rcx = r13;
    /* c6d67 */ rdx = r13;
    /* c6d6a */ edi = *(u32*)(rsp + 0x10);
    /* c6d6e */ ebx = r9d;
    /* c6d71 */ fn_bd620(a0, a1, a2, a3, a4, a5);
    /* c6d76 */ xmm1 = *(f32*)(rbp + 0xC68);
    /* c6d7e */ xmm0 = 0;
    /* c6d81 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* c6d86 */ xmm4 = *(f32*)(rsp + 0x14);
    /* c6d8c */ edx ^= edx;
    /* c6d8e */ rsi = (u64)(rsp + 0x28);
    /* c6d93 */ rdi = (u64)&g_ef871;
    /* c6d9a */ *(f32*)(rsp + 0x28) = xmm4;
    /* c6da0 */ *(f32*)(rsp + 0x2C) = xmm4;
    /* c6da6 */ fn_b9d40(a0, a1, a2, a3, a4, a5);
    /* c6dab */ r9d = eax;
    /* c6dae */ /* test al, al */
    /* c6db0 */ if (((al & al) == 0)) goto L_ext_c6ddf; /* outside */
    /* c6db2 */ /* cmp *(u64*)(rsp + 0x18), 0x0 */
    /* c6db8 */ if ((*(u64*)(rsp + 0x18) == 0x0)) goto L_ext_c6dc7; /* outside */
    /* c6dba */ /* cmp *(u8*)(rbp + 0x104), 0x0 */
    /* c6dc1 */ if ((*(u8*)(rbp + 0x104) != 0x0)) r14 = *(u64*)(rsp + 0x18);
    /* c6dc7 */ push(0x2B);
    /* c6dc9 */ pop(rsi);
    /* c6dca */ r8 = r14;
    /* c6dcd */ rcx = r13;
    /* c6dd0 */ edi = *(u32*)(rsp + 0x10);
    /* c6dd4 */ rdx = r13;
    /* c6dd7 */ ebx = r9d;
    /* c6dda */ fn_bd620(a0, a1, a2, a3, a4, a5);
    /* c6ddf */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c6de4 */ /* test r12d, r12d */
    /* c6de7 */ if (((r12d & r12d) == 0)) goto L_ext_c6dee; /* outside */
    /* c6de9 */ fn_8b230_calling_enddisabled_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c6dee */ rdi = *(u64*)(rsp + 0x8);
    /* c6df3 */ esi ^= esi;
    /* c6df5 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* c6dfa */ /* asm: r12, rax */
    /* c6dfc */ /* cmp *(u64*)(rsp + 0x8), r12 */
    /* c6e01 */ if ((*(u64*)(rsp + 0x8) == r12)) goto L_ext_c6e22; /* outside */
    /* c6e03 */ xmm1 = *(f32*)(rbp + 0xC68);
    /* c6e0b */ xmm0 = 0;
    /* c6e0e */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* c6e13 */ rdi = *(u64*)(rsp + 0x8);
    /* c6e18 */ edx ^= edx;
    /* c6e1a */ rsi = r12;
    /* c6e1d */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* c6e22 */ *(u64*)(rbp + 0xC50) = r15;
    /* c6e29 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c6e2e */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* c6e33 */ *(u32*)(rbp + 0x1D74) &= 0xFFFEFFFF;
    /* c6e3d */ /* test bl, bl */
    /* c6e3f */ if (((bl & bl) == 0)) goto L_ext_c6e4c; /* outside */
    /* c6e41 */ edi = *(u32*)(rbp + 0x1D70);
    /* c6e47 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* c6e4c */ rsp += 0x78;
    /* c6e50 */ eax = ebx;
    /* c6e52 */ pop(rbx);
    /* c6e53 */ pop(rbp);
    /* c6e54 */ pop(r12);
    /* c6e56 */ pop(r13);
    /* c6e58 */ pop(r14);
    /* c6e5a */ pop(r15);
    /* c6e5c */ return rax;
}
