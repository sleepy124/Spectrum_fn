// fn_8b970
// address 0x8b970  size 0x44  instructions 14
// callers: fn_8b9d0, fn_8ba30, fn_9cbc0_s_s_08x, fn_ca290
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b970(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b970 */ rdx = *(u64*)(g_143850);
    /* 8b977 */ rax = *(u64*)(rdx + 0x1390);
    /* 8b97e */ /* cmp *(u64*)(rax + 0x1C0), 0x0 */
    /* 8b986 */ if ((*(u64*)(rax + 0x1C0) != 0x0)) goto L_8b992;
    /* 8b988 */ /* cmp *(u64*)(rdx + 0x21C8), 0x0 */
    /* 8b990 */ if ((*(u64*)(rdx + 0x21C8) == 0x0)) goto L_8b9a4;

    L_8b992:
    /* 8b992 */ xmm0 = *(f32*)(rax + 0x240);
    /* 8b99a */ xmm1 = *(f32*)(rax + 0x244);
    /* 8b9a2 */ goto L_ext_8b9b4;

    L_8b9a4:
    /* 8b9a4 */ xmm0 = *(f32*)(rax + 0x270);
    /* 8b9ac */ xmm1 = *(f32*)(rax + 0x274);
    /* 8b9b4 */ xmm3 = *(f32*)(rax + 0x11C);
    /* 8b9bc */ xmm2 = *(f32*)(rax + 0x118);
    /* 8b9c4 */ return fn_84400(a0, a1, a2, a3, a4, a5); /* tail */
}
