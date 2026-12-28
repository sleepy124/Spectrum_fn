// fn_7f60_trophy_press_again_within_15
// address 0x7f60  size 0xa4  instructions 41
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a80, fn_6200, fn_f720_trophy_lib_ctx_p_handle
// str 0x323a1 "[trophy] already running (%d/%d)"
// str 0x327c8 "[trophy] press it again within 15 s (or fn.trophies confirm) to go ahead."
// global g_3ce1c (width 8)
// global g_4b7d0 (width 1)
// global g_4b7d4 (width 4)
// global g_4b7d8 (width 4)
// global g_4b7e0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7f60_trophy_press_again_within_15(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07f60 */ push(rbp);
    /* 07f61 */ rbp = rsp;
    /* 07f64 */ rsp -= 0x20;
    /* 07f68 */ al = sil;
    /* 07f6b */ *(u64*)(rbp - 0x8) = rdi;
    /* 07f6f */ al &= 0x1;
    /* 07f71 */ *(u8*)(rbp - 0x9) = al;
    /* 07f74 */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 07f79 */ *(u64*)(rbp - 0x18) = rax;
    /* 07f7d */ /* test *(u8*)(g_4b7d0), 0x1 */
    /* 07f84 */ if (((*(u8*)(g_4b7d0) & 0x1) == 0)) goto L_7fa6;
    /* 07f86 */ rdi = *(u64*)(rbp - 0x8);
    /* 07f8a */ edx = *(u32*)(g_4b7d4);
    /* 07f90 */ ecx = *(u32*)(g_4b7d8);
    /* 07f96 */ rsi = (u64)&str_323a1; /* "[trophy] already running (%d/%d)" */
    /* 07f9d */ al = 0x0;
    /* 07f9f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07fa4 */ goto L_ext_8004;

    L_7fa6:
    /* 07fa6 */ /* test *(u8*)(rbp - 0x9), 0x1 */
    /* 07faa */ if (((*(u8*)(rbp - 0x9) & 0x1) != 0)) goto L_7ff0;
    /* 07fac */ rax = *(u64*)(rbp - 0x18);
    /* 07fb0 */ /* cmp rax, *(u64*)(g_4b7e0) */
    /* 07fb7 */ if (((u64)rax <= (u64)*(u64*)(g_4b7e0))) goto L_7ff0;
    /* 07fb9 */ rax = *(u64*)(rbp - 0x18);
    /* 07fbd */ rax += 0xE4E1C0;
    /* 07fc3 */ *(u64*)(g_4b7e0) = rax;
    /* 07fca */ rdi = *(u64*)(rbp - 0x8);
    /* 07fce */ rsi = (u64)&g_3ce1c;
    /* 07fd5 */ al = 0x0;
    /* 07fd7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07fdc */ rdi = *(u64*)(rbp - 0x8);
    /* 07fe0 */ rsi = (u64)&str_327c8; /* "[trophy] press it again within 15 s (or " */
    /* 07fe7 */ al = 0x0;
    /* 07fe9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07fee */ goto L_ext_8004;

    L_7ff0:
    /* 07ff0 */ *(u64*)(g_4b7e0) = 0x0;
    /* 07ffb */ rdi = *(u64*)(rbp - 0x8);
    /* 07fff */ fn_f720_trophy_lib_ctx_p_handle(a0, a1, a2, a3, a4, a5);
    /* 08004 */ rsp += 0x20;
    /* 08008 */ pop(rbp);
    /* 08009 */ return rax;
}
