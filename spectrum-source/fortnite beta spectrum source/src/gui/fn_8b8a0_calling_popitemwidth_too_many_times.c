// fn_8b8a0_calling_popitemwidth_too_many_times
// address 0x8b8a0  size 0x44  instructions 14
// callers: fn_b31c0, fn_c6e60, fn_cede0, fn_cffe0, fn_d1c30_previewing_picker, fn_d3b40
// str 0xe7cfc "Calling PopItemWidth() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b8a0_calling_popitemwidth_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b8a0 */ rax = *(u64*)(g_143850);
    /* 8b8a7 */ rdx = *(u64*)(rax + 0x1390);
    /* 8b8ae */ eax = *(u32*)(rdx + 0x1E8);
    /* 8b8b4 */ /* test eax, eax */
    /* 8b8b6 */ if (((eax & eax) /* g */)) goto L_8b8c4;
    /* 8b8b8 */ rdi = (u64)&str_e7cfc; /* "Calling PopItemWidth() too many times!" */
    /* 8b8bf */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_8b8c4:
    /* 8b8c4 */ rcx = *(u64*)(rdx + 0x1F0);
    /* 8b8cb */ esi = eax;
    /* 8b8cd */ eax--;
    /* 8b8cf */ xmm0 = *(f32*)(rcx rsi * 4 - 0x4);
    /* 8b8d5 */ *(u32*)(rdx + 0x1E8) = eax;
    /* 8b8db */ *(f32*)(rdx + 0x1E0) = xmm0;
    /* 8b8e3 */ return rax;
}
