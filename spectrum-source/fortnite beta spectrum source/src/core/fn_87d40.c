// fn_87d40
// address 0x87d40  size 0xb  instructions 4
// callers: fn_87d70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87d40 */ /* test rdi, rdi */
    /* 87d43 */ if (((rdi & rdi) == 0)) goto L_87d4a;
    /* 87d45 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_87d4a:
    /* 87d4a */ return rax;
}
