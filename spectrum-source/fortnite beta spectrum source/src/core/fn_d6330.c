// fn_d6330
// address 0xd6330  size 0x2d  instructions 12
// callers: fn_cffe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6330(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6330 */ rsp -= 0x10;
    /* d6334 */ /* asm: xmm2, xmm0 */
    /* d6338 */ /* asm: xmm1, xmm1 */
    /* d633c */ *(f64*)(rsp) = xmm2;
    /* d6341 */ *(f64*)(rsp + 0x8) = xmm1;
    /* d6347 */ /* asm: qword ptr [rsp] */
    /* d634a */ /* asm: qword ptr [rsp + 8] */
    /* d634e */ /* asm:  */
    /* d6350 */ /* asm: qword ptr [rsp] */
    /* d6353 */ /* asm: xmm0, qword ptr [rsp] */
    /* d6358 */ rsp += 0x10;
    /* d635c */ return rax;
}
