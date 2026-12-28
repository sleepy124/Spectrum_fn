// fn_9e8c0
// address 0x9e8c0  size 0x21  instructions 12
// callers: fn_a1370, fn_a5c20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e8c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e8c0 */ xmm1 = xmm0;
    /* 9e8c3 */ /* asm: eax, xmm0 */
    /* 9e8c7 */ xmm2 = 0;
    /* 9e8ca */ /* asm: xmm1, xmm2 */
    /* 9e8cd */ /* asm: xmm0, eax */
    /* 9e8d1 */ if (/* ae */ flags) goto L_9e8e0;
    /* 9e8d3 */ /* asm: xmm1, xmm0 */
    /* 9e8d6 */ if (/* p */ flags) goto L_9e8da;
    /* 9e8d8 */ if (/* e */ flags) goto L_9e8e0;

    L_9e8da:
    /* 9e8da */ eax--;
    /* 9e8dc */ /* asm: xmm0, eax */

    L_9e8e0:
    /* 9e8e0 */ return rax;
}
