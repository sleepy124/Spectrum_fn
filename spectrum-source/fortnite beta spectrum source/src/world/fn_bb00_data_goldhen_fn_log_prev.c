// fn_bb00_data_goldhen_fn_log_prev
// address 0xbb00  size 0xa7  instructions 38
// callers: fn_6200
// calls:   fn_15b00, fn_15b10, fn_15be0, fn_15c10, fn_15c20
// str 0x2d7e8 "/data/GoldHEN/fn_log.txt"
// str 0x332b7 "/data/GoldHEN/fn_log_prev.txt"
// global g_32d9a (width 8)
// global g_3cdb1 (width 8)
// global g_3d58a (width 8)
// global g_42790 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bb00_data_goldhen_fn_log_prev(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0bb00 */ push(rbp);
    /* 0bb01 */ rbp = rsp;
    /* 0bb04 */ rsp -= 0x10;
    /* 0bb08 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0bb0c */ /* cmp *(u32*)(g_42790), 0x4E20 */
    /* 0bb16 */ if (((s32)*(u32*)(g_42790) <= (s32)0x4E20)) goto L_bb1d;
    /* 0bb18 */ goto L_ext_bba7;

    L_bb1d:
    /* 0bb1d */ /* cmp *(u32*)(g_42790), 0x0 */
    /* 0bb24 */ if ((*(u32*)(g_42790) != 0x0)) goto L_bb45;
    /* 0bb26 */ rdi = (u64)&str_332b7; /* "/data/GoldHEN/fn_log_prev.txt" */
    /* 0bb2d */ fn_15c10(a0, a1, a2, a3, a4, a5);
    /* 0bb32 */ rdi = (u64)&str_2d7e8; /* "/data/GoldHEN/fn_log.txt" */
    /* 0bb39 */ rsi = (u64)&str_332b7; /* "/data/GoldHEN/fn_log_prev.txt" */
    /* 0bb40 */ fn_15c20(a0, a1, a2, a3, a4, a5);

    L_bb45:
    /* 0bb45 */ ecx = *(u32*)(g_42790);
    /* 0bb4b */ rsi = (u64)&g_32d9a;
    /* 0bb52 */ rax = (u64)&g_3cdb1;
    /* 0bb59 */ /* cmp ecx, 0x0 */
    /* 0bb5c */ if ((ecx != 0x0)) rsi = rax;
    /* 0bb60 */ rdi = (u64)&str_2d7e8; /* "/data/GoldHEN/fn_log.txt" */
    /* 0bb67 */ fn_15b00(a0, a1, a2, a3, a4, a5);
    /* 0bb6c */ *(u64*)(rbp - 0x10) = rax;
    /* 0bb70 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 0bb75 */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_bb79;
    /* 0bb77 */ goto L_ext_bba7;

    L_bb79:
    /* 0bb79 */ rdi = *(u64*)(rbp - 0x10);
    /* 0bb7d */ rdx = *(u64*)(rbp - 0x8);
    /* 0bb81 */ rsi = (u64)&g_3d58a;
    /* 0bb88 */ al = 0x0;
    /* 0bb8a */ fn_15be0(a0, a1, a2, a3, a4, a5);
    /* 0bb8f */ rdi = *(u64*)(rbp - 0x10);
    /* 0bb93 */ fn_15b10(a0, a1, a2, a3, a4, a5);
    /* 0bb98 */ eax = *(u32*)(g_42790);
    /* 0bb9e */ eax += 0x1;
    /* 0bba1 */ *(u32*)(g_42790) = eax;
    /* 0bba7 */ rsp += 0x10;
    /* 0bbab */ pop(rbp);
    /* 0bbac */ return rax;
}
