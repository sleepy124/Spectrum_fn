// fn_7da5c
// address 0x7da5c  size 0x2a6  instructions 20
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7da5c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7da5c */ push(rbp);
    /* 7da5d */ rbp = rsp;
    /* 7da60 */ push(r15);
    /* 7da62 */ push(r14);
    /* 7da64 */ push(rbx);
    /* 7da65 */ rsp -= 0x98;
    /* 7da6c */ r15 = *(u64*)(g_ee76bfc);
    /* 7da73 */ r14 = rsi;
    /* 7da76 */ rbx = rdi;
    /* 7da79 */ rax = *(u64*)(r15);
    /* 7da7c */ *(u64*)(rbp - 0x20) = rax;
    /* 7da80 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7da87 */ imp_-12e0280(a0, a1, a2, a3, a4, a5);
    /* 7da8c */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7da91 */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_7dcb1;
    /* 7da97 */ rsi = *(u64*)(r14 + 0x18);
    /* 7da9b */ rdx = (u64)(rbp - 0x24);
    /* 7da9f */ rdi = r14;
    /* 7daa2 */ imp_-128fdae(a0, a1, a2, a3, a4, a5);
    /* 7daa7 */ imp_-12c4a9c(a0, a1, a2, a3, a4, a5);
}
