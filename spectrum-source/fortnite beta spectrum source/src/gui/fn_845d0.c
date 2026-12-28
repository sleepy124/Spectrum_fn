// fn_845d0
// address 0x845d0  size 0x2f  instructions 15
// callers: fn_87570, fn_8bfe0, fn_8c580, fn_8d360, fn_8e260, fn_99e40_navupdatewindowing
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_845d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 845d0 */ xmm0 = *(f32*)(rsi);
    /* 845d4 */ /* asm: xmm0, dword ptr [rdi] */
    /* 845d7 */ if (/* ae */ flags) goto L_845dc;

    L_845d9:
    /* 845d9 */ eax ^= eax;
    /* 845db */ return rax;

    L_845dc:
    /* 845dc */ xmm0 = *(f32*)(rsi + 0x4);
    /* 845e1 */ /* asm: xmm0, dword ptr [rdi + 4] */
    /* 845e5 */ if (/* b */ flags) goto L_845d9;
    /* 845e7 */ xmm0 = *(f32*)(rdi + 0x8);
    /* 845ec */ /* asm: xmm0, dword ptr [rsi + 8] */
    /* 845f0 */ if (/* b */ flags) goto L_845d9;
    /* 845f2 */ xmm0 = *(f32*)(rdi + 0xC);
    /* 845f7 */ /* asm: xmm0, dword ptr [rsi + 0xc] */
    /* 845fb */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* 845fe */ return rax;
}
