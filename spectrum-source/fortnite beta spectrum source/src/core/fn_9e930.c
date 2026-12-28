// fn_9e930
// address 0x9e930  size 0x11  instructions 7
// callers: fn_9e9c0, fn_9ea80, fn_9f920, fn_9ff60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e930(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e930 */ eax = *(u32*)(rdi + 0xC);
    /* 9e933 */ esi += *(u32*)(rdi + 0x8);
    /* 9e936 */ if (/* s */ flags) goto L_9e93d;
    /* 9e938 */ /* cmp esi, eax */
    /* 9e93a */ if (((s32)esi <= (s32)eax)) eax = esi;

    L_9e93d:
    /* 9e93d */ *(u32*)(rdi + 0x8) = eax;
    /* 9e940 */ return rax;
}
