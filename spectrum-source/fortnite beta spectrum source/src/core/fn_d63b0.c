// fn_d63b0
// address 0xd63b0  size 0x2f  instructions 14
// callers: fn_d71a0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d63b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d63b0 */ rsp -= 0x10;
    /* d63b4 */ *(f64*)(rsp) = xmm1;
    /* d63b9 */ *(f64*)(rsp + 0x8) = xmm0;
    /* d63bf */ /* asm: qword ptr [rsp] */
    /* d63c2 */ /* asm: qword ptr [rsp + 8] */

    L_d63c6:
    /* d63c6 */ /* asm:  */
    /* d63c8 */ /* asm: ax */
    /* d63ca */ /* test ax, 0x400 */
    /* d63ce */ if (((ax & 0x400) != 0)) goto L_d63c6;
    /* d63d0 */ /* asm: st(1) */
    /* d63d2 */ /* asm: qword ptr [rsp] */
    /* d63d5 */ xmm0 = *(f64*)(rsp);
    /* d63da */ rsp += 0x10;
    /* d63de */ return rax;
}
