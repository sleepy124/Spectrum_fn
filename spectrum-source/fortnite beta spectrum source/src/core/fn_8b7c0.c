// fn_8b7c0
// address 0x8b7c0  size 0x5e  instructions 20
// callers: fn_bf020
// calls:   fn_84fb0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b7c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b7c0 */ push(rbx);
    /* 8b7c1 */ rsp -= 0x10;
    /* 8b7c5 */ rbx = *(u64*)(g_143850);
    /* 8b7cc */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8b7d2 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* 8b7d7 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 8b7dd */ xmm2 = 0;
    /* 8b7e0 */ xmm0 = *(f32*)(rax + 0x15C);
    /* 8b7e8 */ /* asm: xmm1, xmm2 */
    /* 8b7eb */ if (/* p */ flags) goto L_8b7f7;
    /* 8b7ed */ if (/* ne */ flags) goto L_8b7f7;
    /* 8b7ef */ xmm1 = *(f32*)(rbx + 0xC80);

    L_8b7f7:
    /* 8b7f7 */ /* asm: xmm0, xmm1 */
    /* 8b7fb */ *(f32*)(rax + 0x15C) = xmm0;
    /* 8b803 */ /* asm: xmm0, dword ptr [rax + 0x28] */
    /* 8b808 */ /* asm: xmm0, dword ptr [rax + 0x160] */
    /* 8b810 */ *(f32*)(rax + 0x118) = xmm0;
    /* 8b818 */ rsp += 0x10;
    /* 8b81c */ pop(rbx);
    /* 8b81d */ return rax;
}
