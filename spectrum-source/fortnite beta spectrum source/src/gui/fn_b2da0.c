// fn_b2da0
// address 0xb2da0  size 0x47  instructions 17
// callers: fn_c8b70
// calls:   fn_b16b0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2da0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2da0 */ rax = *(u64*)(g_ef650);
    /* b2da7 */ rax = *(u64*)(rax);
    /* b2daa */ rdi = *(u64*)(rax + 0x1390);
    /* b2db1 */ rcx = *(u64*)(rdi + 0x1C0);
    /* b2db8 */ /* cmp *(u32*)(rcx + 0x10), 0x1 */
    /* b2dbc */ if ((*(u32*)(rcx + 0x10) == 0x1)) goto L_b2de6;
    /* b2dbe */ push(rax);
    /* b2dbf */ xmm0 = *(v4f32*)(rdi + 0x258);
    /* b2dc6 */ rsi = (u64)(rcx + 0x2C);
    /* b2dca */ *(v4f32*)(rcx + 0x3C) = xmm0;
    /* b2dce */ fn_b16b0(a0, a1, a2, a3, a4, a5);
    /* b2dd3 */ rsi = *(u64*)(rdi + 0x2C0);
    /* b2dda */ edx ^= edx;
    /* b2ddc */ rdi = (u64)(rcx + 0x70);
    /* b2de0 */ pop(rcx);
    /* b2de1 */ return fn_a6730(a0, a1, a2, a3, a4, a5); /* tail */

    L_b2de6:
    /* b2de6 */ return rax;
}
