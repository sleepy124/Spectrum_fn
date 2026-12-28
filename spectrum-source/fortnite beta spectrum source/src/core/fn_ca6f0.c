// fn_ca6f0
// address 0xca6f0  size 0x11  instructions 5
// callers: fn_b0270_missing_text
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ca6f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ca6f0 */ r8d = (u8)cl;
    /* ca6f4 */ ecx = (u8)dl;
    /* ca6f7 */ rdx = rsi;
    /* ca6fa */ esi ^= esi;
    /* ca6fc */ return fn_ca290(a0, a1, a2, a3, a4, a5); /* tail */
}
