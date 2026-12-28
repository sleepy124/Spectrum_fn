// fn_8cc50
// address 0x8cc50  size 0x1e  instructions 6
// callers: fn_949e0, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cc50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cc50 */ rax = *(u64*)(g_143850);
    /* 8cc57 */ /* cmp *(u8*)(rax + 0x5D), 0x0 */
    /* 8cc5b */ if ((*(u8*)(rax + 0x5D) == 0x0)) goto L_8cc64;
    /* 8cc5d */ *(u8*)(rax + 0x1EE0) = 0x1;

    L_8cc64:
    /* 8cc64 */ *(u16*)(rax + 0x1EE1) = 0x101;
    /* 8cc6d */ return rax;
}
