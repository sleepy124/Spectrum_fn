// fn_8d740
// address 0x8d740  size 0x12e  instructions 51
// callers: fn_941d0, fn_965b0_collapse, fn_99e40_navupdatewindowing
// calls:   fn_841d0, fn_84400, fn_8d710
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d740(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d740 */ al = *(u8*)(rdi + 0xF0);
    /* 8d746 */ /* test edx, edx */
    /* 8d748 */ if (((edx & edx) == 0)) goto L_8d755;
    /* 8d74a */ ecx = (s8)al;
    /* 8d74d */ /* test ecx, edx */
    /* 8d74f */ if (((ecx & edx) == 0)) goto L_8d86d;

    L_8d755:
    /* 8d755 */ eax &= 0xFFFFFFF1;
    /* 8d758 */ push(rdx);
    /* 8d759 */ xmm2 = *(f32*)(rdi + 0x28);
    /* 8d75e */ *(u8*)(rdi + 0xF0) = al;
    /* 8d764 */ xmm3 = *(f32*)(rdi + 0x2C);
    /* 8d769 */ rax = 0x7F7FFFFF7F7FFFFF;
    /* 8d773 */ *(u64*)(rdi + 0xF4) = rax;
    /* 8d77a */ xmm1 = *(f32*)(rsi + 0x4);
    /* 8d77f */ xmm0 = *(f32*)(rsi);
    /* 8d783 */ *(f32*)(rsp + 0x4) = xmm2;
    /* 8d789 */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 8d78e */ xmm2 = *(f32*)(rsp + 0x4);
    /* 8d794 */ *(f64*)(rdi + 0x28) = xmm0;
    /* 8d799 */ xmm1 = *(f32*)(rdi + 0x2C);
    /* 8d79e */ xmm0 = *(f32*)(rdi + 0x28);
    /* 8d7a3 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8d7a8 */ rcx = xmm0;
    /* 8d7ad */ xmm1 = xmm0;
    /* 8d7b0 */ xmm0 = 0;
    /* 8d7b3 */ rcx >>= 0x20;
    /* 8d7b7 */ /* asm: xmm1, xmm0 */
    /* 8d7ba */ xmm2 = rcx;
    /* 8d7bf */ if (/* p */ flags) goto L_8d7ce;
    /* 8d7c1 */ if (/* ne */ flags) goto L_8d7ce;
    /* 8d7c3 */ /* asm: xmm2, xmm0 */
    /* 8d7c6 */ if (/* p */ flags) goto L_8d7ce;
    /* 8d7c8 */ if (/* e */ flags) goto L_8d86b;

    L_8d7ce:
    /* 8d7ce */ fn_8d710(a0, a1, a2, a3, a4, a5);
    /* 8d7d3 */ xmm0 = *(f32*)(rdi + 0x118);
    /* 8d7db */ /* asm: xmm0, xmm1 */
    /* 8d7df */ *(f32*)(rdi + 0x118) = xmm0;
    /* 8d7e7 */ xmm0 = *(f32*)(rdi + 0x11C);
    /* 8d7ef */ /* asm: xmm0, xmm2 */
    /* 8d7f3 */ *(f32*)(rdi + 0x11C) = xmm0;
    /* 8d7fb */ xmm0 = *(f32*)(rdi + 0x130);
    /* 8d803 */ /* asm: xmm0, xmm1 */
    /* 8d807 */ *(f32*)(rdi + 0x130) = xmm0;
    /* 8d80f */ xmm0 = *(f32*)(rdi + 0x134);
    /* 8d817 */ /* asm: xmm0, xmm2 */
    /* 8d81b */ *(f32*)(rdi + 0x134) = xmm0;
    /* 8d823 */ xmm0 = *(f32*)(rdi + 0x138);
    /* 8d82b */ /* asm: xmm0, xmm1 */
    /* 8d82f */ /* asm: xmm1, dword ptr [rdi + 0x128] */
    /* 8d837 */ *(f32*)(rdi + 0x138) = xmm0;
    /* 8d83f */ xmm0 = *(f32*)(rdi + 0x13C);
}
