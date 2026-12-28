// fn_b8fe0
// address 0xb8fe0  size 0x37  instructions 19
// callers: (none)
// calls:   fn_90090, fn_b8e30
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8fe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8fe0 */ push(rbp);
    /* b8fe1 */ rbp = rsi;
    /* b8fe4 */ push(rbx);
    /* b8fe5 */ rbx = rdi;
    /* b8fe8 */ edi ^= edi;
    /* b8fea */ push(rax);
    /* b8feb */ rax = *(u64*)(g_ef650);
    /* b8ff2 */ rsi = *(u64*)(rax);
    /* b8ff5 */ rsi += 0xD1C;
    /* b8ffc */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* b9001 */ rdi = rbx;
    /* b9004 */ rsi = rbp;
    /* b9007 */ fn_b8e30(a0, a1, a2, a3, a4, a5);
    /* b900c */ push(0x1);
    /* b900e */ pop(rdi);
    /* b900f */ pop(rdx);
    /* b9010 */ pop(rbx);
    /* b9011 */ pop(rbp);
    /* b9012 */ return fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5); /* tail */
}
