// fn_6200
// address 0x6200  size 0x185  instructions 93
// callers: fn_101b0_seq_nothing_playing, fn_10230_seq_couldn_t_load_s, fn_10c30_mesh_pawn, fn_12620_vtp_s, fn_12ee0, fn_20e0_fn_loadlevel_name_path_x, fn_275b_give_full_path_instead_e, fn_6690_bus_s_use_cosmetic_id, fn_6ba0, fn_6fe0_mount_mounting_s_content_only, fn_71dd_setcurrentmovementstyle, fn_73c0_p_gone, fn_75c0_mount_parts_loadable_yet_retrying, fn_7640_todm_level_loaded, fn_7770_todm_now_using_loaded_map, fn_7830_levels_loaded_fn_loadlevel_yet, fn_7bb0_cells_none_map_may_world, fn_7e39_cells_requested_d_cell_levels, fn_7f60_trophy_press_again_within_15, fn_8010_fn_seq_stop_pause_rate, fn_8430_255s_31s_15s, fn_86f0_mesh_loadable_yet_mounting_s, fn_88e0_spawned_s_s_0f_0f, fn_8e10_marker_position_unavailable, fn_9020_hit_s_s_but_couldn, fn_9420_file_fortnitegame_plugins_gamefeatures_s, fn_9ae0_gfstate_d_d_listed_lines, fn_9e10_d_plugins_match_s_s, fn_a7b0, fn_a910_use_package_path_without_umap, fn_ab90, fn_ad10_selectisland, fn_ae70, fn_aee0_matchmaking_context_found_you_lobby, fn_af50_mm_matchmaking_context_found_go, fn_b0a0, fn_b280_type_u_d_marker_s, fn_b410_vtp_flying_marker_0f_m, fn_b720_vehicle_desync_car_client_side, fn_c140_reg_s_found_among_d, fn_c5e0, fn_d470_skin_character_part_functions_found, fn_de00_name_helpers_p_getassetregistry_p, fn_e580, fn_ea60_skin_scanned_d_character_parts, fn_edc0_couldn_t_load_s, fn_efd0_todm_old_one_destroyed, fn_f720_trophy_lib_ctx_p_handle, fn_f8b5_trophy_registercontext_0x_08x, fn_fa34_trophy_gettrophyunlockstate_0x_08x_u, fn_fd40_seq_level_sequence_matching_s
// calls:   fn_15ab0, fn_15b40, fn_15b90, fn_bb00_data_goldhen_fn_log_prev
// global g_3c220 (width 8)
// global g_3e46e (width 8)
// global g_42490 (width 8)
// global g_42590 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6200(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06200 */ push(rbp);
    /* 06201 */ rbp = rsp;
    /* 06204 */ rsp -= 0x210;
    /* 0620b */ /* test al, al */
    /* 0620d */ if (((al & al) == 0)) goto L_6247;
    /* 0620f */ *(v4f32*)(rbp - 0x1D0) = xmm0;
    /* 06216 */ *(v4f32*)(rbp - 0x1C0) = xmm1;
    /* 0621d */ *(v4f32*)(rbp - 0x1B0) = xmm2;
    /* 06224 */ *(v4f32*)(rbp - 0x1A0) = xmm3;
    /* 0622b */ *(v4f32*)(rbp - 0x190) = xmm4;
    /* 06232 */ *(v4f32*)(rbp - 0x180) = xmm5;
    /* 06239 */ *(v4f32*)(rbp - 0x170) = xmm6;
    /* 06240 */ *(v4f32*)(rbp - 0x160) = xmm7;

    L_6247:
    /* 06247 */ *(u64*)(rbp - 0x1D8) = r9;
    /* 0624e */ *(u64*)(rbp - 0x1E0) = r8;
    /* 06255 */ *(u64*)(rbp - 0x1E8) = rcx;
    /* 0625c */ *(u64*)(rbp - 0x1F0) = rdx;
    /* 06263 */ *(u64*)(rbp - 0x8) = rdi;
    /* 06267 */ *(u64*)(rbp - 0x10) = rsi;
    /* 0626b */ rax = (u64)(rbp - 0x130);
    /* 06272 */ rcx = (u64)(rbp - 0x200);
    /* 06279 */ *(u64*)(rax + 0x10) = rcx;
    /* 0627d */ rcx = (u64)(rbp + 0x10);
    /* 06281 */ *(u64*)(rax + 0x8) = rcx;
    /* 06285 */ *(u32*)(rax + 0x4) = 0x30;
    /* 0628c */ *(u32*)(rax) = 0x10;
    /* 06292 */ rdi = (u64)(rbp - 0x110);
    /* 06299 */ rdx = *(u64*)(rbp - 0x10);
    /* 0629d */ rcx = (u64)(rbp - 0x130);
    /* 062a4 */ esi = 0x100;
    /* 062a9 */ fn_15b40(a0, a1, a2, a3, a4, a5);
    /* 062ae */ rax = (u64)(rbp - 0x130);
    /* 062b5 */ rdi = (u64)(rbp - 0x110);
    /* 062bc */ fn_bb00_data_goldhen_fn_log_prev(a0, a1, a2, a3, a4, a5);
    /* 062c1 */ rdi = (u64)(rbp - 0x110);
    /* 062c8 */ rsi = (u64)&g_3e46e;
    /* 062cf */ edx = 0x4;
    /* 062d4 */ fn_15b90(a0, a1, a2, a3, a4, a5);
    /* 062d9 */ /* cmp eax, 0x0 */
    /* 062dc */ if ((eax == 0x0)) goto L_62ff;
    /* 062de */ rcx = (u64)(rbp - 0x110);
    /* 062e5 */ rdi = (u64)&g_42490;
    /* 062ec */ esi = 0x100;
    /* 062f1 */ rdx = (u64)&g_3c220;
    /* 062f8 */ al = 0x0;
    /* 062fa */ fn_15ab0(a0, a1, a2, a3, a4, a5);

    L_62ff:
    /* 062ff */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 06304 */ if ((*(u64*)(rbp - 0x8) != 0x0)) goto L_630b;
    /* 06306 */ goto L_ext_63e0;

    L_630b:
    /* 0630b */ *(u32*)(rbp - 0x134) = 0x0;

    L_6315:
    /* 06315 */ rax = (s32)*(u32*)(rbp - 0x134);
    /* 0631c */ ecx = (s8)*(u8*)(rbp rax - 0x110);
    /* 06324 */ eax ^= eax;
    /* 06326 */ /* cmp ecx, 0x0 */
    /* 06329 */ *(u8*)(rbp - 0x201) = al;
    /* 0632f */ if (/* e */ flags) goto L_6344;
    /* 06331 */ /* cmp *(u32*)(rbp - 0x134), 0xFF */
    /* 0633b */ al = (((s32)*(u32*)(rbp - 0x134) < (s32)0xFF) ? 1 : 0); /* setl */
    /* 0633e */ *(u8*)(rbp - 0x201) = al;

    L_6344:
    /* 06344 */ al = *(u8*)(rbp - 0x201);
    /* 0634a */ /* test al, 0x1 */
    /* 0634c */ if (((al & 0x1) != 0)) goto L_6350;
    /* 0634e */ goto L_ext_6385;

    L_6350:
    /* 06350 */ rax = (s32)*(u32*)(rbp - 0x134);
    /* 06357 */ eax = (u8)*(u8*)(rbp rax - 0x110);
    /* 0635f */ dx = ax;
    /* 06362 */ rcx = (s32)*(u32*)(rbp - 0x134);
    /* 06369 */ rax = (u64)&g_42590;
    /* 06370 */ *(u16*)(rax rcx * 2) = dx;
    /* 06374 */ eax = *(u32*)(rbp - 0x134);
    /* 0637a */ eax += 0x1;
    /* 0637d */ *(u32*)(rbp - 0x134) = eax;
    /* 06383 */ goto L_6315;
    /* 06385 */ rcx = (s32)*(u32*)(rbp - 0x134);
    /* 0638c */ rax = (u64)&g_42590;
    /* 06393 */ *(u16*)(rax rcx * 2) = 0x0;
    /* 06399 */ rax = (u64)&g_42590;
    /* 063a0 */ *(u64*)(rbp - 0x148) = rax;
    /* 063a7 */ eax = *(u32*)(rbp - 0x134);
    /* 063ad */ eax += 0x1;
    /* 063b0 */ *(u32*)(rbp - 0x140) = eax;
    /* 063b6 */ eax = *(u32*)(rbp - 0x134);
    /* 063bc */ eax += 0x1;
    /* 063bf */ *(u32*)(rbp - 0x13C) = eax;
    /* 063c5 */ rax = *(u64*)(rbp - 0x8);
    /* 063c9 */ rax = *(u64*)(rax);
    /* 063cc */ rax = *(u64*)(rax + 0x298);
    /* 063d3 */ rdi = *(u64*)(rbp - 0x8);
    /* 063d7 */ rsi = (u64)(rbp - 0x148);
    /* 063de */ call rax;
    /* 063e0 */ rsp += 0x210;
    /* 063e7 */ pop(rbp);
    /* 063e8 */ return rax;
}
