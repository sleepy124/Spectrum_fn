// fn_bbfe2
// address 0xbbfe2  size 0x70  instructions 27
// callers: (none)
// global g_ef650 (width 8)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbfe2(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bbfe2 */ rsp -= 0x18;
    /* bbfe6 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bbfeb */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bbff2 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bc05d; /* outside */
    /* bbff4 */ /* asm: rbx, rax */
    /* bbff6 */ xmm0 = 0;
    /* bbff9 */ rax = *(u64*)(g_ef650);
    /* bc000 */ rdi = (u64)(rsp + 0x8);
    /* bc005 */ xmm1 = *(f32*)(rbx + 0x144);
    /* bc00d */ ebp = *(u32*)(rbx + 0x1CC);
    /* bc013 */ *(u8*)(rbx + 0x158) = 0x0;
    /* bc01a */ *(u32*)(rbx + 0x1CC) = 0x1;
    /* bc024 */ rax = *(u64*)(rax);
    /* bc027 */ /* asm: xmm1, xmm0 */
    /* bc02a */ xmm0 = *(f32*)(g_efbd0);
    /* bc032 */ if (/* be */ flags) goto L_bc03c;
    /* bc034 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* bc03a */ goto L_ext_bc052;

    L_bc03c:
    /* bc03c */ xmm1 = *(f32*)(rax + 0x10A8);
    /* bc044 */ *(u32*)(rsp + 0x8) = 0x0;
    /* bc04c */ *(f32*)(rsp + 0xC) = xmm1;
    /* bc052 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bc057 */ *(u32*)(rbx + 0x1CC) = ebp;
    /* bc05d */ rsp += 0x18;
    /* bc061 */ pop(rbx);
    /* bc062 */ pop(rbp);
    /* bc063 */ return rax;
}
