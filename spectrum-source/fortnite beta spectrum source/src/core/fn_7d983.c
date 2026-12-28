// fn_7d983
// address 0x7d983  size 0xcd  instructions 28
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d983(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d983 */ push(rbp);
    /* 7d984 */ rbp = rsp;
    /* 7d987 */ push(r15);
    /* 7d989 */ push(r14);
    /* 7d98b */ push(rbx);
    /* 7d98c */ rsp -= 0x18;
    /* 7d990 */ r15 = *(u64*)(g_f089be3);
    /* 7d997 */ r14 = rsi;
    /* 7d99a */ rbx = rdi;
    /* 7d99d */ rax = *(u64*)(r15);
    /* 7d9a0 */ *(u64*)(rbp - 0x20) = rax;
    /* 7d9a4 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7d9ab */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7d9b0 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_7da03;
    /* 7d9b2 */ rsi = *(u64*)(r14 + 0x18);
    /* 7d9b6 */ rdx = (u64)(rbp - 0x24);
    /* 7d9ba */ rdi = r14;
    /* 7d9bd */ imp_-107cdc7(a0, a1, a2, a3, a4, a5);
    /* 7d9c2 */ esi ^= esi;
    /* 7d9c4 */ /* cmp *(u32*)(rbp - 0x24), 0x0 */
    /* 7d9c8 */ rax = *(u64*)(r14 + 0x20);
    /* 7d9cc */ rdi = rbx;
    /* 7d9cf */ sil = (/* ne */ flags ? 1 : 0); /* setne */
    /* 7d9d3 */ /* cmp rax, 0x1 */
    /* 7d9d7 */ /* asm: rax, -1 */
    /* 7d9db */ *(u64*)(r14 + 0x20) = rax;
    /* 7d9df */ rax = *(u64*)(rbx);
    /* 7d9e2 */ (**(u64*)(rax + 0x320))();
}
