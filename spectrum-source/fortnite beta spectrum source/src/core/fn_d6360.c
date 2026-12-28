// fn_d6360
// address 0xd6360  size 0x3e  instructions 16
// callers: fn_d63a0
// global g_f0030 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6360(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6360 */ xmm2 = xmm0;
    /* d6363 */ rsp -= 0x10;
    /* d6367 */ xmm1 = *(f64*)(g_f0030);
    /* d636f */ /* asm: xmm2, xmm0 */
    /* d6373 */ *(f64*)(rsp + 0x8) = xmm0;
    /* d6379 */ /* asm: qword ptr [rsp + 8] */
    /* d637d */ /* asm: xmm1, xmm2 */
    /* d6381 */ /* asm: xmm3, xmm1 */
    /* d6385 */ *(f64*)(rsp) = xmm3;
    /* d638a */ /* asm: qword ptr [rsp] */
    /* d638d */ /* asm: st(1) */
    /* d638f */ /* asm:  */
    /* d6391 */ /* asm: qword ptr [rsp] */
    /* d6394 */ xmm0 = *(f64*)(rsp);
    /* d6399 */ rsp += 0x10;
    /* d639d */ return rax;
}
