// fn_7d0e9
// address 0x7d0e9  size 0xe4  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d0e9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d0e9 */ push(rbp);
    /* 7d0ea */ rbp = rsp;
    /* 7d0ed */ push(r15);
    /* 7d0ef */ push(r14);
    /* 7d0f1 */ push(rbx);
    /* 7d0f2 */ rsp -= 0x18;
    /* 7d0f6 */ r15 = *(u64*)(g_97ccb49);
    /* 7d0fd */ r14 = rsi;
    /* 7d100 */ rbx = rdi;
    /* 7d103 */ rax = *(u64*)(r15);
    /* 7d106 */ *(u64*)(rbp - 0x20) = rax;
    /* 7d10a */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7d111 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7d116 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_7d157;
    /* 7d118 */ rsi = *(u64*)(r14 + 0x18);
    /* 7d11c */ rdx = (u64)(rbp - 0x24);
    /* 7d120 */ rdi = r14;
    /* 7d123 */ imp_-6939e61(a0, a1, a2, a3, a4, a5);
    /* 7d128 */ rax = *(u64*)(r14 + 0x20);
    /* 7d12c */ /* cmp rax, 0x1 */
    /* 7d130 */ /* asm: rax, -1 */
    /* 7d134 */ /* cmp *(u32*)(rbp - 0x24), 0x0 */
    /* 7d138 */ *(u64*)(r14 + 0x20) = rax;
    /* 7d13c */ *(u8*)(rbx + 0x2D3) = (/* ne */ flags ? 1 : 0); /* setne */
}
