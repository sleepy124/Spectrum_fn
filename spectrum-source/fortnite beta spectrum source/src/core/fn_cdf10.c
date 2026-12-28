// fn_cdf10
// address 0xcdf10  size 0x1a  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cdf10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cdf10 */ push(r15);
    /* cdf12 */ push(r14);
    /* cdf14 */ r14 = rsi;
    /* cdf17 */ push(r13);
    /* cdf19 */ push(r12);
    /* cdf1b */ r12d = ecx;
    /* cdf1e */ push(rbp);
    /* cdf1f */ rbp = xmm1;
    /* cdf24 */ push(rbx);
    /* cdf25 */ rbx = xmm2;
}
