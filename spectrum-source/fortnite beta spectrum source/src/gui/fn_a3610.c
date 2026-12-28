// fn_a3610
// address 0xa3610  size 0x82  instructions 35
// callers: (none)
// calls:   fn_9f8c0, fn_9f8e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3610(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3610 */ /* asm: rdi, rax */
    /* a3612 */ rdx = (s32)edx;
    /* a3615 */ xmm4 = xmm0;
    /* a3618 */ rdi = rcx;
    /* a361b */ rcx = (s32)esi;
    /* a361e */ /* asm: rdx, rdx, 0x14 */
    /* a3622 */ rax = *(u64*)(rax + 0x28);
    /* a3626 */ xmm5 = xmm1;
    /* a3629 */ /* asm: rcx, rcx, 0x14 */
    /* a362d */ rsi = (u64)(rax rdx);
    /* a3631 */ rcx += rax;

    L_a3634:
    /* a3634 */ /* cmp rcx, rsi */
    /* a3637 */ if (((u64)rcx >= (u64)rsi)) goto L_a3691;
    /* a3639 */ xmm1 = *(f32*)(rcx + 0x4);
    /* a363e */ xmm2 = *(f32*)(rdi);
    /* a3642 */ xmm6 = xmm5;
    /* a3645 */ rcx += 0x14;
    /* a3649 */ xmm3 = *(f32*)(rdi + 0x4);
    /* a364e */ xmm0 = *(f32*)(rcx - 0x14);
    /* a3653 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a3658 */ xmm1 = xmm4;
    /* a365b */ xmm3 = *(f32*)(r8 + 0x4);
    /* a3661 */ /* asm: xmm6, xmm0 */
    /* a3665 */ xmm2 = xmm0;
    /* a3668 */ /* asm: xmm2, xmm2, 0x55 */
    /* a366c */ /* asm: xmm0, xmm4 */
    /* a3670 */ /* asm: xmm1, xmm2 */
    /* a3674 */ /* asm: xmm2, xmm5 */
    /* a3678 */ /* asm: xmm1, xmm6 */
    /* a367c */ /* asm: xmm0, xmm2 */
    /* a3680 */ xmm2 = *(f32*)(r8);
    /* a3685 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a368a */ *(f64*)(rcx - 0x14) = xmm0;
    /* a368f */ goto L_a3634;

    L_a3691:
    /* a3691 */ return rax;
}
