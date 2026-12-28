// fn_fa34_trophy_gettrophyunlockstate_0x_08x_u
// address 0xfa34  size 0x79  instructions 62
// callers: (none)
// calls:   fn_15a80, fn_6200, fn_fd10
// str 0x32ad0 "[trophy] GetTrophyUnlockState -> 0x%08x: %u trophies, %d already unlocked"
// global g_3dde2 (width 8)
// global g_40dc8 (width 4)
// global g_40dcc (width 4)
// global g_4b7d0 (width 1)
// global g_4b7d4 (width 4)
// global g_4b7d8 (width 4)
// global g_4b808 (width 8)
// global g_4b820 (width 8)
// global g_4b860 (width 4)
// global g_4b864 (width 4)
// global g_4b868 (width 8)
// global g_4b870 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_fa34_trophy_gettrophyunlockstate_0x_08x_u(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0fa34 */ rax = *(u64*)(g_4b808);
    /* 0fa3b */ edi = *(u32*)(g_40dcc);
    /* 0fa41 */ esi = *(u32*)(g_40dc8);
    /* 0fa47 */ rdx = (u64)&g_4b820;
    /* 0fa4e */ rcx = (u64)(rbp - 0x18);
    /* 0fa52 */ call rax;
    /* 0fa54 */ *(u32*)(rbp - 0x28) = eax;
    /* 0fa57 */ *(u32*)(rbp - 0x2C) = 0x0;
    /* 0fa5e */ *(u32*)(rbp - 0x30) = 0x0;

    L_fa65:
    /* 0fa65 */ ecx = *(u32*)(rbp - 0x30);
    /* 0fa68 */ eax ^= eax;
    /* 0fa6a */ /* cmp ecx, *(u32*)(rbp - 0x18) */
    /* 0fa6d */ *(u8*)(rbp - 0x32) = al;
    /* 0fa70 */ if (/* ae */ flags) goto L_fa7f;
    /* 0fa72 */ /* cmp *(u32*)(rbp - 0x30), 0x80 */
    /* 0fa79 */ al = (((u32)*(u32*)(rbp - 0x30) < (u32)0x80) ? 1 : 0); /* setb */
    /* 0fa7c */ *(u8*)(rbp - 0x32) = al;

    L_fa7f:
    /* 0fa7f */ al = *(u8*)(rbp - 0x32);
    /* 0fa82 */ /* test al, 0x1 */
    /* 0fa84 */ if (((al & 0x1) != 0)) goto L_fa88;
    /* 0fa86 */ goto L_ext_faad;

    L_fa88:
    /* 0fa88 */ esi = *(u32*)(rbp - 0x30);
    /* 0fa8b */ rdi = (u64)&g_4b820;
    /* 0fa92 */ fn_fd10(a0, a1, a2, a3, a4, a5);
    /* 0fa97 */ al &= 0x1;
    /* 0fa99 */ eax = (u8)al;
    /* 0fa9c */ eax += *(u32*)(rbp - 0x2C);
    /* 0fa9f */ *(u32*)(rbp - 0x2C) = eax;
    /* 0faa2 */ eax = *(u32*)(rbp - 0x30);
    /* 0faa5 */ eax += 0x1;
    /* 0faa8 */ *(u32*)(rbp - 0x30) = eax;
    /* 0faab */ goto L_fa65;
    /* 0faad */ rdi = *(u64*)(rbp - 0x8);
    /* 0fab1 */ edx = *(u32*)(rbp - 0x28);
    /* 0fab4 */ ecx = *(u32*)(rbp - 0x18);
    /* 0fab7 */ r8d = *(u32*)(rbp - 0x2C);
    /* 0fabb */ rsi = (u64)&str_32ad0; /* "[trophy] GetTrophyUnlockState -> 0x%08x:" */
    /* 0fac2 */ al = 0x0;
    /* 0fac4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0fac9 */ /* cmp *(u32*)(rbp - 0x28), 0x0 */
    /* 0facd */ if ((*(u32*)(rbp - 0x28) != 0x0)) goto L_ext_fad5; /* outside */
    /* 0facf */ /* cmp *(u32*)(rbp - 0x18), 0x0 */
    /* 0fad3 */ if ((*(u32*)(rbp - 0x18) != 0x0)) goto L_ext_fad7; /* outside */
    /* 0fad5 */ goto L_ext_fb34;
    /* 0fad7 */ eax = *(u32*)(rbp - 0x18);
    /* 0fada */ *(u32*)(g_4b7d8) = eax;
    /* 0fae0 */ *(u32*)(g_4b7d4) = 0x1;
    /* 0faea */ *(u32*)(g_4b860) = 0x0;
    /* 0faf4 */ *(u32*)(g_4b864) = 0x0;
    /* 0fafe */ *(u8*)(g_4b7d0) = 0x1;
    /* 0fb05 */ rax = *(u64*)(rbp - 0x8);
    /* 0fb09 */ *(u64*)(g_4b868) = rax;
    /* 0fb10 */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 0fb15 */ rax += 0x493E0;
    /* 0fb1b */ *(u64*)(g_4b870) = rax;
    /* 0fb22 */ rdi = *(u64*)(rbp - 0x8);
    /* 0fb26 */ rsi = (u64)&g_3dde2;
    /* 0fb2d */ al = 0x0;
    /* 0fb2f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0fb34 */ rsp += 0x50;
    /* 0fb38 */ pop(rbp);
    /* 0fb39 */ return rax;
}
