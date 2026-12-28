// fn_a2a50
// address 0xa2a50  size 0x7d  instructions 37
// callers: fn_a5120, fn_a5c20, fn_a5f30, fn_a7b30, fn_bb3e0, fn_cffe0
// calls:   fn_d6240, fn_d63a0
// global g_e9384 (width 4)
// global g_e93c8 (width 4)
// global g_e93d4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2a50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2a50 */ xmm1 = *(f32*)(g_e93d4);
    /* a2a58 */ /* asm: xmm1, xmm0 */
    /* a2a5c */ /* asm: eax, xmm1 */
    /* a2a60 */ /* cmp eax, 0x3F */
    /* a2a63 */ if (((u32)eax > (u32)0x3F)) goto L_a2a74;
    /* a2a65 */ rdx = *(u64*)(rdi + 0x38);
    /* a2a69 */ eax = eax;
    /* a2a6b */ eax = (u8)*(u8*)(rdx rax + 0x1D4);
    /* a2a73 */ return rax;

    L_a2a74:
    /* a2a74 */ push(rax);
    /* a2a75 */ rax = *(u64*)(rdi + 0x38);
    /* a2a79 */ xmm1 = *(f32*)(rax + 0x24);
    /* a2a7e */ /* asm: xmm1, xmm0 */
    /* a2a82 */ /* asm: xmm1, xmm0 */
    /* a2a86 */ xmm0 = *(f32*)(g_e9384);
    /* a2a8e */ /* asm: xmm0, xmm1 */
    /* a2a92 */ fn_d63a0(a0, a1, a2, a3, a4, a5);
    /* a2a97 */ xmm1 = xmm0;
    /* a2a9a */ xmm0 = *(f32*)(g_e93c8);
    /* a2aa2 */ /* asm: xmm0, xmm1 */
    /* a2aa6 */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* a2aab */ push(0x2);
    /* a2aad */ pop(rcx);
    /* a2aae */ /* asm: eax, xmm0 */
    /* a2ab2 */ push(0x4);
    /* a2ab4 */ eax++;
    /* a2ab6 */ /* sign extend for idiv */
    /* a2ab7 */ /* rax = rdx:rax s/ ecx */
    /* a2ab9 */ edx = 0x200;
    /* a2abe */ eax += eax;
    /* a2ac0 */ /* cmp eax, edx */
    /* a2ac2 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* a2ac5 */ pop(rdx);
    /* a2ac6 */ /* cmp eax, edx */
    /* a2ac8 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* a2acb */ pop(rdx);
    /* a2acc */ return rax;
}
