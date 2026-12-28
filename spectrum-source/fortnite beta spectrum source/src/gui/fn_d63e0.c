// fn_d63e0
// address 0xd63e0  size 0x39  instructions 17
// callers: fn_86a50, fn_88c30, fn_bbc70, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d63e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d63e0 */ rsp -= 0x10;
    /* d63e4 */ /* asm: xmm0, xmm0 */
    /* d63e8 */ /* asm: xmm2, xmm1 */
    /* d63ec */ *(f64*)(rsp + 0x8) = xmm0;
    /* d63f2 */ /* asm: qword ptr [rsp + 8] */
    /* d63f6 */ *(f64*)(rsp) = xmm2;
    /* d63fb */ /* asm: qword ptr [rsp] */
    /* d63fe */ /* asm: st(1) */

    L_d6400:
    /* d6400 */ /* asm:  */
    /* d6402 */ /* asm: ax */
    /* d6404 */ /* test ax, 0x400 */
    /* d6408 */ if (((ax & 0x400) != 0)) goto L_d6400;
    /* d640a */ /* asm: st(1) */
    /* d640c */ /* asm: qword ptr [rsp] */
    /* d640f */ /* asm: xmm0, qword ptr [rsp] */
    /* d6414 */ rsp += 0x10;
    /* d6418 */ return rax;
}
