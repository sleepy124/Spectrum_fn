// fn_6ba0
// address 0x6ba0  size 0x193  instructions 49
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a90, fn_15ac0, fn_15b20, fn_15b30, fn_6200, fn_c080, fn_c140_reg_s_found_among_d, fn_cef0_p_live, fn_d470_skin_character_part_functions_found, fn_dc60_displayname, fn_de00_name_helpers_p_getassetregistry_p, fn_e580, fn_e8b0, fn_e940_default_kismetsystemlibrary
// global g_3be37 (width 8)
// global g_3c21c (width 8)
// global g_3e0de (width 8)
// global g_4031b (width 8)
// global g_4b1a0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06ba0 */ push(rbp);
    /* 06ba1 */ rbp = rsp;
    /* 06ba4 */ rsp -= 0x290;
    /* 06bab */ *(u64*)(rbp - 0x8) = rdi;
    /* 06baf */ *(u64*)(rbp - 0x10) = rsi;
    /* 06bb3 */ rdi = *(u64*)(rbp - 0x10);
    /* 06bb7 */ rsi = (u64)&g_4031b;
    /* 06bbe */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 06bc3 */ /* cmp eax, 0x0 */
    /* 06bc6 */ if ((eax == 0x0)) goto L_6bdd;
    /* 06bc8 */ rdi = *(u64*)(rbp - 0x10);
    /* 06bcc */ rsi = (u64)&g_3c21c;
    /* 06bd3 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 06bd8 */ /* cmp eax, 0x0 */
    /* 06bdb */ if ((eax != 0x0)) goto L_6c03;

    L_6bdd:
    /* 06bdd */ rdi = *(u64*)(rbp - 0x8);
    /* 06be1 */ eax ^= eax;
    /* 06be3 */ esi = eax;
    /* 06be5 */ edx ^= edx;
    /* 06be7 */ fn_d470_skin_character_part_functions_found(a0, a1, a2, a3, a4, a5);
    /* 06bec */ rdi = *(u64*)(rbp - 0x8);
    /* 06bf0 */ rsi = (u64)&g_3e0de;
    /* 06bf7 */ al = 0x0;
    /* 06bf9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06bfe */ goto L_ext_6fa1;

    L_6c03:
    /* 06c03 */ *(u64*)(rbp - 0x168) = 0x0;
    /* 06c0e */ rdi = *(u64*)(rbp - 0x10);
    /* 06c12 */ rsi = (u64)(rbp - 0x160);
    /* 06c19 */ edx = 0x80;
    /* 06c1e */ fn_dc60_displayname(a0, a1, a2, a3, a4, a5);
    /* 06c23 */ *(u64*)(rbp - 0x170) = rax;
    /* 06c2a */ /* cmp *(u64*)(rbp - 0x170), 0x0 */
    /* 06c32 */ if ((*(u64*)(rbp - 0x170) == 0x0)) goto L_6c57;
    /* 06c34 */ rdi = *(u64*)(rbp - 0x8);
    /* 06c38 */ rsi = *(u64*)(rbp - 0x170);
    /* 06c3f */ rdx = (u64)&g_3be37;
    /* 06c46 */ fn_de00_name_helpers_p_getassetregistry_p(a0, a1, a2, a3, a4, a5);
    /* 06c4b */ *(u64*)(rbp - 0x168) = rax;
    /* 06c52 */ goto L_ext_6d33;

    L_6c57:
    /* 06c57 */ *(u8*)(g_4b1a0) = 0x1;
    /* 06c5e */ rdi = *(u64*)(rbp - 0x8);
    /* 06c62 */ rsi = *(u64*)(rbp - 0x10);
    /* 06c66 */ fn_e580(a0, a1, a2, a3, a4, a5);
    /* 06c6b */ *(u64*)(rbp - 0x168) = rax;
    /* 06c72 */ *(u8*)(g_4b1a0) = 0x0;
    /* 06c79 */ /* cmp *(u64*)(rbp - 0x168), 0x0 */
    /* 06c81 */ if ((*(u64*)(rbp - 0x168) != 0x0)) goto L_6cb2;
    /* 06c83 */ rdi = *(u64*)(rbp - 0x10);
    /* 06c87 */ esi = 0x2F;
}
