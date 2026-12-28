// fn_9fd50
// address 0x9fd50  size 0x170  instructions 84
// callers: fn_ab810
// calls:   fn_9fd50
// global g_e9388 (width 4)
// global g_e938c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9fd50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9fd50 */ push(r12);
    /* 9fd52 */ xmm12 = xmm0;
    /* 9fd56 */ r12 = rdi;
    /* 9fd59 */ xmm7 = xmm2;
    /* 9fd5c */ push(rbp);
    /* 9fd5d */ xmm8 = xmm3;
    /* 9fd61 */ rbp = rsi;
    /* 9fd64 */ xmm11 = xmm4;
    /* 9fd68 */ push(rbx);
    /* 9fd69 */ xmm10 = xmm5;
    /* 9fd6d */ ebx = edx;
    /* 9fd6f */ rsp -= 0x20;

    L_9fd73:
    /* 9fd73 */ /* cmp ebx, 0x11 */
    /* 9fd76 */ if ((ebx == 0x11)) goto L_9feb7;
    /* 9fd7c */ xmm4 = xmm7;
    /* 9fd7f */ xmm5 = xmm8;
    /* 9fd83 */ xmm0 = *(f32*)(g_e938c);
    /* 9fd8b */ xmm2 = xmm1;
    /* 9fd8e */ /* asm: xmm4, xmm7 */
    /* 9fd92 */ /* asm: xmm5, xmm8 */
    /* 9fd97 */ xmm9 = *(f32*)(g_e9388);
    /* 9fda0 */ /* asm: xmm2, xmm10 */
    /* 9fda5 */ /* asm: xmm4, xmm12 */
    /* 9fdaa */ /* asm: xmm5, xmm1 */
    /* 9fdae */ /* asm: xmm2, xmm9 */
    /* 9fdb3 */ /* asm: xmm4, xmm11 */
    /* 9fdb8 */ /* asm: xmm5, xmm10 */
    /* 9fdbd */ /* asm: xmm4, xmm0 */
    /* 9fdc1 */ /* asm: xmm5, xmm0 */
    /* 9fdc5 */ xmm0 = xmm12;
    /* 9fdc9 */ /* asm: xmm0, xmm11 */
    /* 9fdce */ /* asm: xmm0, xmm9 */
    /* 9fdd3 */ /* asm: xmm2, xmm5 */
    /* 9fdd7 */ /* asm: xmm2, xmm2 */
    /* 9fddb */ /* asm: xmm0, xmm4 */
    /* 9fddf */ /* asm: xmm0, xmm0 */
    /* 9fde3 */ /* asm: xmm0, xmm2 */
    /* 9fde7 */ /* asm: xmm0, xmm6 */
    /* 9fdea */ if (/* be */ flags) goto L_9fe9a;
    /* 9fdf0 */ xmm3 = xmm8;
    /* 9fdf4 */ xmm2 = xmm7;
    /* 9fdf7 */ ebx++;
    /* 9fdf9 */ rsi = rbp;
    /* 9fdfc */ /* asm: xmm3, xmm1 */
    /* 9fe00 */ /* asm: xmm2, xmm12 */
    /* 9fe05 */ xmm0 = xmm12;
    /* 9fe09 */ edx = ebx;
    /* 9fe0b */ rdi = r12;
    /* 9fe0e */ *(f32*)(rsp + 0x1C) = xmm10;
    /* 9fe15 */ *(f32*)(rsp + 0x18) = xmm11;
    /* 9fe1c */ /* asm: xmm3, xmm9 */
    /* 9fe21 */ *(f32*)(rsp + 0x14) = xmm8;
    /* 9fe28 */ /* asm: xmm2, xmm9 */
    /* 9fe2d */ *(f32*)(rsp + 0x10) = xmm7;
    /* 9fe33 */ *(f32*)(rsp + 0xC) = xmm6;
    /* 9fe39 */ *(f32*)(rsp + 0x8) = xmm5;
    /* 9fe3f */ *(f32*)(rsp + 0x4) = xmm4;
    /* 9fe45 */ fn_9fd50(a0, a1, a2, a3, a4, a5);
    /* 9fe4a */ xmm8 = *(f32*)(rsp + 0x14);
    /* 9fe51 */ xmm10 = *(f32*)(rsp + 0x1C);
    /* 9fe58 */ xmm7 = *(f32*)(rsp + 0x10);
    /* 9fe5e */ xmm11 = *(f32*)(rsp + 0x18);
    /* 9fe65 */ /* asm: xmm8, xmm10 */
    /* 9fe6a */ xmm1 = *(f32*)(rsp + 0x8);
    /* 9fe70 */ xmm9 = *(f32*)(g_e9388);
    /* 9fe79 */ /* asm: xmm7, xmm11 */
    /* 9fe7e */ xmm12 = *(f32*)(rsp + 0x4);
    /* 9fe85 */ xmm6 = *(f32*)(rsp + 0xC);
    /* 9fe8b */ /* asm: xmm8, xmm9 */
    /* 9fe90 */ /* asm: xmm7, xmm9 */
    /* 9fe95 */ goto L_9fd73;

    L_9fe9a:
    /* 9fe9a */ eax = *(u32*)(rbp);
    /* 9fe9d */ /* test r12, r12 */
    /* 9fea0 */ if (((r12 & r12) == 0)) goto L_9feb2;
    /* 9fea2 */ rdx = (s32)eax;
    /* 9fea5 */ *(f32*)(r12 rdx * 8) = xmm11;
    /* 9feab */ *(f32*)(r12 rdx * 8 + 0x4) = xmm10;

    L_9feb2:
    /* 9feb2 */ eax++;
    /* 9feb4 */ *(u32*)(rbp) = eax;

    L_9feb7:
    /* 9feb7 */ rsp += 0x20;
    /* 9febb */ pop(rbx);
    /* 9febc */ pop(rbp);
    /* 9febd */ pop(r12);
    /* 9febf */ return rax;
}
