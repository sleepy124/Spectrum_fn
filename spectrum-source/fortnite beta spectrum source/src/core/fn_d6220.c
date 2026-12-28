// fn_d6220
// address 0xd6220  size 0x1c  instructions 7
// callers: fn_d6240
// global g_f0030 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6220(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6220 */ /* asm: rax, xmm0 */
    /* d6225 */ xmm1 = xmm0;
    /* d6228 */ /* asm: xmm0, rax */
    /* d622d */ /* asm: xmm1, xmm0 */
    /* d6231 */ if (/* be */ flags) goto L_d623b;
    /* d6233 */ /* asm: xmm0, qword ptr [rip + 0x19df5] */

    L_d623b:
    /* d623b */ return rax;
}
