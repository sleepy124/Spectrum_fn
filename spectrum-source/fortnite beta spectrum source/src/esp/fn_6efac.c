// fn_6efac
// address 0x6efac  size 0x3a  instructions 20
// callers: fn_63810, fn_6d197_fortweaponpickaxeathena, fn_6d958_getskinnedmeshcomponentsforparttype, fn_6e608_gamepad_righttrigger, fn_6e751_playercontroller, fn_d9200_playercontroller, fn_da330, fn_daba0_infinity_landing_rejected_next_source, fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_de3c0_getinputmousedelta, fn_def20
// calls:   fn_6efe6
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6efac(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6efac */ push(r9);
    /* 6efae */ r8 = rdx;
    /* 6efb1 */ rax = (u64)&g_3d810;
    /* 6efb8 */ rcx = *(u64*)(rax + 0xAF20);
    /* 6efbf */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6efc4 */ /* test eax, eax */
    /* 6efc6 */ if (((eax & eax) != 0)) goto L_6efe4;
    /* 6efc8 */ /* test rcx, rcx */
    /* 6efcb */ dl = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* 6efce */ /* test rdi, rdi */
    /* 6efd1 */ al = (((rdi & rdi) != 0) ? 1 : 0); /* setne */
    /* 6efd4 */ /* test dl, al */
    /* 6efd6 */ if (((dl & al) == 0)) goto L_6efe4;
    /* 6efd8 */ /* test rsi, rsi */
    /* 6efdb */ if (((rsi & rsi) == 0)) goto L_6efe4;
    /* 6efdd */ rdx = r8;
    /* 6efe0 */ pop(r8);
    /* 6efe2 */ /* jmp rcx */

    L_6efe4:
    /* 6efe4 */ pop(rax);
    /* 6efe5 */ return rax;
}
