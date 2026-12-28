// fn_cef0_p_live
// address 0xcef0  size 0xf7  instructions 71
// callers: fn_10230_seq_couldn_t_load_s, fn_10c30_mesh_pawn, fn_6ba0, fn_73c0_p_gone, fn_7640_todm_level_loaded, fn_7770_todm_now_using_loaded_map, fn_7830_levels_loaded_fn_loadlevel_yet, fn_8430_255s_31s_15s, fn_af50_mm_matchmaking_context_found_go, fn_c140_reg_s_found_among_d, fn_d470_skin_character_part_functions_found, fn_e580, fn_efd0_todm_old_one_destroyed
// calls:   fn_15a90, fn_15ab0, fn_c080, imp_-14e0
// str 0x2d196 "NULL"
// str 0x31546 "%p (not live)"
// global g_3d979 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cef0_p_live(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0cef0 */ push(rbp);
    /* 0cef1 */ rbp = rsp;
    /* 0cef4 */ rsp -= 0xC0;
    /* 0cefb */ *(u64*)(rbp - 0x10) = rdi;
    /* 0ceff */ *(u64*)(rbp - 0x18) = rsi;
    /* 0cf03 */ *(u32*)(rbp - 0x1C) = edx;
    /* 0cf06 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 0cf0b */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_cf30;
    /* 0cf0d */ rdi = *(u64*)(rbp - 0x18);
    /* 0cf11 */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 0cf15 */ rdx = (u64)&str_2d196; /* "NULL" */
    /* 0cf1c */ al = 0x0;
    /* 0cf1e */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0cf23 */ rax = *(u64*)(rbp - 0x18);
    /* 0cf27 */ *(u64*)(rbp - 0x8) = rax;
    /* 0cf2b */ goto L_ext_d014;

    L_cf30:
    /* 0cf30 */ rdi = *(u64*)(rbp - 0x10);
    /* 0cf34 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0cf39 */ /* test al, 0x1 */
    /* 0cf3b */ if (((al & 0x1) != 0)) goto L_cf64;
    /* 0cf3d */ rdi = *(u64*)(rbp - 0x18);
    /* 0cf41 */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 0cf45 */ rcx = *(u64*)(rbp - 0x10);
    /* 0cf49 */ rdx = (u64)&str_31546; /* "%p (not live)" */
    /* 0cf50 */ al = 0x0;
    /* 0cf52 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0cf57 */ rax = *(u64*)(rbp - 0x18);
    /* 0cf5b */ *(u64*)(rbp - 0x8) = rax;
    /* 0cf5f */ goto L_ext_d014;

    L_cf64:
    /* 0cf64 */ rdi = (u64)(rbp - 0x70);
    /* 0cf68 */ esi ^= esi;
    /* 0cf6a */ edx = 0x50;
    /* 0cf6f */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0cf74 */ *(u8*)(rbp - 0x70) = 0x3F;
    /* 0cf78 */ rdi = (u64)(rbp - 0xB0);
    /* 0cf7f */ esi ^= esi;
    /* 0cf81 */ edx = 0x40;
    /* 0cf86 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0cf8b */ *(u8*)(rbp - 0xB0) = 0x3F;
    /* 0cf92 */ rdi = *(u64*)(rbp - 0x10);
    /* 0cf96 */ rsi = (u64)(rbp - 0x70);
    /* 0cf9a */ edx = 0x50;
    /* 0cf9f */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 0cfa4 */ rax = *(u64*)(rbp - 0x10);
    /* 0cfa8 */ rax = *(u64*)(rax + 0x10);
    /* 0cfac */ *(u64*)(rbp - 0xB8) = rax;
    /* 0cfb3 */ /* cmp *(u64*)(rbp - 0xB8), 0x0 */
    /* 0cfbb */ if ((*(u64*)(rbp - 0xB8) == 0x0)) goto L_ext_cfe7; /* outside */
    /* 0cfbd */ rdi = *(u64*)(rbp - 0xB8);
    /* 0cfc4 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0cfc9 */ /* test al, 0x1 */
    /* 0cfcb */ if (((al & 0x1) != 0)) goto L_cfcf;
    /* 0cfcd */ goto L_ext_cfe7;

    L_cfcf:
    /* 0cfcf */ rdi = *(u64*)(rbp - 0xB8);
    /* 0cfd6 */ rsi = (u64)(rbp - 0xB0);
    /* 0cfdd */ edx = 0x40;
    /* 0cfe2 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 0cfe7 */ rdi = *(u64*)(rbp - 0x18);
    /* 0cfeb */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 0cfef */ rcx = (u64)(rbp - 0x70);
    /* 0cff3 */ r8 = (u64)(rbp - 0xB0);
    /* 0cffa */ r9 = *(u64*)(rbp - 0x10);
    /* 0cffe */ rdx = (u64)&g_3d979;
    /* 0d005 */ al = 0x0;
    /* 0d007 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0d00c */ rax = *(u64*)(rbp - 0x18);
    /* 0d010 */ *(u64*)(rbp - 0x8) = rax;
    /* 0d014 */ rax = *(u64*)(rbp - 0x8);
    /* 0d018 */ rsp += 0xC0;
    /* 0d01f */ pop(rbp);
    /* 0d020 */ return rax;
}
