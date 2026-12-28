// fn_107f0
// address 0x107f0  size 0x64  instructions 31
// callers: fn_10230_seq_couldn_t_load_s, fn_10690, fn_8010_fn_seq_stop_pause_rate
// calls:   imp_-14e0
// global g_4b8a8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_107f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 107f0 */ push(rbp);
    /* 107f1 */ rbp = rsp;
    /* 107f4 */ rsp -= 0x10;
    /* 107f8 */ /* cmp *(u64*)(g_4b8a8), 0x0 */
    /* 10800 */ if ((*(u64*)(g_4b8a8) == 0x0)) goto L_10812;
    /* 10802 */ rdi = *(u64*)(g_4b8a8);
    /* 10809 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 1080e */ /* test al, 0x1 */
    /* 10810 */ if (((al & 0x1) != 0)) goto L_10827;

    L_10812:
    /* 10812 */ *(u64*)(g_4b8a8) = 0x0;
    /* 1081d */ *(u64*)(rbp - 0x8) = 0x0;
    /* 10825 */ goto L_ext_10864;

    L_10827:
    /* 10827 */ rax = *(u64*)(g_4b8a8);
    /* 1082e */ rdi = *(u64*)(rax + 0x2A0);
    /* 10835 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 1083a */ /* test al, 0x1 */
    /* 1083c */ if (((al & 0x1) != 0)) goto L_10840;
    /* 1083e */ goto L_ext_10854;

    L_10840:
    /* 10840 */ rax = *(u64*)(g_4b8a8);
    /* 10847 */ rax = *(u64*)(rax + 0x2A0);
    /* 1084e */ *(u64*)(rbp - 0x10) = rax;
    /* 10852 */ goto L_ext_1085c;
    /* 10854 */ eax ^= eax;
    /* 10856 */ *(u64*)(rbp - 0x10) = rax;
    /* 1085a */ goto L_ext_1085c;
    /* 1085c */ rax = *(u64*)(rbp - 0x10);
    /* 10860 */ *(u64*)(rbp - 0x8) = rax;
    /* 10864 */ rax = *(u64*)(rbp - 0x8);
    /* 10868 */ rsp += 0x10;
    /* 1086c */ pop(rbp);
    /* 1086d */ return rax;
}
