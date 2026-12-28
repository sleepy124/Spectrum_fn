// fn_87d60
// address 0x87d60  size 0xb  instructions 4
// callers: fn_904b0, fn_90530
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87d60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87d60 */ /* test rdi, rdi */
    /* 87d63 */ if (((rdi & rdi) == 0)) goto L_87d6a;
    /* 87d65 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_87d6a:
    /* 87d6a */ return rax;
}
