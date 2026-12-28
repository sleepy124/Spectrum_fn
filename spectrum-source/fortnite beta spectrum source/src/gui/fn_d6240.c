// fn_d6240
// address 0xd6240  size 0xe  instructions 4
// callers: fn_a1370, fn_a2870, fn_a2a50, fn_a5c20
// calls:   fn_d6220
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6240(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6240 */ /* asm: xmm0, xmm0 */
    /* d6244 */ fn_d6220(a0, a1, a2, a3, a4, a5);
    /* d6249 */ /* asm: xmm0, xmm0 */
    /* d624d */ return rax;
}
