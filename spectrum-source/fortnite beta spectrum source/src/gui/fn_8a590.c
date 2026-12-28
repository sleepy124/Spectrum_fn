// fn_8a590
// address 0x8a590  size 0x2b  instructions 11
// callers: fn_bf2e0, fn_c1f40, fn_c7960_endmultiselect_focusscope_mismatch, fn_cba60, fn_ce840
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a590 */ xmm1 = 0;
    /* 8a593 */ rax = *(u64*)(g_143850);
    /* 8a59a */ /* asm: xmm1, xmm0 */
    /* 8a59d */ if (/* be */ flags) goto L_8a5a4;
    /* 8a59f */ xmm0 = *(f32*)(rax + 0x78);

    L_8a5a4:
    /* 8a5a4 */ /* asm: xmm0, xmm0 */
    /* 8a5a8 */ rdi = (s32)edi;
    /* 8a5ab */ xmm1 = *(f32*)(rax rdi * 4 + 0xB9C);
    /* 8a5b4 */ /* asm: xmm1, xmm0 */
    /* 8a5b7 */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* 8a5ba */ return rax;
}
