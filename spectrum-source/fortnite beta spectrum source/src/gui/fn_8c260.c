// fn_8c260
// address 0x8c260  size 0x3d  instructions 19
// callers: fn_8c2a0, fn_94000, fn_94770, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c260(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c260 */ rsi = *(u64*)(g_143850);
    /* 8c267 */ rax = (s32)*(u32*)(rsi + 0x1EA0);
    /* 8c26e */ ecx = (u64)(rax - 0x1);
    /* 8c271 */ rax--;
    /* 8c274 */ /* asm: rax, rax, 0x38 */

    L_8c278:
    /* 8c278 */ /* test ecx, ecx */
    /* 8c27a */ if (((ecx & ecx) /* s */)) goto L_8c29b;
    /* 8c27c */ rdx = *(u64*)(rsi + 0x1EA8);
    /* 8c283 */ rdx = *(u64*)(rdx rax + 0x8);
    /* 8c288 */ /* test rdx, rdx */
    /* 8c28b */ if (((rdx & rdx) == 0)) goto L_8c293;
    /* 8c28d */ /* test *(u8*)(rdx + 0x17), 0x8 */
    /* 8c291 */ if (((*(u8*)(rdx + 0x17) & 0x8) != 0)) goto L_ext_8c29d; /* outside */

    L_8c293:
    /* 8c293 */ ecx--;
    /* 8c295 */ rax -= 0x38;
    /* 8c299 */ goto L_8c278;

    L_8c29b:
    /* 8c29b */ edx ^= edx;
    /* 8c29d */ /* asm: rdx, rax */
    /* 8c29f */ return rax;
}
