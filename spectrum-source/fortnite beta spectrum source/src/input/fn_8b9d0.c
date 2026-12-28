// fn_8b9d0
// address 0x8b9d0  size 0x29  instructions 19
// callers: fn_b91c0, fn_bce50_combopopup, fn_bfc10, fn_bfe90_d_8_4g, fn_c3dc0, fn_c6b20, fn_c6e60, fn_ce840, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d36c0, fn_d3b40
// calls:   fn_8b970
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b9d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b9d0 */ rax = *(u64*)(g_143850);
    /* 8b9d7 */ /* test *(u8*)(rax + 0x1D38), 0x1 */
    /* 8b9de */ if (((*(u8*)(rax + 0x1D38) & 0x1) == 0)) goto L_8b9ea;
    /* 8b9e0 */ xmm4 = *(f32*)(rax + 0x1D50);
    /* 8b9e8 */ goto L_ext_8b9f9;

    L_8b9ea:
    /* 8b9ea */ rax = *(u64*)(rax + 0x1390);
    /* 8b9f1 */ xmm4 = *(f32*)(rax + 0x1E0);
    /* 8b9f9 */ xmm0 = 0;
    /* 8b9fc */ /* asm: xmm0, xmm4 */
    /* 8b9ff */ if (/* be */ flags) goto L_ext_8ba1a; /* outside */
    /* 8ba01 */ fn_8b970(a0, a1, a2, a3, a4, a5);
    /* 8ba06 */ /* asm: xmm4, xmm0 */
    /* 8ba0a */ xmm0 = *(f32*)(g_e8648);
    /* 8ba12 */ /* asm: xmm0, xmm4 */
    /* 8ba15 */ if (/* b */ flags) goto L_ext_8ba1a; /* outside */
    /* 8ba17 */ xmm4 = xmm0;
    /* 8ba1a */ /* asm: eax, xmm4 */
    /* 8ba1e */ /* asm: xmm0, eax */
    /* 8ba22 */ return rax;
}
