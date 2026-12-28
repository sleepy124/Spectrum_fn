// fn_83820
// address 0x83820  size 0x29  instructions 13
// callers: fn_86940, fn_965b0_collapse, fn_99e40_navupdatewindowing
// global g_e8648 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83820(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83820 */ xmm2 = xmm0;
    /* 83823 */ xmm0 = 0;
    /* 83826 */ /* asm: xmm0, xmm2 */
    /* 83829 */ if (/* a */ flags) goto L_83845;
    /* 8382b */ xmm1 = *(f32*)(g_e8648);
    /* 83833 */ xmm0 = xmm1;
    /* 83836 */ /* asm: xmm0, xmm2 */
    /* 8383b */ /* asm: xmm1, xmm0 */
    /* 8383e */ /* asm: xmm0, xmm2 */
    /* 83841 */ /* asm: xmm0, xmm1 */
    /* 83844 */ return rax;

    L_83845:
    /* 83845 */ xmm0 = 0;
    /* 83848 */ return rax;
}
