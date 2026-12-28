// fn_d63a0
// address 0xd63a0  size 0xe  instructions 4
// callers: fn_a2870, fn_a2a50
// calls:   fn_d6360
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d63a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d63a0 */ /* asm: xmm0, xmm0 */
    /* d63a4 */ fn_d6360(a0, a1, a2, a3, a4, a5);
    /* d63a9 */ /* asm: xmm0, xmm0 */
    /* d63ad */ return rax;
}
