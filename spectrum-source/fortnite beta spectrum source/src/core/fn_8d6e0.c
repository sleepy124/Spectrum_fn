// fn_8d6e0
// address 0x8d6e0  size 0x21  instructions 7
// callers: fn_c1720
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d6e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d6e0 */ rax = *(u64*)(g_143850);
    /* 8d6e7 */ xmm0 = 0;
    /* 8d6ea */ /* asm: xmm0, dword ptr [rax + 0x25b4] */
    /* 8d6f1 */ if (/* b */ flags) goto L_8d700;
    /* 8d6f3 */ xmm0 = *(f32*)(rax + 0x1C);
    /* 8d6f8 */ *(f32*)(rax + 0x25B4) = xmm0;

    L_8d700:
    /* 8d700 */ return rax;
}
