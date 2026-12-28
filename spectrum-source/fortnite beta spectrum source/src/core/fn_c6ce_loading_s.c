// fn_c6ce_loading_s
// address 0xc6ce  size 0x5  instructions 39
// callers: (none)
// str 0x2d81f "loading %s ..."
// global g_40316 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c6ce_loading_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0c6d1 */ /* test *(u32*)(rax), edi */
    /* 0c6fa */ rax = (u64)(rbp - 0xC0);
    /* 0c701 */ *(u64*)(rbp - 0x1F0) = rax;
    /* 0c708 */ /* test *(u8*)(rbp - 0xD1), 0x1 */
    /* 0c70f */ if (((*(u8*)(rbp - 0xD1) & 0x1) == 0)) goto L_ext_c723; /* outside */
    /* 0c711 */ rax = *(u64*)(rbp - 0xD0);
    /* 0c718 */ eax -= 0x2;
    /* 0c71b */ *(u32*)(rbp - 0x1F4) = eax;
    /* 0c721 */ goto L_ext_c730;
    /* 0c723 */ rax = *(u64*)(rbp - 0xD0);
    /* 0c72a */ *(u32*)(rbp - 0x1F4) = eax;
    /* 0c730 */ rdi = *(u64*)(rbp - 0x1F0);
    /* 0c737 */ ecx = *(u32*)(rbp - 0x1F4);
    /* 0c73d */ r8 = *(u64*)(rbp - 0x18);
    /* 0c741 */ esi = 0xA0;
    /* 0c746 */ rdx = (u64)&g_40316;
    /* 0c74d */ al = 0x0;
    /* 0c74f */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0c754 */ rdi = (u64)(rbp - 0xC0);
    /* 0c75b */ rsi = (u64)(rbp - 0x1E0);
    /* 0c762 */ edx = 0x100;
    /* 0c767 */ fn_a340(a0, a1, a2, a3, a4, a5);
    /* 0c76c */ /* test al, 0x1 */
    /* 0c76e */ if (((al & 0x1) != 0)) goto L_ext_c772; /* outside */
    /* 0c770 */ goto L_ext_c79d;
    /* 0c772 */ rdi = *(u64*)(rbp - 0x10);
    /* 0c776 */ rdx = (u64)(rbp - 0x1E0);
    /* 0c77d */ rsi = (u64)&str_2d81f; /* "loading %s ..." */
    /* 0c784 */ al = 0x0;
    /* 0c786 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0c78b */ rdi = (u64)(rbp - 0x1E0);
    /* 0c792 */ fn_c7c0_conv_softclasspathtosoftclassref(a0, a1, a2, a3, a4, a5);
    /* 0c797 */ *(u64*)(rbp - 0x8) = rax;
    /* 0c79b */ goto L_ext_c7a5;
    /* 0c79d */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0c7a5 */ rax = *(u64*)(rbp - 0x8);
    /* 0c7a9 */ rsp += 0x200;
    /* 0c7b0 */ pop(rbp);
    /* 0c7b1 */ return rax;
}
