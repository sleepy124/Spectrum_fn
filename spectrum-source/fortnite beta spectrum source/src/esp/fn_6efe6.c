// fn_6efe6
// address 0x6efe6  size 0x39  instructions 15
// callers: fn_63810, fn_67e9b, fn_69c0e, fn_6a9d0, fn_6b6e8, fn_6c25c, fn_6c778_signature_bindings_exit_guard_validated, fn_6d63e, fn_6e127, fn_6eaca, fn_6efac, fn_6f1a7, fn_6f1f6, fn_6f23e, fn_6f2a2, fn_6f318, fn_6f341, fn_70120_loaded_config_02d, fn_73010, fn_d88e0, fn_d8f30, fn_d9200_playercontroller, fn_d9d90, fn_da330, fn_dc070, fn_dcd50_enabled_2fx_close_menu_last, fn_dd210, fn_dd400, fn_dd470, fn_de3c0_getinputmousedelta, fn_de790, fn_e3438_waiting_stable_playable_character
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6efe6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6efe6 */ rax = (u64)&g_3d810;
    /* 6efed */ /* cmp *(u32*)(rax + 0xAFA8), 0x0 */
    /* 6eff4 */ if ((*(u32*)(rax + 0xAFA8) /* ns */ 0x0)) goto L_6effa;

    L_6eff6:
    /* 6eff6 */ push(0x1);
    /* 6eff8 */ pop(rax);
    /* 6eff9 */ return rax;

    L_6effa:
    /* 6effa */ rdx = *(u64*)(rax + 0xAF10);
    /* 6f001 */ /* test rdx, rdx */
    /* 6f004 */ if (((rdx & rdx) != 0)) goto L_6f009;

    L_6f006:
    /* 6f006 */ eax ^= eax;
    /* 6f008 */ return rax;

    L_6f009:
    /* 6f009 */ /* cmp *(u8*)(rdx + 0x14E058C0), 0x0 */
    /* 6f010 */ if ((*(u8*)(rdx + 0x14E058C0) == 0x0)) goto L_6f006;
    /* 6f012 */ /* asm: dword ptr [rax + 0xafa8], 0x80000000 */
    /* 6f01d */ goto L_6eff6;
}
