// fn_d6310
// address 0xd6310  size 0x1f  instructions 11
// callers: fn_d7540
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6310(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6310 */ push(rax);
    /* d6311 */ *(f64*)(rsp) = xmm1;
    /* d6316 */ /* asm: qword ptr [rsp] */
    /* d6319 */ *(f64*)(rsp) = xmm0;
    /* d631e */ /* asm: qword ptr [rsp] */
    /* d6321 */ /* asm: st(1) */
    /* d6323 */ /* asm:  */
    /* d6325 */ /* asm: qword ptr [rsp] */
    /* d6328 */ xmm0 = *(f64*)(rsp);
    /* d632d */ pop(rdx);
    /* d632e */ return rax;
}
