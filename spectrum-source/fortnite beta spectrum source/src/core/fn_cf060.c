// fn_cf060
// address 0xcf060  size 0x1a  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf060(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf060 */ push(r15);
    /* cf062 */ r15d = r9d;
    /* cf065 */ push(r14);
    /* cf067 */ r14 = r8;
    /* cf06a */ push(r13);
    /* cf06c */ push(r12);
    /* cf06e */ r12d ^= r12d;
    /* cf071 */ push(rbp);
    /* cf072 */ rbp = rcx;
    /* cf075 */ push(rbx);
    /* cf076 */ ebx = xmm1;
}
