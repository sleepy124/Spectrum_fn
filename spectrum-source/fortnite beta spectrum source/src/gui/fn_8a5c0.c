// fn_8a5c0
// address 0x8a5c0  size 0x1c  instructions 7
// callers: fn_9def0_sourceextern, fn_afb40_call_should_only_done_while, fn_ba5b0, fn_d4d80_close
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a5c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a5c0 */ rdx = *(u64*)(g_143850);
    /* 8a5c7 */ rax = (s32)edi;
    /* 8a5ca */ /* cmp *(u8*)(rdx rax + 0xF0), 0x0 */
    /* 8a5d2 */ if ((*(u8*)(rdx rax + 0xF0) == 0x0)) goto L_8a5d9;
    /* 8a5d4 */ return fn_8a590(a0, a1, a2, a3, a4, a5); /* tail */

    L_8a5d9:
    /* 8a5d9 */ eax ^= eax;
    /* 8a5db */ return rax;
}
