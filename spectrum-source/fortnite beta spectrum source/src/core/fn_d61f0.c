// fn_d61f0
// address 0xd61f0  size 0x1c  instructions 7
// callers: (none)
// global g_f0030 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d61f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d61f0 */ /* asm: rax, xmm0 */
    /* d61f5 */ xmm1 = xmm0;
    /* d61f8 */ /* asm: xmm0, rax */
    /* d61fd */ /* asm: xmm0, xmm1 */
    /* d6201 */ if (/* be */ flags) goto L_d620b;
    /* d6203 */ /* asm: xmm0, qword ptr [rip + 0x19e25] */

    L_d620b:
    /* d620b */ return rax;
}
