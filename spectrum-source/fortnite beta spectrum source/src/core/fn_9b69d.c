// fn_9b69d
// address 0x9b69d  size 0xb  instructions 12
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9b69d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9b69d */ *(u32*)(r15 + 0x1F88) = 0x3;
    /* 9b6a8 */ goto L_ext_9b6fb;
    /* 9b6aa */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* 9b6af */ if ((*(u8*)(rsp + 0x10) == 0x0)) goto L_ext_9b776; /* outside */
    /* 9b6b5 */ xmm0 = *(f32*)(r13 + 0x44);
    /* 9b6bb */ *(f32*)(rbp + 0x3F4) = xmm0;
    /* 9b6c3 */ *(f32*)(rbp + 0x3EC) = xmm0;
    /* 9b6cb */ xmm0 = *(f32*)(rbp + 0x3E8);
    /* 9b6d3 */ /* asm: xmm0, dword ptr [rbp + 0x3f0] */
    /* 9b6da */ if (/* be */ flags) goto L_ext_9b6f0; /* outside */
    /* 9b6dc */ *(u32*)(rbp + 0x3F0) = 0x0;
    /* 9b6e6 */ *(u32*)(rbp + 0x3E8) = 0x0;
}
