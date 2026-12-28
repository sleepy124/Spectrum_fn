// fn_83c10
// address 0x83c10  size 0x4d  instructions 22
// callers: fn_8dc00, fn_8e260
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83c10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83c10 */ rdx = *(u64*)(g_143850);
    /* 83c17 */ eax ^= eax;
    /* 83c19 */ ecx = *(u32*)(rdx + 0x1404);
    /* 83c1f */ /* test ecx, ecx */
    /* 83c21 */ if (((ecx & ecx) == 0)) goto L_83c36;
    /* 83c23 */ al = *(u8*)(rdx + 0x1416);
    /* 83c29 */ /* test al, al */
    /* 83c2b */ if (((al & al) == 0)) goto L_83c36;
    /* 83c2d */ /* cmp *(u32*)(rdx + 0x1D70), ecx */
    /* 83c33 */ al = ((*(u32*)(rdx + 0x1D70) == ecx) ? 1 : 0); /* sete */

    L_83c36:
    /* 83c36 */ /* cmp *(u8*)(rdx + 0x1EE0), 0x0 */
    /* 83c3d */ if ((*(u8*)(rdx + 0x1EE0) == 0x0)) goto L_83c55;
    /* 83c3f */ /* cmp *(u64*)(rdx + 0x1EE8), 0x0 */
    /* 83c47 */ if ((*(u64*)(rdx + 0x1EE8) == 0x0)) goto L_83c55;
    /* 83c49 */ push(0x2);
    /* 83c4b */ pop(rcx);
    /* 83c4c */ /* cmp *(u8*)(rdx + 0x1EE1), 0x1 */
    /* 83c53 */ if ((*(u8*)(rdx + 0x1EE1) == 0x1)) goto L_83c5b;

    L_83c55:
    /* 83c55 */ eax = (u8)al;
    /* 83c58 */ ecx = (u64)(rax + 0x1);

    L_83c5b:
    /* 83c5b */ /* asm: ecx, eax */
    /* 83c5c */ return rax;
}
