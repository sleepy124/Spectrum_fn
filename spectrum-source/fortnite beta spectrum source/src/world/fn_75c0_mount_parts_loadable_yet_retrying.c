// fn_75c0_mount_parts_loadable_yet_retrying
// address 0x75c0  size 0x6d  instructions 28
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_6200, fn_efd0_todm_old_one_destroyed, imp_-14e0
// str 0x3b643 "[mount] parts not loadable yet - retrying every second for 30 s"
// global g_3ce02 (width 8)
// global g_4b650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_75c0_mount_parts_loadable_yet_retrying(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 075c0 */ push(rbp);
    /* 075c1 */ rbp = rsp;
    /* 075c4 */ rsp -= 0x10;
    /* 075c8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 075cc */ /* cmp *(u64*)(g_4b650), 0x0 */
    /* 075d4 */ if ((*(u64*)(g_4b650) == 0x0)) goto L_75e6;
    /* 075d6 */ rdi = *(u64*)(g_4b650);
    /* 075dd */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 075e2 */ /* test al, 0x1 */
    /* 075e4 */ if (((al & 0x1) != 0)) goto L_75fa;

    L_75e6:
    /* 075e6 */ rdi = *(u64*)(rbp - 0x8);
    /* 075ea */ rsi = (u64)&g_3ce02;
    /* 075f1 */ al = 0x0;
    /* 075f3 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 075f8 */ goto L_ext_762d;

    L_75fa:
    /* 075fa */ rdi = *(u64*)(rbp - 0x8);
    /* 075fe */ rsi = *(u64*)(g_4b650);
    /* 07605 */ fn_efd0_todm_old_one_destroyed(a0, a1, a2, a3, a4, a5);
    /* 0760a */ /* cmp rax, 0x0 */
    /* 0760e */ if ((rax == 0x0)) goto L_7622;
    /* 07610 */ rdi = *(u64*)(rbp - 0x8);
    /* 07614 */ rsi = (u64)&str_3b643; /* "[mount] parts not loadable yet - retryin" */
    /* 0761b */ al = 0x0;
    /* 0761d */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_7622:
    /* 07622 */ *(u64*)(g_4b650) = 0x0;
    /* 0762d */ rsp += 0x10;
    /* 07631 */ pop(rbp);
    /* 07632 */ return rax;
}
