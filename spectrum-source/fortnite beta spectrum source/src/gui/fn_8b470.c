// fn_8b470
// address 0x8b470  size 0x48  instructions 70
// callers: fn_95c90, fn_962d0, fn_afb40_call_should_only_done_while, fn_b4060_endtable_call_should_only_done, fn_b89f0, fn_b8a50, fn_b9480, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_bbc70, fn_bbf40, fn_bbf70, fn_bfc10, fn_c8b70, fn_ca7e0_333, fn_d3eb0, fn_d4d80_close
// global g_e866c (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b470(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b470 */ rdx = *(u64*)(g_143850);
    /* 8b477 */ xmm4 = xmm0;
    /* 8b47a */ rax = *(u64*)(rdx + 0x1390);
    /* 8b481 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* 8b488 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_8b5d6; /* outside */
    /* 8b48e */ xmm2 = 0;
    /* 8b491 */ xmm5 = *(f32*)(rax + 0x150);
    /* 8b499 */ /* asm: xmm0, xmm2 */
    /* 8b49c */ if (/* b */ flags) goto L_8b4b5;
    /* 8b49e */ xmm1 = xmm5;
    /* 8b4a1 */ /* asm: xmm1, xmm0 */
    /* 8b4a5 */ xmm0 = xmm1;
    /* 8b4a8 */ /* asm: xmm0, xmm2 */
    /* 8b4ad */ /* asm: xmm0, xmm1 */
    /* 8b4b0 */ xmm2 = xmm0;
    /* 8b4b3 */ goto L_ext_8b4b8;

    L_8b4b5:
    /* 8b4b5 */ xmm2 = 0;
    /* 8b4b8 */ xmm0 = *(f32*)(rax + 0x11C);
    /* 8b4c0 */ xmm3 = xmm0;
    /* 8b4c3 */ /* cmp *(u8*)(rax + 0x158), 0x0 */
    /* 8b4ca */ if ((*(u8*)(rax + 0x158) == 0x0)) goto L_ext_8b4d4; /* outside */
    /* 8b4cc */ xmm3 = *(f32*)(rax + 0x124);
    /* 8b4d4 */ /* asm: xmm0, xmm3 */
    /* 8b4d8 */ /* asm: xmm0, dword ptr [rdi + 4] */
    /* 8b4dd */ xmm1 = *(f32*)(rax + 0x144);
    /* 8b4e5 */ /* asm: xmm0, xmm2 */
    /* 8b4e9 */ /* asm: xmm1, xmm0 */
    /* 8b4ec */ if (/* b */ flags) goto L_ext_8b4f1; /* outside */
    /* 8b4ee */ xmm0 = xmm1;
    /* 8b4f1 */ xmm1 = *(f32*)(rax + 0x28);
    /* 8b4f6 */ /* asm: xmm1, dword ptr [rax + 0x15c] */
    /* 8b4fe */ /* asm: xmm1, dword ptr [rax + 0x160] */
    /* 8b506 */ xmm2 = *(f32*)(rax + 0x118);
    /* 8b50e */ /* asm: xmm2, dword ptr [rdi] */
    /* 8b512 */ *(f32*)(rax + 0x124) = xmm3;
    /* 8b51a */ /* asm: xmm3, xmm0 */
    /* 8b51e */ /* asm: ecx, xmm1 */
    /* 8b522 */ *(f32*)(rax + 0x120) = xmm2;
    /* 8b52a */ /* asm: xmm1, ecx */
    /* 8b52e */ *(f32*)(rax + 0x118) = xmm1;
    /* 8b536 */ /* asm: xmm3, dword ptr [rdx + 0xc64] */
    /* 8b53e */ /* asm: ecx, xmm3 */
    /* 8b542 */ xmm3 = *(f32*)(rax + 0x130);
    /* 8b54a */ /* asm: xmm3, xmm2 */
    /* 8b54d */ /* asm: xmm1, ecx */
    /* 8b551 */ *(f32*)(rax + 0x11C) = xmm1;
    /* 8b559 */ if (/* b */ flags) goto L_ext_8b55e; /* outside */
    /* 8b55b */ xmm2 = xmm3;
    /* 8b55e */ *(f32*)(rax + 0x130) = xmm2;
    /* 8b566 */ /* asm: xmm1, dword ptr [rdx + 0xc64] */
    /* 8b56e */ xmm2 = *(f32*)(rax + 0x134);
    /* 8b576 */ /* asm: xmm2, xmm1 */
    /* 8b579 */ if (/* b */ flags) goto L_ext_8b57e; /* outside */
    /* 8b57b */ xmm1 = xmm2;
    /* 8b57e */ /* asm: xmm5, xmm4 */
    /* 8b581 */ *(f32*)(rax + 0x14C) = xmm0;
    /* 8b589 */ xmm0 = xmm4;
    /* 8b58c */ *(u32*)(rax + 0x144) = 0x0;
    /* 8b596 */ *(f32*)(rax + 0x134) = xmm1;
    /* 8b59e */ if (/* b */ flags) goto L_ext_8b5a3; /* outside */
    /* 8b5a0 */ xmm0 = xmm5;
    /* 8b5a3 */ *(u32*)(rax + 0x150) = 0x0;
    /* 8b5ad */ *(f32*)(rax + 0x154) = xmm0;
    /* 8b5b5 */ *(u16*)(rax + 0x158) &= 0x0;
    /* 8b5bd */ /* cmp *(u32*)(rax + 0x1CC), 0x0 */
    /* 8b5c4 */ if ((*(u32*)(rax + 0x1CC) != 0x0)) goto L_ext_8b5d6; /* outside */
    /* 8b5c6 */ xmm1 = *(f32*)(g_e866c);
    /* 8b5ce */ xmm0 = 0;
    /* 8b5d1 */ return fn_8b3b0(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8b5d6 */ return rax;
}
