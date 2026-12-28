// fn_d5b30
// address 0xd5b30  size 0x13  instructions 9
// callers: fn_c3dc0, fn_d5b50_0_123456789_hljztli
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5b30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5b30 */ /* asm: rdi, rax */

    L_d5b32:
    /* d5b32 */ dl = *(u8*)(rax);
    /* d5b34 */ /* cmp dl, sil */
    /* d5b37 */ if ((dl == sil)) goto L_d5b42;
    /* d5b39 */ rax++;
    /* d5b3c */ /* test dl, dl */
    /* d5b3e */ if (((dl & dl) != 0)) goto L_d5b32;
    /* d5b40 */ eax ^= eax;

    L_d5b42:
    /* d5b42 */ return rax;
}
