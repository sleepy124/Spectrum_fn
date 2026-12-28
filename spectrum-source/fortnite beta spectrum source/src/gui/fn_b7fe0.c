// fn_b7fe0
// address 0xb7fe0  size 0x27  instructions 14
// callers: fn_c30d0
// calls:   fn_b7fa0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7fe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7fe0 */ edx = *(u32*)(rsi + 0x4);
    /* b7fe3 */ eax = *(u32*)(rsi + 0x8);
    /* b7fe6 */ /* cmp edx, eax */
    /* b7fe8 */ if ((edx == eax)) goto L_b8006;
    /* b7fea */ if (/* le */ flags) goto L_b7ff2;
    /* b7fec */ *(u32*)(rsi + 0x8) = edx;
    /* b7fef */ *(u32*)(rsi + 0x4) = eax;

    L_b7ff2:
    /* b7ff2 */ edi = *(u32*)(rdi + 0x18);
    /* b7ff5 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* b7ffa */ eax = *(u32*)(rsi + 0x8);
    /* b7ffd */ *(u8*)(rsi + 0x16) = 0x0;
    /* b8001 */ *(u32*)(rsi) = eax;
    /* b8003 */ *(u32*)(rsi + 0x4) = eax;

    L_b8006:
    /* b8006 */ return rax;
}
