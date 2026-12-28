// fn_a4680
// address 0xa4680  size 0x19  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4680 */ push(r15);
    /* a4682 */ push(r14);
    /* a4684 */ push(r13);
    /* a4686 */ r13 = rsi;
    /* a4689 */ push(r12);
    /* a468b */ r12 = rcx;
    /* a468e */ push(rbp);
    /* a468f */ rbp = rdx;
    /* a4692 */ push(rbx);
    /* a4693 */ rbx = rdi;
    /* a4696 */ rdi = rsi;
}
