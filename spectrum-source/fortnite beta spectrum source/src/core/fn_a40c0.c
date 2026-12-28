// fn_a40c0
// address 0xa40c0  size 0x22  instructions 13
// callers: (none)
// global g_e9310 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a40c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a40c0 */ push(r15);
    /* a40c2 */ r15 = rcx;
    /* a40c5 */ ecx ^= ecx;
    /* a40c7 */ push(r14);
    /* a40c9 */ r14 = rdi;
    /* a40cc */ push(r13);
    /* a40ce */ r13 = rdx;
    /* a40d1 */ push(r12);
    /* a40d3 */ r12 = rsi;
    /* a40d6 */ rsi = (u64)&g_e9310;
    /* a40dd */ push(rbp);
    /* a40de */ rdi = r12;
    /* a40e1 */ push(rbx);
}
