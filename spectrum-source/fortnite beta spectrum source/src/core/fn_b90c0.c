// fn_b90c0
// address 0xb90c0  size 0x57  instructions 29
// callers: (none)
// calls:   fn_93c80, fn_b8e30
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b90c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b90c0 */ rax = *(u64*)(g_ef650);
    /* b90c7 */ push(r12);
    /* b90c9 */ xmm0 = 0;
    /* b90cc */ r12 = rsi;
    /* b90cf */ push(rbp);
    /* b90d0 */ rbp = rdi;
    /* b90d3 */ push(rbx);
    /* b90d4 */ rax = *(u64*)(rax);
    /* b90d7 */ rax = *(u64*)(rax + 0x1390);
    /* b90de */ ebx = *(u32*)(rax + 0x1E4);
    /* b90e4 */ xmm1 = ebx;
    /* b90e8 */ /* asm: xmm0, xmm1 */
    /* b90eb */ if (/* be */ flags) goto L_b90f2;
    /* b90ed */ fn_93c80(a0, a1, a2, a3, a4, a5);

    L_b90f2:
    /* b90f2 */ rsi = r12;
    /* b90f5 */ rdi = rbp;
    /* b90f8 */ fn_b8e30(a0, a1, a2, a3, a4, a5);
    /* b90fd */ xmm0 = 0;
    /* b9100 */ xmm2 = ebx;
    /* b9104 */ /* asm: xmm0, xmm2 */
    /* b9107 */ if (/* be */ flags) goto L_b9112;
    /* b9109 */ pop(rbx);
    /* b910a */ pop(rbp);
    /* b910b */ pop(r12);
    /* b910d */ goto L_ext_8b2a0;

    L_b9112:
    /* b9112 */ pop(rbx);
    /* b9113 */ pop(rbp);
    /* b9114 */ pop(r12);
    /* b9116 */ return rax;
}
