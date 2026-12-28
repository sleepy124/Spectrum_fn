// fn_bdd40
// address 0xbdd40  size 0x4c  instructions 25
// callers: fn_d2165
// calls:   fn_bdc50, fn_bdd00, fn_d60b0, fn_d65d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdd40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdd40 */ rsp -= 0x68;
    /* bdd44 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bdd49 */ /* cmp *(u8*)(rax), 0x25 */
    /* bdd4c */ if ((*(u8*)(rax) != 0x25)) goto L_bdd87;
    /* bdd4e */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bdd52 */ if ((*(u8*)(rax + 0x1) == 0x25)) goto L_bdd87;
    /* bdd54 */ push(0x20);
    /* bdd56 */ pop(rdx);
    /* bdd57 */ /* asm: rdi, rax */
    /* bdd59 */ rsi = rsp;
    /* bdd5c */ fn_bdd00(a0, a1, a2, a3, a4, a5);
    /* bdd61 */ rdx = rsp;
    /* bdd64 */ push(0x40);
    /* bdd66 */ pop(rsi);
    /* bdd67 */ al = 0x1;
    /* bdd69 */ rdi = (u64)(rsp + 0x20);
    /* bdd6e */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bdd73 */ rdi = (u64)(rsp + 0x20);

    L_bdd78:
    /* bdd78 */ /* cmp *(u8*)(rdi), 0x20 */
    /* bdd7b */ if ((*(u8*)(rdi) != 0x20)) goto L_bdd82;
    /* bdd7d */ rdi++;
    /* bdd80 */ goto L_bdd78;

    L_bdd82:
    /* bdd82 */ fn_d60b0(a0, a1, a2, a3, a4, a5);

    L_bdd87:
    /* bdd87 */ rsp += 0x68;
    /* bdd8b */ return rax;
}
