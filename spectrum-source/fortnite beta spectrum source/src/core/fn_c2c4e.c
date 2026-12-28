// fn_c2c4e
// address 0xc2c4e  size 0x7  instructions 218
// callers: (none)
// global g_efb48 (width 4)
// global g_efb58 (width 4)
// global g_efb80 (width 16)
// global g_efbd0 (width 4)
// global g_efbf4 (width 4)
// global g_efc34 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c2c4e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c2c4e */ /* asm: xmm0, xmmword ptr [rip + 0x2cf2b] */
    /* c2c55 */ xmm1 = 0;
    /* c2c58 */ /* asm: xmm0, xmm1 */
    /* c2c5b */ if (/* p */ flags) goto L_ext_c2c63; /* outside */
    /* c2c5d */ if (/* e */ flags) goto L_ext_c2d50; /* outside */
    /* c2c63 */ eax = 0x282;
    /* c2c68 */ /* cmp *(u32*)(rbp + 0x1F28), 0x3 */
    /* c2c6f */ edi = 0x1000;
    /* c2c74 */ *(f32*)(rsp + 0x30) = xmm0;
    /* c2c7a */ if (/* e */ flags) edi = eax;
    /* c2c7d */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* c2c82 */ /* cmp *(u32*)(rbp + 0x1F28), 0x3 */
    /* c2c89 */ edi = 0x2000;
    /* c2c8e */ ebx = eax;
    /* c2c90 */ eax = 0x283;
    /* c2c95 */ if (/* e */ flags) edi = eax;
    /* c2c98 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* c2c9d */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* c2ca2 */ xmm0 = *(f32*)(rsp + 0x30);
    /* c2ca8 */ r9d = eax;
    /* c2cab */ if (/* a */ flags) goto L_ext_c2cd7; /* outside */
    /* c2cad */ push(0x3);
    /* c2caf */ pop(rsi);
    /* c2cb0 */ rdi = *(u64*)(rsp + 0x80);
    /* c2cb8 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* c2cbd */ /* test eax, eax */
    /* c2cbf */ if (((eax & eax) /* le */)) goto L_ext_c2cd7; /* outside */
    /* c2cc1 */ /* asm: xmm0, dword ptr [rip + 0x2cf2b] */
    /* c2cc9 */ /* test bl, bl */
    /* c2ccb */ if (((bl & bl) == 0)) goto L_ext_c2d2c; /* outside */
    /* c2ccd */ /* asm: xmm0, dword ptr [rip + 0x2cf5f] */
    /* c2cd5 */ goto L_ext_c2d2c;
    /* c2cd7 */ xmm1 = *(f32*)(g_efbf4);
    /* c2cdf */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* c2ce4 */ if (/* b */ flags) goto L_ext_c2cfe; /* outside */
    /* c2ce6 */ xmm7 = *(f32*)(rsp + 0x18);
    /* c2cec */ xmm1 = 0;
    /* c2cef */ dl = 0x1;
    /* c2cf1 */ /* asm: xmm7, xmm1 */
    /* c2cf4 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* c2cf7 */ if (/* ne */ flags) eax = edx;
    /* c2cfa */ /* test al, al */
    /* c2cfc */ if (((al & al) != 0)) goto L_ext_c2d02; /* outside */
    /* c2cfe */ /* test bl, bl */
    /* c2d00 */ if (((bl & bl) == 0)) goto L_ext_c2d24; /* outside */
    /* c2d02 */ xmm1 = 0;
    /* c2d05 */ /* asm: xmm1, xmm0 */
    /* c2d08 */ if (/* be */ flags) goto L_ext_c2d14; /* outside */
    /* c2d0a */ xmm0 = *(f32*)(g_efbd0);
    /* c2d12 */ goto L_ext_c2d1c;
    /* c2d14 */ xmm0 = *(f32*)(g_efb48);
    /* c2d1c */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* c2d22 */ goto L_ext_c2d2c;
    /* c2d24 */ /* asm: xmm0, dword ptr [rip + 0x2cec8] */
    /* c2d2c */ /* test r9b, r9b */
    /* c2d2f */ if (((r9b & r9b) == 0)) goto L_ext_c2d39; /* outside */
    /* c2d31 */ /* asm: xmm0, dword ptr [rip + 0x2cefb] */
    /* c2d39 */ /* asm: xmm0, dword ptr [rbp + 0x24e8] */
    /* c2d41 */ *(u8*)(rbp + 0x24EC) = 0x1;
    /* c2d48 */ *(f32*)(rbp + 0x24E8) = xmm0;
    /* c2d50 */ eax = *(u32*)(rsp + 0x3C);
    /* c2d54 */ /* cmp *(u32*)(rbp + 0x1F00), eax */
    /* c2d5a */ if ((*(u32*)(rbp + 0x1F00) != eax)) goto L_ext_c2d69; /* outside */
    /* c2d5c */ /* cmp *(u8*)(rbp + 0x1410), 0x0 */
    /* c2d63 */ if ((*(u8*)(rbp + 0x1410) == 0x0)) goto L_ext_c2ae1; /* outside */
    /* c2d69 */ bl = *(u8*)(rbp + 0x24EC);
    /* c2d6f */ /* test bl, bl */
    /* c2d71 */ if (((bl & bl) == 0)) goto L_ext_c2f08; /* outside */
    /* c2d77 */ rax = *(u64*)(rsp + 0x28);
    /* c2d7c */ ecx = *(u32*)(rsp + 0x1C);
    /* c2d80 */ edx = r13d;
    /* c2d83 */ esi = r12d;
    /* c2d86 */ xmm6 = *(f32*)(rbp + 0x24E8);
    /* c2d8e */ xmm0 = *(f32*)(rsp + 0xC);
    /* c2d94 */ edi = *(u32*)(rax);
    /* c2d96 */ ecx &= 0x1;
    /* c2d99 */ *(f32*)(rsp + 0x18) = xmm6;
    /* c2d9f */ fn_b7b20(a0, a1, a2, a3, a4, a5);
    /* c2da4 */ xmm7 = xmm0;
    /* c2da7 */ /* asm: xmm7, dword ptr [rip + 0x2cd9a] */
    /* c2dae */ *(f32*)(rsp + 0x30) = xmm0;
    /* c2db4 */ xmm0 = 0;
    /* c2db7 */ if (/* b */ flags) goto L_ext_c2dc4; /* outside */
    /* c2db9 */ xmm5 = *(f32*)(rsp + 0x18);
    /* c2dbf */ /* asm: xmm5, xmm0 */
    /* c2dc2 */ goto L_ext_c2dd0;
    /* c2dc4 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c2dc9 */ if (/* b */ flags) goto L_ext_c2de8; /* outside */
    /* c2dcb */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* c2dd0 */ if (/* be */ flags) goto L_ext_c2de8; /* outside */
    /* c2dd2 */ *(u32*)(rbp + 0x24E8) = 0x0;
    /* c2ddc */ *(u8*)(rbp + 0x24EC) = 0x0;
    /* c2de3 */ goto L_ext_c2c13;
    /* c2de8 */ xmm0 = *(f32*)(rsp + 0x18);
    /* c2dee */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c2df4 */ edx = r13d;
    /* c2df7 */ esi = r12d;
    /* c2dfa */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c2dff */ ecx = *(u32*)(rsp + 0x1C);
    /* c2e03 */ xmm1 = *(f32*)(rsp + 0xC);
    /* c2e09 */ edi = *(u32*)(rsp + 0x34);
    /* c2e0d */ ebx = xmm0;
    /* c2e11 */ ecx &= 0x1;
    /* c2e14 */ fn_b7a40(a0, a1, a2, a3, a4, a5);
    /* c2e19 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* c2e1e */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_ext_c2e38; /* outside */
    /* c2e20 */ /* test *(u8*)(rsp + 0x88), 0x40 */
    /* c2e28 */ if (((*(u8*)(rsp + 0x88) & 0x40) != 0)) goto L_ext_c2e38; /* outside */
    /* c2e2a */ rdi = *(u64*)(rsp + 0x80);
    /* c2e32 */ /* asm: esi, eax */
    /* c2e33 */ fn_bded0(a0, a1, a2, a3, a4, a5);
    /* c2e38 */ ecx = *(u32*)(rsp + 0x1C);
    /* c2e3c */ xmm0 = *(f32*)(rsp + 0xC);
    /* c2e42 */ edx = r13d;
    /* c2e45 */ esi = r12d;
    /* c2e48 */ /* asm: edi, eax */
    /* c2e49 */ ecx &= 0x1;
    /* c2e4c */ fn_b7b20(a0, a1, a2, a3, a4, a5);
    /* c2e51 */ xmm7 = *(f32*)(rsp + 0x18);
    /* c2e57 */ xmm1 = 0;
    /* c2e5a */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* c2e60 */ xmm2 = *(f32*)(rbp + 0x24E8);
    /* c2e68 */ /* asm: xmm7, xmm1 */
    /* c2e6b */ if (/* be */ flags) goto L_ext_c2e77; /* outside */
    /* c2e6d */ /* asm: xmm0, xmm7 */
    /* c2e71 */ /* asm: xmm2, xmm0 */
    /* c2e75 */ goto L_ext_c2e89;
    /* c2e77 */ xmm1 = *(f32*)(rsp + 0x18);
    /* c2e7d */ /* asm: xmm0, xmm1 */
    /* c2e80 */ if (/* b */ flags) goto L_ext_c2e85; /* outside */
    /* c2e82 */ xmm1 = xmm0;
    /* c2e85 */ /* asm: xmm2, xmm1 */
    /* c2e89 */ *(u8*)(rbp + 0x24EC) = 0x0;
    /* c2e90 */ *(f32*)(rbp + 0x24E8) = xmm2;
    /* c2e98 */ eax = *(u32*)(rbp + 0x1D74);
    /* c2e9e */ edx = *(u32*)(rsp + 0x88);
    /* c2ea5 */ eax &= 0x800;
    /* c2eaa */ edx &= 0x200000;
    /* c2eb0 */ eax |= edx;
    /* c2eb2 */ if (/* ne */ flags) goto L_ext_c2c13; /* outside */
    /* c2eb8 */ ecx = *(u32*)(rsp + 0x1C);
    /* c2ebc */ xmm1 = *(f32*)(rsp + 0xC);
    /* c2ec2 */ edx = r13d;
    /* c2ec5 */ esi = r12d;
    /* c2ec8 */ edi = *(u32*)(rsp + 0x34);
    /* c2ecc */ xmm0 = ebx;
    /* c2ed0 */ ecx &= 0x1;
    /* c2ed3 */ fn_b7a40(a0, a1, a2, a3, a4, a5);
    /* c2ed8 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* c2edd */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_ext_c2ef7; /* outside */
    /* c2edf */ /* test *(u8*)(rsp + 0x88), 0x40 */
    /* c2ee7 */ if (((*(u8*)(rsp + 0x88) & 0x40) != 0)) goto L_ext_c2ef7; /* outside */
    /* c2ee9 */ rdi = *(u64*)(rsp + 0x80);
    /* c2ef1 */ /* asm: esi, eax */
    /* c2ef2 */ fn_bded0(a0, a1, a2, a3, a4, a5);
    /* c2ef7 */ rdx = *(u64*)(rsp + 0x28);
    /* c2efc */ /* cmp *(u32*)(rdx), eax */
    /* c2efe */ if ((*(u32*)(rdx) == eax)) goto L_ext_c2c13; /* outside */
    /* c2f04 */ *(u32*)(rdx) = eax;
    /* c2f06 */ bl = 0x1;
    /* c2f08 */ xmm5 = *(f32*)(g_efb48);
    /* c2f10 */ /* asm: xmm5, dword ptr [rsp + 0x20] */
    /* c2f15 */ if (/* be */ flags) goto L_ext_c2f2d; /* outside */
    /* c2f17 */ xmm1 = *(f32*)(r14);
    /* c2f1c */ xmm2 = *(f32*)(r14 + 0x4);
    /* c2f22 */ xmm4 = xmm1;
    /* c2f25 */ xmm0 = xmm2;
    /* c2f28 */ goto L_ext_c2fcc;
    /* c2f2d */ rax = *(u64*)(rsp + 0x28);
    /* c2f32 */ ecx = *(u32*)(rsp + 0x1C);
    /* c2f36 */ edx = r13d;
    /* c2f39 */ esi = r12d;
    /* c2f3c */ xmm0 = *(f32*)(rsp + 0xC);
    /* c2f42 */ edi = *(u32*)(rax);
    /* c2f44 */ ecx &= 0x1;
    /* c2f47 */ fn_b7b20(a0, a1, a2, a3, a4, a5);
    /* c2f4c */ xmm1 = xmm0;
    /* c2f4f */ /* test r15d, 0x1 */
    /* c2f56 */ if (((r15d & 0x1) == 0)) goto L_ext_c2f67; /* outside */
    /* c2f58 */ xmm7 = *(f32*)(g_efb48);
    /* c2f60 */ /* asm: xmm7, xmm0 */
    /* c2f64 */ xmm1 = xmm7;
    /* c2f67 */ xmm0 = *(f32*)(rsp + 0x38);
    /* c2f6d */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* c2f73 */ r15d &= 0x1;
    /* c2f77 */ xmm2 = *(f32*)(rsp + 0x14);
    /* c2f7d */ xmm3 = *(f32*)(g_efb58);
    /* c2f85 */ /* asm: xmm0, xmm1 */
    /* c2f89 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* c2f8f */ /* asm: xmm2, xmm0 */
    /* c2f93 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* c2f99 */ if (/* ne */ flags) goto L_ext_c2fba; /* outside */
    /* c2f9b */ xmm5 = *(f32*)(r14 + 0xC);
    /* c2fa1 */ xmm4 = xmm0;
    /* c2fa4 */ xmm0 = *(f32*)(r14 + 0x4);
    /* c2faa */ xmm1 = xmm2;
    /* c2fad */ /* asm: xmm5, xmm3 */
    /* c2fb1 */ /* asm: xmm0, xmm3 */
    /* c2fb5 */ xmm2 = xmm5;
    /* c2fb8 */ goto L_ext_c2fcc;
    /* c2fba */ xmm1 = *(f32*)(r14 + 0x8);
    /* c2fc0 */ /* asm: xmm1, xmm3 */
    /* c2fc4 */ /* asm: xmm3, dword ptr [r14] */
    /* c2fc9 */ xmm4 = xmm3;
    /* c2fcc */ rax = *(u64*)(rsp + 0x90);
    /* c2fd4 */ *(f32*)(rax) = xmm4;
    /* c2fd8 */ *(f32*)(rax + 0x4) = xmm0;
    /* c2fdd */ *(f32*)(rax + 0x8) = xmm1;
    /* c2fe2 */ *(f32*)(rax + 0xC) = xmm2;
    /* c2fe7 */ rsp += 0x48;
    /* c2feb */ eax = ebx;
    /* c2fed */ pop(rbx);
    /* c2fee */ pop(rbp);
    /* c2fef */ pop(r12);
    /* c2ff1 */ pop(r13);
    /* c2ff3 */ pop(r14);
    /* c2ff5 */ pop(r15);
    /* c2ff7 */ return rax;
}
