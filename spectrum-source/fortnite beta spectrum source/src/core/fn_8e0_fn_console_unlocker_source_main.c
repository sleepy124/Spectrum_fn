// fn_8e0_fn_console_unlocker_source_main
// address 0x08e0  size 0x24  instructions 42
// callers: (none)
// str 0x30c08 "../fn_console_unlocker/source/main.c"
// str 0x315b9 "/data/GoldHEN/fn_noslate"
// global g_d40 (width 8)
// global g_e50 (width 8)
// global g_f10 (width 8)
// global g_3e605 (width 8)
// global g_41820 (width 8)
// global g_41908 (width 1)
// global g_41910 (width 8)
// global g_41958 (width 8)
// global g_419a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e0_fn_console_unlocker_source_main(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 008e0 */ push(rbp);
    /* 008e1 */ rbp = rsp;
    /* 008e4 */ /* test *(u8*)(g_41908), 0x1 */
    /* 008eb */ if (((*(u8*)(g_41908) & 0x1) != 0)) goto L_8ff;
    /* 008ed */ rdi = (u64)&str_315b9; /* "/data/GoldHEN/fn_noslate" */
    /* 008f4 */ fn_9c0(a0, a1, a2, a3, a4, a5);
    /* 008f9 */ /* test al, 0x1 */
    /* 008fb */ if (((al & 0x1) != 0)) goto L_8ff;
    /* 008fd */ goto L_ext_904;

    L_8ff:
    /* 008ff */ goto L_ext_9b2;
    /* 00904 */ rdi = (u64)&g_41910;
    /* 0090b */ esi ^= esi;
    /* 0090d */ fn_14a90(a0, a1, a2, a3, a4, a5);
    /* 00912 */ rsi = *(u64*)(g_41820);
    /* 00919 */ rsi += 0xFFDE70;
    /* 00920 */ rdi = (u64)&g_41910;
    /* 00927 */ rdx = (u64)&g_d40;
    /* 0092e */ fn_14570(a0, a1, a2, a3, a4, a5);
    /* 00933 */ rdi = (u64)&g_41958;
    /* 0093a */ esi ^= esi;
    /* 0093c */ fn_14a90(a0, a1, a2, a3, a4, a5);
    /* 00941 */ rsi = *(u64*)(g_41820);
    /* 00948 */ rsi += 0xFFE8C0;
    /* 0094f */ rdi = (u64)&g_41958;
    /* 00956 */ rdx = (u64)&g_e50;
    /* 0095d */ fn_14570(a0, a1, a2, a3, a4, a5);
    /* 00962 */ rdi = (u64)&g_419a0;
    /* 00969 */ esi ^= esi;
    /* 0096b */ fn_14a90(a0, a1, a2, a3, a4, a5);
    /* 00970 */ rsi = *(u64*)(g_41820);
    /* 00977 */ rsi += 0xFFEE60;
    /* 0097e */ rdi = (u64)&g_419a0;
    /* 00985 */ rdx = (u64)&g_f10;
    /* 0098c */ fn_14570(a0, a1, a2, a3, a4, a5);
    /* 00991 */ *(u8*)(g_41908) = 0x1;
    /* 00998 */ rdi = (u64)&g_3e605;
    /* 0099f */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 009a6 */ edx = 0x1FD6;
    /* 009ab */ al = 0x0;
    /* 009ad */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 009b2 */ pop(rbp);
    /* 009b3 */ return rax;
}
