// fn_9e950
// address 0x9e950  size 0x22  instructions 13
// callers: fn_9e9c0, fn_9ea80, fn_9ff60
// calls:   fn_9e910
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e950(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e950 */ esi = esi;
    /* 9e952 */ r9d ^= r9d;
    /* 9e955 */ eax ^= eax;

    L_9e957:
    /* 9e957 */ /* cmp r9, rsi */
    /* 9e95a */ if ((r9 == rsi)) goto L_9e971;
    /* 9e95c */ eax <<= 0x8;
    /* 9e95f */ r9++;
    /* 9e962 */ /* asm: r8d, eax */
    /* 9e964 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9e969 */ eax = (u8)al;
    /* 9e96c */ eax |= r8d;
    /* 9e96f */ goto L_9e957;

    L_9e971:
    /* 9e971 */ return rax;
}
