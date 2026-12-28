// fn_84280
// address 0x84280  size 0x2d  instructions 14
// callers: fn_84680, fn_8c580, fn_8dc00, fn_8de00, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84280(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84280 */ /* asm: xmm3, xmm1 */
    /* 84283 */ if (/* a */ flags) goto L_8428c;
    /* 84285 */ /* asm: xmm5, xmm1 */
    /* 84289 */ xmm3 = xmm5;

    L_8428c:
    /* 8428c */ /* asm: xmm2, xmm0 */
    /* 8428f */ if (/* a */ flags) goto L_84298;
    /* 84291 */ /* asm: xmm4, xmm0 */
    /* 84295 */ xmm2 = xmm4;

    L_84298:
    /* 84298 */ edx = xmm3;
    /* 8429c */ eax = xmm2;
    /* 842a0 */ rdx <<= 0x20;
    /* 842a4 */ rax |= rdx;
    /* 842a7 */ xmm0 = rax;
    /* 842ac */ return rax;
}
