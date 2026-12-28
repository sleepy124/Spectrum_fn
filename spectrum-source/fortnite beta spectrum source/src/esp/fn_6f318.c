// fn_6f318
// address 0x6f318  size 0x15  instructions 9
// callers: fn_63810, fn_6d197_fortweaponpickaxeathena, fn_6d958_getskinnedmeshcomponentsforparttype, fn_6e608_gamepad_righttrigger, fn_6e751_playercontroller, fn_6e9ea_fortcontrollercomponent_interaction, fn_d9200_playercontroller, fn_d92c0, fn_da400_setignorelookinput, fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_de3c0_getinputmousedelta
// calls:   fn_6efe6
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f318(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f318 */ push(r8);
    /* 6f31a */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6f31f */ /* test eax, eax */
    /* 6f321 */ if (((eax & eax) != 0)) goto L_6f329;
    /* 6f323 */ pop(rcx);
    /* 6f324 */ goto L_ext_13b00;

    L_6f329:
    /* 6f329 */ eax ^= eax;
    /* 6f32b */ pop(rdx);
    /* 6f32c */ return rax;
}
