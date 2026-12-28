// fn_e50
// address 0x0e50  size 0x2c  instructions 56
// callers: (none)
// global g_41960 (width 8)
// global g_41f05 (width 8)
// global g_41f14 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_e50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00e50 */ push(rbp);
    /* 00e51 */ rbp = rsp;
    /* 00e54 */ rsp -= 0x30;
    /* 00e58 */ *(u64*)(rbp - 0x10) = rdi;
    /* 00e5c */ *(u64*)(rbp - 0x18) = rsi;
    /* 00e60 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 00e65 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_e75;
    /* 00e67 */ rdi = *(u64*)(rbp - 0x18);
    /* 00e6b */ fn_f50_s_d_fn_console_fkeyevent(a0, a1, a2, a3, a4, a5);
    /* 00e70 */ *(u32*)(rbp - 0x24) = eax;
    /* 00e73 */ goto L_ext_e7c;

    L_e75:
    /* 00e75 */ eax ^= eax;
    /* 00e77 */ *(u32*)(rbp - 0x24) = eax;
    /* 00e7a */ goto L_ext_e7c;
    /* 00e7c */ eax = *(u32*)(rbp - 0x24);
    /* 00e7f */ *(u32*)(rbp - 0x1C) = eax;
    /* 00e82 */ /* cmp *(u32*)(rbp - 0x1C), 0x0 */
    /* 00e86 */ if ((*(u32*)(rbp - 0x1C) == 0x0)) goto L_ext_e95; /* outside */
    /* 00e88 */ edi = *(u32*)(rbp - 0x1C);
    /* 00e8b */ fn_1000(a0, a1, a2, a3, a4, a5);
    /* 00e90 */ *(u32*)(rbp - 0x28) = eax;
    /* 00e93 */ goto L_ext_e9f;
    /* 00e95 */ eax = 0xFFFFFFFF;
    /* 00e9a */ *(u32*)(rbp - 0x28) = eax;
    /* 00e9d */ goto L_ext_e9f;
    /* 00e9f */ eax = *(u32*)(rbp - 0x28);
    /* 00ea2 */ *(u32*)(rbp - 0x20) = eax;
    /* 00ea5 */ /* cmp *(u32*)(rbp - 0x20), 0x0 */
    /* 00ea9 */ if (((s32)*(u32*)(rbp - 0x20) < (s32)0x0)) goto L_ext_ed5; /* outside */
    /* 00eab */ rcx = (s32)*(u32*)(rbp - 0x20);
    /* 00eaf */ rax = (u64)&g_41f05;
    /* 00eb6 */ *(u8*)(rax rcx) = 0x0;
    /* 00eba */ edi = *(u32*)(rbp - 0x1C);
    /* 00ebd */ esi = 0x1;
    /* 00ec2 */ fn_1050(a0, a1, a2, a3, a4, a5);
    /* 00ec7 */ /* test al, 0x1 */
    /* 00ec9 */ if (((al & 0x1) != 0)) goto L_ext_ecd; /* outside */
    /* 00ecb */ goto L_ext_ed3;
    /* 00ecd */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00ed1 */ goto L_ext_efa;
    /* 00ed3 */ goto L_ext_ed5;
    /* 00ed5 */ /* test *(u8*)(g_41f14), 0x1 */
    /* 00edc */ if (((*(u8*)(g_41f14) & 0x1) == 0)) goto L_ext_ee4; /* outside */
    /* 00ede */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00ee2 */ goto L_ext_efa;
    /* 00ee4 */ rax = *(u64*)(g_41960);
    /* 00eeb */ rdi = *(u64*)(rbp - 0x10);
    /* 00eef */ rsi = *(u64*)(rbp - 0x18);
    /* 00ef3 */ call rax;
    /* 00ef5 */ al &= 0x1;
    /* 00ef7 */ *(u8*)(rbp - 0x1) = al;
    /* 00efa */ al = *(u8*)(rbp - 0x1);
    /* 00efd */ al &= 0x1;
    /* 00eff */ rsp += 0x30;
    /* 00f03 */ pop(rbp);
    /* 00f04 */ return rax;
}
