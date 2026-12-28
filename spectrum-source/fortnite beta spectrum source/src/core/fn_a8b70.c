// fn_a8b70
// address 0xa8b70  size 0x15  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8b70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8b70 */ push(r15);
    /* a8b72 */ r15 = rdx;
    /* a8b75 */ push(r14);
    /* a8b77 */ r14 = rsi;
    /* a8b7a */ push(r13);
    /* a8b7c */ push(r12);
    /* a8b7e */ push(rbp);
    /* a8b7f */ ebp = ecx;
    /* a8b81 */ push(rbx);
    /* a8b82 */ rbx = rdi;
}
