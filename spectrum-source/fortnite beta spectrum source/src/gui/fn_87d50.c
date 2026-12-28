// fn_87d50
// address 0x87d50  size 0xb  instructions 4
// callers: fn_87d70, fn_906b0_forgot_shutdown_platform_backend
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87d50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87d50 */ /* test rdi, rdi */
    /* 87d53 */ if (((rdi & rdi) == 0)) goto L_87d5a;
    /* 87d55 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_87d5a:
    /* 87d5a */ return rax;
}
