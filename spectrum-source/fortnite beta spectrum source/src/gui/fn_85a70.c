// fn_85a70
// address 0x85a70  size 0x261  instructions 148
// callers: (none)
// calls:   fn_84400, fn_858b0, fn_85a70
// global g_e8668 (width 4)
// global g_e8680 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85a70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85a70 */ push(r14);
    /* 85a72 */ xmm15 = xmm0;
    /* 85a76 */ r14 = rcx;
    /* 85a79 */ xmm9 = xmm2;
    /* 85a7d */ push(r13);
    /* 85a7f */ xmm8 = xmm3;
    /* 85a83 */ xmm11 = xmm4;
    /* 85a87 */ xmm10 = xmm5;
    /* 85a8b */ push(r12);
    /* 85a8d */ xmm13 = xmm6;
    /* 85a91 */ r12 = rsi;
    /* 85a94 */ xmm12 = xmm7;
    /* 85a98 */ push(rbp);
    /* 85a99 */ r13d = r8d;
    /* 85a9c */ rbp = rdx;
    /* 85a9f */ push(rbx);
    /* 85aa0 */ rbx = rdi;
    /* 85aa3 */ rsp -= 0x30;

    L_85aa7:
    /* 85aa7 */ xmm2 = xmm13;
    /* 85aab */ xmm4 = xmm12;
    /* 85aaf */ xmm0 = xmm9;
    /* 85ab3 */ xmm3 = xmm8;
    /* 85ab7 */ /* asm: xmm2, xmm15 */
    /* 85abc */ /* asm: xmm4, xmm1 */
    /* 85ac0 */ /* asm: xmm0, xmm13 */
    /* 85ac5 */ /* asm: xmm3, xmm12 */
    /* 85aca */ xmm5 = xmm10;
    /* 85ace */ /* asm: xmm5, xmm12 */
    /* 85ad3 */ xmm14 = 0;
    /* 85ad7 */ /* asm: xmm3, xmm2 */
    /* 85adb */ /* asm: xmm0, xmm4 */
    /* 85adf */ /* asm: xmm5, xmm2 */
    /* 85ae3 */ /* asm: xmm0, xmm3 */
    /* 85ae7 */ xmm3 = xmm11;
    /* 85aeb */ /* asm: xmm3, xmm13 */
    /* 85af0 */ /* asm: xmm0, xmm14 */
    /* 85af4 */ /* asm: xmm3, xmm4 */
    /* 85af8 */ /* asm: xmm3, xmm5 */
    /* 85afc */ if (/* ae */ flags) goto L_85b05;
    /* 85afe */ /* asm: xmm0, xmmword ptr [rip + 0x62b7b] */

    L_85b05:
    /* 85b05 */ /* asm: xmm3, xmm14 */
    /* 85b09 */ if (/* ae */ flags) goto L_85b12;
    /* 85b0b */ /* asm: xmm3, xmmword ptr [rip + 0x62b6e] */

    L_85b12:
    /* 85b12 */ /* asm: xmm2, xmm2 */
    /* 85b16 */ /* asm: xmm0, xmm3 */
    /* 85b1a */ /* asm: xmm4, xmm4 */
    /* 85b1e */ /* asm: xmm0, xmm0 */
    /* 85b22 */ /* asm: xmm2, xmm4 */
    /* 85b26 */ /* asm: xmm2, dword ptr [rsp + 0x60] */
    /* 85b2c */ /* asm: xmm2, xmm0 */
    /* 85b2f */ if (/* be */ flags) goto L_85ba6;
    /* 85b31 */ rdx = rbx;
    /* 85b34 */ rsi = (u64)(rsp + 0x28);
    /* 85b39 */ rdi = rbp;
    /* 85b3c */ *(f32*)(rsp + 0x28) = xmm13;
    /* 85b43 */ *(f32*)(rsp + 0x2C) = xmm12;
    /* 85b4a */ fn_858b0(a0, a1, a2, a3, a4, a5);
    /* 85b4f */ xmm1 = *(f32*)(rbx + 0x4);
    /* 85b54 */ xmm6 = xmm0;
    /* 85b57 */ xmm2 = xmm0;
    /* 85b5a */ xmm4 = xmm0;
    /* 85b5d */ xmm0 = *(f32*)(rbx);
    /* 85b61 */ /* asm: xmm6, xmm6, 0x55 */
    /* 85b65 */ xmm3 = xmm6;
    /* 85b68 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85b6d */ xmm1 = xmm0;
    /* 85b70 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85b74 */ /* asm: xmm1, xmm1 */
    /* 85b78 */ /* asm: xmm0, xmm0 */
    /* 85b7c */ /* asm: xmm1, xmm0 */
    /* 85b80 */ xmm0 = *(f32*)(r14);
    /* 85b85 */ /* asm: xmm0, xmm1 */
    /* 85b88 */ if (/* be */ flags) goto L_85b95;
    /* 85b8a */ *(f64*)(r12) = xmm4;
    /* 85b90 */ *(f32*)(r14) = xmm1;

    L_85b95:
    /* 85b95 */ *(f32*)(rbp) = xmm13;
    /* 85b9b */ *(f32*)(rbp + 0x4) = xmm12;
    /* 85ba1 */ goto L_ext_85cd1;

    L_85ba6:
    /* 85ba6 */ /* cmp r13d, 0xA */
    /* 85baa */ if ((r13d == 0xA)) goto L_ext_85cd1; /* outside */
    /* 85bb0 */ xmm2 = xmm15;
    /* 85bb4 */ xmm3 = xmm1;
    /* 85bb7 */ r13d++;
    /* 85bba */ rcx = r14;
    /* 85bbd */ /* asm: xmm2, xmm9 */
    /* 85bc2 */ /* asm: xmm3, xmm8 */
    /* 85bc7 */ rdx = rbp;
    /* 85bca */ r8d = r13d;
    /* 85bcd */ /* asm: xmm9, xmm11 */
    /* 85bd2 */ /* asm: xmm8, xmm10 */
    /* 85bd7 */ rsi = r12;
    /* 85bda */ rdi = rbx;
    /* 85bdd */ xmm0 = *(f32*)(g_e8668);
    /* 85be5 */ /* asm: xmm11, xmm13 */
    /* 85bea */ /* asm: xmm10, xmm12 */
    /* 85bef */ *(f32*)(rsp + 0x1C) = xmm13;
    /* 85bf6 */ *(f32*)(rsp + 0x18) = xmm12;
    /* 85bfd */ /* asm: xmm2, xmm0 */
    /* 85c01 */ /* asm: xmm3, xmm0 */
    /* 85c05 */ /* asm: xmm9, xmm0 */
    /* 85c0a */ /* asm: xmm8, xmm0 */
    /* 85c0f */ /* asm: xmm11, xmm0 */
    /* 85c14 */ /* asm: xmm10, xmm0 */
    /* 85c19 */ xmm4 = xmm2;
    /* 85c1c */ xmm5 = xmm3;
    /* 85c1f */ /* asm: xmm4, xmm9 */
    /* 85c24 */ /* asm: xmm5, xmm8 */
    /* 85c29 */ /* asm: xmm9, xmm11 */
    /* 85c2e */ *(f32*)(rsp + 0x14) = xmm11;
    /* 85c35 */ /* asm: xmm8, xmm10 */
    /* 85c3a */ /* asm: xmm4, xmm0 */
    /* 85c3e */ *(f32*)(rsp + 0x10) = xmm10;
    /* 85c45 */ /* asm: xmm5, xmm0 */
    /* 85c49 */ /* asm: xmm9, xmm0 */
    /* 85c4e */ /* asm: xmm8, xmm0 */
    /* 85c53 */ xmm6 = xmm4;
    /* 85c56 */ xmm7 = xmm5;
    /* 85c59 */ /* asm: xmm6, xmm9 */
    /* 85c5e */ *(f32*)(rsp + 0xC) = xmm9;
    /* 85c65 */ /* asm: xmm7, xmm8 */
    /* 85c6a */ *(f32*)(rsp + 0x8) = xmm8;
    /* 85c71 */ push(rax);
    /* 85c72 */ eax = *(u32*)(rsp + 0x68);
    /* 85c76 */ /* asm: xmm6, xmm0 */
    /* 85c7a */ /* asm: xmm7, xmm0 */
    /* 85c7e */ push(rax);
    /* 85c7f */ xmm0 = xmm15;
    /* 85c83 */ *(f32*)(rsp + 0x10) = xmm6;
    /* 85c89 */ *(f32*)(rsp + 0x14) = xmm7;
    /* 85c8f */ fn_85a70(a0, a1, a2, a3, a4, a5);
    /* 85c94 */ pop(rdx);
    /* 85c95 */ pop(rcx);
    /* 85c96 */ xmm1 = *(f32*)(rsp + 0x4);
    /* 85c9c */ xmm15 = *(f32*)(rsp);
    /* 85ca2 */ xmm8 = *(f32*)(rsp + 0x8);
    /* 85ca9 */ xmm9 = *(f32*)(rsp + 0xC);
    /* 85cb0 */ xmm10 = *(f32*)(rsp + 0x10);
    /* 85cb7 */ xmm11 = *(f32*)(rsp + 0x14);
    /* 85cbe */ xmm12 = *(f32*)(rsp + 0x18);
    /* 85cc5 */ xmm13 = *(f32*)(rsp + 0x1C);
    /* 85ccc */ goto L_85aa7;
    /* 85cd1 */ rsp += 0x30;
    /* 85cd5 */ pop(rbx);
    /* 85cd6 */ pop(rbp);
    /* 85cd7 */ pop(r12);
    /* 85cd9 */ pop(r13);
    /* 85cdb */ pop(r14);
    /* 85cdd */ return rax;
}
