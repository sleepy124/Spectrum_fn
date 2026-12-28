// fn_ad2f0
// address 0xad2f0  size 0xef  instructions 66
// callers: fn_87570, fn_89080, fn_9e1c0, fn_9e320, fn_ad3e0, fn_aeeb0, fn_b0460
// calls:   fn_a6590, fn_ad2a0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad2f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad2f0 */ push(rbx);
    /* ad2f1 */ rbx = rdi;
    /* ad2f4 */ rsp -= 0x10;
    /* ad2f8 */ xmm1 = *(f32*)(rsi + 0x4);
    /* ad2fd */ xmm3 = *(f32*)(rsi);
    /* ad301 */ xmm0 = *(f32*)(rdx + 0x4);
    /* ad306 */ xmm2 = *(f32*)(rdx);
    /* ad30a */ *(f32*)(rsp) = xmm3;
    /* ad30f */ *(f32*)(rsp + 0x4) = xmm1;
    /* ad315 */ /* test cl, cl */
    /* ad317 */ if (((cl & cl) == 0)) goto L_ad357;
    /* ad319 */ xmm6 = *(f32*)(rdi + 0x60);
    /* ad31e */ xmm5 = *(f32*)(rdi + 0x64);
    /* ad323 */ xmm8 = *(f32*)(rdi + 0x68);
    /* ad329 */ xmm7 = *(f32*)(rdi + 0x6C);
    /* ad32e */ /* asm: xmm6, xmm3 */
    /* ad332 */ /* asm: xmm5, xmm1 */
    /* ad336 */ /* asm: xmm8, xmm2 */
    /* ad33b */ /* asm: xmm7, xmm0 */
    /* ad33f */ xmm3 = xmm6;
    /* ad342 */ *(f32*)(rsp) = xmm6;
    /* ad347 */ xmm1 = xmm5;
    /* ad34a */ *(f32*)(rsp + 0x4) = xmm5;
    /* ad350 */ xmm2 = xmm8;
    /* ad354 */ xmm0 = xmm7;

    L_ad357:
    /* ad357 */ /* asm: xmm3, xmm2 */
    /* ad35a */ if (/* b */ flags) goto L_ad35f;
    /* ad35c */ xmm2 = xmm3;

    L_ad35f:
    /* ad35f */ /* asm: xmm1, xmm0 */
    /* ad362 */ *(f32*)(rsp + 0x8) = xmm2;
    /* ad368 */ if (/* b */ flags) goto L_ad36d;
    /* ad36a */ xmm0 = xmm1;

    L_ad36d:
    /* ad36d */ ecx = *(u32*)(rbx + 0x98);
    /* ad373 */ *(f32*)(rsp + 0xC) = xmm0;
    /* ad379 */ /* cmp ecx, *(u32*)(rbx + 0x9C) */
    /* ad37f */ if ((ecx != *(u32*)(rbx + 0x9C))) goto L_ad3a6;
    /* ad381 */ push(0x8);
    /* ad383 */ esi = (u64)(rcx + 0x1);
    /* ad386 */ pop(rax);
    /* ad387 */ /* test ecx, ecx */
    /* ad389 */ if (((ecx & ecx) == 0)) goto L_ad395;
    /* ad38b */ eax = ecx;
    /* ad38d */ push(0x2);
    /* ad38f */ pop(rdi);
    /* ad390 */ /* sign extend for idiv */
    /* ad391 */ /* rax = rdx:rax s/ edi */
    /* ad393 */ eax += ecx;

    L_ad395:
    /* ad395 */ /* cmp esi, eax */
    /* ad397 */ rdi = (u64)(rbx + 0x98);
    /* ad39e */ if (/* l */ flags) esi = eax;
    /* ad3a1 */ fn_ad2a0(a0, a1, a2, a3, a4, a5);

    L_ad3a6:
    /* ad3a6 */ rdi = (s32)*(u32*)(rbx + 0x98);
    /* ad3ad */ rsi = rsp;
    /* ad3b0 */ rdi <<= 0x4;
    /* ad3b4 */ rdi += *(u64*)(rbx + 0xA0);
    /* ad3bb */ push(0x10);
    /* ad3bd */ pop(rdx);
    /* ad3be */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ad3c3 */ *(u32*)(rbx + 0x98)++;
    /* ad3c9 */ xmm0 = *(v4f32*)(rsp);
    /* ad3cd */ rdi = rbx;
    /* ad3d0 */ *(v4f32*)(rbx + 0x60) = xmm0;
    /* ad3d4 */ fn_a6590(a0, a1, a2, a3, a4, a5);
    /* ad3d9 */ rsp += 0x10;
    /* ad3dd */ pop(rbx);
    /* ad3de */ return rax;
}
