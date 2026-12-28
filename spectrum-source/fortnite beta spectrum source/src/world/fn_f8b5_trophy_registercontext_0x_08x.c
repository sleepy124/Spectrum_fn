// fn_f8b5_trophy_registercontext_0x_08x
// address 0xf8b5  size 0xed  instructions 59
// callers: (none)
// calls:   fn_15a90, fn_6200
// str 0x32812 "[trophy] RegisterContext -> 0x%08x"
// global g_3b69a (width 8)
// global g_4037d (width 8)
// global g_40dc8 (width 4)
// global g_40dcc (width 4)
// global g_4b7f0 (width 8)
// global g_4b800 (width 8)
// global g_4b820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f8b5_trophy_registercontext_0x_08x(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0f8b5 */ /* cmp *(u32*)(g_40dcc), 0x0 */
    /* 0f8bc */ if (((s32)*(u32*)(g_40dcc) >= (s32)0x0)) goto L_ext_f9fa; /* outside */
    /* 0f8c2 */ *(u32*)(rbp - 0x1C) = 0xFFFFFFFF;
    /* 0f8c9 */ rax = *(u64*)(g_4b7f0);
    /* 0f8d0 */ esi = *(u32*)(rbp - 0x10);
    /* 0f8d3 */ rdi = (u64)(rbp - 0x1C);
    /* 0f8d7 */ edx ^= edx;
    /* 0f8d9 */ ecx ^= ecx;
    /* 0f8db */ call rax;
    /* 0f8dd */ *(u32*)(rbp - 0x20) = eax;
    /* 0f8e0 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f8e4 */ edx = *(u32*)(rbp - 0x10);
    /* 0f8e7 */ ecx = *(u32*)(rbp - 0x20);
    /* 0f8ea */ r8d = *(u32*)(rbp - 0x1C);
    /* 0f8ee */ rsi = (u64)&g_4037d;
    /* 0f8f5 */ al = 0x0;
    /* 0f8f7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f8fc */ /* cmp *(u32*)(rbp - 0x20), 0x0 */
    /* 0f900 */ if ((*(u32*)(rbp - 0x20) != 0x0)) goto L_f953;
    /* 0f902 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f906 */ rsi = (u64)&g_3b69a;
    /* 0f90d */ al = 0x0;
    /* 0f90f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f914 */ rax = *(u64*)(g_4b800);
    /* 0f91b */ edi = *(u32*)(rbp - 0x1C);
    /* 0f91e */ esi = *(u32*)(g_40dc8);
    /* 0f924 */ ecx ^= ecx;
    /* 0f926 */ edx = ecx;
    /* 0f928 */ call rax;
    /* 0f92a */ *(u32*)(rbp - 0x20) = eax;
    /* 0f92d */ rdi = *(u64*)(rbp - 0x8);
    /* 0f931 */ edx = *(u32*)(rbp - 0x20);
    /* 0f934 */ rsi = (u64)&str_32812; /* "[trophy] RegisterContext -> 0x%08x" */
    /* 0f93b */ al = 0x0;
    /* 0f93d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f942 */ /* cmp *(u32*)(rbp - 0x20), 0x0 */
    /* 0f946 */ if ((*(u32*)(rbp - 0x20) != 0x0)) goto L_f951;
    /* 0f948 */ eax = *(u32*)(rbp - 0x1C);
    /* 0f94b */ *(u32*)(g_40dcc) = eax;

    L_f951:
    /* 0f951 */ goto L_f953;

    L_f953:
    /* 0f953 */ /* cmp *(u32*)(g_40dcc), 0x0 */
    /* 0f95a */ if (((s32)*(u32*)(g_40dcc) >= (s32)0x0)) goto L_ext_f9f8; /* outside */
    /* 0f960 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 0f967 */ eax ^= eax;
    /* 0f969 */ /* cmp *(u32*)(rbp - 0x24), 0x20 */
    /* 0f96d */ *(u8*)(rbp - 0x31) = al;
    /* 0f970 */ if (/* ge */ flags) goto L_f97f;
    /* 0f972 */ /* cmp *(u32*)(g_40dcc), 0x0 */
    /* 0f979 */ al = (((s32)*(u32*)(g_40dcc) < (s32)0x0) ? 1 : 0); /* setl */
    /* 0f97c */ *(u8*)(rbp - 0x31) = al;

    L_f97f:
    /* 0f97f */ al = *(u8*)(rbp - 0x31);
    /* 0f982 */ /* test al, 0x1 */
    /* 0f984 */ if (((al & 0x1) != 0)) goto L_f988;
    /* 0f986 */ goto L_ext_f9e0;

    L_f988:
    /* 0f988 */ rdi = (u64)&g_4b820;
    /* 0f98f */ esi ^= esi;
    /* 0f991 */ edx = 0x40;
    /* 0f996 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0f99b */ *(u32*)(rbp - 0x18) = 0x0;
}
