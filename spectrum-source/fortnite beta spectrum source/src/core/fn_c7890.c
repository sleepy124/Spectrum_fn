// fn_c7890
// address 0xc7890  size 0x29  instructions 13
// callers: (none)
// calls:   fn_c7850
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7890 */ push(rbx);
    /* c7891 */ esi ^= esi;
    /* c7893 */ rbx = rdi;
    /* c7896 */ fn_c7850(a0, a1, a2, a3, a4, a5);
    /* c789b */ *(u64*)(rbx + 0x10) |= -0x1;
    /* c78a0 */ rdi = (u64)(rbx + 0x28);
    /* c78a4 */ esi ^= esi;
    /* c78a6 */ *(u64*)(rbx + 0x18) |= -0x1;
    /* c78ab */ *(u16*)(rbx + 0x20) &= 0x0;
    /* c78b0 */ push(0x38);
    /* c78b2 */ pop(rdx);
    /* c78b3 */ pop(rbx);
    /* c78b4 */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}
