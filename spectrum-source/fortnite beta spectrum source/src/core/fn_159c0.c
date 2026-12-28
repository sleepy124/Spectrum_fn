// fn_159c0
// address 0x159c0  size 0x27  instructions 12
// callers: fn_14b90, fn_159f0, fn_15a20
// calls:   fn_15ce0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_159c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 159c0 */ rax = 0x0;
    /* 159c7 */ r10 = rcx;
    /* 159ca */ /* asm:  */
    /* 159cc */ if (/* b */ flags) goto L_159cf;
    /* 159ce */ return rax;

    L_159cf:
    /* 159cf */ push(rax);
    /* 159d0 */ fn_15ce0(a0, a1, a2, a3, a4, a5);
    /* 159d5 */ pop(rcx);
    /* 159d6 */ *(u32*)(rax) = ecx;
    /* 159d8 */ rax = -0x1;
    /* 159df */ rdx = -0x1;
    /* 159e6 */ return rax;
}
