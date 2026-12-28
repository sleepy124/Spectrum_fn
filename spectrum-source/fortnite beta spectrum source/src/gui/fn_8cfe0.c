// fn_8cfe0
// address 0x8cfe0  size 0x34  instructions 12
// callers: fn_96270, fn_c7960_endmultiselect_focusscope_mismatch
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cfe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cfe0 */ rax = *(u64*)(g_143850);
    /* 8cfe7 */ /* cmp *(u64*)(rax + 0x1EE8), rdi */
    /* 8cfee */ if ((*(u64*)(rax + 0x1EE8) != rdi)) goto L_8d013;
    /* 8cff0 */ /* cmp *(u8*)(rax + 0x1F79), 0x0 */
    /* 8cff7 */ if ((*(u8*)(rax + 0x1F79) == 0x0)) goto L_8d013;
    /* 8cff9 */ /* cmp *(u32*)(rax + 0x1EF4), 0x0 */
    /* 8d000 */ if ((*(u32*)(rax + 0x1EF4) != 0x0)) goto L_8d013;
    /* 8d002 */ edx = *(u32*)(rax + 0x1F7C);
    /* 8d008 */ edx &= 0xFFFFFFF0;
    /* 8d00b */ edx |= esi;
    /* 8d00d */ *(u32*)(rax + 0x1F7C) = edx;

    L_8d013:
    /* 8d013 */ return rax;
}
