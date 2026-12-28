// fn_b7f50
// address 0xb7f50  size 0x15  instructions 7
// callers: fn_d3eb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7f50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7f50 */ eax ^= eax;
    /* b7f52 */ /* test edi, 0x40 */
    /* b7f58 */ if (((edi & 0x40) != 0)) goto L_b7f64;
    /* b7f5a */ dil >>= 0x7;
    /* b7f5e */ eax = (u8)dil;
    /* b7f62 */ eax++;

    L_b7f64:
    /* b7f64 */ return rax;
}
