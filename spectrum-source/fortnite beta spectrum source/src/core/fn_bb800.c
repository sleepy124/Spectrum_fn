// fn_bb800
// address 0xbb800  size 0x15  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bb800(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bb800 */ push(r15);
    /* bb802 */ push(r14);
    /* bb804 */ r14 = rdi;
    /* bb807 */ push(r13);
    /* bb809 */ push(r12);
    /* bb80b */ r12d = xmm0;
    /* bb810 */ push(rbp);
    /* bb811 */ push(rbx);
    /* bb812 */ rbx = rsi;
}
