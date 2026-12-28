// fn_7c909
// address 0x7c909  size 0xbc  instructions 67
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c909(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c909 */ push(rbp);
    /* 7c90a */ rbp = rsp;
    /* 7c90d */ push(r15);
    /* 7c90f */ push(r14);
    /* 7c911 */ push(rbx);
    /* 7c912 */ rsp -= 0x18;
    /* 7c916 */ r15 = *(u64*)(g_ed5c63d);
    /* 7c91d */ r14 = rsi;
    /* 7c920 */ rbx = rdi;
    /* 7c923 */ rax = *(u64*)(r15);
    /* 7c926 */ *(u64*)(rbp - 0x20) = rax;
    /* 7c92a */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7c931 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7c936 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_7c9a5;
    /* 7c938 */ rsi = *(u64*)(r14 + 0x18);
    /* 7c93c */ rdx = (u64)(rbp - 0x24);
    /* 7c940 */ rdi = r14;
    /* 7c943 */ imp_-13aa36d(a0, a1, a2, a3, a4, a5);
    /* 7c948 */ *(u64*)(rbp - 0x30) = 0x0;
    /* 7c950 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7c955 */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7c9c5; /* outside */
    /* 7c957 */ rsi = *(u64*)(r14 + 0x18);
    /* 7c95b */ rdx = (u64)(rbp - 0x30);
    /* 7c95f */ rdi = r14;
    /* 7c962 */ imp_-13aa36d(a0, a1, a2, a3, a4, a5);
    /* 7c967 */ rax = *(u64*)(r14 + 0x20);
    /* 7c96b */ rdi = rbx;
    /* 7c96e */ /* cmp rax, 0x1 */
    /* 7c972 */ /* asm: rax, -1 */
    /* 7c976 */ *(u64*)(r14 + 0x20) = rax;
    /* 7c97a */ esi = *(u32*)(rbp - 0x24);
    /* 7c97d */ rdx = *(u64*)(rbp - 0x30);
    /* 7c981 */ rax = *(u64*)(rbx);
    /* 7c984 */ (**(u64*)(rax + 0x6F0))();
    /* 7c98a */ rax = *(u64*)(r15);
    /* 7c98d */ /* cmp rax, *(u64*)(rbp - 0x20) */

    L_7c9a5:
    /* 7c9a5 */ /* asm: eax, 0x41 */
    /* 7c9a7 */ push(rdi);
    /* 7c9a8 */ push(r14);
    /* 7c9aa */ push(r12);
    /* 7c9ac */ push(rbx);
    /* 7c9ad */ rsp -= 0x30;
    /* 7c9b1 */ r12 = *(u64*)(g_ed2344e);
    /* 7c9b8 */ rbx = rdx;
    /* 7c9bb */ r15 = rsi;
    /* 7c9be */ r14 = rdi;
    /* 7c9c1 */ rax = *(u64*)(r12);
    /* 7c9c5 */ *(u64*)(rbp - 0x28) = rax;
    /* 7c9c9 */ *(u32*)(rbp - 0x2C) = 0x0;
    /* 7c9d0 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7c9d5 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_ext_7ca3c; /* outside */
    /* 7c9d7 */ rsi = *(u64*)(r15 + 0x18);
    /* 7c9db */ rdx = (u64)(rbp - 0x2C);
    /* 7c9df */ rdi = r15;
    /* 7c9e2 */ imp_-13e355c(a0, a1, a2, a3, a4, a5);
    /* 7c9e7 */ rax = *(u64*)(r15 + 0x20);
    /* 7c9eb */ rsi = r14;
    /* 7c9ee */ /* cmp rax, 0x1 */
    /* 7c9f2 */ /* asm: rax, -1 */
    /* 7c9f6 */ *(u64*)(r15 + 0x20) = rax;
    /* 7c9fa */ r15 = (u64)(rbp - 0x48);
    /* 7c9fe */ edx = *(u32*)(rbp - 0x2C);
    /* 7ca01 */ rax = *(u64*)(r14);
    /* 7ca04 */ rdi = r15;
    /* 7ca07 */ (**(u64*)(rax + 0x560))();
    /* 7ca0d */ rax = *(u64*)(r15 + 0x10);
    /* 7ca11 */ *(u64*)(rbx + 0x10) = rax;
}
