// fn_d6460
// address 0xd6460  size 0x37  instructions 19
// callers: fn_b6c30, fn_b7450, fn_b7a40, fn_c1f40, fn_c2960, fn_cb7d0, fn_cba60, fn_cbf40, fn_cc640, fn_ccdc0, fn_cdcb0, fn_d2550
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6460(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6460 */ rsp -= 0x10;
    /* d6464 */ *(f64*)(rsp) = xmm1;
    /* d6469 */ *(f64*)(rsp + 0x8) = xmm0;
    /* d646f */ /* asm: qword ptr [rsp] */
    /* d6472 */ /* asm: qword ptr [rsp + 8] */
    /* d6476 */ /* asm:  */
    /* d6478 */ /* asm: st(0) */
    /* d647a */ /* asm:  */
    /* d647c */ /* asm: st(1) */
    /* d647e */ /* asm: st(1) */
    /* d6480 */ /* asm:  */
    /* d6482 */ /* asm:  */
    /* d6484 */ /* asm: st(1) */
    /* d6486 */ /* asm:  */
    /* d6488 */ /* asm: st(1) */
    /* d648a */ /* asm: qword ptr [rsp] */
    /* d648d */ xmm0 = *(f64*)(rsp);
    /* d6492 */ rsp += 0x10;
    /* d6496 */ return rax;
}
