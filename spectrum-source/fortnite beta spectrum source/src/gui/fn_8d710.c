// fn_8d710
// address 0x8d710  size 0x27  instructions 9
// callers: fn_8d740, fn_965b0_collapse
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d710(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d710 */ /* test *(u8*)(rdi + 0x15), 0x1 */
    /* 8d714 */ if (((*(u8*)(rdi + 0x15) & 0x1) != 0)) goto L_8d736;
    /* 8d716 */ rax = *(u64*)(g_143850);
    /* 8d71d */ xmm0 = 0;
    /* 8d720 */ /* asm: xmm0, dword ptr [rax + 0x25b4] */
    /* 8d727 */ if (/* b */ flags) goto L_8d736;
    /* 8d729 */ xmm0 = *(f32*)(rax + 0x1C);
    /* 8d72e */ *(f32*)(rax + 0x25B4) = xmm0;

    L_8d736:
    /* 8d736 */ return rax;
}
