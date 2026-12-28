// fn_a7959
// address 0xa7959  size 0x1d  instructions 12
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7959(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7959 */ push(r15);
    /* a795b */ push(r14);
    /* a795d */ r14 = rdx;
    /* a7960 */ push(r13);
    /* a7962 */ r13 = rcx;
    /* a7965 */ push(r12);
    /* a7967 */ r12 = r8;
    /* a796a */ push(rbp);
    /* a796b */ ebp = r9d;
    /* a796e */ push(rbx);
    /* a796f */ rbx = rdi;
    /* a7972 */ rdi = (u64)(rdi + 0x50);
}
