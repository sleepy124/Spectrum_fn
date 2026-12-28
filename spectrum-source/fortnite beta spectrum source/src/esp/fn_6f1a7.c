// fn_6f1a7
// address 0x6f1a7  size 0x29  instructions 14
// callers: fn_63810, fn_67e9b, fn_69c0e, fn_6b45b_chams_unavailable_player_mesh_rejected, fn_6c071_heal, fn_6d63e, fn_6d958_getskinnedmeshcomponentsforparttype, fn_6f14d, fn_d94e0, fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_6efe6
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f1a7(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f1a7 */ /* test rdi, rdi */
    /* 6f1aa */ if (((rdi & rdi) == 0)) goto L_6f1cf;
    /* 6f1ac */ push(rcx);
    /* 6f1ad */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6f1b2 */ /* test eax, eax */
    /* 6f1b4 */ if (((eax & eax) != 0)) goto L_6f1cd;
    /* 6f1b6 */ rax = (u64)&g_3d810;
    /* 6f1bd */ rax = *(u64*)(rax + 0xAF10);
    /* 6f1c4 */ pop(rdx);
    /* 6f1c5 */ rax += 0x7D5160;
    /* 6f1cb */ /* jmp rax */

    L_6f1cd:
    /* 6f1cd */ pop(rax);
    /* 6f1ce */ return rax;

    L_6f1cf:
    /* 6f1cf */ return rax;
}
