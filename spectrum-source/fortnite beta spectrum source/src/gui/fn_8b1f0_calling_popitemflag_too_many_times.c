// fn_8b1f0_calling_popitemflag_too_many_times
// address 0x8b1f0  size 0x38  instructions 12
// callers: fn_95f00_missing_endmultiselect, fn_c6b20, fn_c9390_3ff_3ff_3ff_3ff, fn_ca290, fn_cffe0, fn_d1c30_previewing_picker, fn_d3eb0
// str 0xe7c3f "Calling PopItemFlag() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b1f0_calling_popitemflag_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b1f0 */ rdx = *(u64*)(g_143850);
    /* 8b1f7 */ eax = *(u32*)(rdx + 0x1E80);
    /* 8b1fd */ /* cmp eax, 0x1 */
    /* 8b200 */ if (((s32)eax > (s32)0x1)) goto L_8b20e;
    /* 8b202 */ rdi = (u64)&str_e7c3f; /* "Calling PopItemFlag() too many times!" */
    /* 8b209 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_8b20e:
    /* 8b20e */ rcx = *(u64*)(rdx + 0x1E88);
    /* 8b215 */ eax--;
    /* 8b217 */ *(u32*)(rdx + 0x1E80) = eax;
    /* 8b21d */ eax = *(u32*)(rcx rax * 4 - 0x4);
    /* 8b221 */ *(u32*)(rdx + 0x1D30) = eax;
    /* 8b227 */ return rax;
}
