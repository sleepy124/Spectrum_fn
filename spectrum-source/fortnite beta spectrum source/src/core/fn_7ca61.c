// fn_7ca61
// address 0x7ca61  size 0x99  instructions 47
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7ca61(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7ca61 */ push(rbp);
    /* 7ca62 */ rbp = rsp;
    /* 7ca65 */ push(r15);
    /* 7ca67 */ push(r14);
    /* 7ca69 */ push(r12);
    /* 7ca6b */ push(rbx);
    /* 7ca6c */ rsp -= 0x10;
    /* 7ca70 */ r12 = *(u64*)(g_eccd3c1);
    /* 7ca77 */ rbx = rdx;
    /* 7ca7a */ r15 = rsi;
    /* 7ca7d */ r14 = rdi;
    /* 7ca80 */ rax = *(u64*)(r12);
    /* 7ca84 */ *(u64*)(rbp - 0x28) = rax;
    /* 7ca88 */ *(u32*)(rbp - 0x2C) = 0x0;
    /* 7ca8f */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7ca94 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_7cada;
    /* 7ca96 */ rsi = *(u64*)(r15 + 0x18);
    /* 7ca9a */ rdx = (u64)(rbp - 0x2C);
    /* 7ca9e */ rdi = r15;
    /* 7caa1 */ imp_-14395e9(a0, a1, a2, a3, a4, a5);

    L_7caa6:
    /* 7caa6 */ rax = *(u64*)(r15 + 0x20);
    /* 7caaa */ rdi = r14;
    /* 7caad */ /* cmp rax, 0x1 */
    /* 7cab1 */ /* asm: rax, -1 */
    /* 7cab5 */ *(u64*)(r15 + 0x20) = rax;
    /* 7cab9 */ esi = *(u32*)(rbp - 0x2C);
    /* 7cabc */ fn_7893d(a0, a1, a2, a3, a4, a5);
    /* 7cac1 */ *(u32*)(rbx) = eax;
    /* 7cac3 */ rax = *(u64*)(r12);
    /* 7cac7 */ /* cmp rax, *(u64*)(rbp - 0x28) */
    /* 7cacb */ if ((rax != *(u64*)(rbp - 0x28))) goto L_ext_7cafa; /* outside */
    /* 7cacd */ rsp += 0x10;
    /* 7cad1 */ pop(rbx);
    /* 7cad2 */ pop(r12);
    /* 7cad4 */ pop(r14);
    /* 7cad6 */ pop(r15);
    /* 7cad8 */ pop(rbp);
    /* 7cad9 */ return rax;

    L_7cada:
    /* 7cada */ rdx = *(u64*)(r15 + 0x88);
    /* 7cae1 */ rsi = (u64)(rbp - 0x2C);
    /* 7cae5 */ rdi = r15;
    /* 7cae8 */ rax = *(u64*)(rdx + 0x18);
    /* 7caec */ *(u64*)(r15 + 0x88) = rax;
    /* 7caf3 */ imp_-1438879(a0, a1, a2, a3, a4, a5);
    /* 7caf8 */ goto L_7caa6;
    /* 7cafa */ imp_b3a5341(a0, a1, a2, a3, a4, a5);
}
