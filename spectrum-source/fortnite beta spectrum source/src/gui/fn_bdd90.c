// fn_bdd90
// address 0xbdd90  size 0x54  instructions 27
// callers: fn_cda8b
// calls:   fn_bdc50, fn_bdd00, fn_d60b0, fn_d65d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdd90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdd90 */ rsp -= 0x68;
    /* bdd94 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bdd99 */ /* cmp *(u8*)(rax), 0x25 */
    /* bdd9c */ if ((*(u8*)(rax) != 0x25)) goto L_bdddf;
    /* bdd9e */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bdda2 */ if ((*(u8*)(rax + 0x1) == 0x25)) goto L_bdddf;
    /* bdda4 */ push(0x20);
    /* bdda6 */ pop(rdx);
    /* bdda7 */ /* asm: rdi, rax */
    /* bdda9 */ rsi = rsp;
    /* bddac */ fn_bdd00(a0, a1, a2, a3, a4, a5);
    /* bddb1 */ rdx = rsp;
    /* bddb4 */ push(0x40);
    /* bddb6 */ pop(rsi);
    /* bddb7 */ al = 0x1;
    /* bddb9 */ /* asm: xmm0, xmm0 */
    /* bddbd */ rdi = (u64)(rsp + 0x20);
    /* bddc2 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bddc7 */ rdi = (u64)(rsp + 0x20);

    L_bddcc:
    /* bddcc */ /* cmp *(u8*)(rdi), 0x20 */
    /* bddcf */ if ((*(u8*)(rdi) != 0x20)) goto L_bddd6;
    /* bddd1 */ rdi++;
    /* bddd4 */ goto L_bddcc;

    L_bddd6:
    /* bddd6 */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* bdddb */ /* asm: xmm0, xmm0 */

    L_bdddf:
    /* bdddf */ rsp += 0x68;
    /* bdde3 */ return rax;
}
