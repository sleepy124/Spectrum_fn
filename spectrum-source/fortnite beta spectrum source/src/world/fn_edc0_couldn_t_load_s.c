// fn_edc0_couldn_t_load_s
// address 0xedc0  size 0x190  instructions 84
// callers: fn_6fb0, fn_6fe0_mount_mounting_s_content_only
// calls:   fn_15a90, fn_15ab0, fn_15c30, fn_6200, fn_c080, fn_d470_skin_character_part_functions_found, fn_e580, fn_e8b0
// str 0x32dca "couldn't load %s"
// global g_2d87d (width 8)
// global g_3c220 (width 8)
// global g_3da73 (width 8)
// global g_3e0fe (width 8)
// global g_4b1a0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_edc0_couldn_t_load_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0edc0 */ push(rbp);
    /* 0edc1 */ rbp = rsp;
    /* 0edc4 */ rsp -= 0x330;
    /* 0edcb */ al = dl;
    /* 0edcd */ *(u64*)(rbp - 0x10) = rdi;
    /* 0edd1 */ *(u64*)(rbp - 0x18) = rsi;
    /* 0edd5 */ al &= 0x1;
    /* 0edd7 */ *(u8*)(rbp - 0x19) = al;
    /* 0edda */ rdi = (u64)(rbp - 0x220);
    /* 0ede1 */ rcx = *(u64*)(rbp - 0x18);
    /* 0ede5 */ esi = 0x200;
    /* 0edea */ rdx = (u64)&g_3c220;
    /* 0edf1 */ al = 0x0;
    /* 0edf3 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0edf8 */ *(u32*)(rbp - 0x2A4) = 0x0;
    /* 0ee02 */ *(u8*)(rbp - 0x2A5) = 0x0;
    /* 0ee09 */ *(u64*)(rbp - 0x2B0) = 0x0;
    /* 0ee14 */ al = *(u8*)(rbp - 0x19);
    /* 0ee17 */ al ^= 0xFF;
    /* 0ee19 */ al &= 0x1;
    /* 0ee1b */ *(u8*)(g_4b1a0) = al;
    /* 0ee21 */ rdi = (u64)(rbp - 0x220);
    /* 0ee28 */ rsi = (u64)&g_2d87d;
    /* 0ee2f */ rdx = (u64)(rbp - 0x2B0);
    /* 0ee36 */ fn_15c30(a0, a1, a2, a3, a4, a5);
    /* 0ee3b */ *(u64*)(rbp - 0x2B8) = rax;
    /* 0ee42 */ eax ^= eax;
    /* 0ee44 */ /* cmp *(u64*)(rbp - 0x2B8), 0x0 */
    /* 0ee4c */ *(u8*)(rbp - 0x321) = al;
    /* 0ee52 */ if (/* e */ flags) goto L_ee64;
    /* 0ee54 */ /* cmp *(u32*)(rbp - 0x2A4), 0x10 */
    /* 0ee5b */ al = (((s32)*(u32*)(rbp - 0x2A4) < (s32)0x10) ? 1 : 0); /* setl */
    /* 0ee5e */ *(u8*)(rbp - 0x321) = al;

    L_ee64:
    /* 0ee64 */ al = *(u8*)(rbp - 0x321);
    /* 0ee6a */ /* test al, 0x1 */
    /* 0ee6c */ if (((al & 0x1) != 0)) goto L_ee73;
    /* 0ee6e */ goto L_ext_ef73;

    L_ee73:
    /* 0ee73 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ee77 */ rsi = *(u64*)(rbp - 0x2B8);
    /* 0ee7e */ fn_e580(a0, a1, a2, a3, a4, a5);
    /* 0ee83 */ *(u64*)(rbp - 0x2C0) = rax;
    /* 0ee8a */ /* cmp *(u64*)(rbp - 0x2C0), 0x0 */
    /* 0ee92 */ if ((*(u64*)(rbp - 0x2C0) != 0x0)) goto L_eebf;
    /* 0ee94 */ *(u8*)(rbp - 0x2A5) = 0x1;
    /* 0ee9b */ /* test *(u8*)(rbp - 0x19), 0x1 */
    /* 0ee9f */ if (((*(u8*)(rbp - 0x19) & 0x1) != 0)) goto L_eeba;
    /* 0eea1 */ rdi = *(u64*)(rbp - 0x10);
    /* 0eea5 */ rdx = *(u64*)(rbp - 0x2B8);
    /* 0eeac */ rsi = (u64)&str_32dca; /* "couldn't load %s" */
    /* 0eeb3 */ al = 0x0;
    /* 0eeb5 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_eeba:
    /* 0eeba */ goto L_ext_ef50;

    L_eebf:
    /* 0eebf */ rdi = *(u64*)(rbp - 0x2C0);
    /* 0eec6 */ rsi = (u64)&g_3e0fe;
    /* 0eecd */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 0eed2 */ /* test al, 0x1 */
    /* 0eed4 */ if (((al & 0x1) != 0)) goto L_ef2e;
    /* 0eed6 */ rdi = (u64)(rbp - 0x320);
    /* 0eedd */ esi ^= esi;
    /* 0eedf */ edx = 0x60;
    /* 0eee4 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0eee9 */ *(u8*)(rbp - 0x320) = 0x3F;
    /* 0eef0 */ rax = *(u64*)(rbp - 0x2C0);
    /* 0eef7 */ rdi = *(u64*)(rax + 0x10);
    /* 0eefb */ rsi = (u64)(rbp - 0x320);
    /* 0ef02 */ edx = 0x60;
    /* 0ef07 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 0ef0c */ rdi = *(u64*)(rbp - 0x10);
    /* 0ef10 */ rdx = *(u64*)(rbp - 0x2B8);
    /* 0ef17 */ rcx = (u64)(rbp - 0x320);
    /* 0ef1e */ rsi = (u64)&g_3da73;
    /* 0ef25 */ al = 0x0;
    /* 0ef27 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ef2c */ goto L_ext_ef50;

    L_ef2e:
    /* 0ef2e */ rcx = *(u64*)(rbp - 0x2C0);
    /* 0ef35 */ eax = *(u32*)(rbp - 0x2A4);
    /* 0ef3b */ edx = eax;
    /* 0ef3d */ edx += 0x1;
    /* 0ef40 */ *(u32*)(rbp - 0x2A4) = edx;
    /* 0ef46 */ rax = (s64)eax;
    /* 0ef48 */ *(u64*)(rbp rax * 8 - 0x2A0) = rcx;
    /* 0ef50 */ eax ^= eax;
    /* 0ef52 */ edi = eax;
    /* 0ef54 */ rsi = (u64)&g_2d87d;
}
