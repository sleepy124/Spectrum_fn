// fn_6fe0_mount_mounting_s_content_only
// address 0x6fe0  size 0x51  instructions 41
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a80, fn_15ab0, fn_6200, fn_7090, fn_edc0_couldn_t_load_s
// str 0x2d1f5 "[mount] mounting %s (content only, not activated)"
// global g_3b603 (width 8)
// global g_3c220 (width 8)
// global g_41a30 (width 8)
// global g_4b620 (width 4)
// global g_4b628 (width 8)
// global g_4b630 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fe0_mount_mounting_s_content_only(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06fe0 */ push(rbp);
    /* 06fe1 */ rbp = rsp;
    /* 06fe4 */ rsp -= 0x20;
    /* 06fe8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 06fec */ *(u64*)(rbp - 0x10) = rsi;
    /* 06ff0 */ *(u64*)(rbp - 0x18) = rdx;
    /* 06ff4 */ rdi = *(u64*)(rbp - 0x8);
    /* 06ff8 */ rdx = *(u64*)(rbp - 0x10);
    /* 06ffc */ rsi = (u64)&str_2d1f5; /* "[mount] mounting %s (content only, not a" */
    /* 07003 */ al = 0x0;
    /* 07005 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0700a */ rdi = *(u64*)(rbp - 0x8);
    /* 0700e */ rsi = *(u64*)(rbp - 0x10);
    /* 07012 */ fn_7090(a0, a1, a2, a3, a4, a5);
    /* 07017 */ rdi = *(u64*)(rbp - 0x8);
    /* 0701b */ rsi = *(u64*)(rbp - 0x18);
    /* 0701f */ edx = 0x1;
    /* 07024 */ fn_edc0_couldn_t_load_s(a0, a1, a2, a3, a4, a5);
    /* 07029 */ /* test al, 0x1 */
    /* 0702b */ if (((al & 0x1) != 0)) goto L_702f;
    /* 0702d */ goto L_ext_7031;

    L_702f:
    /* 0702f */ goto L_ext_7088;
    /* 07031 */ rdi = *(u64*)(rbp - 0x8);
    /* 07035 */ rsi = (u64)&g_3b603;
    /* 0703c */ al = 0x0;
    /* 0703e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07043 */ rcx = *(u64*)(rbp - 0x18);
    /* 07047 */ rdi = (u64)&g_41a30;
    /* 0704e */ esi = 0x200;
    /* 07053 */ rdx = (u64)&g_3c220;
    /* 0705a */ al = 0x0;
    /* 0705c */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 07061 */ *(u32*)(g_4b620) = 0x1E;
    /* 0706b */ rax = *(u64*)(rbp - 0x8);
    /* 0706f */ *(u64*)(g_4b628) = rax;
    /* 07076 */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 0707b */ rax += 0xF4240;
    /* 07081 */ *(u64*)(g_4b630) = rax;
    /* 07088 */ rsp += 0x20;
    /* 0708c */ pop(rbp);
    /* 0708d */ return rax;
}
