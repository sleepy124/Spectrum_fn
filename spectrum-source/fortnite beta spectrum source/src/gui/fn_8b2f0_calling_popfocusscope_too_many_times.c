// fn_8b2f0_calling_popfocusscope_too_many_times
// address 0x8b2f0  size 0x4b  instructions 17
// callers: fn_95f00_missing_endmultiselect, fn_960f0_calling_end_too_many_times, fn_c7960_endmultiselect_focusscope_mismatch
// str 0xe7cb4 "Calling PopFocusScope() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b2f0_calling_popfocusscope_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b2f0 */ rdx = *(u64*)(g_143850);
    /* 8b2f7 */ rcx = *(u64*)(rdx + 0x26E8);
    /* 8b2fe */ eax = *(u32*)(rdx + 0x1E70);
    /* 8b304 */ ecx = (s16)*(u16*)(rcx + 0xC);
    /* 8b308 */ /* cmp eax, ecx */
    /* 8b30a */ if (((s32)eax > (s32)ecx)) goto L_8b318;
    /* 8b30c */ rdi = (u64)&str_e7cb4; /* "Calling PopFocusScope() too many times!" */
    /* 8b313 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_8b318:
    /* 8b318 */ eax--;
    /* 8b31a */ ecx = 0x0;
    /* 8b31f */ *(u32*)(rdx + 0x1E70) = eax;
    /* 8b325 */ if (/* e */ flags) goto L_8b334;
    /* 8b327 */ rcx = *(u64*)(rdx + 0x1E78);
    /* 8b32e */ rax = (s64)eax;
    /* 8b330 */ ecx = *(u32*)(rcx rax * 8 - 0x8);

    L_8b334:
    /* 8b334 */ *(u32*)(rdx + 0x1D2C) = ecx;
    /* 8b33a */ return rax;
}
