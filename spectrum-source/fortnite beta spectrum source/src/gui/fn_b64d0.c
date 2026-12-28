// fn_b64d0
// address 0xb64d0  size 0x21  instructions 12
// callers: fn_bbc70, fn_bf580
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b64d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b64d0 */ xmm1 = xmm0;
    /* b64d3 */ /* asm: eax, xmm0 */
    /* b64d7 */ xmm2 = 0;
    /* b64da */ /* asm: xmm1, xmm2 */
    /* b64dd */ /* asm: xmm0, eax */
    /* b64e1 */ if (/* ae */ flags) goto L_b64f0;
    /* b64e3 */ /* asm: xmm1, xmm0 */
    /* b64e6 */ if (/* p */ flags) goto L_b64ea;
    /* b64e8 */ if (/* e */ flags) goto L_b64f0;

    L_b64ea:
    /* b64ea */ eax--;
    /* b64ec */ /* asm: xmm0, eax */

    L_b64f0:
    /* b64f0 */ return rax;
}
