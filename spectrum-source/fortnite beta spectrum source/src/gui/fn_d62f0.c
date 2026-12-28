// fn_d62f0
// address 0xd62f0  size 0x19  instructions 9
// callers: fn_a27a0, fn_a5c20, fn_a5f30, fn_cffe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d62f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d62f0 */ push(rax);
    /* d62f1 */ /* asm: xmm0, xmm0 */
    /* d62f5 */ *(f64*)(rsp) = xmm0;
    /* d62fa */ /* asm: qword ptr [rsp] */
    /* d62fd */ /* asm:  */
    /* d62ff */ /* asm: qword ptr [rsp] */
    /* d6302 */ /* asm: xmm0, qword ptr [rsp] */
    /* d6307 */ pop(rdx);
    /* d6308 */ return rax;
}
