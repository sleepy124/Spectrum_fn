// fn_bdf30
// address 0xbdf30  size 0x59  instructions 29
// callers: fn_cba60, fn_cbf40
// calls:   fn_bdc50, fn_bdd00, fn_d60b0, fn_d65d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdf30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdf30 */ rsp -= 0x68;
    /* bdf34 */ r10d = esi;
    /* bdf37 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bdf3c */ /* cmp *(u8*)(rax), 0x25 */
    /* bdf3f */ if ((*(u8*)(rax) != 0x25)) goto L_bdf82;
    /* bdf41 */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bdf45 */ if ((*(u8*)(rax + 0x1) == 0x25)) goto L_bdf82;
    /* bdf47 */ push(0x20);
    /* bdf49 */ pop(rdx);
    /* bdf4a */ /* asm: rdi, rax */
    /* bdf4c */ rsi = rsp;
    /* bdf4f */ fn_bdd00(a0, a1, a2, a3, a4, a5);
    /* bdf54 */ rdx = rsp;
    /* bdf57 */ push(0x40);
    /* bdf59 */ pop(rsi);
    /* bdf5a */ ecx = r10d;
    /* bdf5d */ eax ^= eax;
    /* bdf5f */ rdi = (u64)(rsp + 0x20);
    /* bdf64 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bdf69 */ rdi = (u64)(rsp + 0x20);

    L_bdf6e:
    /* bdf6e */ /* cmp *(u8*)(rdi), 0x20 */
    /* bdf71 */ if ((*(u8*)(rdi) != 0x20)) goto L_bdf78;
    /* bdf73 */ rdi++;
    /* bdf76 */ goto L_bdf6e;

    L_bdf78:
    /* bdf78 */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* bdf7d */ /* asm: r10d, xmm0 */

    L_bdf82:
    /* bdf82 */ /* asm: r10d, eax */
    /* bdf84 */ rsp += 0x68;
    /* bdf88 */ return rax;
}
