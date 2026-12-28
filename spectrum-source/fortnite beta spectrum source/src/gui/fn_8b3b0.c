// fn_8b3b0
// address 0x8b3b0  size 0x7e  instructions 34
// callers: fn_be730_h_3f_s_3f_v, fn_be970_col3f, fn_c6b20, fn_c6e60, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d3b40
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b3b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b3b0 */ rdx = *(u64*)(g_143850);
    /* 8b3b7 */ xmm2 = xmm0;
    /* 8b3ba */ rax = *(u64*)(rdx + 0x1390);
    /* 8b3c1 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* 8b3c8 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_8b463; /* outside */
    /* 8b3ce */ xmm0 = 0;
    /* 8b3d1 */ xmm4 = *(f32*)(rax + 0x124);
    /* 8b3d9 */ /* asm: xmm2, xmm0 */
    /* 8b3dc */ if (/* p */ flags) goto L_8b3e0;
    /* 8b3de */ if (/* e */ flags) goto L_8b419;

    L_8b3e0:
    /* 8b3e0 */ xmm0 = *(f32*)(rax + 0x28);
    /* 8b3e5 */ /* asm: xmm0, dword ptr [rax + 0x98] */
    /* 8b3ed */ xmm3 = 0;
    /* 8b3f0 */ /* asm: xmm0, xmm2 */
    /* 8b3f4 */ xmm2 = xmm1;
    /* 8b3f7 */ /* asm: xmm2, xmm3 */
    /* 8b3fc */ /* asm: xmm2, xmm1 */
    /* 8b3ff */ xmm1 = *(f32*)(rax + 0x160);
    /* 8b407 */ /* asm: xmm0, xmm2 */
    /* 8b40b */ /* asm: xmm0, dword ptr [rax + 0x164] */
    /* 8b413 */ /* asm: xmm1, xmm0 */
    /* 8b417 */ goto L_ext_8b42e;

    L_8b419:
    /* 8b419 */ /* asm: xmm0, xmm1 */
    /* 8b41c */ if (/* be */ flags) goto L_8b426;
    /* 8b41e */ xmm1 = *(f32*)(rdx + 0xC60);

    L_8b426:
    /* 8b426 */ /* asm: xmm1, dword ptr [rax + 0x120] */
    /* 8b42e */ rdx = *(u64*)(rax + 0x148);
    /* 8b435 */ xmm0 = *(f32*)(rax + 0x154);
    /* 8b43d */ *(u8*)(rax + 0x158) = 0x1;
    /* 8b444 */ *(f32*)(rax + 0x118) = xmm1;
    /* 8b44c */ *(u64*)(rax + 0x140) = rdx;
    /* 8b453 */ *(f32*)(rax + 0x11C) = xmm4;
    /* 8b45b */ *(f32*)(rax + 0x150) = xmm0;
    /* 8b463 */ return rax;
}
