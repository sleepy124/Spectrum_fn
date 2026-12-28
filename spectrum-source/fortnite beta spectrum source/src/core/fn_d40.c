// fn_d40
// address 0x0d40  size 0x3b  instructions 74
// callers: (none)
// global g_41918 (width 8)
// global g_41f00 (width 4)
// global g_41f04 (width 1)
// global g_41f05 (width 8)
// global g_41f10 (width 4)
// global g_41f14 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00d40 */ push(rbp);
    /* 00d41 */ rbp = rsp;
    /* 00d44 */ rsp -= 0x30;
    /* 00d48 */ *(u64*)(rbp - 0x10) = rdi;
    /* 00d4c */ *(u64*)(rbp - 0x18) = rsi;
    /* 00d50 */ eax = *(u32*)(g_41f00);
    /* 00d56 */ eax += 0x1;
    /* 00d59 */ *(u32*)(g_41f00) = eax;
    /* 00d5f */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 00d64 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_d74;
    /* 00d66 */ rdi = *(u64*)(rbp - 0x18);
    /* 00d6a */ fn_f50_s_d_fn_console_fkeyevent(a0, a1, a2, a3, a4, a5);
    /* 00d6f */ *(u32*)(rbp - 0x28) = eax;
    /* 00d72 */ goto L_ext_d7b;

    L_d74:
    /* 00d74 */ eax ^= eax;
    /* 00d76 */ *(u32*)(rbp - 0x28) = eax;
    /* 00d79 */ goto L_ext_d7b;
    /* 00d7b */ eax = *(u32*)(rbp - 0x28);
    /* 00d7e */ *(u32*)(rbp - 0x1C) = eax;
    /* 00d81 */ /* cmp *(u32*)(rbp - 0x1C), 0x0 */
    /* 00d85 */ if ((*(u32*)(rbp - 0x1C) == 0x0)) goto L_ext_d94; /* outside */
    /* 00d87 */ edi = *(u32*)(rbp - 0x1C);
    /* 00d8a */ fn_1000(a0, a1, a2, a3, a4, a5);
    /* 00d8f */ *(u32*)(rbp - 0x2C) = eax;
    /* 00d92 */ goto L_ext_d9e;
    /* 00d94 */ eax = 0xFFFFFFFF;
    /* 00d99 */ *(u32*)(rbp - 0x2C) = eax;
    /* 00d9c */ goto L_ext_d9e;
    /* 00d9e */ eax = *(u32*)(rbp - 0x2C);
    /* 00da1 */ *(u32*)(rbp - 0x20) = eax;
    /* 00da4 */ /* cmp *(u32*)(rbp - 0x20), 0x0 */
    /* 00da8 */ if (((s32)*(u32*)(rbp - 0x20) < (s32)0x0)) goto L_ext_e07; /* outside */
    /* 00daa */ *(u8*)(g_41f04) = 0x1;
    /* 00db1 */ rcx = (s32)*(u32*)(rbp - 0x20);
    /* 00db5 */ rax = (u64)&g_41f05;
    /* 00dbc */ edx = (u8)*(u8*)(rax rcx);
    /* 00dc0 */ eax ^= eax;
    /* 00dc2 */ ecx = 0x2;
    /* 00dc7 */ /* cmp edx, 0x0 */
    /* 00dca */ if ((edx != 0x0)) eax = ecx;
    /* 00dcd */ *(u32*)(rbp - 0x24) = eax;
    /* 00dd0 */ rcx = (s32)*(u32*)(rbp - 0x20);
    /* 00dd4 */ rax = (u64)&g_41f05;
    /* 00ddb */ *(u8*)(rax rcx) = 0x1;
    /* 00ddf */ edi = *(u32*)(rbp - 0x1C);
    /* 00de2 */ esi = *(u32*)(rbp - 0x24);
    /* 00de5 */ fn_1050(a0, a1, a2, a3, a4, a5);
    /* 00dea */ /* test al, 0x1 */
    /* 00dec */ if (((al & 0x1) != 0)) goto L_ext_df0; /* outside */
    /* 00dee */ goto L_ext_e05;
    /* 00df0 */ eax = *(u32*)(g_41f10);
    /* 00df6 */ eax += 0x1;
    /* 00df9 */ *(u32*)(g_41f10) = eax;
    /* 00dff */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00e03 */ goto L_ext_e3b;
    /* 00e05 */ goto L_ext_e07;
    /* 00e07 */ /* test *(u8*)(g_41f14), 0x1 */
    /* 00e0e */ if (((*(u8*)(g_41f14) & 0x1) == 0)) goto L_ext_e25; /* outside */
    /* 00e10 */ eax = *(u32*)(g_41f10);
    /* 00e16 */ eax += 0x1;
    /* 00e19 */ *(u32*)(g_41f10) = eax;
    /* 00e1f */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00e23 */ goto L_ext_e3b;
    /* 00e25 */ rax = *(u64*)(g_41918);
    /* 00e2c */ rdi = *(u64*)(rbp - 0x10);
    /* 00e30 */ rsi = *(u64*)(rbp - 0x18);
    /* 00e34 */ call rax;
    /* 00e36 */ al &= 0x1;
    /* 00e38 */ *(u8*)(rbp - 0x1) = al;
    /* 00e3b */ al = *(u8*)(rbp - 0x1);
    /* 00e3e */ al &= 0x1;
    /* 00e40 */ rsp += 0x30;
    /* 00e44 */ pop(rbp);
    /* 00e45 */ return rax;
}
