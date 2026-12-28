// fn_8bc70
// address 0x8bc70  size 0x122  instructions 209
// callers: fn_949e0
// calls:   fn_83f40, fn_84400, fn_84420, fn_8bbf0, fn_8bc30, fn_8bc70
// global g_e8648 (width 4)
// global g_e8668 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8bc70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8bc70 */ rsp -= 0x28;
    /* 8bc74 */ xmm3 = *(f32*)(g_e8648);
    /* 8bc7c */ r8d = edx;
    /* 8bc7f */ r10 = rsi;
    /* 8bc82 */ xmm1 = *(f32*)(rdi + 0x224);
    /* 8bc8a */ xmm0 = *(f32*)(rdi + 0x220);
    /* 8bc92 */ r9d = r8d;
    /* 8bc95 */ xmm2 = xmm3;
    /* 8bc98 */ rcx = *(u64*)(g_143850);
    /* 8bc9f */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8bca4 */ xmm1 = *(f32*)(rdi + 0x21C);
    /* 8bcac */ xmm4 = xmm0;
    /* 8bcaf */ xmm0 = *(f32*)(rdi + 0x218);
    /* 8bcb7 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8bcbc */ xmm3 = xmm4;
    /* 8bcbf */ /* asm: xmm4, xmm4, 0x55 */
    /* 8bcc3 */ xmm2 = xmm4;
    /* 8bcc6 */ xmm1 = xmm0;
    /* 8bcc9 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8bccd */ /* asm: xmm1, dword ptr [rdi + 0x80] */
    /* 8bcd5 */ /* asm: xmm0, dword ptr [rdi + 0x84] */
    /* 8bcdd */ xmm7 = xmm1;
    /* 8bce0 */ xmm6 = xmm0;
    /* 8bce3 */ /* asm: xmm7, xmm3 */
    /* 8bce7 */ /* asm: xmm6, xmm4 */
    /* 8bceb */ /* test r8d, 0x15 */
    /* 8bcf2 */ if (((r8d & 0x15) != 0)) goto L_8bcff;
    /* 8bcf4 */ r9d = (u8)*(u8*)(rdi + 0xC8);
    /* 8bcfc */ r9d |= r8d;

    L_8bcff:
    /* 8bcff */ /* test r9d, 0x2A */
    /* 8bd06 */ if (((r9d & 0x2A) != 0)) goto L_8bd1a;
    /* 8bd08 */ /* cmp *(u8*)(rdi + 0xD3), 0x1 */
    /* 8bd0f */ /* asm: eax, eax */
    /* 8bd11 */ eax &= 0xFFFFFFE2;
    /* 8bd14 */ eax += 0x20;
    /* 8bd17 */ r9d |= eax;

    L_8bd1a:
    /* 8bd1a */ xmm0 = *(f32*)(r10);
    /* 8bd1f */ r11d ^= r11d;
    /* 8bd22 */ xmm5 = *(f32*)(r10 + 0x8);
    /* 8bd28 */ /* asm: xmm0, xmm7 */
    /* 8bd2b */ if (/* b */ flags) goto L_8bd34;
    /* 8bd2d */ /* asm: xmm3, xmm5 */
    /* 8bd30 */ r11b = (/* ae */ flags ? 1 : 0); /* setae */

    L_8bd34:
    /* 8bd34 */ xmm9 = *(f32*)(r10 + 0x4);
    /* 8bd3a */ esi ^= esi;
    /* 8bd3c */ xmm8 = *(f32*)(r10 + 0xC);
    /* 8bd42 */ /* asm: xmm9, xmm6 */
    /* 8bd46 */ if (/* b */ flags) goto L_8bd50;
    /* 8bd48 */ /* asm: xmm2, xmm8 */
    /* 8bd4c */ sil = (/* ae */ flags ? 1 : 0); /* setae */

    L_8bd50:
    /* 8bd50 */ xmm1 = *(f32*)(rcx + 0xC60);
    /* 8bd58 */ xmm10 = xmm5;
    /* 8bd5c */ /* asm: xmm10, xmm0 */
    /* 8bd61 */ xmm4 = xmm1;
    /* 8bd64 */ /* asm: xmm4, xmm1 */
    /* 8bd68 */ /* asm: xmm4, xmm10 */
    /* 8bd6d */ xmm10 = xmm3;
    /* 8bd71 */ /* asm: xmm10, xmm7 */
    /* 8bd76 */ /* asm: xmm10, xmm4 */
    /* 8bd7a */ if (/* b */ flags) goto L_8bd80;

    L_8bd7c:
    /* 8bd7c */ al = 0x1;
    /* 8bd7e */ goto L_ext_8bd92;

    L_8bd80:
    /* 8bd80 */ /* cmp *(u8*)(rdi + 0xE4), 0x0 */
    /* 8bd87 */ if (((s8)*(u8*)(rdi + 0xE4) > (s8)0x0)) goto L_8bd7c;
    /* 8bd89 */ al = *(u8*)(rdi + 0x14);
    /* 8bd8c */ al >>= 0x6;
    /* 8bd8f */ eax &= 0x1;
    /* 8bd92 */ xmm4 = *(f32*)(rcx + 0xC64);
    /* 8bd9a */ /* asm: xmm8, xmm9 */
    /* 8bd9f */ /* asm: xmm4, xmm4 */
    /* 8bda3 */ /* asm: xmm4, xmm8 */
    /* 8bda8 */ xmm8 = xmm2;
    /* 8bdac */ /* asm: xmm8, xmm6 */
    /* 8bdb1 */ /* asm: xmm8, xmm4 */
    /* 8bdb5 */ if (/* b */ flags) goto L_ext_8bdbb; /* outside */
    /* 8bdb7 */ dl = 0x1;
    /* 8bdb9 */ goto L_ext_8bdcd;
    /* 8bdbb */ /* cmp *(u8*)(rdi + 0xE5), 0x0 */
    /* 8bdc2 */ if (((s8)*(u8*)(rdi + 0xE5) > (s8)0x0)) goto L_ext_8bdb7; /* outside */
    /* 8bdc4 */ dl = *(u8*)(rdi + 0x14);
    /* 8bdc7 */ dl >>= 0x6;
    /* 8bdca */ edx &= 0x1;
    /* 8bdcd */ /* test r9d, 0x1 */
    /* 8bdd4 */ if (((r9d & 0x1) == 0)) goto L_ext_8be0a; /* outside */
    /* 8bdd6 */ /* test r11b, r11b */
    /* 8bdd9 */ if (((r11b & r11b) != 0)) goto L_ext_8be0a; /* outside */
    /* 8bddb */ /* asm: xmm7, xmm0 */
    /* 8bdde */ if (/* a */ flags) goto L_ext_8bde4; /* outside */
    /* 8bde0 */ /* test al, al */
    /* 8bde2 */ if (((al & al) != 0)) goto L_ext_8bdef; /* outside */
    /* 8bde4 */ /* asm: xmm0, xmm1 */
    /* 8bde8 */ /* asm: xmm0, dword ptr [rdi + 0x28] */
    /* 8bded */ goto L_ext_8be4c;
    /* 8bdef */ /* asm: xmm5, xmm3 */
    /* 8bdf2 */ if (/* b */ flags) goto L_ext_8be54; /* outside */
    /* 8bdf4 */ /* asm: xmm1, xmm5 */
    /* 8bdf8 */ xmm0 = xmm1;
    /* 8bdfb */ xmm1 = *(f32*)(g_e8648);
    /* 8be03 */ /* asm: xmm0, dword ptr [rdi + 0x28] */
    /* 8be08 */ goto L_ext_8be4f;
    /* 8be0a */ /* test r9d, 0x4 */
    /* 8be11 */ if (((r9d & 0x4) == 0)) goto L_ext_8be18; /* outside */
    /* 8be13 */ /* test r11b, r11b */
    /* 8be16 */ if (((r11b & r11b) == 0)) goto L_ext_8be21; /* outside */
    /* 8be18 */ /* test r9d, 0x10 */
    /* 8be1f */ if (((r9d & 0x10) == 0)) goto L_ext_8be54; /* outside */
    /* 8be21 */ xmm3 = *(f32*)(rdi + 0x28);
    /* 8be26 */ /* test al, al */
    /* 8be28 */ if (((al & al) == 0)) goto L_ext_8be48; /* outside */
    /* 8be2a */ /* asm: xmm0, xmm5 */
    /* 8be2e */ xmm1 = *(f32*)(g_e8668);
    /* 8be36 */ /* asm: xmm0, xmm1 */
    /* 8be3a */ /* asm: eax, xmm0 */
    /* 8be3e */ /* asm: xmm0, eax */
    /* 8be42 */ /* asm: xmm0, xmm3 */
    /* 8be46 */ goto L_ext_8be4f;
    /* 8be48 */ /* asm: xmm0, xmm3 */
    /* 8be4c */ xmm1 = 0;
    /* 8be4f */ fn_8bbf0(a0, a1, a2, a3, a4, a5);
    /* 8be54 */ /* test r9d, 0x2 */
    /* 8be5b */ if (((r9d & 0x2) == 0)) goto L_ext_8bea2; /* outside */
    /* 8be5d */ /* test sil, sil */
    /* 8be60 */ if (((sil & sil) != 0)) goto L_ext_8bea2; /* outside */
    /* 8be62 */ xmm0 = *(f32*)(r10 + 0x4);
    /* 8be68 */ /* asm: xmm6, xmm0 */
    /* 8be6b */ if (/* a */ flags) goto L_ext_8be71; /* outside */
    /* 8be6d */ /* test dl, dl */
    /* 8be6f */ if (((dl & dl) != 0)) goto L_ext_8be80; /* outside */
    /* 8be71 */ /* asm: xmm0, dword ptr [rcx + 0xc64] */
    /* 8be79 */ /* asm: xmm0, dword ptr [rdi + 0x2c] */
    /* 8be7e */ goto L_ext_8beec;
    /* 8be80 */ xmm0 = *(f32*)(r10 + 0xC);
    /* 8be86 */ /* asm: xmm0, xmm2 */
    /* 8be89 */ if (/* b */ flags) goto L_ext_8bef4; /* outside */
    /* 8be8b */ /* asm: xmm0, dword ptr [rcx + 0xc64] */
    /* 8be93 */ xmm1 = *(f32*)(g_e8648);
    /* 8be9b */ /* asm: xmm0, dword ptr [rdi + 0x2c] */
    /* 8bea0 */ goto L_ext_8beef;
    /* 8bea2 */ /* test r9d, 0x8 */
    /* 8bea9 */ if (((r9d & 0x8) == 0)) goto L_ext_8beb0; /* outside */
    /* 8beab */ /* test sil, sil */
    /* 8beae */ if (((sil & sil) == 0)) goto L_ext_8beb9; /* outside */
    /* 8beb0 */ /* test r9d, 0x20 */
    /* 8beb7 */ if (((r9d & 0x20) == 0)) goto L_ext_8bef4; /* outside */
    /* 8beb9 */ xmm0 = *(f32*)(r10 + 0x4);
    /* 8bebf */ xmm2 = *(f32*)(rdi + 0x2C);
    /* 8bec4 */ /* test dl, dl */
    /* 8bec6 */ if (((dl & dl) == 0)) goto L_ext_8bee8; /* outside */
    /* 8bec8 */ /* asm: xmm0, dword ptr [r10 + 0xc] */
    /* 8bece */ xmm1 = *(f32*)(g_e8668);
    /* 8bed6 */ /* asm: xmm0, xmm1 */
    /* 8beda */ /* asm: eax, xmm0 */
    /* 8bede */ /* asm: xmm0, eax */
    /* 8bee2 */ /* asm: xmm0, xmm2 */
    /* 8bee6 */ goto L_ext_8beef;
    /* 8bee8 */ /* asm: xmm0, xmm2 */
    /* 8beec */ xmm1 = 0;
    /* 8beef */ fn_8bc30(a0, a1, a2, a3, a4, a5);
    /* 8bef4 */ fn_83f40(a0, a1, a2, a3, a4, a5);
    /* 8bef9 */ xmm3 = *(f32*)(rdi + 0x9C);
    /* 8bf01 */ xmm2 = *(f32*)(rdi + 0x98);
    /* 8bf09 */ xmm5 = xmm0;
    /* 8bf0c */ /* asm: xmm5, xmm5, 0x55 */
    /* 8bf10 */ xmm1 = xmm5;
    /* 8bf13 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8bf18 */ r9d &= 0x40;
    /* 8bf1c */ xmm2 = xmm0;
    /* 8bf1f */ /* asm: xmm0, xmm0, 0x55 */
    /* 8bf23 */ xmm3 = xmm0;
    /* 8bf26 */ if (/* ne */ flags) goto L_ext_8bfc6; /* outside */
    /* 8bf2c */ /* test *(u8*)(rdi + 0x17), 0x1 */
    /* 8bf30 */ if (((*(u8*)(rdi + 0x17) & 0x1) == 0)) goto L_ext_8bfc6; /* outside */
    /* 8bf36 */ eax = r8d;
    /* 8bf39 */ xmm1 = *(f32*)(r10 + 0xC);
    /* 8bf3f */ xmm0 = *(f32*)(r10 + 0x8);
    /* 8bf45 */ rsi = (u64)(rsp + 0x10);
    /* 8bf4a */ eax &= 0xFFFFFFEA;
    /* 8bf4d */ eax |= 0x1;
    /* 8bf50 */ /* test r8d, 0x14 */
    /* 8bf57 */ if (((r8d & 0x14) != 0)) r8d = eax;
    /* 8bf5b */ eax = r8d;
    /* 8bf5e */ eax &= 0xFFFFFFD5;
    /* 8bf61 */ eax |= 0x2;
    /* 8bf64 */ /* test r8d, 0x28 */
    /* 8bf6b */ if (((r8d & 0x28) != 0)) r8d = eax;
    /* 8bf6f */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8bf74 */ xmm1 = *(f32*)(r10 + 0x4);
    /* 8bf7a */ *(f32*)(rsp + 0xC) = xmm3;
    /* 8bf80 */ xmm4 = xmm0;
    /* 8bf83 */ xmm0 = *(f32*)(r10);
    /* 8bf88 */ *(f32*)(rsp + 0x8) = xmm2;
    /* 8bf8e */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8bf93 */ rdi = *(u64*)(rdi + 0x3A0);
    /* 8bf9a */ edx = r8d;
    /* 8bf9d */ *(f64*)(rsp + 0x18) = xmm4;
    /* 8bfa3 */ *(f64*)(rsp + 0x10) = xmm0;
    /* 8bfa9 */ fn_8bc70(a0, a1, a2, a3, a4, a5);
    /* 8bfae */ xmm2 = *(f32*)(rsp + 0x8);
    /* 8bfb4 */ xmm3 = *(f32*)(rsp + 0xC);
    /* 8bfba */ /* asm: xmm2, xmm0 */
    /* 8bfbe */ /* asm: xmm0, xmm0, 0x55 */
    /* 8bfc2 */ /* asm: xmm3, xmm0 */
    /* 8bfc6 */ eax = xmm3;
    /* 8bfca */ edx = xmm2;
    /* 8bfce */ rsp += 0x28;
    /* 8bfd2 */ rax <<= 0x20;
    /* 8bfd6 */ rdx |= rax;
    /* 8bfd9 */ xmm0 = rdx;
    /* 8bfde */ return rax;
}
