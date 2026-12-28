// fn_6f1d0
// address 0x6f1d0  size 0x26  instructions 12
// callers: fn_6a9d0, fn_6cc23
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f1d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f1d0 */ push(0x1);
    /* 6f1d2 */ edx = 0x45488;
    /* 6f1d7 */ pop(rax);
    /* 6f1d8 */ rcx = (u64)&g_3d810;

    L_6f1df:
    /* 6f1df */ /* cmp *(u32*)(rcx rdx - 0x3A000), edi */
    /* 6f1e6 */ if ((*(u32*)(rcx rdx - 0x3A000) == edi)) goto L_6f1f5;
    /* 6f1e8 */ eax++;
    /* 6f1ea */ rdx += 0x18;
    /* 6f1ee */ /* cmp eax, 0x8 */
    /* 6f1f1 */ if ((eax != 0x8)) goto L_6f1df;
    /* 6f1f3 */ eax ^= eax;

    L_6f1f5:
    /* 6f1f5 */ return rax;
}
