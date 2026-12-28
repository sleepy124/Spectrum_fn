// fn_d2b0
// address 0xd2b0  size 0xa5  instructions 6
// callers: fn_10920, fn_7830_levels_loaded_fn_loadlevel_yet, fn_7bb0_cells_none_map_may_world, fn_cd10, fn_de00_name_helpers_p_getassetregistry_p
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d2b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d2b0 */ push(rbp);
    /* 0d2b1 */ rbp = rsp;
    /* 0d2b4 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0d2b8 */ *(u64*)(rbp - 0x10) = rsi;
    /* 0d2bc */ *(u32*)(rbp - 0x14) = edx;
    /* 0d2bf */ *(u32*)(rbp - 0x18) = 0x0;
}
