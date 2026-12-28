// fn_bdc50
// address 0xbdc50  size 0x1c  instructions 12
// callers: fn_bdcb0, fn_bdd40, fn_bdd90, fn_bddf0, fn_bde70, fn_bded0, fn_bdf30, fn_be170
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdc50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdc50 */ /* asm: rdi, rax */

    L_bdc52:
    /* bdc52 */ dl = *(u8*)(rax);
    /* bdc54 */ /* test dl, dl */
    /* bdc56 */ if (((dl & dl) == 0)) goto L_bdc6b;
    /* bdc58 */ /* cmp dl, 0x25 */
    /* bdc5b */ if ((dl != 0x25)) goto L_bdc66;
    /* bdc5d */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bdc61 */ if ((*(u8*)(rax + 0x1) != 0x25)) goto L_bdc6b;
    /* bdc63 */ rax++;

    L_bdc66:
    /* bdc66 */ rax++;
    /* bdc69 */ goto L_bdc52;

    L_bdc6b:
    /* bdc6b */ return rax;
}
