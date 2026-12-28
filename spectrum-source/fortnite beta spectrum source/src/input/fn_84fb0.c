// fn_84fb0
// address 0x84fb0  size 0x16  instructions 4
// callers: fn_89080, fn_890f0, fn_8b600, fn_8b7c0, fn_8b820, fn_b2fd0_columns, fn_b31c0, fn_b8a50, fn_b8e30, fn_b91c0, fn_b9480, fn_b96f0_333, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_bae80, fn_bb0e0, fn_bb3e0, fn_bbc70, fn_bbf40, fn_bbf70, fn_bc070, fn_bc750, fn_bce50_combopopup, fn_be970_col3f, fn_bfc10, fn_bfe90_d_8_4g, fn_c0920_menubar, fn_c0ab0, fn_c3dc0, fn_c6b20, fn_c6e60, fn_c7960_endmultiselect_focusscope_mismatch, fn_c8560, fn_c8b70, fn_ca290, fn_ca7e0_333, fn_cb300, fn_cb4b0, fn_ce840, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d32f0, fn_d36c0, fn_d3b40
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84fb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84fb0 */ rax = *(u64*)(g_143850);
    /* 84fb7 */ rax = *(u64*)(rax + 0x1390);
    /* 84fbe */ *(u8*)(rax + 0xCE) = 0x1;
    /* 84fc5 */ return rax;
}
