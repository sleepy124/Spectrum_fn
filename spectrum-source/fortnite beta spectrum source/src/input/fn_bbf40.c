// fn_bbf40
// address 0xbbf40  size 0x2f  instructions 10
// callers: fn_cf3e0_02x_02x_02x_02x
// calls:   fn_84fb0, fn_8b470
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbf40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bbf40 */ rsp -= 0x18;
    /* bbf44 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bbf49 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bbf50 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bbf6a;
    /* bbf52 */ xmm0 = *(f32*)(g_efbd0);
    /* bbf5a */ rdi = (u64)(rsp + 0x8);
    /* bbf5f */ *(u64*)(rsp + 0x8) &= 0x0;
    /* bbf65 */ fn_8b470(a0, a1, a2, a3, a4, a5);

    L_bbf6a:
    /* bbf6a */ rsp += 0x18;
    /* bbf6e */ return rax;
}
