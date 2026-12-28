// fn_860a0
// address 0x860a0  size 0xf  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_860a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 860a0 */ /* asm: rsi, rax */
    /* 860a2 */ esi = (s8)dl;
    /* 860a5 */ rax -= rdi;
    /* 860a8 */ /* asm: rdx, rax */
    /* 860aa */ return fn_d5f40(a0, a1, a2, a3, a4, a5); /* tail */
}
