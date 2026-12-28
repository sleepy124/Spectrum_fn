// fn_bf020
// address 0xbf020  size 0x2e  instructions 15
// callers: fn_ca7e0_333
// calls:   fn_8b7c0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf020(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf020 */ push(rbp);
    /* bf021 */ xmm0 = 0;
    /* bf024 */ ebp = edi;
    /* bf026 */ push(rbx);
    /* bf027 */ push(rax);
    /* bf028 */ rax = *(u64*)(g_ef650);
    /* bf02f */ rax = *(u64*)(rax);
    /* bf032 */ rbx = *(u64*)(rax + 0x1390);
    /* bf039 */ fn_8b7c0(a0, a1, a2, a3, a4, a5);
    /* bf03e */ edi = ebp;
    /* bf040 */ *(u32*)(rbx + 0x1A0)++;
    /* bf046 */ pop(rdx);
    /* bf047 */ pop(rbx);
    /* bf048 */ pop(rbp);
    /* bf049 */ return fn_92060(a0, a1, a2, a3, a4, a5); /* tail */
}
