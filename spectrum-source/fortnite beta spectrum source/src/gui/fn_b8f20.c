// fn_b8f20
// address 0xb8f20  size 0x29  instructions 17
// callers: (none)
// calls:   fn_90090, fn_b8e30
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8f20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8f20 */ push(rbp);
    /* b8f21 */ rbp = rdx;
    /* b8f24 */ push(rbx);
    /* b8f25 */ rbx = rsi;
    /* b8f28 */ rsi = rdi;
    /* b8f2b */ edi ^= edi;
    /* b8f2d */ push(rax);
    /* b8f2e */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* b8f33 */ rdi = rbx;
    /* b8f36 */ rsi = rbp;
    /* b8f39 */ fn_b8e30(a0, a1, a2, a3, a4, a5);
    /* b8f3e */ push(0x1);
    /* b8f40 */ pop(rdi);
    /* b8f41 */ pop(rdx);
    /* b8f42 */ pop(rbx);
    /* b8f43 */ pop(rbp);
    /* b8f44 */ return fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5); /* tail */
}
