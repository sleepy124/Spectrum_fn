// fn_83cf0
// address 0x83cf0  size 0xa  instructions 4
// callers: fn_92ab0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83cf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83cf0 */ push(0x1C);
    /* 83cf2 */ esi ^= esi;
    /* 83cf4 */ pop(rdx);
    /* 83cf5 */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}
