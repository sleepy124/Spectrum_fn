// fn_a8680
// address 0xa8680  size 0x77  instructions 45
// callers: fn_87340, fn_965b0_collapse, fn_9e1c0, fn_a8700, fn_a8f30, fn_b1990, fn_ba2e0, fn_ba5b0, fn_ba850, fn_bae80, fn_bb0e0, fn_bce50_combopopup, fn_be970_col3f, fn_bf580, fn_bfe90_d_8_4g, fn_c0fe0, fn_c3dc0, fn_c8560, fn_d32f0, fn_d36c0, fn_d8a70, fn_d8cc0, fn_d9680, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_a58b0, fn_a6b40
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8680 */ /* cmp ecx, 0xFFFFFF */
    /* a8686 */ if (((u32)ecx <= (u32)0xFFFFFF)) goto L_a86f6;
    /* a8688 */ push(r13);
    /* a868a */ r13 = rdx;
    /* a868d */ push(r12);
    /* a868f */ r12 = rsi;
    /* a8692 */ push(rbp);
    /* a8693 */ ebp = ecx;
    /* a8695 */ ecx = r8d;
    /* a8698 */ push(rbx);
    /* a8699 */ rbx = rdi;
    /* a869c */ push(r9);
    /* a869e */ xmm1 = *(f32*)(g_e9388);
    /* a86a6 */ /* asm: xmm1, xmm0 */
    /* a86a9 */ if (/* a */ flags) goto L_a86ba;
    /* a86ab */ eax = r8d;
    /* a86ae */ eax &= 0x1F0;
    /* a86b3 */ /* cmp eax, 0x100 */
    /* a86b8 */ if ((eax != 0x100)) goto L_a86e0;

    L_a86ba:
    /* a86ba */ push(0x4);
    /* a86bc */ pop(rdx);
    /* a86bd */ rdi = rbx;
    /* a86c0 */ push(0x6);
    /* a86c2 */ pop(rsi);
    /* a86c3 */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a86c8 */ pop(r8);
    /* a86ca */ ecx = ebp;
    /* a86cc */ rdx = r13;
    /* a86cf */ rsi = r12;
    /* a86d2 */ rdi = rbx;
    /* a86d5 */ pop(rbx);
    /* a86d6 */ pop(rbp);
    /* a86d7 */ pop(r12);
    /* a86d9 */ pop(r13);
    /* a86db */ goto L_ext_a2af0;

    L_a86e0:
    /* a86e0 */ fn_a58b0(a0, a1, a2, a3, a4, a5);
    /* a86e5 */ pop(rax);
    /* a86e6 */ esi = ebp;
    /* a86e8 */ rdi = rbx;
    /* a86eb */ pop(rbx);
    /* a86ec */ pop(rbp);
    /* a86ed */ pop(r12);
    /* a86ef */ pop(r13);
    /* a86f1 */ return fn_a81a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a86f6:
    /* a86f6 */ return rax;
}
