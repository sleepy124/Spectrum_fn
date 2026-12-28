// fn_87900
// address 0x87900  size 0x29  instructions 9
// callers: fn_9d290, fn_b96f0_333, fn_c7960_endmultiselect_focusscope_mismatch
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87900(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87900 */ rax = *(u64*)(g_143850);
    /* 87907 */ *(u32*)(rax + 0x13EC) = edi;
    /* 8790d */ *(u8*)(rax + 0x1400) = 0x0;
    /* 87914 */ /* test edi, edi */
    /* 87916 */ if (((edi & edi) == 0)) goto L_87928;
    /* 87918 */ /* cmp *(u32*)(rax + 0x13F0), edi */
    /* 8791e */ if ((*(u32*)(rax + 0x13F0) == edi)) goto L_87928;
    /* 87920 */ *(u64*)(rax + 0x13F8) &= 0x0;

    L_87928:
    /* 87928 */ return rax;
}
