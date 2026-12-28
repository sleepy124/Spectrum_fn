// fn_bdcb0
// address 0xbdcb0  size 0x45  instructions 24
// callers: fn_c6970
// calls:   fn_86070, fn_bdc50, fn_bdc70
// global g_ef660 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bdcb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bdcb0 */ push(rbx);
    /* bdcb1 */ r9 = rdx;
    /* bdcb4 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bdcb9 */ /* cmp *(u8*)(rax), 0x25 */
    /* bdcbc */ if ((*(u8*)(rax) != 0x25)) goto L_bdcee;
    /* bdcbe */ /* asm: r8, rax */
    /* bdcc0 */ rbx = rsi;
    /* bdcc3 */ rdi = r8;
    /* bdcc6 */ fn_bdc70(a0, a1, a2, a3, a4, a5);
    /* bdccb */ /* cmp *(u8*)(rax), 0x0 */
    /* bdcce */ if ((*(u8*)(rax) == 0x0)) goto L_ext_bdcf5; /* outside */
    /* bdcd0 */ rax -= r8;
    /* bdcd3 */ rsi = r8;
    /* bdcd6 */ rdi = rbx;
    /* bdcd9 */ rdx = (u64)(rax + 0x1);
    /* bdcdd */ /* cmp rdx, r9 */
    /* bdce0 */ if (((u64)rdx > (u64)r9)) rdx = r9;
    /* bdce4 */ fn_86070(a0, a1, a2, a3, a4, a5);
    /* bdce9 */ r8 = rbx;
    /* bdcec */ goto L_ext_bdcf5;

    L_bdcee:
    /* bdcee */ r8 = (u64)&g_ef660;
    /* bdcf5 */ /* asm: r8, rax */
    /* bdcf7 */ pop(rbx);
    /* bdcf8 */ return rax;
}
