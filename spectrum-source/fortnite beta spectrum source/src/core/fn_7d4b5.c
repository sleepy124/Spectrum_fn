// fn_7d4b5
// address 0x7d4b5  size 0x51  instructions 19
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d4b5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d4b5 */ push(rbp);
    /* 7d4b6 */ rbp = rsp;
    /* 7d4b9 */ push(r15);
    /* 7d4bb */ push(r14);
    /* 7d4bd */ push(rbx);
    /* 7d4be */ rsp -= 0x88;
    /* 7d4c5 */ r15 = *(u64*)(g_7e6a7c5);
    /* 7d4cc */ r14 = rsi;
    /* 7d4cf */ rbx = rdi;
    /* 7d4d2 */ rax = *(u64*)(r15);
    /* 7d4d5 */ *(u64*)(rbp - 0x20) = rax;
    /* 7d4d9 */ *(u64*)(rbp - 0x68) = 0x0;
    /* 7d4e1 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7d4e6 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_ext_7d5c1; /* outside */
    /* 7d4ec */ rsi = *(u64*)(r14 + 0x18);
    /* 7d4f0 */ rdx = (u64)(rbp - 0x68);
    /* 7d4f4 */ rdi = r14;
    /* 7d4f7 */ imp_-829c1e5(a0, a1, a2, a3, a4, a5);
    /* 7d4fc */ rax = 0x3FF0000000000000;
}
