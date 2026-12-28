// fn_890
// address 0x0890  size 0x4d  instructions 18
// callers: fn_10a70, fn_11860_object, fn_20e0_fn_loadlevel_name_path_x, fn_7bb0_cells_none_map_may_world, fn_a10_s_d_fn_console_inputsettings, fn_bfe0, fn_cc00, fn_d070, fn_de00_name_helpers_p_getassetregistry_p
// calls:   fn_cc0
// global g_41820 (width 8)
// global g_41e40 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00890 */ push(rbp);
    /* 00891 */ rbp = rsp;
    /* 00894 */ rsp -= 0x10;
    /* 00898 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0089c */ rsi = *(u64*)(rbp - 0x8);
    /* 008a0 */ rdi = (u64)&g_41e40;
    /* 008a7 */ edx = 0x60;
    /* 008ac */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 008b1 */ *(u64*)(rbp - 0x10) = 0x0;
    /* 008b9 */ rax = *(u64*)(g_41820);
    /* 008c0 */ rax += 0x97A1AE;
    /* 008c6 */ rdi = (u64)(rbp - 0x10);
    /* 008ca */ rsi = (u64)&g_41e40;
    /* 008d1 */ call rax;
    /* 008d3 */ rax = *(u64*)(rbp - 0x10);
    /* 008d7 */ rsp += 0x10;
    /* 008db */ pop(rbp);
    /* 008dc */ return rax;
}
