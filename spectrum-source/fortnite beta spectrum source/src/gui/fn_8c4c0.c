// fn_8c4c0
// address 0x8c4c0  size 0x49  instructions 23
// callers: fn_9e320
// calls:   fn_838f0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c4c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c4c0 */ r8 = *(u64*)(g_143850);
    /* 8c4c7 */ rdx = (s32)*(u32*)(r8 + 0x1EA0);
    /* 8c4ce */ esi = (u64)(rdx - 0x1);
    /* 8c4d1 */ rdx--;
    /* 8c4d4 */ /* asm: rdx, rdx, 0x38 */

    L_8c4d8:
    /* 8c4d8 */ /* test esi, esi */
    /* 8c4da */ if (((esi & esi) /* s */)) goto L_8c507;
    /* 8c4dc */ rax = *(u64*)(r8 + 0x1EA8);
    /* 8c4e3 */ rcx = *(u64*)(rax rdx + 0x8);
    /* 8c4e8 */ /* test rcx, rcx */
    /* 8c4eb */ if (((rcx & rcx) == 0)) goto L_8c4ff;
    /* 8c4ed */ /* test *(u8*)(rcx + 0x17), 0x8 */
    /* 8c4f1 */ if (((*(u8*)(rcx + 0x17) & 0x8) == 0)) goto L_8c4ff;
    /* 8c4f3 */ rdi = rcx;
    /* 8c4f6 */ fn_838f0(a0, a1, a2, a3, a4, a5);
    /* 8c4fb */ /* test al, al */
    /* 8c4fd */ if (((al & al) != 0)) goto L_ext_8c509; /* outside */

    L_8c4ff:
    /* 8c4ff */ esi--;
    /* 8c501 */ rdx -= 0x38;
    /* 8c505 */ goto L_8c4d8;

    L_8c507:
    /* 8c507 */ ecx ^= ecx;
    /* 8c509 */ /* asm: rcx, rax */
    /* 8c50b */ return rax;
}
