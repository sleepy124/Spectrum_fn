// fn_a84f0
// address 0xa84f0  size 0x7a  instructions 42
// callers: fn_a8570, fn_bb3e0, fn_cffe0, fn_d9680, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_a5120, fn_a5c20
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e93ec (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a84f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a84f0 */ /* cmp edx, 0xFFFFFF */
    /* a84f6 */ if (((u32)edx <= (u32)0xFFFFFF)) goto L_a8569;
    /* a84f8 */ xmm1 = *(f32*)(g_e9388);
    /* a8500 */ /* asm: xmm1, xmm0 */
    /* a8503 */ if (/* a */ flags) goto L_a8569;
    /* a8505 */ push(rbp);
    /* a8506 */ ebp = edx;
    /* a8508 */ push(rbx);
    /* a8509 */ rbx = rdi;
    /* a850c */ push(r8);
    /* a850e */ /* test ecx, ecx */
    /* a8510 */ if (((ecx & ecx) /* g */)) goto L_a8524;
    /* a8512 */ push(0x30);
    /* a8514 */ r8d ^= r8d;
    /* a8517 */ pop(rcx);
    /* a8518 */ edx ^= edx;
    /* a851a */ fn_a5120(a0, a1, a2, a3, a4, a5);
    /* a851f */ *(u32*)(rbx + 0x50)--;
    /* a8522 */ goto L_a855c;

    L_a8524:
    /* a8524 */ eax = 0x200;
    /* a8529 */ push(0x3);
    /* a852b */ /* cmp ecx, eax */
    /* a852d */ if (((s32)ecx <= (s32)eax)) eax = ecx;
    /* a8530 */ /* asm: edx, eax */
    /* a8531 */ pop(rax);
    /* a8532 */ /* cmp edx, eax */
    /* a8534 */ if (((s32)edx < (s32)eax)) edx = eax;
    /* a8537 */ /* asm: xmm1, edx */
    /* a853b */ edx--;
    /* a853d */ xmm2 = xmm1;
    /* a8540 */ /* asm: xmm2, dword ptr [rip + 0x40e3c] */
    /* a8548 */ /* asm: xmm2, dword ptr [rip + 0x40e9c] */
    /* a8550 */ /* asm: xmm2, xmm1 */
    /* a8554 */ xmm1 = 0;
    /* a8557 */ fn_a5c20(a0, a1, a2, a3, a4, a5);

    L_a855c:
    /* a855c */ pop(rax);
    /* a855d */ esi = ebp;
    /* a855f */ rdi = rbx;
    /* a8562 */ pop(rbx);
    /* a8563 */ pop(rbp);
    /* a8564 */ return fn_a81a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a8569:
    /* a8569 */ return rax;
}
