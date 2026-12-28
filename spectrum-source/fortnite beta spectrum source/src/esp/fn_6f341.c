// fn_6f341
// address 0x6f341  size 0x14  instructions 9
// callers: fn_63810, fn_6b6e8, fn_6c421, fn_6d197_fortweaponpickaxeathena, fn_d8940, fn_d9d90, fn_da380, fn_da400_setignorelookinput, fn_daba0_infinity_landing_rejected_next_source, fn_dcd50_enabled_2fx_close_menu_last, fn_e3438_waiting_stable_playable_character
// calls:   fn_6efe6
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f341(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f341 */ push(rsi);
    /* 6f342 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6f347 */ /* test eax, eax */
    /* 6f349 */ if (((eax & eax) != 0)) goto L_6f351;
    /* 6f34b */ pop(rcx);
    /* 6f34c */ return fn_5970(a0, a1, a2, a3, a4, a5); /* tail */

    L_6f351:
    /* 6f351 */ eax ^= eax;
    /* 6f353 */ pop(rdx);
    /* 6f354 */ return rax;
}
