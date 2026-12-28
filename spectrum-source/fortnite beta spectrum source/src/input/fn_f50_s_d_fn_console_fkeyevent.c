// fn_f50_s_d_fn_console_fkeyevent
// address 0x0f50  size 0x9b  instructions 45
// callers: (none)
// str 0x30c08 "../fn_console_unlocker/source/main.c"
// str 0x31d3a "(%s:%d) [fn_console] FKeyEvent key name at +0x%x\n"
// global g_409b0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f50_s_d_fn_console_fkeyevent(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00f50 */ push(rbp);
    /* 00f51 */ rbp = rsp;
    /* 00f54 */ rsp -= 0x20;
    /* 00f58 */ *(u64*)(rbp - 0x10) = rdi;
    /* 00f5c */ /* cmp *(u32*)(g_409b0), 0x0 */
    /* 00f63 */ if (((s32)*(u32*)(g_409b0) < (s32)0x0)) goto L_f78;
    /* 00f65 */ rax = *(u64*)(rbp - 0x10);
    /* 00f69 */ rcx = (s32)*(u32*)(g_409b0);
    /* 00f70 */ eax = *(u32*)(rax rcx);
    /* 00f73 */ *(u32*)(rbp - 0x4) = eax;
    /* 00f76 */ goto L_ext_feb;

    L_f78:
    /* 00f78 */ *(u32*)(rbp - 0x14) = 0x8;

    L_f7f:
    /* 00f7f */ /* cmp *(u32*)(rbp - 0x14), 0x80 */
    /* 00f86 */ if (((s32)*(u32*)(rbp - 0x14) > (s32)0x80)) goto L_fe4;
    /* 00f88 */ rax = *(u64*)(rbp - 0x10);
    /* 00f8c */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 00f90 */ eax = *(u32*)(rax rcx);
    /* 00f93 */ *(u32*)(rbp - 0x18) = eax;
    /* 00f96 */ /* cmp *(u32*)(rbp - 0x18), 0x0 */
    /* 00f9a */ if ((*(u32*)(rbp - 0x18) == 0x0)) goto L_fd7;
    /* 00f9c */ edi = *(u32*)(rbp - 0x18);
    /* 00f9f */ fn_1000(a0, a1, a2, a3, a4, a5);
    /* 00fa4 */ /* cmp eax, 0x0 */
    /* 00fa7 */ if (((s32)eax < (s32)0x0)) goto L_fd7;
    /* 00fa9 */ eax = *(u32*)(rbp - 0x14);
    /* 00fac */ *(u32*)(g_409b0) = eax;
    /* 00fb2 */ ecx = *(u32*)(rbp - 0x14);
    /* 00fb5 */ rdi = (u64)&str_31d3a; /* "(%s:%d) [fn_console] FKeyEvent key name " */
    /* 00fbc */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00fc3 */ edx = 0x1FA5;
    /* 00fc8 */ al = 0x0;
    /* 00fca */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00fcf */ eax = *(u32*)(rbp - 0x18);
    /* 00fd2 */ *(u32*)(rbp - 0x4) = eax;
    /* 00fd5 */ goto L_ext_feb;

    L_fd7:
    /* 00fd7 */ goto L_fd9;

    L_fd9:
    /* 00fd9 */ eax = *(u32*)(rbp - 0x14);
    /* 00fdc */ eax += 0x4;
    /* 00fdf */ *(u32*)(rbp - 0x14) = eax;
    /* 00fe2 */ goto L_f7f;

    L_fe4:
    /* 00fe4 */ *(u32*)(rbp - 0x4) = 0x0;
    /* 00feb */ eax = *(u32*)(rbp - 0x4);
    /* 00fee */ rsp += 0x20;
    /* 00ff2 */ pop(rbp);
    /* 00ff3 */ return rax;
}
