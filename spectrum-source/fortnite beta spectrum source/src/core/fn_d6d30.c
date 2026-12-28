// fn_d6d30
// address 0xd6d30  size 0x6d  instructions 36
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d67d0
// global g_d4be78 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6d30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6d30 */ push(rbp);
    /* d6d31 */ rbp = rsp;
    /* d6d34 */ push(rbx);
    /* d6d35 */ push(rax);
    /* d6d36 */ /* test rdi, rdi */
    /* d6d39 */ if (((rdi & rdi) == 0)) goto L_d6d41;
    /* d6d3b */ /* test *(u8*)(rdi + 0x8), 0x30 */
    /* d6d3f */ if (((*(u8*)(rdi + 0x8) & 0x30) == 0)) goto L_d6d4a;

    L_d6d41:
    /* d6d41 */ eax ^= eax;
    /* d6d43 */ rsp += 0x8;
    /* d6d47 */ pop(rbx);
    /* d6d48 */ pop(rbp);
    /* d6d49 */ return rax;

    L_d6d4a:
    /* d6d4a */ /* test rsi, rsi */
    /* d6d4d */ if (((rsi & rsi) == 0)) goto L_d6d41;
    /* d6d4f */ /* cmp *(u64*)(rdi + 0x310), rsi */
    /* d6d56 */ if ((*(u64*)(rdi + 0x310) != rsi)) goto L_d6d41;
    /* d6d58 */ /* test *(u8*)(rsi + 0x8), 0x30 */
    /* d6d5c */ if (((*(u8*)(rsi + 0x8) & 0x30) != 0)) goto L_d6d41;
    /* d6d5e */ /* test *(u8*)(rsi + 0x5D), 0x2 */
    /* d6d62 */ if (((*(u8*)(rsi + 0x5D) & 0x2) != 0)) goto L_d6d41;
    /* d6d64 */ /* cmp *(u64*)(rsi + 0x298), rdi */
    /* d6d6b */ if ((*(u64*)(rsi + 0x298) != rdi)) goto L_d6d41;
    /* d6d6d */ /* cmp *(u64*)(rsi + 0x2CF0), rdx */
    /* d6d74 */ if ((*(u64*)(rsi + 0x2CF0) != rdx)) goto L_d6d41;
    /* d6d76 */ rdi = *(u64*)(g_d4be78);
    /* d6d7d */ esi = 0x12D69C50;
    /* d6d82 */ rbx = rdx;
    /* d6d85 */ fn_d67d0(a0, a1, a2, a3, a4, a5);
    /* d6d8a */ /* cmp rax, rbx */
    /* d6d8d */ if ((rax != rbx)) goto L_d6d41;
    /* d6d8f */ rdi = rbx;
    /* d6d92 */ rsp += 0x8;
    /* d6d96 */ pop(rbx);
    /* d6d97 */ pop(rbp);
    /* d6d98 */ return fn_d6740(a0, a1, a2, a3, a4, a5); /* tail */
}
