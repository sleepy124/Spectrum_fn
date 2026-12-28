// fn_8dc00
// address 0x8dc00  size 0x6a  instructions 107
// callers: fn_8e260, fn_94420, fn_99e40_navupdatewindowing
// calls:   fn_83c10, fn_83f40, fn_84080, fn_84280, fn_84400, fn_84420, fn_8a650, fn_8dbe0
// global g_e8648 (width 4)
// global g_e864c (width 4)
// global g_e8664 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8dc00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8dc00 */ push(rcx);
    /* 8dc01 */ r9 = *(u64*)(g_143850);
    /* 8dc08 */ r10 = *(u64*)(r9 + 0x1EE8);
    /* 8dc0f */ fn_83c10(a0, a1, a2, a3, a4, a5);
    /* 8dc14 */ edx = *(u32*)(r9 + 0x1404);
    /* 8dc1b */ /* test edx, edx */
    /* 8dc1d */ if (((edx & edx) == 0)) goto L_8dc62;
    /* 8dc1f */ /* cmp *(u8*)(r9 + 0x1416), 0x0 */
    /* 8dc27 */ if ((*(u8*)(r9 + 0x1416) == 0x0)) goto L_8dc62;
    /* 8dc29 */ eax--;
    /* 8dc2b */ ecx = *(u32*)(r9 + 0x1D70);
    /* 8dc32 */ if (/* e */ flags) goto L_ext_8ddc3; /* outside */
    /* 8dc38 */ /* cmp edx, ecx */
    /* 8dc3a */ if ((edx != ecx)) goto L_ext_8dc6a; /* outside */
    /* 8dc3c */ xmm13 = *(f32*)(r9 + 0x1D8C);
    /* 8dc45 */ xmm11 = *(f32*)(r9 + 0x1D90);
    /* 8dc4e */ xmm12 = *(f32*)(r9 + 0x1D94);
    /* 8dc57 */ xmm10 = *(f32*)(r9 + 0x1D98);
    /* 8dc60 */ goto L_ext_8dcaf;

    L_8dc62:
    /* 8dc62 */ eax--;
    /* 8dc64 */ if (/* e */ flags) goto L_ext_8ddc3; /* outside */
    /* 8dc6a */ xmm0 = *(f32*)(r10 + 0x128);
    /* 8dc73 */ rax = (s32)*(u32*)(r9 + 0x1EF4);
    /* 8dc7a */ xmm1 = *(f32*)(r10 + 0x12C);
    /* 8dc83 */ rax <<= 0x4;
    /* 8dc87 */ rdi = (u64)(r10 rax + 0x3E8);
    /* 8dc8f */ fn_84080(a0, a1, a2, a3, a4, a5);
    /* 8dc94 */ xmm6 = xmm1;
    /* 8dc97 */ xmm13 = xmm0;
    /* 8dc9b */ xmm12 = xmm1;
    /* 8dc9f */ /* asm: xmm0, xmm0, 0x55 */
    /* 8dca3 */ /* asm: xmm6, xmm6, 0x55 */
    /* 8dca7 */ xmm11 = xmm0;
    /* 8dcab */ xmm10 = xmm6;
    /* 8dcaf */ eax = *(u32*)(r9 + 0x12D8);
    /* 8dcb6 */ /* cmp *(u32*)(r10 + 0x280), eax */
    /* 8dcbd */ if ((*(u32*)(r10 + 0x280) == eax)) goto L_ext_8dd2e; /* outside */
    /* 8dcbf */ xmm0 = *(f32*)(r10 + 0xA8);
    /* 8dcc8 */ /* asm: xmm0, dword ptr [rip + 0x5a995] */
    /* 8dccf */ if (/* p */ flags) goto L_ext_8dce7; /* outside */
    /* 8dcd1 */ if (/* ne */ flags) goto L_ext_8dce7; /* outside */
    /* 8dcd3 */ xmm0 = *(f32*)(r10 + 0xAC);
    /* 8dcdc */ /* asm: xmm0, dword ptr [rip + 0x5a981] */
    /* 8dce3 */ if (/* p */ flags) goto L_ext_8dce7; /* outside */
    /* 8dce5 */ if (/* e */ flags) goto L_ext_8dd2e; /* outside */
    /* 8dce7 */ rdi = r10;
    /* 8dcea */ fn_83f40(a0, a1, a2, a3, a4, a5);
    /* 8dcef */ xmm1 = *(f32*)(r10 + 0x9C);
    /* 8dcf8 */ xmm2 = xmm0;
    /* 8dcfb */ xmm5 = xmm0;
    /* 8dcfe */ xmm0 = *(f32*)(r10 + 0x98);
    /* 8dd07 */ /* asm: xmm5, xmm5, 0x55 */
    /* 8dd0b */ xmm3 = xmm5;
    /* 8dd0e */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8dd13 */ xmm1 = xmm0;
    /* 8dd16 */ /* asm: xmm13, xmm0 */
    /* 8dd1b */ /* asm: xmm0, xmm0, 0x55 */
    /* 8dd1f */ /* asm: xmm11, xmm0 */
    /* 8dd24 */ /* asm: xmm12, xmm1 */
    /* 8dd29 */ /* asm: xmm10, xmm0 */
    /* 8dd2e */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 8dd33 */ xmm2 = xmm10;
    /* 8dd37 */ /* asm: xmm12, xmm13 */
    /* 8dd3c */ xmm1 = *(f32*)(r9 + 0xC54);
    /* 8dd45 */ /* asm: xmm2, xmm11 */
    /* 8dd4a */ xmm7 = *(f32*)(rax + 0x8);
    /* 8dd4f */ xmm3 = *(f32*)(rax + 0x14);
    /* 8dd54 */ xmm0 = xmm7;
    /* 8dd57 */ /* asm: xmm1, xmm2 */
    /* 8dd5b */ xmm2 = *(f32*)(rax + 0x10);
    /* 8dd60 */ /* asm: xmm10, xmm1 */
    /* 8dd65 */ xmm1 = *(f32*)(g_e864c);
    /* 8dd6d */ /* asm: xmm1, dword ptr [r9 + 0xc50] */
    /* 8dd76 */ /* asm: xmm1, xmm12 */
    /* 8dd7b */ /* asm: xmm13, xmm1 */
    /* 8dd80 */ xmm1 = *(f32*)(rax + 0xC);
    /* 8dd85 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 8dd8b */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8dd90 */ xmm3 = *(f32*)(rsp + 0x4);
    /* 8dd96 */ xmm2 = xmm7;
    /* 8dd99 */ xmm1 = xmm10;
    /* 8dd9d */ xmm6 = xmm0;
    /* 8dda0 */ xmm4 = xmm0;
    /* 8dda3 */ xmm0 = xmm13;
    /* 8dda7 */ /* asm: xmm6, xmm6, 0x55 */
    /* 8ddab */ xmm5 = xmm6;
    /* 8ddae */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 8ddb3 */ pop(rdx);
    /* 8ddb4 */ xmm7 = xmm0;
    /* 8ddb7 */ /* asm: xmm7, xmm7, 0x55 */
    /* 8ddbb */ xmm1 = xmm7;
    /* 8ddbe */ return fn_841d0(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8ddc3 */ rdx = (u64)(r9 + 0xE8);
    /* 8ddca */ r9 += 0x2350;
    /* 8ddd1 */ rdi = rdx;
    /* 8ddd4 */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* 8ddd9 */ xmm0 = *(f32*)(g_e8648);
    /* 8dde1 */ /* test al, al */
    /* 8dde3 */ if (((al & al) == 0)) rdx = r9;
    /* 8dde7 */ /* asm: xmm0, dword ptr [rdx] */
    /* 8ddeb */ edx = *(u32*)(rdx + 0x4);
    /* 8ddee */ rdx <<= 0x20;
    /* 8ddf2 */ eax = xmm0;
    /* 8ddf6 */ rax |= rdx;
    /* 8ddf9 */ xmm0 = rax;
    /* 8ddfe */ pop(rax);
    /* 8ddff */ return rax;
}
