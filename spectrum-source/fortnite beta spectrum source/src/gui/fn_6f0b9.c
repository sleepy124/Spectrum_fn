// fn_6f0b9
// address 0x6f0b9  size 0x31  instructions 17
// callers: fn_6a9d0, fn_df920_advanced_tabs
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f0b9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f0b9 */ /* asm: edi, eax */
    /* 6f0ba */ /* cmp eax, 0xA8 */
    /* 6f0bf */ if (((u32)eax > (u32)0xA8)) goto L_6f0e8;
    /* 6f0c1 */ edx = eax;
    /* 6f0c3 */ /* asm: rdx, rdx, 0x18 */
    /* 6f0c7 */ rdx += 0x2000;

    L_6f0ce:
    /* 6f0ce */ /* test eax, eax */
    /* 6f0d0 */ if (((eax & eax) == 0)) goto L_ext_6f0ea; /* outside */
    /* 6f0d2 */ rcx = (u64)&g_3d810;
    /* 6f0d9 */ /* cmp *(u32*)(rcx rdx), 0x0 */
    /* 6f0dd */ if ((*(u32*)(rcx rdx) == 0x0)) goto L_6f0e7;
    /* 6f0df */ rdx -= 0x18;
    /* 6f0e3 */ eax--;
    /* 6f0e5 */ goto L_6f0ce;

    L_6f0e7:
    /* 6f0e7 */ return rax;

    L_6f0e8:
    /* 6f0e8 */ eax ^= eax;
    /* 6f0ea */ return rax;
}
