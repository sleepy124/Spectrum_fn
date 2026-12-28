// fn_d9450
// address 0xd9450  size 0x89  instructions 26
// callers: fn_d94e0, fn_d9510, fn_daba0_infinity_landing_rejected_next_source, fn_dcd50_enabled_2fx_close_menu_last
// calls:   fn_d6bc0, fn_d6da0, fn_d93a0_primitivecomponent
// global g_141960 (width 8)
// global g_d6ee38 (width 8)
// global g_d6ee7d (width 2)
// global g_d6ee80 (width 8)
// global g_d70300 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9450(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9450 */ rsp -= 0x28;
    /* d9454 */ /* cmp *(u8*)(g_d70300), 0x0 */
    /* d945b */ if ((*(u8*)(g_d70300) == 0x0)) goto L_d94c4;
    /* d945d */ /* cmp *(u8*)(g_d6ee7d), 0x0 */
    /* d9464 */ if ((*(u8*)(g_d6ee7d) == 0x0)) goto L_d94b1;
    /* d9466 */ fn_d93a0_primitivecomponent(a0, a1, a2, a3, a4, a5);
    /* d946b */ /* test al, al */
    /* d946d */ if (((al & al) == 0)) goto L_d94b1;
    /* d946f */ *(u64*)(rsp + 0x8) = 0x0;
    /* d9478 */ rsp -= 0x20;
    /* d947c */ rdi = *(u64*)(g_d6ee38);
    /* d9483 */ *(u64*)(rsp + 0x30) = 0x0;
    /* d948c */ *(u64*)(rsp + 0x38) = 0x0;
    /* d9495 */ rax = *(u64*)(rsp + 0x38);
    /* d949a */ xmm0 = *(v4f32*)(rsp + 0x28);
    /* d949f */ *(u64*)(rsp + 0x10) = rax;
    /* d94a4 */ *(v4f32*)(rsp) = xmm0;
    /* d94a8 */ fn_d6da0(a0, a1, a2, a3, a4, a5);
    /* d94ad */ rsp += 0x20;

    L_d94b1:
    /* d94b1 */ fn_d6bc0(a0, a1, a2, a3, a4, a5);
    /* d94b6 */ rax = *(u64*)(g_141960);
    /* d94bd */ *(u8*)(rax + 0x2F68) = 0x0;

    L_d94c4:
    /* d94c4 */ *(u16*)(g_d6ee7d) &= 0x0;
    /* d94cc */ *(u64*)(g_d6ee80) &= 0x0;
    /* d94d4 */ rsp += 0x28;
    /* d94d8 */ return rax;
}
