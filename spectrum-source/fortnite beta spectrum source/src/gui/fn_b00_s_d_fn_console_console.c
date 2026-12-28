// fn_b00_s_d_fn_console_console
// address 0x0b00  size 0x2e  instructions 104
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_12970, fn_15a60, fn_20a0, imp_-14e0
// str 0x30c08 "../fn_console_unlocker/source/main.c"
// str 0x321cb "(%s:%d) [fn_console] console input hook: vtable write failed\n"
// str 0x33376 "(%s:%d) [fn_console] console draw hook: no console\n"
// global g_12910 (width 8)
// global g_129c0 (width 8)
// global g_3c422 (width 8)
// global g_3e218 (width 8)
// global g_4eb20 (width 8)
// global g_4eb28 (width 8)
// global g_4eb30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b00_s_d_fn_console_console(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00b00 */ push(rbp);
    /* 00b01 */ rbp = rsp;
    /* 00b04 */ rsp -= 0x50;
    /* 00b08 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 00b0d */ *(u64*)(rbp - 0x10) = rax;
    /* 00b11 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 00b16 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_b26;
    /* 00b18 */ rax = *(u64*)(rbp - 0x10);
    /* 00b1c */ rax = *(u64*)(rax + 0x40);
    /* 00b20 */ *(u64*)(rbp - 0x48) = rax;
    /* 00b24 */ goto L_ext_b2e;

    L_b26:
    /* 00b26 */ eax ^= eax;
    /* 00b28 */ *(u64*)(rbp - 0x48) = rax;
    /* 00b2c */ goto L_ext_b2e;
    /* 00b2e */ rax = *(u64*)(rbp - 0x48);
    /* 00b32 */ *(u64*)(rbp - 0x18) = rax;
    /* 00b36 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 00b3b */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_b4a; /* outside */
    /* 00b3d */ rdi = *(u64*)(rbp - 0x18);
    /* 00b41 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 00b46 */ /* test al, 0x1 */
    /* 00b48 */ if (((al & 0x1) != 0)) goto L_ext_b6d; /* outside */
    /* 00b4a */ rdi = (u64)&str_33376; /* "(%s:%d) [fn_console] console draw hook: " */
    /* 00b51 */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00b58 */ edx = 0x1E0D;
    /* 00b5d */ al = 0x0;
    /* 00b5f */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00b64 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 00b68 */ goto L_ext_ca8;
    /* 00b6d */ rax = *(u64*)(rbp - 0x18);
    /* 00b71 */ rax = *(u64*)(rax);
    /* 00b74 */ *(u64*)(rbp - 0x20) = rax;
    /* 00b78 */ rax = *(u64*)(rbp - 0x20);
    /* 00b7c */ /* cmp rax, *(u64*)(g_4eb20) */
    /* 00b83 */ if ((rax != *(u64*)(g_4eb20))) goto L_ext_b8e; /* outside */
    /* 00b85 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00b89 */ goto L_ext_ca8;
    /* 00b8e */ rax = *(u64*)(rbp - 0x20);
    /* 00b92 */ rax += 0x360;
    /* 00b98 */ *(u64*)(rbp - 0x28) = rax;
    /* 00b9c */ rax = *(u64*)(rbp - 0x28);
    /* 00ba0 */ rcx = (u64)&g_12910;
    /* 00ba7 */ /* cmp *(u64*)(rax), rcx */
    /* 00baa */ if ((*(u64*)(rax) != rcx)) goto L_ext_bc0; /* outside */
    /* 00bac */ rax = *(u64*)(rbp - 0x20);
    /* 00bb0 */ *(u64*)(g_4eb20) = rax;
    /* 00bb7 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00bbb */ goto L_ext_ca8;
    /* 00bc0 */ rax = *(u64*)(rbp - 0x28);
    /* 00bc4 */ rax = *(u64*)(rax);
    /* 00bc7 */ *(u64*)(g_4eb28) = rax;
    /* 00bce */ rax = (u64)&g_12910;
    /* 00bd5 */ *(u64*)(rbp - 0x30) = rax;
    /* 00bd9 */ rdi = *(u64*)(rbp - 0x28);
    /* 00bdd */ rsi = (u64)(rbp - 0x30);
    /* 00be1 */ edx = 0x8;
    /* 00be6 */ fn_12970(a0, a1, a2, a3, a4, a5);
    /* 00beb */ /* test al, 0x1 */
    /* 00bed */ if (((al & 0x1) != 0)) goto L_ext_c12; /* outside */
    /* 00bef */ rdi = (u64)&g_3e218;
    /* 00bf6 */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00bfd */ edx = 0x1E14;
    /* 00c02 */ al = 0x0;
    /* 00c04 */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00c09 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 00c0d */ goto L_ext_ca8;
    /* 00c12 */ rax = *(u64*)(rbp - 0x20);
    /* 00c16 */ rax += 0x330;
    /* 00c1c */ *(u64*)(rbp - 0x38) = rax;
    /* 00c20 */ rax = *(u64*)(rbp - 0x38);
    /* 00c24 */ rcx = (u64)&g_129c0;
    /* 00c2b */ /* cmp *(u64*)(rax), rcx */
    /* 00c2e */ if ((*(u64*)(rax) == rcx)) goto L_ext_c7b; /* outside */
    /* 00c30 */ rax = *(u64*)(rbp - 0x38);
    /* 00c34 */ rax = *(u64*)(rax);
    /* 00c37 */ *(u64*)(g_4eb30) = rax;
    /* 00c3e */ rax = (u64)&g_129c0;
    /* 00c45 */ *(u64*)(rbp - 0x40) = rax;
    /* 00c49 */ rdi = *(u64*)(rbp - 0x38);
    /* 00c4d */ rsi = (u64)(rbp - 0x40);
    /* 00c51 */ edx = 0x8;
    /* 00c56 */ fn_12970(a0, a1, a2, a3, a4, a5);
    /* 00c5b */ /* test al, 0x1 */
    /* 00c5d */ if (((al & 0x1) != 0)) goto L_ext_c79; /* outside */
    /* 00c5f */ rdi = (u64)&str_321cb; /* "(%s:%d) [fn_console] console input hook:" */
    /* 00c66 */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00c6d */ edx = 0x1E19;
    /* 00c72 */ al = 0x0;
    /* 00c74 */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00c79 */ goto L_ext_c7b;
    /* 00c7b */ rax = *(u64*)(rbp - 0x20);
    /* 00c7f */ *(u64*)(g_4eb20) = rax;
    /* 00c86 */ rcx = *(u64*)(rbp - 0x20);
    /* 00c8a */ rdi = (u64)&g_3c422;
    /* 00c91 */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00c98 */ edx = 0x1E1C;
    /* 00c9d */ al = 0x0;
    /* 00c9f */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00ca4 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00ca8 */ al = *(u8*)(rbp - 0x1);
    /* 00cab */ al &= 0x1;
    /* 00cad */ rsp += 0x50;
    /* 00cb1 */ pop(rbp);
    /* 00cb2 */ return rax;
}
