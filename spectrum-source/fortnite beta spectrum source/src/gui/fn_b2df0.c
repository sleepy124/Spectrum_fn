// fn_b2df0
// address 0xb2df0  size 0x40  instructions 16
// callers: fn_c8b70
// calls:   fn_b16b0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2df0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2df0 */ rax = *(u64*)(g_ef650);
    /* b2df7 */ rax = *(u64*)(rax);
    /* b2dfa */ rdi = *(u64*)(rax + 0x1390);
    /* b2e01 */ rcx = *(u64*)(rdi + 0x1C0);
    /* b2e08 */ /* cmp *(u32*)(rcx + 0x10), 0x1 */
    /* b2e0c */ if ((*(u32*)(rcx + 0x10) == 0x1)) goto L_b2e2f;
    /* b2e0e */ push(rax);
    /* b2e0f */ rsi = (u64)(rcx + 0x3C);
    /* b2e13 */ fn_b16b0(a0, a1, a2, a3, a4, a5);
    /* b2e18 */ eax = *(u32*)(rcx + 0xC);
    /* b2e1b */ rsi = *(u64*)(rdi + 0x2C0);
    /* b2e22 */ rdi = (u64)(rcx + 0x70);
    /* b2e26 */ pop(rcx);
    /* b2e27 */ edx = (u64)(rax + 0x1);
    /* b2e2a */ return fn_a6730(a0, a1, a2, a3, a4, a5); /* tail */

    L_b2e2f:
    /* b2e2f */ return rax;
}
