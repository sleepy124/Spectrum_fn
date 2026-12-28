// fn_88583
// address 0x88583  size 0xa  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88583(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8858d */ *(u64*)(rbx + 0x10B0) = 0x0;
    /* 88598 */ *(u8*)(rbx + 0x1) = (/* e */ flags ? 1 : 0); /* sete */
    /* 8859c */ if (/* ne */ flags) goto L_ext_885b2; /* outside */
    /* 8859e */ edi = 0x2A8;
    /* 885a3 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 885a8 */ /* asm: rbp, rax */
    /* 885aa */ rdi = rbp;
    /* 885ad */ fn_a36e0(a0, a1, a2, a3, a4, a5);
    /* 885b2 */ *(u64*)(rbx + 0x38) = rbp;
    /* 885b6 */ ebp = 0xFFFFFFFF;
    /* 885bb */ eax = 0xFFFFFFFF;
    /* 885c0 */ esi ^= esi;
    /* 885c2 */ rbp <<= 0x20;
    /* 885c6 */ *(u32*)(rbx + 0x12E8) &= 0x0;
    /* 885cd */ rdi = (u64)(rbx + 0x12F8);
    /* 885d4 */ *(u64*)(rbx + 0x12F0) &= 0x0;
    /* 885dc */ *(u64*)(rbx + 0x12D0) = 0x0;
}
