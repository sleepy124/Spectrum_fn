// fn_7d86e
// address 0x7d86e  size 0x48  instructions 21
// callers: (none)
// global g_89a18 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d86e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d86e */ push(rbp);
    /* 7d86f */ rbp = rsp;
    /* 7d872 */ rax = *(u64*)(rsi + 0x20);
    /* 7d876 */ rcx = (u64)&g_709ebdc;
    /* 7d87d */ /* cmp rax, 0x1 */
    /* 7d881 */ /* asm: rax, -1 */
    /* 7d885 */ *(u64*)(rsi + 0x20) = rax;
    /* 7d889 */ rax = *(u64*)(rdi);
    /* 7d88c */ rax = *(u64*)(rax + 0x498);
    /* 7d893 */ /* cmp rax, rcx */
    /* 7d896 */ if ((rax != rcx)) goto L_7d89f;
    /* 7d898 */ imp_709ebdc(a0, a1, a2, a3, a4, a5);

    L_7d89d:
    /* 7d89d */ pop(rbp);
    /* 7d89e */ return rax;

    L_7d89f:
    /* 7d89f */ rcx = (u64)&g_89a18;
    /* 7d8a6 */ /* cmp rax, rcx */
    /* 7d8a9 */ if ((rax != rcx)) goto L_7d8b2;
    /* 7d8ab */ fn_89a18(a0, a1, a2, a3, a4, a5);
    /* 7d8b0 */ goto L_7d89d;

    L_7d8b2:
    /* 7d8b2 */ call rax;
    /* 7d8b4 */ goto L_7d89d;
}
