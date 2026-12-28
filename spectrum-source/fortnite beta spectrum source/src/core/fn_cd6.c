// fn_cd6
// address 0x0cd6  size 0x4  instructions 33
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cd6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9

    L_cd6:
    /* 00cd6 */ rax = *(u64*)(rbp - 0x10);
    /* 00cda */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 00cde */ ecx = (s8)*(u8*)(rax rcx);
    /* 00ce2 */ eax ^= eax;
    /* 00ce4 */ /* cmp ecx, 0x0 */
    /* 00ce7 */ *(u8*)(rbp - 0x19) = al;
    /* 00cea */ if (/* e */ flags) goto L_ext_cfd; /* outside */
    /* 00cec */ eax = *(u32*)(rbp - 0x18);
    /* 00cef */ ecx = *(u32*)(rbp - 0x14);
    /* 00cf2 */ ecx -= 0x1;
    /* 00cf5 */ /* cmp eax, ecx */
    /* 00cf7 */ al = (((s32)eax < (s32)ecx) ? 1 : 0); /* setl */
    /* 00cfa */ *(u8*)(rbp - 0x19) = al;
    /* 00cfd */ al = *(u8*)(rbp - 0x19);
    /* 00d00 */ /* test al, 0x1 */
    /* 00d02 */ if (((al & 0x1) != 0)) goto L_ext_d06; /* outside */
    /* 00d04 */ goto L_ext_d2c;
    /* 00d06 */ rax = *(u64*)(rbp - 0x10);
    /* 00d0a */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 00d0e */ eax = (u8)*(u8*)(rax rcx);
    /* 00d12 */ dx = ax;
    /* 00d15 */ rax = *(u64*)(rbp - 0x8);
    /* 00d19 */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 00d1d */ *(u16*)(rax rcx * 2) = dx;
    /* 00d21 */ eax = *(u32*)(rbp - 0x18);
    /* 00d24 */ eax += 0x1;
    /* 00d27 */ *(u32*)(rbp - 0x18) = eax;
    /* 00d2a */ goto L_cd6;
    /* 00d2c */ rax = *(u64*)(rbp - 0x8);
    /* 00d30 */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 00d34 */ *(u16*)(rax rcx * 2) = 0x0;
    /* 00d3a */ pop(rbp);
    /* 00d3b */ return rax;
}
