// fn_8f920
// address 0x8f920  size 0x7c  instructions 27
// callers: fn_960f0_calling_end_too_many_times
// calls:   fn_88b30, fn_8f1c0
// global g_e7d2a (width 8)
// global g_143810 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f920(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f920 */ push(rbx);
    /* 8f921 */ rbx = *(u64*)(g_143850);
    /* 8f928 */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* 8f92f */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_8f99a;
    /* 8f931 */ eax ^= eax;
    /* 8f933 */ rdi = (u64)&g_e7d2a;
    /* 8f93a */ fn_8f1c0(a0, a1, a2, a3, a4, a5);
    /* 8f93f */ eax = *(u32*)(rbx + 0x2664);
    /* 8f945 */ eax &= 0xF;
    /* 8f948 */ /* cmp eax, 0x8 */
    /* 8f94b */ if ((eax != 0x8)) goto L_8f970;
    /* 8f94d */ /* cmp *(u32*)(rbx + 0x2678), 0x1 */
    /* 8f954 */ if (((s32)*(u32*)(rbx + 0x2678) <= (s32)0x1)) goto L_8f970;
    /* 8f956 */ rdi = *(u64*)(rbx + 0x2680);
    /* 8f95d */ rax = (u64)&g_143810;
    /* 8f964 */ /* test rdi, rdi */
    /* 8f967 */ if (((rdi & rdi) == 0)) rdi = rax;
    /* 8f96b */ fn_88b30(a0, a1, a2, a3, a4, a5);

    L_8f970:
    /* 8f970 */ *(u8*)(rbx + 0x1402) = 0x0;
    /* 8f977 */ rdi = (u64)(rbx + 0x2678);
    /* 8f97e */ *(u8*)(rbx + 0x2660) = 0x0;
    /* 8f985 */ *(u32*)(rbx + 0x2664) &= 0x0;
    /* 8f98c */ *(u64*)(rbx + 0x2670) &= 0x0;
    /* 8f994 */ pop(rbx);
    /* 8f995 */ return fn_8e730(a0, a1, a2, a3, a4, a5); /* tail */

    L_8f99a:
    /* 8f99a */ pop(rbx);
    /* 8f99b */ return rax;
}
