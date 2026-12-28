// fn_6f281
// address 0x6f281  size 0x21  instructions 14
// callers: fn_63810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f281(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f281 */ push(0x1);
    /* 6f283 */ pop(rax);
    /* 6f284 */ /* test edi, edi */
    /* 6f286 */ if (((edi & edi) == 0)) goto L_6f2a1;
    /* 6f288 */ xmm1 = 0;
    /* 6f28b */ /* asm: xmm0, xmm1 */
    /* 6f28f */ if (/* b */ flags) goto L_6f29f;
    /* 6f291 */ /* asm: xmm1, edi */
    /* 6f295 */ eax ^= eax;
    /* 6f297 */ /* asm: xmm1, xmm0 */
    /* 6f29b */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* 6f29e */ return rax;

    L_6f29f:
    /* 6f29f */ eax ^= eax;

    L_6f2a1:
    /* 6f2a1 */ return rax;
}
