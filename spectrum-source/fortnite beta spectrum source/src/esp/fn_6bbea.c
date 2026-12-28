// fn_6bbea
// address 0x6bbea  size 0xd8  instructions 140
// callers: fn_63810, fn_67e9b
// calls:   fn_6f366
// global g_73fe8 (width 8)
// global g_74018 (width 8)
// global g_74050 (width 8)
// global g_74070 (width 8)
// global g_74108 (width 8)
// global g_74158 (width 8)
// global g_7425c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6bbea(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6bbea */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6bbef */ xmm2 = xmm0;
    /* 6bbf2 */ /* asm: rcx, rax */
    /* 6bbf4 */ /* cmp *(u32*)(rcx + 0x6358), 0x0 */
    /* 6bbfb */ if ((*(u32*)(rcx + 0x6358) == 0x0)) goto L_ext_6be39; /* outside */
    /* 6bc01 */ rsi = (s32)*(u32*)(rcx + 0x6380);
    /* 6bc08 */ /* cmp esi, 0xFF */
    /* 6bc0e */ if (((s32)esi <= (s32)0xFF)) goto L_6bc13;

    L_6bc10:
    /* 6bc10 */ eax ^= eax;
    /* 6bc12 */ return rax;

    L_6bc13:
    /* 6bc13 */ edx = *(u32*)(rcx + 0x6384);
    /* 6bc19 */ eax = (u64)(rdx - 0x10);
    /* 6bc1c */ /* asm: xmm0, eax */
    /* 6bc20 */ /* asm: xmm2, xmm0 */
    /* 6bc24 */ if (/* a */ flags) goto L_6bc10;
    /* 6bc26 */ eax = *(u32*)(rcx + 0x6388);
    /* 6bc2c */ r8d = (u64)(rax - 0x10);
    /* 6bc30 */ /* asm: xmm0, r8d */
    /* 6bc35 */ /* asm: xmm1, xmm0 */
    /* 6bc39 */ if (/* a */ flags) goto L_6bc10;
    /* 6bc3b */ xmm7 = *(f64*)(g_73fe8);
    /* 6bc43 */ edx -= 0x8;
    /* 6bc46 */ eax -= 0x8;
    /* 6bc49 */ push(0x5);
    /* 6bc4b */ /* asm: xmm8, edx */
    /* 6bc50 */ xmm11 = *(f64*)(rdi);
    /* 6bc55 */ r8d ^= r8d;
    /* 6bc58 */ pop(r9);
    /* 6bc5a */ /* asm: xmm7, xmm2 */
    /* 6bc5e */ /* asm: xmm9, eax */
    /* 6bc63 */ xmm10 = *(f64*)(rdi + 0x8);
    /* 6bc69 */ xmm4 = *(f64*)(g_74158);
    /* 6bc71 */ xmm5 = *(f32*)(g_7425c);
    /* 6bc79 */ xmm6 = *(f64*)(g_74108);

    L_6bc81:
    /* 6bc81 */ eax = r8d;
    /* 6bc84 */ xmm0 = 0;
    /* 6bc87 */ /* sign extend for idiv */
    /* 6bc88 */ /* rax = rdx:rax s/ r9d */
    /* 6bc8b */ /* test edx, edx */
    /* 6bc8d */ if (((edx & edx) == 0)) goto L_ext_6bcc6; /* outside */
    /* 6bc8f */ r10d = (u64)(rdx + 0x1);
    /* 6bc93 */ xmm3 = *(f64*)(g_74158);
    /* 6bc9b */ r10d >>= 0x1;
    /* 6bc9e */ dl &= 0x1;
    /* 6bca1 */ /* asm: xmm0, r10d */
    /* 6bca6 */ /* asm: xmm3, xmm2 */
    /* 6bcaa */ /* asm: xmm0, xmm3 */
    /* 6bcae */ if (/* e */ flags) goto L_6bcba;
    /* 6bcb0 */ xmm3 = *(f64*)(g_74070);
    /* 6bcb8 */ goto L_ext_6bcc2;

    L_6bcba:
    /* 6bcba */ xmm3 = *(f64*)(g_74018);
    /* 6bcc2 */ /* asm: xmm0, xmm3 */
    /* 6bcc6 */ xmm3 = 0;
    /* 6bcc9 */ /* test eax, eax */
    /* 6bccb */ if (((eax & eax) == 0)) goto L_ext_6bd06; /* outside */
    /* 6bccd */ xmm12 = *(f64*)(g_74050);
    /* 6bcd6 */ edx = (u64)(rax + 0x1);
    /* 6bcd9 */ edx >>= 0x1;
    /* 6bcdb */ /* asm: xmm3, edx */
    /* 6bcdf */ /* asm: xmm12, xmm1 */
    /* 6bce4 */ /* asm: xmm3, xmm12 */
    /* 6bce9 */ /* test al, 0x1 */
    /* 6bceb */ if (((al & 0x1) == 0)) goto L_ext_6bcf8; /* outside */
    /* 6bced */ xmm12 = *(f64*)(g_74070);
    /* 6bcf6 */ goto L_ext_6bd01;
    /* 6bcf8 */ xmm12 = *(f64*)(g_74018);
    /* 6bd01 */ /* asm: xmm3, xmm12 */
    /* 6bd06 */ /* asm: xmm0, xmm11 */
    /* 6bd0b */ xmm12 = xmm4;
    /* 6bd0f */ /* asm: xmm3, xmm10 */
    /* 6bd14 */ /* asm: xmm0, xmm7 */
    /* 6bd18 */ /* asm: xmm12, xmm0 */
    /* 6bd1d */ xmm0 = xmm4;
    /* 6bd20 */ /* asm: xmm0, xmm3 */
    /* 6bd24 */ xmm13 = xmm12;
    /* 6bd28 */ /* asm: xmm12, xmm2 */
    /* 6bd2d */ xmm3 = xmm0;
    /* 6bd30 */ /* asm: xmm12, xmm8 */
    /* 6bd35 */ if (/* be */ flags) goto L_ext_6bd40; /* outside */
    /* 6bd37 */ xmm13 = xmm8;
    /* 6bd3b */ /* asm: xmm13, xmm2 */
    /* 6bd40 */ /* asm: xmm0, xmm1 */
    /* 6bd44 */ /* asm: xmm0, xmm9 */
    /* 6bd49 */ if (/* be */ flags) goto L_ext_6bd53; /* outside */
    /* 6bd4b */ xmm3 = xmm9;
    /* 6bd4f */ /* asm: xmm3, xmm1 */
    /* 6bd53 */ rax = (u64)(rcx + 0x638C);
    /* 6bd5a */ edx ^= edx;
    /* 6bd5c */ /* cmp esi, edx */
    /* 6bd5e */ if (((s32)esi <= (s32)edx)) goto L_ext_6bde9; /* outside */
    /* 6bd64 */ xmm12 = *(f32*)(rax);
    /* 6bd69 */ xmm0 = *(f32*)(rax + 0x8);
    /* 6bd6e */ /* asm: xmm0, xmm12 */
    /* 6bd73 */ /* asm: xmm0, xmm5 */
    /* 6bd77 */ /* asm: xmm0, xmm0 */
    /* 6bd7b */ /* asm: xmm0, xmm13 */
    /* 6bd80 */ if (/* be */ flags) goto L_ext_6bdcf; /* outside */
    /* 6bd82 */ xmm0 = xmm13;
    /* 6bd86 */ /* asm: xmm12, xmm12 */
    /* 6bd8b */ /* asm: xmm0, xmm2 */
    /* 6bd8f */ /* asm: xmm0, xmm6 */
    /* 6bd93 */ /* asm: xmm0, xmm12 */
    /* 6bd98 */ if (/* be */ flags) goto L_ext_6bdcf; /* outside */
    /* 6bd9a */ xmm12 = *(f32*)(rax + 0x4);
    /* 6bda0 */ xmm0 = *(f32*)(rax + 0xC);
    /* 6bda5 */ /* asm: xmm0, xmm12 */
    /* 6bdaa */ /* asm: xmm0, xmm5 */
    /* 6bdae */ /* asm: xmm0, xmm0 */
    /* 6bdb2 */ /* asm: xmm0, xmm3 */
    /* 6bdb6 */ if (/* be */ flags) goto L_ext_6bdcf; /* outside */
    /* 6bdb8 */ xmm0 = xmm3;
    /* 6bdbb */ /* asm: xmm12, xmm12 */
    /* 6bdc0 */ /* asm: xmm0, xmm1 */
    /* 6bdc4 */ /* asm: xmm0, xmm6 */
    /* 6bdc8 */ /* asm: xmm0, xmm12 */
    /* 6bdcd */ if (/* a */ flags) goto L_ext_6bdd7; /* outside */
    /* 6bdcf */ edx++;
    /* 6bdd1 */ rax += 0x10;
    /* 6bdd5 */ goto L_ext_6bd5c;
    /* 6bdd7 */ r8d++;
    /* 6bdda */ /* cmp r8d, 0x2D */
    /* 6bdde */ if ((r8d != 0x2D)) goto L_6bc81;
    /* 6bde4 */ goto L_6bc10;
    /* 6bde9 */ /* asm: xmm7, xmm13 */
    /* 6bdee */ eax = (u64)(rsi + 0x1);
    /* 6bdf1 */ rsi <<= 0x4;
    /* 6bdf5 */ /* asm: xmm2, xmm2 */
    /* 6bdf9 */ *(u32*)(rcx + 0x6380) = eax;
    /* 6bdff */ /* asm: xmm0, xmm13 */
    /* 6be04 */ /* asm: xmm1, xmm1 */
    /* 6be08 */ *(f32*)(rcx rsi + 0x638C) = xmm0;
    /* 6be11 */ /* asm: xmm0, xmm3 */
    /* 6be15 */ *(f32*)(rcx rsi + 0x6394) = xmm2;
    /* 6be1e */ *(f32*)(rcx rsi + 0x6390) = xmm0;
    /* 6be27 */ *(f32*)(rcx rsi + 0x6398) = xmm1;
    /* 6be30 */ *(f64*)(rdi) = xmm7;
    /* 6be34 */ *(f64*)(rdi + 0x8) = xmm3;
    /* 6be39 */ push(0x1);
    /* 6be3b */ pop(rax);
    /* 6be3c */ return rax;
}
