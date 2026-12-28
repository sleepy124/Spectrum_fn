// fn_36a2f
// address 0x36a2f  size 0x96  instructions 50
// callers: (none)
// global g_36910 (width 8)
// global g_6cf6c (width 8)
// global g_6d077 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_36a2f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 36a2f */ push(r13);
    /* 36a31 */ push(r12);
    /* 36a33 */ push(rbp);
    /* 36a34 */ push(rbx);
    /* 36a35 */ rbx = (u64)&g_36910;
    /* 36a3c */ push(r8);
    /* 36a3e */ /* cmp *(u32*)(rbx + 0xAFA8), 0x0 */
    /* 36a45 */ if ((*(u32*)(rbx + 0xAFA8) /* s */ 0x0)) goto L_ext_36ac5; /* outside */
    /* 36a47 */ r12 = rsi;
    /* 36a4a */ ebp = edi;
    /* 36a4c */ /* cmp *(u32*)(rbx + 0x1E000), 0x0 */
    /* 36a53 */ if ((*(u32*)(rbx + 0x1E000) != 0x0)) goto L_36ab4;
    /* 36a55 */ push(0x5);
    /* 36a57 */ rdi = (u64)(rbx + 0x26000);
    /* 36a5e */ r13 = (u64)(rbx - 0x20C60);
    /* 36a65 */ pop(rdx);
    /* 36a66 */ esi = 0x10000;
    /* 36a6b */ call r13;
    /* 36a6e */ /* test eax, eax */
    /* 36a70 */ if (((eax & eax) == 0)) goto L_36a94;

    L_36a72:
    /* 36a72 */ rdx = (u64)&g_36910;
    /* 36a79 */ rsi = (u64)&g_6d077;
    /* 36a80 */ rdx -= 0x22650;
    /* 36a87 */ rdi = (u64)&g_6cf6c;
    /* 36a8e */ eax ^= eax;
    /* 36a90 */ call rdx;
    /* 36a92 */ goto L_ext_36ac5;

    L_36a94:
    /* 36a94 */ push(0x1);
    /* 36a96 */ rdi = (u64)(rbx + 0x36000);
    /* 36a9d */ pop(rdx);
    /* 36a9e */ esi = 0x10000;
    /* 36aa3 */ call r13;
    /* 36aa6 */ /* test eax, eax */
    /* 36aa8 */ if (((eax & eax) != 0)) goto L_36a72;
    /* 36aaa */ *(u32*)(rbx + 0x1E000) = 0x1;

    L_36ab4:
    /* 36ab4 */ pop(rcx);
    /* 36ab5 */ rsi = r12;
    /* 36ab8 */ pop(rbx);
    /* 36ab9 */ edi = ebp;
    /* 36abb */ pop(rbp);
    /* 36abc */ pop(r12);
    /* 36abe */ pop(r13);
    /* 36ac0 */ goto L_ext_69560;
    /* 36ac5 */ pop(rdx);
    /* 36ac6 */ eax |= 0xFFFFFFFF;
    /* 36ac9 */ pop(rbx);
    /* 36aca */ pop(rbp);
    /* 36acb */ pop(r12);
    /* 36acd */ pop(r13);
    /* 36acf */ return rax;
}
