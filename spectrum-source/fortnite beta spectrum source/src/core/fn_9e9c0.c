// fn_9e9c0
// address 0x9e9c0  size 0x3e  instructions 19
// callers: fn_9fec0
// calls:   fn_9e910, fn_9e930, fn_9e950
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e9c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e9c0 */ push(0x2);
    /* 9e9c2 */ pop(rsi);
    /* 9e9c3 */ r10d = *(u32*)(rdi + 0x8);
    /* 9e9c7 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* 9e9cc */ /* asm: esi, eax */
    /* 9e9cd */ /* test esi, esi */
    /* 9e9cf */ if (((esi & esi) == 0)) goto L_9e9f0;
    /* 9e9d1 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9e9d6 */ edx = (u8)al;
    /* 9e9d9 */ esi *= edx;
    /* 9e9dc */ fn_9e930(a0, a1, a2, a3, a4, a5);
    /* 9e9e1 */ esi = edx;
    /* 9e9e3 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* 9e9e8 */ esi = (u64)(rax - 0x1);
    /* 9e9eb */ fn_9e930(a0, a1, a2, a3, a4, a5);

    L_9e9f0:
    /* 9e9f0 */ edx = *(u32*)(rdi + 0x8);
    /* 9e9f3 */ esi = r10d;
    /* 9e9f6 */ edx -= r10d;
    /* 9e9f9 */ return fn_9e980(a0, a1, a2, a3, a4, a5); /* tail */
}
