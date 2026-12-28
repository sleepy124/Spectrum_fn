// fn_8b230_calling_enddisabled_too_many_times
// address 0x8b230  size 0x6d  instructions 23
// callers: fn_95f00_missing_endmultiselect, fn_c6b20, fn_c8b70, fn_ca290
// str 0xe7c65 "Calling EndDisabled() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b230_calling_enddisabled_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b230 */ rax = *(u64*)(g_143850);
    /* 8b237 */ edx = *(u32*)(rax + 0x24FC);
    /* 8b23d */ /* test dx, dx */
    /* 8b240 */ if (((dx & dx) /* g */)) goto L_8b24e;
    /* 8b242 */ rdi = (u64)&str_e7c65; /* "Calling EndDisabled() too many times!" */
    /* 8b249 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_8b24e:
    /* 8b24e */ edi = *(u32*)(rax + 0x1E80);
    /* 8b254 */ edx--;
    /* 8b256 */ rsi = *(u64*)(rax + 0x1E88);
    /* 8b25d */ *(u16*)(rax + 0x24FC) = dx;
    /* 8b264 */ ecx = *(u32*)(rax + 0x1D30);
    /* 8b26a */ edx = (u64)(rdi - 0x1);
    /* 8b26d */ *(u32*)(rax + 0x1E80) = edx;
    /* 8b273 */ rdx = (s32)edx;
    /* 8b276 */ /* ecx, 0xa */
    /* 8b27a */ edx = *(u32*)(rsi rdx * 4 - 0x4);
    /* 8b27e */ *(u32*)(rax + 0x1D30) = edx;
    /* 8b284 */ if (/* ae */ flags) goto L_8b29c;
    /* 8b286 */ /* edx, 0xa */
    /* 8b28a */ if (/* b */ flags) goto L_8b29c;
    /* 8b28c */ xmm0 = *(f32*)(rax + 0x24F8);
    /* 8b294 */ *(f32*)(rax + 0xC10) = xmm0;

    L_8b29c:
    /* 8b29c */ return rax;
}
