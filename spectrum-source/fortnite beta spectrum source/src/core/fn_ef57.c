// fn_ef57
// address 0xef57  size 0x2  instructions 26
// callers: (none)
// global g_4b1a0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ef57(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ef5b */ rdx = (u64)(rbp - 0x2B0);
    /* 0ef62 */ fn_15c30(a0, a1, a2, a3, a4, a5);
    /* 0ef67 */ *(u64*)(rbp - 0x2B8) = rax;
    /* 0ef6e */ goto L_ext_ee42;
    /* 0ef73 */ *(u8*)(g_4b1a0) = 0x0;
    /* 0ef7a */ /* test *(u8*)(rbp - 0x2A5), 0x1 */
    /* 0ef81 */ if (((*(u8*)(rbp - 0x2A5) & 0x1) == 0)) goto L_ext_ef8f; /* outside */
    /* 0ef83 */ /* test *(u8*)(rbp - 0x19), 0x1 */
    /* 0ef87 */ if (((*(u8*)(rbp - 0x19) & 0x1) == 0)) goto L_ext_ef8f; /* outside */
    /* 0ef89 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0ef8d */ goto L_ext_efbb;
    /* 0ef8f */ /* cmp *(u32*)(rbp - 0x2A4), 0x0 */
    /* 0ef96 */ if ((*(u32*)(rbp - 0x2A4) == 0x0)) goto L_ext_efae; /* outside */
    /* 0ef98 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ef9c */ rsi = (u64)(rbp - 0x2A0);
    /* 0efa3 */ edx = *(u32*)(rbp - 0x2A4);
    /* 0efa9 */ fn_d470_skin_character_part_functions_found(a0, a1, a2, a3, a4, a5);
    /* 0efae */ al = *(u8*)(rbp - 0x2A5);
    /* 0efb4 */ al ^= 0xFF;
    /* 0efb6 */ al &= 0x1;
    /* 0efb8 */ *(u8*)(rbp - 0x1) = al;
    /* 0efbb */ al = *(u8*)(rbp - 0x1);
    /* 0efbe */ al &= 0x1;
    /* 0efc0 */ rsp += 0x330;
    /* 0efc7 */ pop(rbp);
    /* 0efc8 */ return rax;
}
