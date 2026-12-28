// fn_d390
// address 0xd390  size 0x3d  instructions 17
// callers: fn_10920, fn_7830_levels_loaded_fn_loadlevel_yet, fn_7bb0_cells_none_map_may_world, fn_cd10, fn_de00_name_helpers_p_getassetregistry_p
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d390(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d390 */ push(rbp);
    /* 0d391 */ rbp = rsp;
    /* 0d394 */ rsp -= 0x10;
    /* 0d398 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0d39c */ rax = *(u64*)(rbp - 0x8);
    /* 0d3a0 */ /* cmp *(u64*)(rax), 0x0 */
    /* 0d3a4 */ if ((*(u64*)(rax) == 0x0)) goto L_d3bc;
    /* 0d3a6 */ rax = *(u64*)(g_41820);
    /* 0d3ad */ rax += 0x7D5160;
    /* 0d3b3 */ rcx = *(u64*)(rbp - 0x8);
    /* 0d3b7 */ rdi = *(u64*)(rcx);
    /* 0d3ba */ call rax;

    L_d3bc:
    /* 0d3bc */ rax = *(u64*)(rbp - 0x8);
    /* 0d3c0 */ *(u64*)(rax) = 0x0;
    /* 0d3c7 */ rsp += 0x10;
    /* 0d3cb */ pop(rbp);
    /* 0d3cc */ return rax;
}
