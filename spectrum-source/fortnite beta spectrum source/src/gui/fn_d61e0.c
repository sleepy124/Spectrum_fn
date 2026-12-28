// fn_d61e0
// address 0xd61e0  size 0xa  instructions 3
// callers: fn_d64c0
// calls:   fn_d60b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d61e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d61e0 */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* d61e5 */ /* asm: eax, xmm0 */
    /* d61e9 */ return rax;
}
