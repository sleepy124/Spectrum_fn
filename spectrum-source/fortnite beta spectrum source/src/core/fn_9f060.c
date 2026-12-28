// fn_9f060
// address 0x9f060  size 0x37  instructions 20
// callers: fn_9f0a0, fn_9ff60
// calls:   fn_9eff0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f060(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f060 */ xmm0 = *(f32*)(rdi + 0x8);
    /* 9f065 */ /* asm: xmm0, dword ptr [rdi + 0x10] */
    /* 9f069 */ xmm1 = *(f32*)(rdi + 0xC);
    /* 9f06e */ if (/* p */ flags) goto L_9f07a;
    /* 9f070 */ if (/* ne */ flags) goto L_9f07a;
    /* 9f072 */ /* asm: xmm1, dword ptr [rdi + 0x14] */
    /* 9f076 */ if (/* p */ flags) goto L_9f07a;
    /* 9f078 */ if (/* e */ flags) goto L_9f096;

    L_9f07a:
    /* 9f07a */ /* asm: edx, xmm0 */
    /* 9f07e */ push(0x0);
    /* 9f080 */ r9d ^= r9d;
    /* 9f083 */ r8d ^= r8d;
    /* 9f086 */ /* asm: ecx, xmm1 */
    /* 9f08a */ push(0x0);
    /* 9f08c */ push(0x2);
    /* 9f08e */ pop(rsi);
    /* 9f08f */ fn_9eff0(a0, a1, a2, a3, a4, a5);
    /* 9f094 */ pop(rax);
    /* 9f095 */ pop(rdx);

    L_9f096:
    /* 9f096 */ return rax;
}
