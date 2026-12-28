// fn_bded0
// address 0xbded0  size 0x59  instructions 29
// callers: fn_c1f40, fn_c2960
// calls:   fn_bdc50, fn_bdd00, fn_d60b0, fn_d65d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bded0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bded0 */ rsp -= 0x68;
    /* bded4 */ r10d = esi;
    /* bded7 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bdedc */ /* cmp *(u8*)(rax), 0x25 */
    /* bdedf */ if ((*(u8*)(rax) != 0x25)) goto L_bdf22;
    /* bdee1 */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bdee5 */ if ((*(u8*)(rax + 0x1) == 0x25)) goto L_bdf22;
    /* bdee7 */ push(0x20);
    /* bdee9 */ pop(rdx);
    /* bdeea */ /* asm: rdi, rax */
    /* bdeec */ rsi = rsp;
    /* bdeef */ fn_bdd00(a0, a1, a2, a3, a4, a5);
    /* bdef4 */ rdx = rsp;
    /* bdef7 */ push(0x40);
    /* bdef9 */ pop(rsi);
    /* bdefa */ ecx = r10d;
    /* bdefd */ eax ^= eax;
    /* bdeff */ rdi = (u64)(rsp + 0x20);
    /* bdf04 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bdf09 */ rdi = (u64)(rsp + 0x20);

    L_bdf0e:
    /* bdf0e */ /* cmp *(u8*)(rdi), 0x20 */
    /* bdf11 */ if ((*(u8*)(rdi) != 0x20)) goto L_bdf18;
    /* bdf13 */ rdi++;
    /* bdf16 */ goto L_bdf0e;

    L_bdf18:
    /* bdf18 */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* bdf1d */ /* asm: r10, xmm0 */

    L_bdf22:
    /* bdf22 */ /* asm: r10d, eax */
    /* bdf24 */ rsp += 0x68;
    /* bdf28 */ return rax;
}
