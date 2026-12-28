// fn_86d40
// address 0x86d40  size 0xa  instructions 4
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86d40 */ push(0x30);
    /* 86d42 */ esi ^= esi;
    /* 86d44 */ pop(rdx);
    /* 86d45 */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}
