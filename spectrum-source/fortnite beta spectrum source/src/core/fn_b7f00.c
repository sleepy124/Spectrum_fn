// fn_b7f00
// address 0xb7f00  size 0xb  instructions 4
// callers: fn_be2a0, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7f00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7f00 */ /* test rdi, rdi */
    /* b7f03 */ if (((rdi & rdi) == 0)) goto L_b7f0a;
    /* b7f05 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_b7f0a:
    /* b7f0a */ return rax;
}
