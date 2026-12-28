// fn_be3e0
// address 0xbe3e0  size 0xa  instructions 4
// callers: fn_be3f0, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be3e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be3e0 */ push(0x40);
    /* be3e2 */ esi ^= esi;
    /* be3e4 */ pop(rdx);
    /* be3e5 */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}
