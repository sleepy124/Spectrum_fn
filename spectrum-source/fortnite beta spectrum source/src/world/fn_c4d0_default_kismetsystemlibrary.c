// fn_c4d0_default_kismetsystemlibrary
// address 0xc4d0  size 0xf2  instructions 58
// callers: fn_6690_bus_s_use_cosmetic_id, fn_7770_todm_now_using_loaded_map
// calls:   fn_15a90, fn_bfe0, fn_cc00, fn_d3d0
// str 0x33bcc "Default__KismetSystemLibrary"
// global g_3b5cb (width 8)
// global g_3d13d (width 8)
// global g_41830 (width 8)
// global g_4ae68 (width 8)
// global g_4ae70 (width 8)
// global g_4ae80 (width 8)
// global g_4ae88 (width 8)
// global g_4ae90 (width 8)
// global g_4ae98 (width 8)
// global g_4aea0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c4d0_default_kismetsystemlibrary(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0c4d0 */ push(rbp);
    /* 0c4d1 */ rbp = rsp;
    /* 0c4d4 */ rsp -= 0x20;
    /* 0c4d8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0c4dc */ /* cmp *(u64*)(g_4ae68), 0x0 */
    /* 0c4e4 */ if ((*(u64*)(g_4ae68) != 0x0)) goto L_c4f9;
    /* 0c4e6 */ rdi = (u64)&str_33bcc; /* "Default__KismetSystemLibrary" */
    /* 0c4ed */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0c4f2 */ *(u64*)(g_4ae68) = rax;

    L_c4f9:
    /* 0c4f9 */ /* cmp *(u64*)(g_4ae70), 0x0 */
    /* 0c501 */ if ((*(u64*)(g_4ae70) != 0x0)) goto L_c51d;
    /* 0c503 */ rdi = (u64)&g_3b5cb;
    /* 0c50a */ rsi = (u64)&g_3d13d;
    /* 0c511 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0c516 */ *(u64*)(g_4ae70) = rax;

    L_c51d:
    /* 0c51d */ /* cmp *(u64*)(g_4ae68), 0x0 */
    /* 0c525 */ if ((*(u64*)(g_4ae68) == 0x0)) goto L_c531;
    /* 0c527 */ /* cmp *(u64*)(g_4ae70), 0x0 */
    /* 0c52f */ if ((*(u64*)(g_4ae70) != 0x0)) goto L_c53e;

    L_c531:
    /* 0c531 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0c539 */ goto L_ext_c5d2;

    L_c53e:
    /* 0c53e */ rdi = (u64)&g_4ae80;
    /* 0c545 */ esi ^= esi;
    /* 0c547 */ edx = 0x40;
    /* 0c54c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0c551 */ rax = *(u64*)(rbp - 0x10);
    /* 0c555 */ rcx = *(u64*)(rax);
    /* 0c558 */ *(u64*)(g_4ae80) = rcx;
    /* 0c55f */ rcx = *(u64*)(rax + 0x8);
    /* 0c563 */ *(u64*)(g_4ae88) = rcx;
    /* 0c56a */ rcx = *(u64*)(rax + 0x10);
    /* 0c56e */ *(u64*)(g_4ae90) = rcx;
    /* 0c575 */ rax = *(u64*)(rax + 0x18);
    /* 0c579 */ *(u64*)(g_4ae98) = rax;
    /* 0c580 */ rax = *(u64*)(g_41830);
    /* 0c587 */ rdi = *(u64*)(g_4ae68);
    /* 0c58e */ rsi = *(u64*)(g_4ae70);
    /* 0c595 */ rdx = (u64)&g_4ae80;
    /* 0c59c */ call rax;
    /* 0c59e */ rax = *(u64*)(g_4aea0);
    /* 0c5a5 */ *(u64*)(rbp - 0x18) = rax;
    /* 0c5a9 */ rdi = *(u64*)(rbp - 0x18);
    /* 0c5ad */ fn_d3d0(a0, a1, a2, a3, a4, a5);
    /* 0c5b2 */ /* test al, 0x1 */
    /* 0c5b4 */ if (((al & 0x1) != 0)) goto L_c5b8;
    /* 0c5b6 */ goto L_ext_c5c2;

    L_c5b8:
    /* 0c5b8 */ rax = *(u64*)(rbp - 0x18);
    /* 0c5bc */ *(u64*)(rbp - 0x20) = rax;
    /* 0c5c0 */ goto L_ext_c5ca;
    /* 0c5c2 */ eax ^= eax;
    /* 0c5c4 */ *(u64*)(rbp - 0x20) = rax;
    /* 0c5c8 */ goto L_ext_c5ca;
    /* 0c5ca */ rax = *(u64*)(rbp - 0x20);
    /* 0c5ce */ *(u64*)(rbp - 0x8) = rax;
    /* 0c5d2 */ rax = *(u64*)(rbp - 0x8);
    /* 0c5d6 */ rsp += 0x20;
    /* 0c5da */ pop(rbp);
    /* 0c5db */ return rax;
}
