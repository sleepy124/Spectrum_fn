// fn_87a20
// address 0x87a20  size 0x5c  instructions 24
// callers: fn_b8a50
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87a20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87a20 */ xmm1 = 0;
    /* 87a23 */ /* asm: xmm1, xmm0 */
    /* 87a26 */ if (/* a */ flags) goto L_87a78;
    /* 87a28 */ /* asm: xmm0, xmm1 */
    /* 87a2b */ rax = *(u64*)(g_143850);
    /* 87a32 */ rax = *(u64*)(rax + 0x1390);
    /* 87a39 */ if (/* p */ flags) goto L_87a5a;
    /* 87a3b */ if (/* e */ flags) goto L_87a52;
    /* 87a3d */ if (/* be */ flags) goto L_87a5a;
    /* 87a3f */ xmm1 = *(f32*)(rax + 0x28);
    /* 87a44 */ /* asm: xmm1, dword ptr [rax + 0x98] */
    /* 87a4c */ /* asm: xmm0, xmm1 */
    /* 87a50 */ goto L_87a5a;

    L_87a52:
    /* 87a52 */ xmm0 = *(f32*)(rax + 0x240);

    L_87a5a:
    /* 87a5a */ /* asm: xmm0, dword ptr [rdi] */
    /* 87a5e */ xmm2 = *(f32*)(g_e8648);
    /* 87a66 */ xmm1 = xmm2;
    /* 87a69 */ /* asm: xmm1, xmm0 */
    /* 87a6e */ /* asm: xmm0, xmm1 */
    /* 87a71 */ /* asm: xmm1, xmm2 */
    /* 87a74 */ /* asm: xmm0, xmm1 */
    /* 87a77 */ return rax;

    L_87a78:
    /* 87a78 */ xmm0 = 0;
    /* 87a7b */ return rax;
}
