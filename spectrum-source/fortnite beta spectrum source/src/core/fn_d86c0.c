// fn_d86c0
// address 0xd86c0  size 0x26  instructions 10
// callers: fn_6ad7d_top_left
// calls:   fn_d8690
// global g_106070 (width 8)
// global g_108850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d86c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d86c0 */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* d86c5 */ rdx = (u64)&g_106070;
    /* d86cc */ /* cmp eax, -0x1 */
    /* d86cf */ if ((eax == -0x1)) goto L_d86e3;
    /* d86d1 */ eax = eax;
    /* d86d3 */ rdx = (u64)&g_108850;
    /* d86da */ /* asm: rax, rax, 0x18 */
    /* d86de */ rdx = *(u64*)(rdx rax + 0x8);

    L_d86e3:
    /* d86e3 */ /* asm: rdx, rax */
    /* d86e5 */ return rax;
}
