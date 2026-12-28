// fn_a5320
// address 0xa5320  size 0x24  instructions 9
// callers: fn_965b0_collapse, fn_a58b0, fn_a8700, fn_c1cb0, fn_d4d80_close
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5320(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5320 */ xmm1 = *(f32*)(g_e9388);
    /* a5328 */ /* asm: xmm1, xmm0 */
    /* a532b */ if (/* be */ flags) goto L_a5336;
    /* a532d */ rdi += 0x50;
    /* a5331 */ return fn_8eba0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a5336:
    /* a5336 */ ecx <<= 0x2;
    /* a5339 */ edx <<= 0x2;
    /* a533c */ r8d ^= r8d;
    /* a533f */ return fn_a5120(a0, a1, a2, a3, a4, a5); /* tail */
}
