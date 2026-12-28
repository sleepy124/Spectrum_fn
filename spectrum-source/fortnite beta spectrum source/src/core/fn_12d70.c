// fn_12d70
// address 0x12d70  size 0x46  instructions 24
// callers: (none)
// global g_42ab0 (width 4)
// global g_42ac0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12d70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12d70 */ push(rbp);
    /* 12d71 */ rbp = rsp;
    /* 12d74 */ *(u64*)(rbp - 0x10) = rdi;
    /* 12d78 */ *(u32*)(rbp - 0x14) = 0x0;

    L_12d7f:
    /* 12d7f */ eax = *(u32*)(rbp - 0x14);
    /* 12d82 */ /* cmp eax, *(u32*)(g_42ab0) */
    /* 12d88 */ if (((s32)eax >= (s32)*(u32*)(g_42ab0))) goto L_12db2;
    /* 12d8a */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 12d8e */ rax = (u64)&g_42ac0;
    /* 12d95 */ rax = *(u64*)(rax rcx * 8);
    /* 12d99 */ /* cmp rax, *(u64*)(rbp - 0x10) */
    /* 12d9d */ if ((rax != *(u64*)(rbp - 0x10))) goto L_12da5;
    /* 12d9f */ *(u8*)(rbp - 0x1) = 0x1;
    /* 12da3 */ goto L_ext_12db6;

    L_12da5:
    /* 12da5 */ goto L_12da7;

    L_12da7:
    /* 12da7 */ eax = *(u32*)(rbp - 0x14);
    /* 12daa */ eax += 0x1;
    /* 12dad */ *(u32*)(rbp - 0x14) = eax;
    /* 12db0 */ goto L_12d7f;

    L_12db2:
    /* 12db2 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 12db6 */ al = *(u8*)(rbp - 0x1);
    /* 12db9 */ al &= 0x1;
    /* 12dbb */ pop(rbp);
    /* 12dbc */ return rax;
}
