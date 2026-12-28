// fn_cf280
// address 0xcf280  size 0x17  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf280(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf280 */ push(r15);
    /* cf282 */ r15 = rsi;
    /* cf285 */ push(r14);
    /* cf287 */ push(r13);
    /* cf289 */ r13 = rdi;
    /* cf28c */ push(r12);
    /* cf28e */ r12d = r8d;
    /* cf291 */ push(rbp);
    /* cf292 */ ebp ^= ebp;
    /* cf294 */ push(rbx);
    /* cf295 */ ebx = ecx;
}
