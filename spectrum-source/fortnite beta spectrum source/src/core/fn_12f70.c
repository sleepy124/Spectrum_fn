// fn_12f70
// address 0x12f70  size 0x2  instructions 44
// callers: (none)
// global g_3e27a (width 8)
// global g_41f88 (width 8)
// global g_4aad8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12f70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12f73 */ rdi = *(u64*)(rbp - 0x58);
    /* 12f77 */ call rax;
    /* 12f79 */ rcx = *(u64*)(rbp - 0x30);
    /* 12f7d */ rax = *(u64*)(rbp - 0x8);
    /* 12f81 */ *(u64*)(rax + 0x508) = rcx;
    /* 12f88 */ /* cmp *(u64*)(g_41f88), 0x0 */
    /* 12f90 */ if ((*(u64*)(g_41f88) == 0x0)) goto L_ext_12fb6; /* outside */
    /* 12f92 */ rdi = *(u64*)(g_41f88);
    /* 12f99 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 12f9e */ /* test al, 0x1 */
    /* 12fa0 */ if (((al & 0x1) != 0)) goto L_ext_12fa4; /* outside */
    /* 12fa2 */ goto L_ext_12fb6;
    /* 12fa4 */ rcx = *(u64*)(g_41f88);
    /* 12fab */ rax = *(u64*)(rbp - 0x8);
    /* 12faf */ *(u64*)(rax + 0x500) = rcx;
    /* 12fb6 */ rdi = (u64)(rbp - 0xC0);
    /* 12fbd */ esi ^= esi;
    /* 12fbf */ edx = 0x60;
    /* 12fc4 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 12fc9 */ *(u8*)(rbp - 0xC0) = 0x3F;
    /* 12fd0 */ rdi = (u64)(rbp - 0x120);
    /* 12fd7 */ esi ^= esi;
    /* 12fd9 */ edx = 0x60;
    /* 12fde */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 12fe3 */ *(u8*)(rbp - 0x120) = 0x3F;
    /* 12fea */ rdi = *(u64*)(rbp - 0x8);
    /* 12fee */ rsi = (u64)(rbp - 0xC0);
    /* 12ff5 */ edx = 0x60;
    /* 12ffa */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 12fff */ rdi = *(u64*)(rbp - 0x30);
    /* 13003 */ rsi = (u64)(rbp - 0x120);
    /* 1300a */ edx = 0x60;
    /* 1300f */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 13014 */ /* cmp *(u64*)(g_4aad8), 0x0 */
    /* 1301c */ if ((*(u64*)(g_4aad8) == 0x0)) goto L_ext_13041; /* outside */
    /* 1301e */ rdi = *(u64*)(g_4aad8);
    /* 13025 */ rdx = (u64)(rbp - 0xC0);
    /* 1302c */ rcx = (u64)(rbp - 0x120);
    /* 13033 */ rsi = (u64)&g_3e27a;
    /* 1303a */ al = 0x0;
    /* 1303c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 13041 */ rsp += 0x150;
    /* 13048 */ pop(rbp);
    /* 13049 */ return rax;
}
