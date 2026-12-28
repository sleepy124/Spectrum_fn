// fn_c5e0
// address 0xc5e0  size 0x63  instructions 53
// callers: fn_6690_bus_s_use_cosmetic_id, fn_88e0_spawned_s_s_0f_0f
// calls:   fn_15ab0, fn_15b30, fn_15ba0, fn_6200, fn_a340, fn_bfe0, fn_c7c0_conv_softclasspathtosoftclassref, fn_d3d0
// global g_3c2ea (width 8)
// global g_3d985 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c5e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0c5e0 */ push(rbp);
    /* 0c5e1 */ rbp = rsp;
    /* 0c5e4 */ rsp -= 0x200;
    /* 0c5eb */ *(u64*)(rbp - 0x10) = rdi;
    /* 0c5ef */ *(u64*)(rbp - 0x18) = rsi;
    /* 0c5f3 */ rax = *(u64*)(rbp - 0x18);
    /* 0c5f7 */ eax = (s8)*(u8*)(rax);
    /* 0c5fa */ /* cmp eax, 0x2F */
    /* 0c5fd */ if ((eax != 0x2F)) goto L_c611;
    /* 0c5ff */ rdi = *(u64*)(rbp - 0x18);
    /* 0c603 */ fn_c7c0_conv_softclasspathtosoftclassref(a0, a1, a2, a3, a4, a5);
    /* 0c608 */ *(u64*)(rbp - 0x8) = rax;
    /* 0c60c */ goto L_ext_c7a5;

    L_c611:
    /* 0c611 */ rdi = *(u64*)(rbp - 0x18);
    /* 0c615 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0c61a */ *(u64*)(rbp - 0xC8) = rax;
    /* 0c621 */ rdi = *(u64*)(rbp - 0xC8);
    /* 0c628 */ fn_d3d0(a0, a1, a2, a3, a4, a5);
    /* 0c62d */ /* test al, 0x1 */
    /* 0c62f */ if (((al & 0x1) != 0)) goto L_c633;
    /* 0c631 */ goto L_ext_c643;

    L_c633:
    /* 0c633 */ rax = *(u64*)(rbp - 0xC8);
    /* 0c63a */ *(u64*)(rbp - 0x8) = rax;
    /* 0c63e */ goto L_ext_c7a5;
    /* 0c643 */ rdi = *(u64*)(rbp - 0x18);
    /* 0c647 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0c64c */ *(u64*)(rbp - 0xD0) = rax;
    /* 0c653 */ eax ^= eax;
    /* 0c655 */ /* cmp *(u64*)(rbp - 0xD0), 0x2 */
    /* 0c65d */ *(u8*)(rbp - 0x1E1) = al;
    /* 0c663 */ if (/* be */ flags) goto L_ext_c68e; /* outside */
    /* 0c665 */ rdi = *(u64*)(rbp - 0x18);
    /* 0c669 */ rdi += *(u64*)(rbp - 0xD0);
    /* 0c670 */ rdi += -0x2;
    /* 0c674 */ rsi = (u64)&g_3d985;
    /* 0c67b */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0c680 */ /* cmp eax, 0x0 */
    /* 0c683 */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 0c686 */ al ^= 0xFF;
    /* 0c688 */ *(u8*)(rbp - 0x1E1) = al;
    /* 0c68e */ al = *(u8*)(rbp - 0x1E1);
    /* 0c694 */ al &= 0x1;
    /* 0c696 */ *(u8*)(rbp - 0xD1) = al;
    /* 0c69c */ /* test *(u8*)(rbp - 0xD1), 0x1 */
    /* 0c6a3 */ if (((*(u8*)(rbp - 0xD1) & 0x1) != 0)) goto L_ext_c6fa; /* outside */
    /* 0c6a5 */ rdi = (u64)(rbp - 0xC0);
    /* 0c6ac */ rcx = *(u64*)(rbp - 0x18);
    /* 0c6b0 */ esi = 0xA0;
    /* 0c6b5 */ rdx = (u64)&g_3c2ea;
    /* 0c6bc */ al = 0x0;
    /* 0c6be */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0c6c3 */ rdi = (u64)(rbp - 0xC0);
    /* 0c6ca */ fn_bfe0(a0, a1, a2, a3, a4, a5);
}
