// fn_a7b30
// address 0xa7b30  size 0xa1  instructions 51
// callers: fn_df920_advanced_tabs
// calls:   fn_a2a50, fn_a5f30
// global g_e9384 (width 4)
// global g_e93ec (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7b30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7b30 */ /* cmp ecx, 0xFFFFFF */
    /* a7b36 */ if (((u32)ecx <= (u32)0xFFFFFF)) goto L_a7bd0;
    /* a7b3c */ push(r15);
    /* a7b3e */ r15 = rdx;
    /* a7b41 */ push(r14);
    /* a7b43 */ r14 = rsi;
    /* a7b46 */ push(r13);
    /* a7b48 */ r13d = xmm0;
    /* a7b4d */ push(r12);
    /* a7b4f */ r12d = xmm1;
    /* a7b54 */ push(rbp);
    /* a7b55 */ ebp = ecx;
    /* a7b57 */ push(rbx);
    /* a7b58 */ rbx = rdi;
    /* a7b5b */ push(r9);
    /* a7b5d */ /* test r8d, r8d */
    /* a7b60 */ if (((r8d & r8d) /* g */)) goto L_a7b7d;
    /* a7b62 */ xmm1 = *(f32*)(rdx);
    /* a7b66 */ xmm0 = *(f32*)(rdx + 0x4);
    /* a7b6b */ /* asm: xmm1, xmm0 */
    /* a7b6e */ if (/* b */ flags) goto L_a7b73;
    /* a7b70 */ xmm0 = xmm1;

    L_a7b73:
    /* a7b73 */ rdi = rbx;
    /* a7b76 */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* a7b7b */ /* asm: r8d, eax */

    L_a7b7d:
    /* a7b7d */ /* asm: xmm0, r8d */
    /* a7b82 */ rdx = r15;
    /* a7b85 */ rsi = r14;
    /* a7b88 */ rdi = rbx;
    /* a7b8b */ ecx = (u64)(r8 - 0x1);
    /* a7b8f */ xmm1 = 0;
    /* a7b92 */ xmm2 = xmm0;
    /* a7b95 */ /* asm: xmm2, dword ptr [rip + 0x417e7] */
    /* a7b9d */ /* asm: xmm2, dword ptr [rip + 0x41847] */
    /* a7ba5 */ /* asm: xmm2, xmm0 */
    /* a7ba9 */ xmm0 = r13d;
    /* a7bae */ fn_a5f30(a0, a1, a2, a3, a4, a5);
    /* a7bb3 */ push(0x1);
    /* a7bb5 */ xmm0 = r12d;
    /* a7bba */ pop(rdx);
    /* a7bbb */ esi = ebp;
    /* a7bbd */ pop(rax);
    /* a7bbe */ rdi = rbx;
    /* a7bc1 */ pop(rbx);
    /* a7bc2 */ pop(rbp);
    /* a7bc3 */ pop(r12);
    /* a7bc5 */ pop(r13);
    /* a7bc7 */ pop(r14);
    /* a7bc9 */ pop(r15);
    /* a7bcb */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a7bd0:
    /* a7bd0 */ return rax;
}
