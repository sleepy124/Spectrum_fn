// fn_13b20
// address 0x13b20  size 0x13a  instructions 86
// callers: (none)
// calls:   fn_15a90, fn_15ab0, fn_1c40
// global g_3cfa0 (width 8)
// global g_409b4 (width 4)
// global g_40e50 (width 8)
// global g_42490 (width 8)
// global g_4b888 (width 8)
// global g_4b890 (width 8)
// global g_4b898 (width 8)
// global g_4e910 (width 8)
// global g_4eaf0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13b20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13b20 */ push(rbp);
    /* 13b21 */ rbp = rsp;
    /* 13b24 */ rsp -= 0x30;
    /* 13b28 */ /* cmp *(u32*)(g_409b4), 0x0 */
    /* 13b2f */ if (((s32)*(u32*)(g_409b4) >= (s32)0x0)) goto L_13b3a;
    /* 13b31 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 13b35 */ goto L_ext_13c70;

    L_13b3a:
    /* 13b3a */ (**(u64*)(g_4b888))();
    /* 13b40 */ *(u32*)(rbp - 0x8) = eax;
    /* 13b43 */ /* cmp *(u32*)(rbp - 0x8), 0x1 */
    /* 13b47 */ if ((*(u32*)(rbp - 0x8) != 0x1)) goto L_13b52;
    /* 13b49 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 13b4d */ goto L_ext_13c70;

    L_13b52:
    /* 13b52 */ /* cmp *(u32*)(rbp - 0x8), 0x2 */
    /* 13b56 */ if ((*(u32*)(rbp - 0x8) != 0x2)) goto L_ext_13c5c; /* outside */
    /* 13b5c */ rdi = (u64)(rbp - 0x18);
    /* 13b60 */ esi ^= esi;
    /* 13b62 */ edx = 0x10;
    /* 13b67 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 13b6c */ rdi = (u64)(rbp - 0x18);
    /* 13b70 */ (**(u64*)(g_4b890))();
    /* 13b76 */ /* cmp *(u32*)(rbp - 0x18), 0x0 */
    /* 13b7a */ if ((*(u32*)(rbp - 0x18) != 0x0)) goto L_13c40;
    /* 13b80 */ *(u32*)(rbp - 0x1C) = 0x0;

    L_13b87:
    /* 13b87 */ eax ^= eax;
    /* 13b89 */ /* cmp *(u32*)(rbp - 0x1C), 0x77 */
    /* 13b8d */ *(u8*)(rbp - 0x1D) = al;
    /* 13b90 */ if (/* ge */ flags) goto L_13baa;
    /* 13b92 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 13b96 */ rax = (u64)&g_4e910;
    /* 13b9d */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 13ba1 */ /* cmp eax, 0x0 */
    /* 13ba4 */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 13ba7 */ *(u8*)(rbp - 0x1D) = al;

    L_13baa:
    /* 13baa */ al = *(u8*)(rbp - 0x1D);
    /* 13bad */ /* test al, 0x1 */
    /* 13baf */ if (((al & 0x1) != 0)) goto L_13bb3;
    /* 13bb1 */ goto L_13c16;

    L_13bb3:
    /* 13bb3 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 13bb7 */ rax = (u64)&g_4e910;
    /* 13bbe */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 13bc2 */ /* cmp eax, 0x80 */
    /* 13bc7 */ if (((s32)eax >= (s32)0x80)) goto L_13bdd;
    /* 13bc9 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 13bcd */ rax = (u64)&g_4e910;
    /* 13bd4 */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 13bd8 */ *(u32*)(rbp - 0x24) = eax;
    /* 13bdb */ goto L_13be7;

    L_13bdd:
    /* 13bdd */ eax = 0x3F;
    /* 13be2 */ *(u32*)(rbp - 0x24) = eax;
    /* 13be5 */ goto L_13be7;

    L_13be7:
    /* 13be7 */ eax = *(u32*)(rbp - 0x24);
    /* 13bea */ dl = al;
    /* 13bec */ rcx = (s32)*(u32*)(g_409b4);
    /* 13bf3 */ rax = (u64)&g_40e50;
    /* 13bfa */ /* asm: rcx, rcx, 0x78 */
    /* 13bfe */ rax += rcx;
    /* 13c01 */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 13c05 */ *(u8*)(rax rcx) = dl;
    /* 13c08 */ eax = *(u32*)(rbp - 0x1C);
    /* 13c0b */ eax += 0x1;
    /* 13c0e */ *(u32*)(rbp - 0x1C) = eax;
    /* 13c11 */ goto L_13b87;

    L_13c16:
    /* 13c16 */ rcx = (s32)*(u32*)(g_409b4);
    /* 13c1d */ rax = (u64)&g_40e50;
    /* 13c24 */ /* asm: rcx, rcx, 0x78 */
    /* 13c28 */ rax += rcx;
    /* 13c2b */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 13c2f */ *(u8*)(rax rcx) = 0x0;
    /* 13c33 */ edi = *(u32*)(g_4eaf0);
    /* 13c39 */ fn_1c40(a0, a1, a2, a3, a4, a5);
    /* 13c3e */ goto L_ext_13c5a;

    L_13c40:
    /* 13c40 */ rdi = (u64)&g_42490;
    /* 13c47 */ esi = 0x100;
    /* 13c4c */ rdx = (u64)&g_3cfa0;
    /* 13c53 */ al = 0x0;
    /* 13c55 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 13c5a */ goto L_ext_13c5c;
    /* 13c5c */ (**(u64*)(g_4b898))();
    /* 13c62 */ *(u32*)(g_409b4) = 0xFFFFFFFF;
    /* 13c6c */ *(u8*)(rbp - 0x1) = 0x0;
    /* 13c70 */ al = *(u8*)(rbp - 0x1);
    /* 13c73 */ al &= 0x1;
    /* 13c75 */ rsp += 0x30;
    /* 13c79 */ pop(rbp);
    /* 13c7a */ return rax;
}
