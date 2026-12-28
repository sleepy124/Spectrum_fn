// fn_a3480
// address 0xa3480  size 0x188  instructions 105
// callers: fn_ad750
// calls:   fn_9f8c0, fn_9f8e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3480(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3480 */ r10d = esi;
    /* a3483 */ rsi = rcx;
    /* a3486 */ xmm1 = *(f32*)(r8 + 0x4);
    /* a348c */ r11d = edx;
    /* a348f */ rcx = *(u64*)(rsp + 0x8);
    /* a3494 */ xmm3 = *(f32*)(rsi + 0x4);
    /* a3499 */ xmm2 = *(f32*)(rsi);
    /* a349d */ xmm0 = *(f32*)(r8);
    /* a34a2 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a34a7 */ xmm5 = *(f32*)(rcx);
    /* a34ab */ xmm4 = *(f32*)(rcx + 0x4);
    /* a34b0 */ xmm7 = xmm0;
    /* a34b3 */ xmm2 = *(f32*)(r9);
    /* a34b8 */ xmm3 = *(f32*)(r9 + 0x4);
    /* a34be */ xmm1 = xmm4;
    /* a34c1 */ xmm0 = xmm5;
    /* a34c4 */ xmm6 = xmm7;
    /* a34c7 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a34cc */ /* asm: xmm6, xmm6, 0x55 */
    /* a34d0 */ xmm1 = xmm6;
    /* a34d3 */ xmm6 = 0;
    /* a34d6 */ /* asm: xmm1, xmm6 */
    /* a34d9 */ if (/* p */ flags) goto L_a34dd;
    /* a34db */ if (/* e */ flags) goto L_a34e8;

    L_a34dd:
    /* a34dd */ xmm6 = xmm0;
    /* a34e0 */ /* asm: xmm6, xmm6, 0x55 */
    /* a34e4 */ /* asm: xmm6, xmm1 */

    L_a34e8:
    /* a34e8 */ xmm1 = 0;
    /* a34eb */ /* asm: xmm7, xmm1 */
    /* a34ee */ if (/* p */ flags) goto L_a34f6;
    /* a34f0 */ xmm8 = xmm1;
    /* a34f4 */ if (/* e */ flags) goto L_a34ff;

    L_a34f6:
    /* a34f6 */ xmm8 = xmm0;
    /* a34fa */ /* asm: xmm8, xmm7 */

    L_a34ff:
    /* a34ff */ rcx = (s32)r10d;
    /* a3502 */ rax = (s32)r11d;
    /* a3505 */ rdi = *(u64*)(rdi + 0x28);
    /* a3509 */ /* asm: rcx, rcx, 0x14 */
    /* a350d */ /* asm: rax, rax, 0x14 */
    /* a3511 */ rcx += rdi;
    /* a3514 */ rdi += rax;
    /* a3517 */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* a351c */ if ((*(u8*)(rsp + 0x10) == 0x0)) goto L_a35b9;
    /* a3522 */ /* asm: xmm3, xmm4 */
    /* a3525 */ xmm7 = xmm3;
    /* a3528 */ xmm9 = xmm2;
    /* a352c */ /* asm: xmm7, xmm4 */
    /* a3530 */ /* asm: xmm9, xmm5 */
    /* a3535 */ if (/* b */ flags) goto L_a353a;
    /* a3537 */ xmm4 = xmm3;

    L_a353a:
    /* a353a */ /* asm: xmm2, xmm5 */
    /* a353d */ if (/* b */ flags) goto L_a35b3;
    /* a353f */ xmm5 = xmm2;
    /* a3542 */ goto L_a35b3;

    L_a3544:
    /* a3544 */ xmm3 = *(f32*)(rsi + 0x4);
    /* a3549 */ xmm2 = *(f32*)(rsi);
    /* a354d */ xmm1 = *(f32*)(rcx + 0x4);
    /* a3552 */ xmm0 = *(f32*)(rcx);
    /* a3556 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a355b */ xmm1 = *(f32*)(r9 + 0x4);
    /* a3561 */ xmm3 = xmm0;
    /* a3564 */ xmm2 = xmm0;
    /* a3567 */ xmm0 = *(f32*)(r9);
    /* a356c */ /* asm: xmm2, xmm8 */
    /* a3571 */ /* asm: xmm3, xmm3, 0x55 */
    /* a3575 */ /* asm: xmm3, xmm6 */
    /* a3579 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a357e */ xmm1 = xmm7;
    /* a3581 */ xmm2 = xmm0;
    /* a3584 */ /* asm: xmm0, xmm0, 0x55 */
    /* a3588 */ /* asm: xmm7, xmm0 */
    /* a358b */ if (/* a */ flags) goto L_a3594;
    /* a358d */ xmm1 = xmm4;
    /* a3590 */ /* asm: xmm1, xmm0 */

    L_a3594:
    /* a3594 */ /* asm: xmm9, xmm2 */
    /* a3598 */ xmm0 = xmm9;
    /* a359c */ if (/* a */ flags) goto L_a35a5;
    /* a359e */ xmm0 = xmm5;
    /* a35a1 */ /* asm: xmm0, xmm2 */

    L_a35a5:
    /* a35a5 */ *(f32*)(rcx + 0x8) = xmm0;
    /* a35aa */ rcx += 0x14;
    /* a35ae */ *(f32*)(rcx - 0x8) = xmm1;

    L_a35b3:
    /* a35b3 */ /* cmp rcx, rdi */
    /* a35b6 */ if (((u64)rcx < (u64)rdi)) goto L_a3544;
    /* a35b8 */ return rax;

    L_a35b9:
    /* a35b9 */ /* cmp rcx, rdi */
    /* a35bc */ if (((u64)rcx >= (u64)rdi)) goto L_a3607;
    /* a35be */ xmm3 = *(f32*)(rsi + 0x4);
    /* a35c3 */ xmm2 = *(f32*)(rsi);
    /* a35c7 */ rcx += 0x14;
    /* a35cb */ xmm1 = *(f32*)(rcx - 0x10);
    /* a35d0 */ xmm0 = *(f32*)(rcx - 0x14);
    /* a35d5 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a35da */ xmm1 = *(f32*)(r9 + 0x4);
    /* a35e0 */ xmm4 = xmm0;
    /* a35e3 */ xmm2 = xmm0;
    /* a35e6 */ xmm0 = *(f32*)(r9);
    /* a35eb */ /* asm: xmm4, xmm4, 0x55 */
    /* a35ef */ /* asm: xmm2, xmm8 */
    /* a35f4 */ xmm3 = xmm4;
    /* a35f7 */ /* asm: xmm3, xmm6 */
    /* a35fb */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a3600 */ *(f64*)(rcx - 0xC) = xmm0;
    /* a3605 */ goto L_a35b9;

    L_a3607:
    /* a3607 */ return rax;
}
