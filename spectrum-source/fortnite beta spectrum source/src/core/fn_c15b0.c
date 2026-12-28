// fn_c15b0
// address 0xc15b0  size 0x2f  instructions 17
// callers: fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c15b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c15b0 */ ecx = *(u32*)(rsi + 0x4);
    /* c15b3 */ /* ecx, 0x15 */
    /* c15b7 */ if (/* b */ flags) goto L_ext_c15df; /* outside */
    /* c15b9 */ ecx &= 0x101;
    /* c15bf */ edx = *(u32*)(rdi + 0x28);
    /* c15c2 */ eax = *(u32*)(rsi);
    /* c15c4 */ if (/* ne */ flags) goto L_c15d8;
    /* c15c6 */ *(u8*)(rsi + 0x28) = 0x1;
    /* c15ca */ /* cmp eax, edx */
    /* c15cc */ if ((eax != edx)) goto L_ext_c15df; /* outside */
    /* c15ce */ *(u32*)(rsi + 0x8) |= 0xFFFFFFFF;
    /* c15d2 */ *(u64*)(rdi + 0x20) &= 0x0;
    /* c15d7 */ return rax;

    L_c15d8:
    /* c15d8 */ /* cmp eax, edx */
    /* c15da */ if ((eax == edx)) goto L_ext_c15df; /* outside */
    /* c15dc */ *(u32*)(rdi + 0x24) = eax;
    /* c15df */ return rax;
}
