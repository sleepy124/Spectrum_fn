// fn_bde70
// address 0xbde70  size 0x59  instructions 29
// callers: (none)
// calls:   fn_bdc50, fn_bdd00, fn_d60b0, fn_d65d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bde70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bde70 */ rsp -= 0x68;
    /* bde74 */ r10 = rsi;
    /* bde77 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bde7c */ /* cmp *(u8*)(rax), 0x25 */
    /* bde7f */ if ((*(u8*)(rax) != 0x25)) goto L_bdec2;
    /* bde81 */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bde85 */ if ((*(u8*)(rax + 0x1) == 0x25)) goto L_bdec2;
    /* bde87 */ push(0x20);
    /* bde89 */ pop(rdx);
    /* bde8a */ /* asm: rdi, rax */
    /* bde8c */ rsi = rsp;
    /* bde8f */ fn_bdd00(a0, a1, a2, a3, a4, a5);
    /* bde94 */ rdx = rsp;
    /* bde97 */ push(0x40);
    /* bde99 */ pop(rsi);
    /* bde9a */ rcx = r10;
    /* bde9d */ eax ^= eax;
    /* bde9f */ rdi = (u64)(rsp + 0x20);
    /* bdea4 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bdea9 */ rdi = (u64)(rsp + 0x20);

    L_bdeae:
    /* bdeae */ /* cmp *(u8*)(rdi), 0x20 */
    /* bdeb1 */ if ((*(u8*)(rdi) != 0x20)) goto L_bdeb8;
    /* bdeb3 */ rdi++;
    /* bdeb6 */ goto L_bdeae;

    L_bdeb8:
    /* bdeb8 */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* bdebd */ /* asm: r10, xmm0 */

    L_bdec2:
    /* bdec2 */ /* asm: r10, rax */
    /* bdec4 */ rsp += 0x68;
    /* bdec8 */ return rax;
}
