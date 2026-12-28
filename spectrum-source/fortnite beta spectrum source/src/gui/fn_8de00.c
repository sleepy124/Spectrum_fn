// fn_8de00
// address 0x8de00  size 0x125  instructions 147
// callers: fn_8e040, fn_965b0_collapse
// calls:   fn_83960, fn_84280, fn_842f0, fn_84400, fn_84420, fn_84440, fn_8dbe0
// global g_e8664 (width 4)
// global g_e86a8 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8de00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8de00 */ push(r15);
    /* 8de02 */ push(r14);
    /* 8de04 */ r14 = rsi;
    /* 8de07 */ push(r13);
    /* 8de09 */ push(r12);
    /* 8de0b */ push(rbp);
    /* 8de0c */ push(rbx);
    /* 8de0d */ rsp -= 0x18;
    /* 8de11 */ xmm0 = *(f32*)(rdi + 0x70);
    /* 8de16 */ /* asm: xmm0, dword ptr [rdi + 0x78] */
    /* 8de1b */ /* asm: xmm0, dword ptr [rdi + 0xc0] */
    /* 8de23 */ xmm2 = *(f32*)(g_e86a8);
    /* 8de2b */ xmm1 = *(f32*)(rdi + 0x5C);
    /* 8de30 */ r13 = *(u64*)(g_143850);
    /* 8de37 */ r12d = xmm0;
    /* 8de3c */ xmm0 = *(f32*)(rdi + 0x74);
    /* 8de41 */ /* asm: xmm0, dword ptr [rdi + 0x7c] */
    /* 8de46 */ /* asm: xmm0, dword ptr [rdi + 0xc4] */
    /* 8de4e */ *(f32*)(rsp + 0x4) = xmm0;
    /* 8de54 */ xmm0 = *(f32*)(rdi + 0x58);
    /* 8de59 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 8de5e */ xmm1 = *(f32*)(rsi + 0x4);
    /* 8de63 */ r15d = xmm0;
    /* 8de68 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8de6c */ xmm3 = xmm0;
    /* 8de6f */ ebx = xmm0;
    /* 8de73 */ xmm0 = *(f32*)(rsi);
    /* 8de77 */ xmm2 = r15d;
    /* 8de7c */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8de81 */ esi = *(u32*)(rdi + 0x14);
    /* 8de84 */ xmm6 = xmm0;
    /* 8de87 */ /* asm: xmm6, xmm6, 0x55 */
    /* 8de8b */ /* esi, 0x19 */
    /* 8de8f */ xmm7 = xmm6;
    /* 8de92 */ xmm6 = r12d;
    /* 8de97 */ /* asm: xmm7, dword ptr [rsp + 4] */
    /* 8de9d */ /* asm: xmm6, xmm0 */
    /* 8dea1 */ if (/* ae */ flags) goto L_8deb4;
    /* 8dea3 */ edx = xmm7;
    /* 8dea7 */ eax = xmm6;
    /* 8deab */ rdx <<= 0x20;
    /* 8deaf */ goto L_ext_8e028;

    L_8deb4:
    /* 8deb4 */ fn_83960(a0, a1, a2, a3, a4, a5);
    /* 8deb9 */ esi &= 0x5000000;
    /* 8debf */ rbp = rdi;
    /* 8dec2 */ xmm8 = xmm0;
    /* 8dec6 */ /* cmp esi, 0x1000000 */
    /* 8decc */ if ((esi == 0x1000000)) goto L_8df1a;
    /* 8dece */ xmm2 = *(f32*)(g_e86a8);
    /* 8ded6 */ xmm1 = *(f32*)(r13 + 0xCF8);
    /* 8dedf */ xmm0 = *(f32*)(r13 + 0xCF4);
    /* 8dee8 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 8deed */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 8def2 */ xmm2 = xmm0;
    /* 8def5 */ xmm4 = xmm0;
    /* 8def8 */ xmm1 = *(f32*)(rax + 0x24);
    /* 8defd */ xmm0 = *(f32*)(rax + 0x20);
    /* 8df02 */ /* asm: xmm4, xmm4, 0x55 */
    /* 8df06 */ xmm3 = xmm4;
    /* 8df09 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8df0e */ xmm4 = xmm0;
    /* 8df11 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8df15 */ xmm5 = xmm0;
    /* 8df18 */ goto L_ext_8df25;

    L_8df1a:
    /* 8df1a */ xmm5 = *(f32*)(g_e8664);
    /* 8df22 */ xmm4 = xmm5;
    /* 8df25 */ xmm1 = xmm8;
    /* 8df29 */ xmm2 = xmm8;
    /* 8df2d */ xmm0 = xmm6;
    /* 8df30 */ /* asm: xmm1, xmm1, 0x55 */
    /* 8df34 */ xmm3 = xmm1;
    /* 8df37 */ xmm1 = xmm7;
    /* 8df3a */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 8df3f */ eax = *(u32*)(rbp + 0x18);
    /* 8df42 */ xmm1 = xmm0;
    /* 8df45 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8df49 */ xmm2 = xmm0;
    /* 8df4c */ /* test al, 0x4 */
    /* 8df4e */ if (((al & 0x4) == 0)) goto L_ext_8df5b; /* outside */
    /* 8df50 */ /* test al, 0x8 */
    /* 8df52 */ if (((al & 0x8) != 0)) goto L_ext_8df64; /* outside */
    /* 8df54 */ xmm2 = *(f32*)(rbp + 0x3C);
    /* 8df59 */ goto L_ext_8df64;
    /* 8df5b */ /* test al, 0x8 */
    /* 8df5d */ if (((al & 0x8) == 0)) goto L_ext_8df64; /* outside */
    /* 8df5f */ xmm1 = *(f32*)(rbp + 0x38);
    /* 8df64 */ edx = xmm2;
    /* 8df68 */ eax = xmm1;
    /* 8df6c */ rdi = rbp;
    /* 8df6f */ *(f32*)(rsp + 0xC) = xmm1;
    /* 8df75 */ rdx <<= 0x20;
    /* 8df79 */ *(f32*)(rsp + 0x8) = xmm2;
    /* 8df7f */ rax |= rdx;
    /* 8df82 */ xmm0 = rax;
    /* 8df87 */ fn_842f0(a0, a1, a2, a3, a4, a5);
    /* 8df8c */ xmm7 = r15d;
    /* 8df91 */ xmm4 = *(f32*)(r14);
    /* 8df96 */ xmm2 = *(f32*)(rsp + 0x8);
    /* 8df9c */ xmm3 = xmm0;
    /* 8df9f */ xmm1 = *(f32*)(rsp + 0xC);
    /* 8dfa5 */ /* asm: xmm3, xmm7 */
    /* 8dfa9 */ xmm7 = r12d;
    /* 8dfae */ /* asm: xmm3, xmm7 */
    /* 8dfb2 */ /* asm: xmm4, xmm3 */
    /* 8dfb5 */ if (/* be */ flags) goto L_ext_8dfc8; /* outside */
    /* 8dfb7 */ eax = *(u32*)(rbp + 0x14);
    /* 8dfba */ dl = 0x1;
    /* 8dfbc */ eax &= 0x808;
    /* 8dfc1 */ /* cmp eax, 0x800 */
    /* 8dfc6 */ if ((eax == 0x800)) goto L_ext_8dfce; /* outside */
    /* 8dfc8 */ dl = *(u8*)(rbp + 0x15);
    /* 8dfcb */ dl >>= 0x7;
    /* 8dfce */ xmm4 = ebx;
    /* 8dfd2 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8dfd6 */ xmm3 = *(f32*)(r14 + 0x4);
    /* 8dfdc */ /* asm: xmm0, xmm4 */
    /* 8dfe0 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* 8dfe6 */ /* asm: xmm3, xmm0 */
    /* 8dfe9 */ if (/* be */ flags) goto L_ext_8dff1; /* outside */
    /* 8dfeb */ /* test *(u8*)(rbp + 0x14), 0x8 */
    /* 8dfef */ if (((*(u8*)(rbp + 0x14) & 0x8) == 0)) goto L_ext_8e000; /* outside */
    /* 8dff1 */ al = *(u8*)(rbp + 0x15);
    /* 8dff4 */ al >>= 0x6;
    /* 8dff7 */ eax &= 0x1;
    /* 8dffa */ /* test dl, dl */
    /* 8dffc */ if (((dl & dl) == 0)) goto L_ext_8e00f; /* outside */
    /* 8dffe */ goto L_ext_8e006;
    /* 8e000 */ /* test dl, dl */
    /* 8e002 */ if (((dl & dl) == 0)) goto L_ext_8e013; /* outside */
    /* 8e004 */ eax = edx;
    /* 8e006 */ /* asm: xmm2, dword ptr [r13 + 0xc88] */
    /* 8e00f */ /* test al, al */
    /* 8e011 */ if (((al & al) == 0)) goto L_ext_8e01c; /* outside */
    /* 8e013 */ /* asm: xmm1, dword ptr [r13 + 0xc88] */
    /* 8e01c */ edx = xmm2;
    /* 8e020 */ eax = xmm1;
    /* 8e024 */ rdx <<= 0x20;
    /* 8e028 */ rsp += 0x18;
    /* 8e02c */ rax |= rdx;
    /* 8e02f */ pop(rbx);
    /* 8e030 */ xmm0 = rax;
    /* 8e035 */ pop(rbp);
    /* 8e036 */ pop(r12);
    /* 8e038 */ pop(r13);
    /* 8e03a */ pop(r14);
    /* 8e03c */ pop(r15);
    /* 8e03e */ return rax;
}
