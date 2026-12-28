// fn_864a0
// address 0x864a0  size 0xc  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_864a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 864a0 */ /* test rdx, rdx */
    /* 864a3 */ if (((rdx & rdx) == 0)) goto L_864a9;
    /* 864a5 */ *(u64*)(rdx) &= 0x0;

    L_864a9:
    /* 864a9 */ eax ^= eax;
    /* 864ab */ return rax;
}
