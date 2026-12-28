// fn_d5a80
// address 0xd5a80  size 0xe  instructions 6
// callers: fn_86110, fn_86220_null, fn_867e0, fn_87a90, fn_87ba0, fn_8a250_s_s_s_s_s, fn_8ef60, fn_8f270_s_s, fn_8f400, fn_8f4b0, fn_8fba0, fn_91c70, fn_93650, fn_a4a10, fn_a9830, fn_b8a50, fn_c3b60, fn_c3dc0, fn_d4d80_close, fn_d5f00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5a80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5a80 */ eax ^= eax;

    L_d5a82:
    /* d5a82 */ /* cmp *(u8*)(rdi rax), 0x0 */
    /* d5a86 */ if ((*(u8*)(rdi rax) == 0x0)) goto L_d5a8d;
    /* d5a88 */ rax++;
    /* d5a8b */ goto L_d5a82;

    L_d5a8d:
    /* d5a8d */ return rax;
}
