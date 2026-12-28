// fn_d180
// address 0xd180  size 0x12e  instructions 11
// callers: fn_7bb0_cells_none_map_may_world, fn_d070, fn_fd40_seq_level_sequence_matching_s
// calls:   fn_bfe0, fn_cc00
// global g_402e3 (width 8)
// global g_40301 (width 8)
// global g_4add0 (width 8)
// global g_4add8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d180(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d180 */ push(rbp);
    /* 0d181 */ rbp = rsp;
    /* 0d184 */ rsp -= 0x10;
    /* 0d188 */ /* cmp *(u64*)(g_4add0), 0x0 */
    /* 0d190 */ if ((*(u64*)(g_4add0) != 0x0)) goto L_d1a5;
    /* 0d192 */ rdi = (u64)&g_402e3;
    /* 0d199 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0d19e */ *(u64*)(g_4add0) = rax;

    L_d1a5:
    /* 0d1a5 */ /* cmp *(u64*)(g_4add8), 0x0 */
    /* 0d1ad */ if ((*(u64*)(g_4add8) != 0x0)) goto L_d1c9;
    /* 0d1af */ rdi = (u64)&g_40301;
}
