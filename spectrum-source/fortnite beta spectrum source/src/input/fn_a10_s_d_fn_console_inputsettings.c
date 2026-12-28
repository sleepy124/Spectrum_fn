// fn_a10_s_d_fn_console_inputsettings
// address 0x0a10  size 0xe3  instructions 55
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a60, fn_15a90, fn_890, fn_bfe0
// str 0x2d692 "(%s:%d) [fn_console] InputSettings CDO not found\n"
// str 0x30c08 "../fn_console_unlocker/source/main.c"
// str 0x3d2e3 "r.SSR.Quality 0"
// str 0x3e75a "auto-mount Figment_Martin %s"
// global g_3e1e6 (width 8)
// global g_40848 (width 8)
// global g_4eb00 (width 8)
// global g_4eb18 (width 4)
// global g_4eb1c (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a10_s_d_fn_console_inputsettings(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00a10 */ push(rbp);
    /* 00a11 */ rbp = rsp;
    /* 00a14 */ rsp -= 0x20;
    /* 00a18 */ rdi = (u64)&str_3e75a; /* "auto-mount Figment_Martin %s" */
    /* 00a1f */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 00a24 */ *(u64*)(rbp - 0x10) = rax;
    /* 00a28 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 00a2d */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_a52;
    /* 00a2f */ rdi = (u64)&str_2d692; /* "(%s:%d) [fn_console] InputSettings CDO n" */
    /* 00a36 */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00a3d */ edx = 0x1E34;
    /* 00a42 */ al = 0x0;
    /* 00a44 */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00a49 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 00a4d */ goto L_ext_af3;

    L_a52:
    /* 00a52 */ rax = *(u64*)(rbp - 0x10);
    /* 00a56 */ rax += 0x138;
    /* 00a5c */ *(u64*)(rbp - 0x18) = rax;
    /* 00a60 */ rax = *(u64*)(rbp - 0x18);
    /* 00a64 */ /* cmp *(u64*)(rax), 0x0 */
    /* 00a68 */ if ((*(u64*)(rax) == 0x0)) goto L_a74;
    /* 00a6a */ rax = *(u64*)(rbp - 0x18);
    /* 00a6e */ /* cmp *(u32*)(rax + 0x8), 0x1 */
    /* 00a72 */ if (((s32)*(u32*)(rax + 0x8) >= (s32)0x1)) goto L_a94;

    L_a74:
    /* 00a74 */ rdi = (u64)&str_3d2e3; /* "r.SSR.Quality 0" */
    /* 00a7b */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00a82 */ edx = 0x1E36;
    /* 00a87 */ al = 0x0;
    /* 00a89 */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00a8e */ *(u8*)(rbp - 0x1) = 0x0;
    /* 00a92 */ goto L_ext_af3;

    L_a94:
    /* 00a94 */ rdi = (u64)&g_4eb00;
    /* 00a9b */ esi ^= esi;
    /* 00a9d */ edx = 0x18;
    /* 00aa2 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 00aa7 */ rax = *(u64*)(rbp - 0x18);
    /* 00aab */ rax = *(u64*)(rax);
    /* 00aae */ eax = *(u32*)(rax);
    /* 00ab0 */ *(u32*)(g_4eb00) = eax;
    /* 00ab6 */ rdi = (u64)&g_40848;
    /* 00abd */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 00ac2 */ *(u32*)(g_4eb18) = eax;
    /* 00ac8 */ *(u8*)(g_4eb1c) = 0x1;
    /* 00acf */ ecx = *(u32*)(g_4eb00);
    /* 00ad5 */ rdi = (u64)&g_3e1e6;
    /* 00adc */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 00ae3 */ edx = 0x1E3B;
    /* 00ae8 */ al = 0x0;
    /* 00aea */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 00aef */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00af3 */ al = *(u8*)(rbp - 0x1);
    /* 00af6 */ al &= 0x1;
    /* 00af8 */ rsp += 0x20;
    /* 00afc */ pop(rbp);
    /* 00afd */ return rax;
}
