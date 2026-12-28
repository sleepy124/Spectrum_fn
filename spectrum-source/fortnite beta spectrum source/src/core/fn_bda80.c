// fn_bda80
// address 0xbda80  size 0xf8  instructions 7
// callers: fn_c6970
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bda80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bda80 */ /* cmp edi, 0x5 */
    /* bda83 */ if ((edi == 0x5)) goto L_bdb58;
    /* bda89 */ if (/* g */ flags) goto L_bdaa7;
    /* bda8b */ /* cmp edi, 0x2 */
    /* bda8e */ if ((edi == 0x2)) goto L_bdafe;
    /* bda90 */ if (/* g */ flags) goto L_bda9c;
    /* bda92 */ /* test edi, edi */
}
