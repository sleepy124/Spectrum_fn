// fn_7c6b1
// address 0x7c6b1  size 0x137  instructions 18
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c6b1(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c6b1 */ push(rbp);
    /* 7c6b2 */ rbp = rsp;
    /* 7c6b5 */ push(r15);
    /* 7c6b7 */ push(r14);
    /* 7c6b9 */ push(r12);
    /* 7c6bb */ push(rbx);
    /* 7c6bc */ rsp -= 0x410;
    /* 7c6c3 */ r12 = *(u64*)(g_103a8003);
    /* 7c6ca */ r14d ^= r14d;
    /* 7c6cd */ rbx = rdi;
    /* 7c6d0 */ /* test rsi, rsi */
    /* 7c6d3 */ rax = *(u64*)(r12);
    /* 7c6d7 */ *(u64*)(rbp - 0x28) = rax;
    /* 7c6db */ if (/* e */ flags) goto L_7c7cb;
    /* 7c6e1 */ edi = (u16)*(u16*)(rsi);
    /* 7c6e4 */ /* test di, di */
    /* 7c6e7 */ if (((di & di) == 0)) goto L_7c7cb;
    /* 7c6ed */ rdx = 0x100000000;
}
