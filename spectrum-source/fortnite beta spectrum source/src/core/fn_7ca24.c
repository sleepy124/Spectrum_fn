// fn_7ca24
// address 0x7ca24  size 0x2df  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7ca24(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7ca24 */ push(rbp);
    /* 7ca25 */ rbp = rsp;
    /* 7ca28 */ push(rbx);
    /* 7ca29 */ push(rax);
    /* 7ca2a */ rbx = *(u64*)(rdi + 0x5D0);
    /* 7ca31 */ /* test rbx, rbx */
    /* 7ca34 */ if (((rbx & rbx) == 0)) goto L_7ca49;
    /* 7ca36 */ /* cmp *(u8*)(g_132e8a29), 0x0 */
    /* 7ca3f */ rax = rbx;

    L_7ca49:
    /* 7ca49 */ /* asm: eax, 0x41 */
    /* 7ca4b */ push(rdi);
    /* 7ca4c */ push(r14);
    /* 7ca4e */ push(r12);
    /* 7ca50 */ push(rbx);
    /* 7ca51 */ ebx = 0xFFFFFFFF;
    /* 7ca56 */ /* test esi, esi */
    /* 7ca58 */ if (((esi & esi) == 0)) goto L_7cc08;
}
