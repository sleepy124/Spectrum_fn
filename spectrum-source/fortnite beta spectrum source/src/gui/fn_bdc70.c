// fn_bdc70
// address 0xbdc70  size 0x3b  instructions 25
// callers: fn_bdcb0, fn_bdd00, fn_bdf90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdc70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdc70 */ /* asm: rdi, rax */
    /* bdc72 */ /* cmp *(u8*)(rax), 0x25 */
    /* bdc75 */ if ((*(u8*)(rax) != 0x25)) goto L_bdcaa;
    /* bdc77 */ push(0x1);
    /* bdc79 */ pop(rsi);

    L_bdc7a:
    /* bdc7a */ dl = *(u8*)(rax);
    /* bdc7c */ /* test dl, dl */
    /* bdc7e */ if (((dl & dl) == 0)) goto L_bdcaa;
    /* bdc80 */ ecx = (u64)(rdx - 0x41);
    /* bdc83 */ rax = (u64)(rax + 0x1);
    /* bdc87 */ /* cmp cl, 0x19 */
    /* bdc8a */ if (((u8)cl > (u8)0x19)) goto L_bdc96;
    /* bdc8c */ edx = esi;
    /* bdc8e */ edx <<= cl;
    /* bdc90 */ dh &= 0x9;
    /* bdc93 */ if (/* ne */ flags) goto L_bdc7a;
    /* bdc95 */ return rax;

    L_bdc96:
    /* bdc96 */ ecx = (u64)(rdx - 0x61);
    /* bdc99 */ /* cmp cl, 0x19 */
    /* bdc9c */ if (((u8)cl > (u8)0x19)) goto L_bdc7a;
    /* bdc9e */ edx = esi;
    /* bdca0 */ edx <<= cl;
    /* bdca2 */ edx &= 0x2480A80;
    /* bdca8 */ if (/* ne */ flags) goto L_bdc7a;

    L_bdcaa:
    /* bdcaa */ return rax;
}
