// fn_12570
// address 0x12570  size 0x60  instructions 34
// callers: fn_124a9
// global g_40e00 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12570 */ push(rbp);
    /* 12571 */ rbp = rsp;
    /* 12574 */ *(u64*)(rbp - 0x10) = rdi;
    /* 12578 */ *(u64*)(rbp - 0x18) = rsi;
    /* 1257c */ *(u32*)(rbp - 0x1C) = 0x0;

    L_12583:
    /* 12583 */ eax ^= eax;
    /* 12585 */ /* cmp *(u32*)(rbp - 0x1C), 0x40 */
    /* 12589 */ *(u8*)(rbp - 0x1D) = al;
    /* 1258c */ if (/* ge */ flags) goto L_12599;
    /* 1258e */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 12593 */ al = ((*(u64*)(rbp - 0x10) != 0x0) ? 1 : 0); /* setne */
    /* 12596 */ *(u8*)(rbp - 0x1D) = al;

    L_12599:
    /* 12599 */ al = *(u8*)(rbp - 0x1D);
    /* 1259c */ /* test al, 0x1 */
    /* 1259e */ if (((al & 0x1) != 0)) goto L_125a2;
    /* 125a0 */ goto L_ext_125d0;

    L_125a2:
    /* 125a2 */ rax = *(u64*)(rbp - 0x10);
    /* 125a6 */ /* cmp rax, *(u64*)(rbp - 0x18) */
    /* 125aa */ if ((rax != *(u64*)(rbp - 0x18))) goto L_125b2;
    /* 125ac */ *(u8*)(rbp - 0x1) = 0x1;
    /* 125b0 */ goto L_ext_125d4;

    L_125b2:
    /* 125b2 */ rax = *(u64*)(rbp - 0x10);
    /* 125b6 */ rcx = (s32)*(u32*)(g_40e00);
    /* 125bd */ rax = *(u64*)(rax rcx);
    /* 125c1 */ *(u64*)(rbp - 0x10) = rax;
    /* 125c5 */ eax = *(u32*)(rbp - 0x1C);
    /* 125c8 */ eax += 0x1;
    /* 125cb */ *(u32*)(rbp - 0x1C) = eax;
    /* 125ce */ goto L_12583;
    /* 125d0 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 125d4 */ al = *(u8*)(rbp - 0x1);
    /* 125d7 */ al &= 0x1;
    /* 125d9 */ pop(rbp);
    /* 125da */ return rax;
}
