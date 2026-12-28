// fn_ce60
// address 0xce60  size 0x71  instructions 32
// callers: fn_c140_reg_s_found_among_d, fn_ea60_skin_scanned_d_character_parts, fn_fd40_seq_level_sequence_matching_s
// calls:   fn_15a90, fn_15bb0, imp_-14e0
// global g_41830 (width 8)
// global g_4add0 (width 8)
// global g_4ae10 (width 8)
// global g_4ae20 (width 8)
// global g_4ae58 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ce60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ce60 */ push(rbp);
    /* 0ce61 */ rbp = rsp;
    /* 0ce64 */ rsp -= 0x10;
    /* 0ce68 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0ce6c */ rdi = (u64)&g_4ae20;
    /* 0ce73 */ esi ^= esi;
    /* 0ce75 */ edx = 0x48;
    /* 0ce7a */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0ce7f */ rsi = *(u64*)(rbp - 0x8);
    /* 0ce83 */ rdi = (u64)&g_4ae20;
    /* 0ce8a */ edx = 0x38;
    /* 0ce8f */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0ce94 */ rax = *(u64*)(g_41830);
    /* 0ce9b */ rdi = *(u64*)(g_4add0);
    /* 0cea2 */ rsi = *(u64*)(g_4ae10);
    /* 0cea9 */ rdx = (u64)&g_4ae20;
    /* 0ceb0 */ call rax;
    /* 0ceb2 */ rdi = *(u64*)(g_4ae58);
    /* 0ceb9 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0cebe */ /* test al, 0x1 */
    /* 0cec0 */ if (((al & 0x1) != 0)) goto L_cec4;
    /* 0cec2 */ goto L_ext_ced1;

    L_cec4:
    /* 0cec4 */ rax = *(u64*)(g_4ae58);
    /* 0cecb */ *(u64*)(rbp - 0x10) = rax;
    /* 0cecf */ goto L_ext_ced9;
    /* 0ced1 */ eax ^= eax;
    /* 0ced3 */ *(u64*)(rbp - 0x10) = rax;
    /* 0ced7 */ goto L_ext_ced9;
    /* 0ced9 */ rax = *(u64*)(rbp - 0x10);
    /* 0cedd */ rsp += 0x10;
    /* 0cee1 */ pop(rbp);
    /* 0cee2 */ return rax;
}
