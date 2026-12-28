// fn_8af50
// address 0x8af50  size 0x2b  instructions 12
// callers: fn_8af80_invalid_flags_iswindowhovered, fn_8b080_calling_popstylecolor_too_many_times, fn_8b0e0_calling_popstylevar_too_many_times, fn_906b0_forgot_shutdown_platform_backend, fn_916f0_invalid_flags_isitemhovered, fn_95f00_missing_endmultiselect, fn_960f0_calling_end_too_many_times, fn_96520_missing_endtable, fn_b18d0_tablesetcolumnindex_invalid_column_index, fn_b4060_endtable_call_should_only_done, fn_c7960_endmultiselect_focusscope_mismatch
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8af50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8af50 */ push(rbx);
    /* 8af51 */ rbx = *(u64*)(g_143850);
    /* 8af58 */ rax = *(u64*)(rbx + 0x26B0);
    /* 8af5f */ /* test rax, rax */
    /* 8af62 */ if (((rax & rax) == 0)) goto L_8af73;
    /* 8af64 */ rdx = rdi;
    /* 8af67 */ rsi = *(u64*)(rbx + 0x26B8);
    /* 8af6e */ rdi = rbx;
    /* 8af71 */ call rax;

    L_8af73:
    /* 8af73 */ al = *(u8*)(rbx + 0x85);
    /* 8af79 */ pop(rbx);
    /* 8af7a */ return rax;
}
