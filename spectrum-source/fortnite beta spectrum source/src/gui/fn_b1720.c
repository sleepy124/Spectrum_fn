// fn_b1720
// address 0xb1720  size 0x4e  instructions 14
// callers: fn_c8b70, fn_ca7e0_333
// calls:   fn_b16b0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1720(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1720 */ push(rax);
    /* b1721 */ rax = *(u64*)(g_ef650);
    /* b1728 */ rax = *(u64*)(rax);
    /* b172b */ rdi = *(u64*)(rax + 0x1390);
    /* b1732 */ rcx = *(u64*)(rax + 0x21C8);
    /* b1739 */ xmm0 = *(v4f32*)(rdi + 0x258);
    /* b1740 */ rsi = (u64)(rcx + 0x150);
    /* b1747 */ *(v4f32*)(rcx + 0x170) = xmm0;
    /* b174e */ fn_b16b0(a0, a1, a2, a3, a4, a5);
    /* b1753 */ rsi = *(u64*)(rdi + 0x2C0);
    /* b175a */ edx = (u16)*(u16*)(rcx + 0x232);
    /* b1761 */ rdi = *(u64*)(rcx + 0x1A0);
    /* b1768 */ pop(rcx);
    /* b1769 */ return fn_a6730(a0, a1, a2, a3, a4, a5); /* tail */
}
