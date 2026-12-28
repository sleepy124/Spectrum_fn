// fn_a9f00
// address 0xa9f00  size 0x18  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9f00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9f00 */ push(r15);
    /* a9f02 */ r15d ^= r15d;
    /* a9f05 */ push(r14);
    /* a9f07 */ r14d ^= r14d;
    /* a9f0a */ push(r13);
    /* a9f0c */ r13d ^= r13d;
    /* a9f0f */ push(r12);
    /* a9f11 */ r12 = rdi;
    /* a9f14 */ push(rbp);
    /* a9f15 */ ebp ^= ebp;
    /* a9f17 */ push(rbx);
}
