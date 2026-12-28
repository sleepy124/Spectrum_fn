// fn_d5a20
// address 0xd5a20  size 0x20  instructions 13
// callers: fn_861a0, fn_8ca10, fn_8cb90, fn_8ec50, fn_92380, fn_923e0, fn_93120, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9e1c0, fn_a68b0, fn_b6640, fn_b6a80, fn_c1720, fn_c3000, fn_c30d0
// calls:   fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5a20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5a20 */ r8 = rdi;
    /* d5a23 */ /* cmp rdi, rsi */
    /* d5a26 */ if (((u64)rdi >= (u64)rsi)) goto L_d5a2f;
    /* d5a28 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d5a2d */ goto L_ext_d5a40;

    L_d5a2f:
    /* d5a2f */ /* test rdx, rdx */
    /* d5a32 */ if (((rdx & rdx) == 0)) goto L_ext_d5a40; /* outside */
    /* d5a34 */ rdx--;
    /* d5a37 */ al = *(u8*)(rsi rdx);
    /* d5a3a */ *(u8*)(r8 rdx) = al;
    /* d5a3e */ goto L_d5a2f;
    /* d5a40 */ /* asm: r8, rax */
    /* d5a42 */ return rax;
}
