// fn_867e0
// address 0x867e0  size 0x48  instructions 28
// callers: (none)
// calls:   fn_d5a80, fn_d5f40
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_867e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 867e0 */ push(r12);
    /* 867e2 */ push(rbp);
    /* 867e3 */ rbp = rsi;
    /* 867e6 */ push(rbx);
    /* 867e7 */ rbx = rdi;
    /* 867ea */ /* test rsi, rsi */
    /* 867ed */ if (((rsi & rsi) != 0)) goto L_867f8;
    /* 867ef */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 867f4 */ rbp = (u64)(rbx rax);

    L_867f8:
    /* 867f8 */ r12d ^= r12d;

    L_867fb:
    /* 867fb */ /* cmp rbx, rbp */
    /* 867fe */ if (((u64)rbx >= (u64)rbp)) goto L_86821;
    /* 86800 */ push(0xA);
    /* 86802 */ rdx = rbp;
    /* 86805 */ rdi = rbx;
    /* 86808 */ pop(rsi);
    /* 86809 */ rdx -= rbx;
    /* 8680c */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* 86811 */ /* test rax, rax */
    /* 86814 */ rbx = (u64)(rax + 0x1);
    /* 86818 */ if (/* e */ flags) rbx = rbp;
    /* 8681c */ r12d++;
    /* 8681f */ goto L_867fb;

    L_86821:
    /* 86821 */ /* asm: r12d, eax */
    /* 86823 */ pop(rbx);
    /* 86824 */ pop(rbp);
    /* 86825 */ pop(r12);
    /* 86827 */ return rax;
}
