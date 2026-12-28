// fn_d1e20
// address 0xd1e20  size 0x17  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d1e20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d1e20 */ push(r15);
    /* d1e22 */ push(r14);
    /* d1e24 */ r14 = rdi;
    /* d1e27 */ push(r13);
    /* d1e29 */ push(r12);
    /* d1e2b */ r12d = r9d;
    /* d1e2e */ push(rbp);
    /* d1e2f */ r12d >>= 0x14;
    /* d1e33 */ ebp = (u64)(rdx - 0x8);
    /* d1e36 */ push(rbx);
}
