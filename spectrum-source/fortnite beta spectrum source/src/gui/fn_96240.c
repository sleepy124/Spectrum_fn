// fn_96240
// address 0x96240  size 0x2d  instructions 11
// callers: fn_be970_col3f
// calls:   fn_8d230, fn_960f0_calling_end_too_many_times
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_96240(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 96240 */ push(rbx);
    /* 96241 */ rbx = *(u64*)(g_143850);
    /* 96248 */ /* test *(u8*)(rbx + 0x2100), 0x1 */
    /* 9624f */ if (((*(u8*)(rbx + 0x2100) & 0x1) != 0)) goto L_96256;
    /* 96251 */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);

    L_96256:
    /* 96256 */ /* cmp *(u32*)(rbx + 0x2124), -0x1 */
    /* 9625d */ if ((*(u32*)(rbx + 0x2124) != -0x1)) goto L_96264;
    /* 9625f */ fn_8d230(a0, a1, a2, a3, a4, a5);

    L_96264:
    /* 96264 */ *(u8*)(rbx + 0x20FD) = 0x0;
    /* 9626b */ pop(rbx);
    /* 9626c */ return rax;
}
