// fn_bdd00
// address 0xbdd00  size 0x3d  instructions 19
// callers: fn_bdd40, fn_bdd90, fn_bddf0, fn_bde70, fn_bded0, fn_bdf30
// calls:   fn_bdc70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdd00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdd00 */ r9 = rsi;
    /* bdd03 */ r8 = rdi;
    /* bdd06 */ fn_bdc70(a0, a1, a2, a3, a4, a5);
    /* bdd0b */ rsi = -0x80000000000000A;
    /* bdd15 */ /* asm: rcx, rax */

    L_bdd17:
    /* bdd17 */ /* cmp r8, rcx */
    /* bdd1a */ if (((u64)r8 >= (u64)rcx)) goto L_bdd38;
    /* bdd1c */ al = *(u8*)(r8);
    /* bdd1f */ r8++;
    /* bdd22 */ edx = (u64)(rax - 0x24);
    /* bdd25 */ /* cmp dl, 0x3B */
    /* bdd28 */ if (((u8)dl > (u8)0x3B)) goto L_bdd30;
    /* bdd2a */ /* rsi, rdx */
    /* bdd2e */ if (/* ae */ flags) goto L_bdd17;

    L_bdd30:
    /* bdd30 */ *(u8*)(r9) = al;
    /* bdd33 */ r9++;
    /* bdd36 */ goto L_bdd17;

    L_bdd38:
    /* bdd38 */ *(u8*)(r9) = 0x0;
    /* bdd3c */ return rax;
}
