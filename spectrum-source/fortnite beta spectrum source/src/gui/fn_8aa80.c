// fn_8aa80
// address 0x8aa80  size 0x24  instructions 9
// callers: fn_94590, fn_9dbd0, fn_afb40_call_should_only_done_while, fn_b4060_endtable_call_should_only_done, fn_c7960_endmultiselect_focusscope_mismatch, fn_d4d80_close
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8aa80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8aa80 */ rdx = *(u64*)(g_143850);
    /* 8aa87 */ rax = (s32)edi;
    /* 8aa8a */ /* cmp *(u8*)(rdx rax + 0xB36), 0x0 */
    /* 8aa92 */ if ((*(u8*)(rdx rax + 0xB36) == 0x0)) goto L_8aaa1;
    /* 8aa94 */ edi += 0x290;
    /* 8aa9a */ esi ^= esi;
    /* 8aa9c */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */

    L_8aaa1:
    /* 8aaa1 */ eax ^= eax;
    /* 8aaa3 */ return rax;
}
