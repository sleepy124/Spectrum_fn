// fn_8d5d0
// address 0x8d5d0  size 0x1d  instructions 6
// callers: fn_cf3e0_02x_02x_02x_02x
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d5d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d5d0 */ rax = *(u64*)(g_143850);
    /* 8d5d7 */ *(u8*)(rax + 0x20FE) = 0x0;
    /* 8d5de */ /* cmp *(u8*)(rax + 0x214A), 0x0 */
    /* 8d5e5 */ if ((*(u8*)(rax + 0x214A) == 0x0)) goto L_8d5ec;
    /* 8d5e7 */ return fn_8d230(a0, a1, a2, a3, a4, a5); /* tail */

    L_8d5ec:
    /* 8d5ec */ return rax;
}
