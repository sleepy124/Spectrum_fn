// fn_7cb26
// address 0x7cb26  size 0x2f  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cb26(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cb26 */ push(rbp);
    /* 7cb27 */ rbp = rsp;
    /* 7cb2a */ push(r15);
    /* 7cb2c */ push(r14);
    /* 7cb2e */ push(r13);
    /* 7cb30 */ push(r12);
    /* 7cb32 */ push(rbx);
    /* 7cb33 */ rsp -= 0xC8;
    /* 7cb3a */ rcx = *(u64*)(g_ec58ed6);
    /* 7cb41 */ /* test rsi, rsi */
    /* 7cb44 */ rax = *(u64*)(rcx);
    /* 7cb47 */ *(u64*)(rbp - 0x30) = rax;
    /* 7cb4b */ if (/* e */ flags) goto L_ext_7cce1; /* outside */
    /* 7cb51 */ rbx = (u64)(rbp + 0x10);
}
