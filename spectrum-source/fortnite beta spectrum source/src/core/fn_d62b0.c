// fn_d62b0
// address 0xd62b0  size 0x15  instructions 8
// callers: fn_d7bc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d62b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d62b0 */ push(rax);
    /* d62b1 */ *(f64*)(rsp) = xmm0;
    /* d62b6 */ /* asm: qword ptr [rsp] */
    /* d62b9 */ /* asm:  */
    /* d62bb */ /* asm: qword ptr [rsp] */
    /* d62be */ xmm0 = *(f64*)(rsp);
    /* d62c3 */ pop(rdx);
    /* d62c4 */ return rax;
}
