// fn_af50_mm_matchmaking_context_found_go
// address 0xaf50  size 0xcf  instructions 71
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_12410_script_fortnitegame, fn_15a90, fn_6200, fn_cc00, fn_cef0_p_live
// str 0x2d653 "[mm] matchmaking context not found (go to the lobby)"
// str 0x32bf8 "[mm] %s called on %s"
// str 0x32ee4 "[mm] FortMatchmakingContext::%s not found"
// global g_407d9 (width 8)
// global g_41830 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af50_mm_matchmaking_context_found_go(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0af50 */ push(rbp);
    /* 0af51 */ rbp = rsp;
    /* 0af54 */ rsp -= 0x120;
    /* 0af5b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0af5f */ *(u64*)(rbp - 0x18) = rsi;
    /* 0af63 */ *(u64*)(rbp - 0x20) = rdx;
    /* 0af67 */ fn_12410_script_fortnitegame(a0, a1, a2, a3, a4, a5);
    /* 0af6c */ *(u64*)(rbp - 0x28) = rax;
    /* 0af70 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0af75 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_af92;
    /* 0af77 */ rdi = *(u64*)(rbp - 0x10);
    /* 0af7b */ rsi = (u64)&str_2d653; /* "[mm] matchmaking context not found (go t" */
    /* 0af82 */ al = 0x0;
    /* 0af84 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0af89 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0af8d */ goto L_ext_b08b;

    L_af92:
    /* 0af92 */ rsi = *(u64*)(rbp - 0x18);
    /* 0af96 */ rdi = (u64)&g_407d9;
    /* 0af9d */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0afa2 */ *(u64*)(rbp - 0x30) = rax;
    /* 0afa6 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0afab */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_afcc;
    /* 0afad */ rdi = *(u64*)(rbp - 0x10);
    /* 0afb1 */ rdx = *(u64*)(rbp - 0x18);
    /* 0afb5 */ rsi = (u64)&str_32ee4; /* "[mm] FortMatchmakingContext::%s not foun" */
    /* 0afbc */ al = 0x0;
    /* 0afbe */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0afc3 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0afc7 */ goto L_ext_b08b;

    L_afcc:
    /* 0afcc */ rdi = (u64)(rbp - 0x50);
    /* 0afd0 */ esi ^= esi;
    /* 0afd2 */ edx = 0x20;
    /* 0afd7 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0afdc */ rax = *(u64*)(g_41830);
    /* 0afe3 */ *(u64*)(rbp - 0x108) = rax;
    /* 0afea */ rax = *(u64*)(rbp - 0x28);
    /* 0afee */ *(u64*)(rbp - 0x100) = rax;
    /* 0aff5 */ rax = *(u64*)(rbp - 0x30);
    /* 0aff9 */ *(u64*)(rbp - 0xF8) = rax;
    /* 0b000 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0b005 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_b014;
    /* 0b007 */ rax = *(u64*)(rbp - 0x20);
    /* 0b00b */ *(u64*)(rbp - 0x110) = rax;
    /* 0b012 */ goto L_ext_b01f;

    L_b014:
    /* 0b014 */ rax = (u64)(rbp - 0x50);
    /* 0b018 */ *(u64*)(rbp - 0x110) = rax;
    /* 0b01f */ rax = *(u64*)(rbp - 0x108);
    /* 0b026 */ rsi = *(u64*)(rbp - 0xF8);
    /* 0b02d */ rdi = *(u64*)(rbp - 0x100);
    /* 0b034 */ rdx = *(u64*)(rbp - 0x110);
    /* 0b03b */ call rax;
    /* 0b03d */ rax = *(u64*)(rbp - 0x10);
    /* 0b041 */ *(u64*)(rbp - 0x120) = rax;
    /* 0b048 */ rax = *(u64*)(rbp - 0x18);
    /* 0b04c */ *(u64*)(rbp - 0x118) = rax;
    /* 0b053 */ rdi = *(u64*)(rbp - 0x28);
    /* 0b057 */ rsi = (u64)(rbp - 0xF0);
    /* 0b05e */ edx = 0xA0;
    /* 0b063 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0b068 */ rdi = *(u64*)(rbp - 0x120);
    /* 0b06f */ rdx = *(u64*)(rbp - 0x118);
    /* 0b076 */ rcx = rax;
    /* 0b079 */ rsi = (u64)&str_32bf8; /* "[mm] %s called on %s" */
    /* 0b080 */ al = 0x0;
    /* 0b082 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b087 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0b08b */ al = *(u8*)(rbp - 0x1);
    /* 0b08e */ al &= 0x1;
    /* 0b090 */ rsp += 0x120;
    /* 0b097 */ pop(rbp);
    /* 0b098 */ return rax;
}
