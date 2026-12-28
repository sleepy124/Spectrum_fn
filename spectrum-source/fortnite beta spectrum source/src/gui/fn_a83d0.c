// fn_a83d0
// address 0xa83d0  size 0xf4  instructions 61
// callers: fn_b6870
// calls:   fn_a8230
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a83d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a83d0 */ rsp -= 0x28;
    /* a83d4 */ xmm4 = xmm1;
    /* a83d7 */ r8d = edx;
    /* a83da */ *(f64*)(rsp + 0x8) = xmm0;
    /* a83e0 */ /* asm: xmm4, xmm4, 0x55 */
    /* a83e4 */ xmm0 = xmm4;
    /* a83e7 */ /* cmp esi, 0x2 */
    /* a83ea */ if ((esi == 0x2)) goto L_a8493;
    /* a83f0 */ if (/* g */ flags) goto L_a8430;
    /* a83f2 */ /* test esi, esi */
    /* a83f4 */ if (((esi & esi) == 0)) goto L_a8468;
    /* a83f6 */ esi--;
    /* a83f8 */ if (/* ne */ flags) goto L_ext_a84de; /* outside */
    /* a83fe */ xmm2 = *(f32*)(rsp + 0xC);
    /* a8404 */ xmm3 = *(f32*)(rsp + 0x8);
    /* a840a */ /* asm: xmm3, xmm1 */
    /* a840e */ xmm1 = xmm2;
    /* a8411 */ /* asm: xmm2, xmm4 */
    /* a8415 */ /* asm: xmm1, xmm4 */
    /* a8419 */ *(f32*)(rsp + 0x18) = xmm3;
    /* a841f */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a8425 */ *(f32*)(rsp + 0x10) = xmm3;
    /* a842b */ goto L_ext_a84c4;

    L_a8430:
    /* a8430 */ /* cmp esi, 0x3 */
    /* a8433 */ if ((esi != 0x3)) goto L_ext_a84de; /* outside */
    /* a8439 */ xmm0 = *(f32*)(rsp + 0x8);
    /* a843f */ xmm2 = *(f32*)(rsp + 0xC);
    /* a8445 */ xmm3 = xmm1;
    /* a8448 */ /* asm: xmm3, xmm0 */
    /* a844c */ /* asm: xmm2, xmm4 */
    /* a8450 */ /* asm: xmm0, xmm1 */
    /* a8454 */ *(f32*)(rsp + 0x18) = xmm3;
    /* a845a */ *(f32*)(rsp + 0x1C) = xmm2;
    /* a8460 */ *(f32*)(rsp + 0x10) = xmm0;
    /* a8466 */ goto L_ext_a84c4;

    L_a8468:
    /* a8468 */ xmm2 = *(f32*)(rsp + 0xC);
    /* a846e */ /* asm: xmm1, dword ptr [rsp + 8] */
    /* a8474 */ xmm3 = xmm2;
    /* a8477 */ /* asm: xmm2, xmm4 */
    /* a847b */ /* asm: xmm3, xmm4 */
    /* a847f */ *(f32*)(rsp + 0x18) = xmm1;
    /* a8485 */ *(f32*)(rsp + 0x10) = xmm1;
    /* a848b */ *(f32*)(rsp + 0x1C) = xmm3;
    /* a8491 */ goto L_ext_a84c4;

    L_a8493:
    /* a8493 */ xmm2 = *(f32*)(rsp + 0x8);
    /* a8499 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* a849f */ xmm3 = xmm2;
    /* a84a2 */ /* asm: xmm2, xmm1 */
    /* a84a6 */ /* asm: xmm3, xmm1 */
    /* a84aa */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a84b0 */ *(f32*)(rsp + 0x14) = xmm0;
    /* a84b6 */ *(f32*)(rsp + 0x10) = xmm2;
    /* a84bc */ *(f32*)(rsp + 0x18) = xmm3;
    /* a84c2 */ goto L_ext_a84ca;
    /* a84c4 */ *(f32*)(rsp + 0x14) = xmm2;
    /* a84ca */ rcx = (u64)(rsp + 0x8);
    /* a84cf */ rdx = (u64)(rsp + 0x18);
    /* a84d4 */ rsi = (u64)(rsp + 0x10);
    /* a84d9 */ fn_a8230(a0, a1, a2, a3, a4, a5);
    /* a84de */ rsp += 0x28;
    /* a84e2 */ return rax;
}
