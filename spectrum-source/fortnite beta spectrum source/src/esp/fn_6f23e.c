// fn_6f23e
// address 0x6f23e  size 0x20  instructions 14
// callers: fn_63810, fn_67188, fn_67e9b, fn_68750_spread_hook_ranged_class_unavailable, fn_69c0e, fn_6a1b2, fn_6a5ca, fn_6b45b_chams_unavailable_player_mesh_rejected, fn_6b6e8, fn_6c071_heal, fn_6c25c, fn_6c421, fn_6d197_fortweaponpickaxeathena, fn_6d2cc, fn_6d958_getskinnedmeshcomponentsforparttype, fn_6da59, fn_6e7f2, fn_6e8f5, fn_6ea5b_fortpickup, fn_6eba0, fn_6ec08, fn_6ec6b, fn_6ed7e, fn_6f2c3, fn_d8870, fn_d8940, fn_d9200_playercontroller, fn_d92c0, fn_d93a0_primitivecomponent, fn_d9590, fn_d9a50, fn_d9d90, fn_d9f50_fortplayerpawnathena, fn_da330, fn_da380, fn_da400_setignorelookinput, fn_da600, fn_daba0_infinity_landing_rejected_next_source, fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_dcd50_enabled_2fx_close_menu_last, fn_dd210, fn_dd400, fn_de3c0_getinputmousedelta, fn_def20, fn_e3438_waiting_stable_playable_character
// calls:   fn_5a20_input_fwd_2f_right_2f, fn_6efe6
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f23e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f23e */ push(rcx);
    /* 6f23f */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6f244 */ /* test rdi, rdi */
    /* 6f247 */ if (((rdi & rdi) == 0)) goto L_6f25c;
    /* 6f249 */ /* test al, 0x1 */
    /* 6f24b */ if (((al & 0x1) != 0)) goto L_6f25c;
    /* 6f24d */ fn_5a20_input_fwd_2f_right_2f(a0, a1, a2, a3, a4, a5);
    /* 6f252 */ /* test al, al */
    /* 6f254 */ al = (((al & al) != 0) ? 1 : 0); /* setne */
    /* 6f257 */ eax = (u8)al;
    /* 6f25a */ goto L_ext_6f25e;

    L_6f25c:
    /* 6f25c */ eax ^= eax;
    /* 6f25e */ pop(rdx);
    /* 6f25f */ return rax;
}
