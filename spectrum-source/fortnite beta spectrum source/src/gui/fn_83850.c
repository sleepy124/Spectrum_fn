// fn_83850
// address 0x83850  size 0x21  instructions 12
// callers: fn_965b0_collapse, fn_99e40_navupdatewindowing
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83850(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83850 */ xmm1 = xmm0;
    /* 83853 */ /* asm: eax, xmm0 */
    /* 83857 */ xmm2 = 0;
    /* 8385a */ /* asm: xmm1, xmm2 */
    /* 8385d */ /* asm: xmm0, eax */
    /* 83861 */ if (/* ae */ flags) goto L_83870;
    /* 83863 */ /* asm: xmm1, xmm0 */
    /* 83866 */ if (/* p */ flags) goto L_8386a;
    /* 83868 */ if (/* e */ flags) goto L_83870;

    L_8386a:
    /* 8386a */ eax--;
    /* 8386c */ /* asm: xmm0, eax */

    L_83870:
    /* 83870 */ return rax;
}
