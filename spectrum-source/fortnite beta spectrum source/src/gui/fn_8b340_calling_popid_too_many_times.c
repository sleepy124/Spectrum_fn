// fn_8b340_calling_popid_too_many_times
// address 0x8b340  size 0x2e  instructions 10
// callers: fn_95f00_missing_endmultiselect, fn_965b0_collapse, fn_b2fd0_columns, fn_b4060_endtable_call_should_only_done, fn_c0ab0, fn_c6b20, fn_c6e60, fn_ca290, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d1c30_previewing_picker, fn_d3b40, fn_d4c50_mismatched_begintabbar_endtabbar
// str 0xe7cdc "Calling PopID() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b340_calling_popid_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b340 */ rax = *(u64*)(g_143850);
    /* 8b347 */ rdx = *(u64*)(rax + 0x1390);
    /* 8b34e */ eax = *(u32*)(rdx + 0x108);
    /* 8b354 */ /* cmp eax, 0x1 */
    /* 8b357 */ if (((s32)eax > (s32)0x1)) goto L_8b365;
    /* 8b359 */ rdi = (u64)&str_e7cdc; /* "Calling PopID() too many times!" */
    /* 8b360 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_8b365:
    /* 8b365 */ eax--;
    /* 8b367 */ *(u32*)(rdx + 0x108) = eax;
    /* 8b36d */ return rax;
}
