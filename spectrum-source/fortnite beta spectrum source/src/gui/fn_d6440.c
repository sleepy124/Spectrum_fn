// fn_d6440
// address 0xd6440  size 0x1d  instructions 11
// callers: fn_b7140, fn_b7b20, fn_b7c20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6440(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6440 */ push(rax);
    /* d6441 */ /* asm: xmm0, xmm0 */
    /* d6445 */ *(f64*)(rsp) = xmm0;
    /* d644a */ /* asm: qword ptr [rsp] */
    /* d644d */ /* asm:  */
    /* d644f */ /* asm: st(1) */
    /* d6451 */ /* asm:  */
    /* d6453 */ /* asm: qword ptr [rsp] */
    /* d6456 */ /* asm: xmm0, qword ptr [rsp] */
    /* d645b */ pop(rdx);
    /* d645c */ return rax;
}
