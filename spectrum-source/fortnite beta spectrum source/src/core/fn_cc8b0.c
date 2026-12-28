// fn_cc8b0
// address 0xcc8b0  size 0x18  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cc8b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cc8b0 */ push(r15);
    /* cc8b2 */ push(r14);
    /* cc8b4 */ push(r13);
    /* cc8b6 */ r13d = xmm0;
    /* cc8bb */ push(r12);
    /* cc8bd */ r12d = r9d;
    /* cc8c0 */ push(rbp);
    /* cc8c1 */ rbp = rdx;
    /* cc8c4 */ push(rbx);
    /* cc8c5 */ rbx = rcx;
}
