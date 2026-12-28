// fn_b8010
// address 0xb8010  size 0x24  instructions 13
// callers: fn_bf580, fn_bfe90_d_8_4g, fn_c7960_endmultiselect_focusscope_mismatch
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8010(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8010 */ /* asm: xmm0, dword ptr [rdi] */
    /* b8013 */ if (/* ae */ flags) goto L_b8018;

    L_b8015:
    /* b8015 */ eax ^= eax;
    /* b8017 */ return rax;

    L_b8018:
    /* b8018 */ /* asm: xmm1, dword ptr [rdi + 4] */
    /* b801c */ if (/* b */ flags) goto L_b8015;
    /* b801e */ xmm2 = *(f32*)(rdi + 0x8);
    /* b8023 */ /* asm: xmm2, xmm0 */
    /* b8026 */ if (/* be */ flags) goto L_b8015;
    /* b8028 */ xmm0 = *(f32*)(rdi + 0xC);
    /* b802d */ /* asm: xmm0, xmm1 */
    /* b8030 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* b8033 */ return rax;
}
