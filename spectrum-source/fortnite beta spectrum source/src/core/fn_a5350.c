// fn_a5350
// address 0xa5350  size 0x1f0  instructions 115
// callers: fn_a5550
// calls:   fn_8eba0, fn_a5350
// global g_e9388 (width 4)
// global g_e9390 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5350(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5350 */ push(rbp);
    /* a5351 */ xmm15 = xmm0;
    /* a5355 */ xmm9 = xmm2;
    /* a5359 */ xmm8 = xmm3;
    /* a535d */ push(rbx);
    /* a535e */ xmm11 = xmm4;
    /* a5362 */ rbx = rdi;
    /* a5365 */ xmm10 = xmm5;
    /* a5369 */ xmm13 = xmm6;
    /* a536d */ xmm12 = xmm7;
    /* a5371 */ ebp = esi;
    /* a5373 */ rsp -= 0x38;

    L_a5377:
    /* a5377 */ xmm2 = xmm13;
    /* a537b */ xmm4 = xmm12;
    /* a537f */ xmm0 = xmm9;
    /* a5383 */ xmm3 = xmm8;
    /* a5387 */ /* asm: xmm2, xmm15 */
    /* a538c */ /* asm: xmm4, xmm1 */
    /* a5390 */ /* asm: xmm0, xmm13 */
    /* a5395 */ /* asm: xmm3, xmm12 */
    /* a539a */ xmm5 = xmm10;
    /* a539e */ /* asm: xmm5, xmm12 */
    /* a53a3 */ xmm14 = 0;
    /* a53a7 */ /* asm: xmm3, xmm2 */
    /* a53ab */ /* asm: xmm0, xmm4 */
    /* a53af */ /* asm: xmm5, xmm2 */
    /* a53b3 */ /* asm: xmm0, xmm3 */
    /* a53b7 */ xmm3 = xmm11;
    /* a53bb */ /* asm: xmm3, xmm13 */
    /* a53c0 */ /* asm: xmm0, xmm14 */
    /* a53c4 */ /* asm: xmm3, xmm4 */
    /* a53c8 */ /* asm: xmm3, xmm5 */
    /* a53cc */ if (/* ae */ flags) goto L_a53d5;
    /* a53ce */ /* asm: xmm0, xmmword ptr [rip + 0x43fbb] */

    L_a53d5:
    /* a53d5 */ /* asm: xmm3, xmm14 */
    /* a53d9 */ if (/* ae */ flags) goto L_a53e2;
    /* a53db */ /* asm: xmm3, xmmword ptr [rip + 0x43fae] */

    L_a53e2:
    /* a53e2 */ /* asm: xmm2, xmm2 */
    /* a53e6 */ /* asm: xmm0, xmm3 */
    /* a53ea */ /* asm: xmm4, xmm4 */
    /* a53ee */ /* asm: xmm0, xmm0 */
    /* a53f2 */ /* asm: xmm2, xmm4 */
    /* a53f6 */ /* asm: xmm2, dword ptr [rsp + 0x50] */
    /* a53fc */ /* asm: xmm2, xmm0 */
    /* a53ff */ if (/* be */ flags) goto L_a5421;
    /* a5401 */ rsi = (u64)(rsp + 0x28);
    /* a5406 */ rdi = rbx;
    /* a5409 */ *(f32*)(rsp + 0x28) = xmm13;
    /* a5410 */ *(f32*)(rsp + 0x2C) = xmm12;
    /* a5417 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a541c */ goto L_ext_a5540;

    L_a5421:
    /* a5421 */ /* cmp ebp, 0xA */
    /* a5424 */ if ((ebp == 0xA)) goto L_ext_a5540; /* outside */
    /* a542a */ xmm2 = xmm15;
    /* a542e */ xmm3 = xmm1;
    /* a5431 */ *(f32*)(rsp + 0x1C) = xmm13;
    /* a5438 */ ebp++;
    /* a543a */ /* asm: xmm2, xmm9 */
    /* a543f */ /* asm: xmm3, xmm8 */
    /* a5444 */ esi = ebp;
    /* a5446 */ rdi = rbx;
    /* a5449 */ xmm0 = *(f32*)(g_e9388);
    /* a5451 */ /* asm: xmm9, xmm11 */
    /* a5456 */ /* asm: xmm8, xmm10 */
    /* a545b */ *(f32*)(rsp + 0x18) = xmm12;
    /* a5462 */ /* asm: xmm11, xmm13 */
    /* a5467 */ /* asm: xmm10, xmm12 */
    /* a546c */ /* asm: xmm2, xmm0 */
    /* a5470 */ /* asm: xmm3, xmm0 */
    /* a5474 */ /* asm: xmm9, xmm0 */
    /* a5479 */ /* asm: xmm8, xmm0 */
    /* a547e */ /* asm: xmm11, xmm0 */
    /* a5483 */ /* asm: xmm10, xmm0 */
    /* a5488 */ xmm4 = xmm2;
    /* a548b */ xmm5 = xmm3;
    /* a548e */ /* asm: xmm4, xmm9 */
    /* a5493 */ /* asm: xmm5, xmm8 */
    /* a5498 */ /* asm: xmm9, xmm11 */
    /* a549d */ *(f32*)(rsp + 0x14) = xmm11;
    /* a54a4 */ /* asm: xmm8, xmm10 */
    /* a54a9 */ /* asm: xmm4, xmm0 */
    /* a54ad */ *(f32*)(rsp + 0x10) = xmm10;
    /* a54b4 */ /* asm: xmm5, xmm0 */
    /* a54b8 */ /* asm: xmm9, xmm0 */
    /* a54bd */ /* asm: xmm8, xmm0 */
    /* a54c2 */ xmm6 = xmm4;
    /* a54c5 */ xmm7 = xmm5;
    /* a54c8 */ /* asm: xmm6, xmm9 */
    /* a54cd */ *(f32*)(rsp + 0xC) = xmm9;
    /* a54d4 */ /* asm: xmm7, xmm8 */
    /* a54d9 */ *(f32*)(rsp + 0x8) = xmm8;
    /* a54e0 */ push(rax);
    /* a54e1 */ eax = *(u32*)(rsp + 0x58);
    /* a54e5 */ /* asm: xmm6, xmm0 */
    /* a54e9 */ /* asm: xmm7, xmm0 */
    /* a54ed */ push(rax);
    /* a54ee */ xmm0 = xmm15;
    /* a54f2 */ *(f32*)(rsp + 0x10) = xmm6;
    /* a54f8 */ *(f32*)(rsp + 0x14) = xmm7;
    /* a54fe */ fn_a5350(a0, a1, a2, a3, a4, a5);
    /* a5503 */ pop(rdx);
    /* a5504 */ pop(rcx);
    /* a5505 */ xmm1 = *(f32*)(rsp + 0x4);
    /* a550b */ xmm15 = *(f32*)(rsp);
    /* a5511 */ xmm8 = *(f32*)(rsp + 0x8);
    /* a5518 */ xmm9 = *(f32*)(rsp + 0xC);
    /* a551f */ xmm10 = *(f32*)(rsp + 0x10);
    /* a5526 */ xmm11 = *(f32*)(rsp + 0x14);
    /* a552d */ xmm12 = *(f32*)(rsp + 0x18);
    /* a5534 */ xmm13 = *(f32*)(rsp + 0x1C);
    /* a553b */ goto L_a5377;
    /* a5540 */ rsp += 0x38;
    /* a5544 */ pop(rbx);
    /* a5545 */ pop(rbp);
    /* a5546 */ return rax;
}
