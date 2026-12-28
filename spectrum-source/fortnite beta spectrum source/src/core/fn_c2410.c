// fn_c2410
// address 0xc2410  size 0x18  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c2410(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c2410 */ push(r15);
    /* c2412 */ push(r14);
    /* c2414 */ push(r13);
    /* c2416 */ r13d = r9d;
    /* c2419 */ push(r12);
    /* c241b */ r12d = xmm0;
    /* c2420 */ push(rbp);
    /* c2421 */ rbp = rcx;
    /* c2424 */ push(rbx);
    /* c2425 */ rbx = rdx;
}
