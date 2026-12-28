// fn_bfe0
// address 0xbfe0  size 0x8b  instructions 42
// callers: fn_10230_seq_couldn_t_load_s, fn_11130_default_kismetsystemlibrary, fn_6690_bus_s_use_cosmetic_id, fn_a10_s_d_fn_console_inputsettings, fn_ad10_selectisland, fn_bc80_default_kismetsystemlibrary, fn_c4d0_default_kismetsystemlibrary, fn_c5e0, fn_c7c0_conv_softclasspathtosoftclassref, fn_d180, fn_de00_name_helpers_p_getassetregistry_p, fn_e580, fn_e940_default_kismetsystemlibrary, fn_f2f0_begindeferredactorspawnfromclass
// calls:   fn_890, fn_b1b0, fn_bbb0
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bfe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0bfe0 */ push(rbp);
    /* 0bfe1 */ rbp = rsp;
    /* 0bfe4 */ rsp -= 0x30;
    /* 0bfe8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0bfec */ rdi = *(u64*)(rbp - 0x10);
    /* 0bff0 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 0bff5 */ *(u32*)(rbp - 0x14) = eax;
    /* 0bff8 */ rax = *(u64*)(g_41820);
    /* 0bfff */ eax = *(u32*)(rax + 0x14E61748);
    /* 0c005 */ *(u32*)(rbp - 0x18) = eax;
    /* 0c008 */ *(u32*)(rbp - 0x1C) = 0x0;

    L_c00f:
    /* 0c00f */ eax = *(u32*)(rbp - 0x1C);
    /* 0c012 */ /* cmp eax, *(u32*)(rbp - 0x18) */
    /* 0c015 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x18))) goto L_c063;
    /* 0c017 */ edi = *(u32*)(rbp - 0x1C);
    /* 0c01a */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 0c01f */ *(u64*)(rbp - 0x28) = rax;
    /* 0c023 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0c028 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_c02c;
    /* 0c02a */ goto L_c058;

    L_c02c:
    /* 0c02c */ rdi = *(u64*)(rbp - 0x28);
    /* 0c030 */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 0c035 */ *(u64*)(rbp - 0x30) = rax;
    /* 0c039 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0c03e */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_c056;
    /* 0c040 */ rax = *(u64*)(rbp - 0x30);
    /* 0c044 */ eax = *(u32*)(rax + 0x18);
    /* 0c047 */ /* cmp eax, *(u32*)(rbp - 0x14) */
    /* 0c04a */ if ((eax != *(u32*)(rbp - 0x14))) goto L_c056;
    /* 0c04c */ rax = *(u64*)(rbp - 0x30);
    /* 0c050 */ *(u64*)(rbp - 0x8) = rax;
    /* 0c054 */ goto L_ext_c06b;

    L_c056:
    /* 0c056 */ goto L_c058;

    L_c058:
    /* 0c058 */ eax = *(u32*)(rbp - 0x1C);
    /* 0c05b */ eax += 0x1;
    /* 0c05e */ *(u32*)(rbp - 0x1C) = eax;
    /* 0c061 */ goto L_c00f;

    L_c063:
    /* 0c063 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0c06b */ rax = *(u64*)(rbp - 0x8);
    /* 0c06f */ rsp += 0x30;
    /* 0c073 */ pop(rbp);
    /* 0c074 */ return rax;
}
