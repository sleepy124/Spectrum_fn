// fn_83bf0
// address 0x83bf0  size 0x1e  instructions 7
// callers: fn_8bfe0, fn_95620_333, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83bf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83bf0 */ rax = *(u64*)(g_143850);
    /* 83bf7 */ dl = *(u8*)(rax + 0x1F79);
    /* 83bfd */ /* test dl, dl */
    /* 83bff */ if (((dl & dl) != 0)) goto L_83c07;
    /* 83c01 */ dl = *(u8*)(rax + 0x1F3A);

    L_83c07:
    /* 83c07 */ *(u8*)(rax + 0x1F39) = dl;
    /* 83c0d */ return rax;
}
