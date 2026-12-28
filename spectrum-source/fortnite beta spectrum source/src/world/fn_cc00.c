// fn_cc00
// address 0xcc00  size 0xbc  instructions 56
// callers: fn_10230_seq_couldn_t_load_s, fn_10690, fn_10c30_mesh_pawn, fn_10f50_setoverlaymaterial, fn_135a0_k2_setactorlocation, fn_71dd_setcurrentmovementstyle, fn_73c0_p_gone, fn_7830_levels_loaded_fn_loadlevel_yet, fn_7bb0_cells_none_map_may_world, fn_9020_hit_s_s_but_couldn, fn_ad10_selectisland, fn_af50_mm_matchmaking_context_found_go, fn_bc80_default_kismetsystemlibrary, fn_c4d0_default_kismetsystemlibrary, fn_c7c0_conv_softclasspathtosoftclassref, fn_d180, fn_d470_skin_character_part_functions_found, fn_de00_name_helpers_p_getassetregistry_p, fn_e940_default_kismetsystemlibrary, fn_f2f0_begindeferredactorspawnfromclass
// calls:   fn_890, fn_b1b0, fn_bbb0
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cc00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0cc00 */ push(rbp);
    /* 0cc01 */ rbp = rsp;
    /* 0cc04 */ rsp -= 0x40;
    /* 0cc08 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0cc0c */ *(u64*)(rbp - 0x18) = rsi;
    /* 0cc10 */ rdi = *(u64*)(rbp - 0x18);
    /* 0cc14 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0cc19 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0cc1c */ rdi = *(u64*)(rbp - 0x10);
    /* 0cc20 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0cc25 */ *(u32*)(rbp - 0x20) = eax;
    /* 0cc28 */ rax = *(u64*)(g_41820);
    /* 0cc2f */ eax = *(u32*)(rax + 0x14E61748);
    /* 0cc35 */ *(u32*)(rbp - 0x24) = eax;
    /* 0cc38 */ *(u32*)(rbp - 0x28) = 0x0;

    L_cc3f:
    /* 0cc3f */ eax = *(u32*)(rbp - 0x28);
    /* 0cc42 */ /* cmp eax, *(u32*)(rbp - 0x24) */
    /* 0cc45 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x24))) goto L_ccb4;
    /* 0cc47 */ edi = *(u32*)(rbp - 0x28);
    /* 0cc4a */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 0cc4f */ *(u64*)(rbp - 0x30) = rax;
    /* 0cc53 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0cc58 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_cc5c;
    /* 0cc5a */ goto L_cca9;

    L_cc5c:
    /* 0cc5c */ rdi = *(u64*)(rbp - 0x30);
    /* 0cc60 */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 0cc65 */ *(u64*)(rbp - 0x38) = rax;
    /* 0cc69 */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 0cc6e */ if ((*(u64*)(rbp - 0x38) == 0x0)) goto L_cc7c;
    /* 0cc70 */ rax = *(u64*)(rbp - 0x38);
    /* 0cc74 */ eax = *(u32*)(rax + 0x18);
    /* 0cc77 */ /* cmp eax, *(u32*)(rbp - 0x1C) */
    /* 0cc7a */ if ((eax == *(u32*)(rbp - 0x1C))) goto L_cc7e;

    L_cc7c:
    /* 0cc7c */ goto L_cca9;

    L_cc7e:
    /* 0cc7e */ rax = *(u64*)(rbp - 0x38);
    /* 0cc82 */ rax = *(u64*)(rax + 0x20);
    /* 0cc86 */ *(u64*)(rbp - 0x40) = rax;
    /* 0cc8a */ /* cmp *(u64*)(rbp - 0x40), 0x0 */
    /* 0cc8f */ if ((*(u64*)(rbp - 0x40) == 0x0)) goto L_cca7;
    /* 0cc91 */ rax = *(u64*)(rbp - 0x40);
    /* 0cc95 */ eax = *(u32*)(rax + 0x18);
    /* 0cc98 */ /* cmp eax, *(u32*)(rbp - 0x20) */
    /* 0cc9b */ if ((eax != *(u32*)(rbp - 0x20))) goto L_cca7;
    /* 0cc9d */ rax = *(u64*)(rbp - 0x38);
    /* 0cca1 */ *(u64*)(rbp - 0x8) = rax;
    /* 0cca5 */ goto L_ext_ccbc;

    L_cca7:
    /* 0cca7 */ goto L_cca9;

    L_cca9:
    /* 0cca9 */ eax = *(u32*)(rbp - 0x28);
    /* 0ccac */ eax += 0x1;
    /* 0ccaf */ *(u32*)(rbp - 0x28) = eax;
    /* 0ccb2 */ goto L_cc3f;

    L_ccb4:
    /* 0ccb4 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0ccbc */ rax = *(u64*)(rbp - 0x8);
    /* 0ccc0 */ rsp += 0x40;
    /* 0ccc4 */ pop(rbp);
    /* 0ccc5 */ return rax;
}
