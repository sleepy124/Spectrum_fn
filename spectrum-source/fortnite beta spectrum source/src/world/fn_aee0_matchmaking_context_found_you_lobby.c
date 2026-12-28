// fn_aee0_matchmaking_context_found_you_lobby
// address 0xaee0  size 0x5e  instructions 26
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_12350, fn_6200
// str 0x2d3e9 "matchmaking started (context %p)"
// str 0x318a9 "matchmaking context not found (are you in the lobby?)"
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aee0_matchmaking_context_found_you_lobby(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0aee0 */ push(rbp);
    /* 0aee1 */ rbp = rsp;
    /* 0aee4 */ rsp -= 0x10;
    /* 0aee8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0aeec */ edi = 0xF69CED0;
    /* 0aef1 */ fn_12350(a0, a1, a2, a3, a4, a5);
    /* 0aef6 */ *(u64*)(rbp - 0x10) = rax;
    /* 0aefa */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 0aeff */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_af15;
    /* 0af01 */ rdi = *(u64*)(rbp - 0x8);
    /* 0af05 */ rsi = (u64)&str_318a9; /* "matchmaking context not found (are you i" */
    /* 0af0c */ al = 0x0;
    /* 0af0e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0af13 */ goto L_ext_af3e;

    L_af15:
    /* 0af15 */ rax = *(u64*)(g_41820);
    /* 0af1c */ rax += 0x817DCB0;
    /* 0af22 */ rdi = *(u64*)(rbp - 0x10);
    /* 0af26 */ call rax;
    /* 0af28 */ rdi = *(u64*)(rbp - 0x8);
    /* 0af2c */ rdx = *(u64*)(rbp - 0x10);
    /* 0af30 */ rsi = (u64)&str_2d3e9; /* "matchmaking started (context %p)" */
    /* 0af37 */ al = 0x0;
    /* 0af39 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0af3e */ rsp += 0x10;
    /* 0af42 */ pop(rbp);
    /* 0af43 */ return rax;
}
