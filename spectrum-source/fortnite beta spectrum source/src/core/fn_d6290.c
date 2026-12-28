// fn_d6290
// address 0xd6290  size 0x15  instructions 8
// callers: fn_d7bc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6290(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6290 */ push(rax);
    /* d6291 */ *(f64*)(rsp) = xmm0;
    /* d6296 */ /* asm: qword ptr [rsp] */
    /* d6299 */ /* asm:  */
    /* d629b */ /* asm: qword ptr [rsp] */
    /* d629e */ xmm0 = *(f64*)(rsp);
    /* d62a3 */ pop(rdx);
    /* d62a4 */ return rax;
}
