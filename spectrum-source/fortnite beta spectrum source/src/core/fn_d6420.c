// fn_d6420
// address 0xd6420  size 0x19  instructions 10
// callers: fn_b6e20, fn_b75f0, fn_b7750
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6420(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6420 */ push(rax);
    /* d6421 */ *(f64*)(rsp) = xmm0;
    /* d6426 */ /* asm: qword ptr [rsp] */
    /* d6429 */ /* asm:  */
    /* d642b */ /* asm: st(1) */
    /* d642d */ /* asm:  */
    /* d642f */ /* asm: qword ptr [rsp] */
    /* d6432 */ xmm0 = *(f64*)(rsp);
    /* d6437 */ pop(rdx);
    /* d6438 */ return rax;
}
