// fn_83890
// address 0x83890  size 0x40  instructions 23
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83890 */ rax = (s32)*(u32*)(rdi + 0x1308);
    /* 83897 */ r8d = edx;
    /* 8389a */ ecx = (u64)(rax - 0x1);
    /* 8389d */ rax--;
    /* 838a0 */ /* asm: rax, rax, 0x1c */

    L_838a4:
    /* 838a4 */ /* test ecx, ecx */
    /* 838a6 */ if (((ecx & ecx) /* s */)) goto L_838ce;
    /* 838a8 */ rdx = *(u64*)(rdi + 0x1310);
    /* 838af */ rdx += rax;
    /* 838b2 */ /* cmp *(u32*)(rdx), esi */
    /* 838b4 */ if ((*(u32*)(rdx) != esi)) goto L_838c6;
    /* 838b6 */ /* cmp esi, 0x4 */
    /* 838b9 */ if ((esi == 0x4)) goto L_838c0;
    /* 838bb */ /* cmp esi, 0x3 */
    /* 838be */ if ((esi != 0x3)) goto L_ext_838d0; /* outside */

    L_838c0:
    /* 838c0 */ /* cmp *(u32*)(rdx + 0xC), r8d */
    /* 838c4 */ if ((*(u32*)(rdx + 0xC) == r8d)) goto L_ext_838d0; /* outside */

    L_838c6:
    /* 838c6 */ ecx--;
    /* 838c8 */ rax -= 0x1C;
    /* 838cc */ goto L_838a4;

    L_838ce:
    /* 838ce */ edx ^= edx;
    /* 838d0 */ /* asm: rdx, rax */
    /* 838d2 */ return rax;
}
