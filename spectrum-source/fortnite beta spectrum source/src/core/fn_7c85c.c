// fn_7c85c
// address 0x7c85c  size 0xa8  instructions 46
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c85c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c85c */ push(rbp);
    /* 7c85d */ rbp = rsp;
    /* 7c860 */ push(r15);
    /* 7c862 */ push(r14);
    /* 7c864 */ push(r12);
    /* 7c866 */ push(rbx);
    /* 7c867 */ rsp -= 0x10;
    /* 7c86b */ r12 = *(u64*)(g_ed63756);
    /* 7c872 */ rbx = rdx;
    /* 7c875 */ r15 = rsi;
    /* 7c878 */ r14 = rdi;
    /* 7c87b */ rax = *(u64*)(r12);
    /* 7c87f */ *(u64*)(rbp - 0x28) = rax;
    /* 7c883 */ *(u32*)(rbp - 0x2C) = 0x0;
    /* 7c88a */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7c88f */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_7c8e1;
    /* 7c891 */ rsi = *(u64*)(r15 + 0x18);
    /* 7c895 */ rdx = (u64)(rbp - 0x2C);
    /* 7c899 */ rdi = r15;
    /* 7c89c */ imp_-13a3254(a0, a1, a2, a3, a4, a5);
    /* 7c8a1 */ rax = *(u64*)(r15 + 0x20);
    /* 7c8a5 */ rdi = r14;
    /* 7c8a8 */ /* cmp rax, 0x1 */
    /* 7c8ac */ /* asm: rax, -1 */
    /* 7c8b0 */ *(u64*)(r15 + 0x20) = rax;
    /* 7c8b4 */ esi = *(u32*)(rbp - 0x2C);
    /* 7c8b7 */ rax = *(u64*)(r14);
    /* 7c8ba */ (**(u64*)(rax + 0x6C8))();
    /* 7c8c0 */ *(u64*)(rbx) = rax;
    /* 7c8c3 */ rax = *(u64*)(r12);
    /* 7c8c7 */ /* cmp rax, *(u64*)(rbp - 0x28) */
    /* 7c8cb */ if ((rax != *(u64*)(rbp - 0x28))) goto L_7c8da;

    L_7c8da:
    /* 7c8da */ *(u32*)(rax)++;
    /* 7c8dc */ push(rbp);
    /* 7c8dd */ rbp = rsp;
    /* 7c8e0 */ push(rbx);

    L_7c8e1:
    /* 7c8e1 */ push(rax);
    /* 7c8e2 */ rax = *(u64*)(rsi + 0x20);
    /* 7c8e6 */ rbx = rdx;
    /* 7c8e9 */ /* cmp rax, 0x1 */
    /* 7c8ed */ /* asm: rax, -1 */
    /* 7c8f1 */ *(u64*)(rsi + 0x20) = rax;
    /* 7c8f5 */ rax = *(u64*)(rdi);
    /* 7c8f8 */ (**(u64*)(rax + 0x858))();
    /* 7c8fe */ *(u32*)(rbx) = eax;
    /* 7c900 */ rsp += 0x8;
}
