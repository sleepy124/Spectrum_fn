// fn_8a330
// address 0x8a330  size 0x4b  instructions 34
// callers: fn_8aae0, fn_b96f0_333
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a330(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a330 */ xmm4 = 0;
    /* 8a333 */ /* asm: xmm1, xmm4 */
    /* 8a336 */ if (/* p */ flags) goto L_8a33d;
    /* 8a338 */ push(0x1);
    /* 8a33a */ pop(rax);
    /* 8a33b */ if (/* e */ flags) goto L_ext_8a389; /* outside */

    L_8a33d:
    /* 8a33d */ eax ^= eax;
    /* 8a33f */ /* asm: xmm0, xmm1 */
    /* 8a342 */ if (/* ae */ flags) goto L_ext_8a389; /* outside */
    /* 8a344 */ xmm4 = 0;
    /* 8a347 */ /* asm: xmm4, xmm3 */
    /* 8a34a */ if (/* b */ flags) goto L_8a35d;
    /* 8a34c */ eax ^= eax;
    /* 8a34e */ /* asm: xmm2, xmm0 */
    /* 8a351 */ if (/* be */ flags) goto L_8a359;
    /* 8a353 */ /* asm: xmm1, xmm2 */
    /* 8a356 */ al = (/* ae */ flags ? 1 : 0); /* setae */

    L_8a359:
    /* 8a359 */ eax = (u8)al;
    /* 8a35c */ return rax;

    L_8a35d:
    /* 8a35d */ /* asm: xmm2, xmm0 */
    /* 8a360 */ if (/* a */ flags) goto L_8a370;
    /* 8a362 */ /* asm: xmm0, xmm2 */
    /* 8a366 */ /* asm: xmm0, xmm3 */
    /* 8a36a */ /* asm: edx, xmm0 */
    /* 8a36e */ goto L_ext_8a37b;

    L_8a370:
    /* 8a370 */ edx |= 0xFFFFFFFF;
    /* 8a373 */ eax |= 0xFFFFFFFF;
    /* 8a376 */ /* asm: xmm2, xmm1 */
    /* 8a379 */ if (/* a */ flags) goto L_ext_8a387; /* outside */
    /* 8a37b */ /* asm: xmm1, xmm2 */
    /* 8a37f */ /* asm: xmm1, xmm3 */
    /* 8a383 */ /* asm: eax, xmm1 */
    /* 8a387 */ eax -= edx;
    /* 8a389 */ return rax;
}
