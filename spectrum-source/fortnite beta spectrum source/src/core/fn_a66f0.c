// fn_a66f0
// address 0xa66f0  size 0x4  instructions 5
// callers: fn_89a18
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a66f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a66f0 */ /* cmp *(u64*)(rdi + 0x70), rsi */
    /* a66f4 */ if ((*(u64*)(rdi + 0x70) == rsi)) goto L_ext_a66ff; /* outside */
    /* a66f6 */ *(u64*)(rdi + 0x70) = rsi;
    /* a66fa */ return fn_a6650(a0, a1, a2, a3, a4, a5); /* tail */
    /* a66ff */ return rax;
}
