// fn_6690_bus_s_use_cosmetic_id
// address 0x6690  size 0x8b  instructions 246
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a90, fn_15aa0, fn_15ab0, fn_15ac0, fn_15b20, fn_15b30, fn_15b80, fn_20a0, fn_6200, fn_a340, fn_bc80_default_kismetsystemlibrary, fn_bfe0, fn_c080, fn_c140_reg_s_found_among_d, fn_c4d0_default_kismetsystemlibrary, fn_c5e0, fn_c7c0_conv_softclasspathtosoftclassref, imp_-14e0
// str 0x2d57d "BBID_"
// str 0x31f24 "'%s' is a %s, not a battle bus item"
// str 0x31f48 "no bus '%s' - use a cosmetic id (BBID_WinterBus_V2), a BP name from /Game/Athena/Aircraft/Skins/, or a full path"
// str 0x3214c "%s has no bus prefab that could be loaded"
// global g_3c220 (width 8)
// global g_3c2c6 (width 8)
// global g_3c6b0 (width 8)
// global g_3cdb3 (width 8)
// global g_3d58e (width 8)
// global g_3d940 (width 8)
// global g_41c40 (width 8)
// global g_41f80 (width 8)
// global g_41f88 (width 8)
// global g_4aad8 (width 8)
// global g_4aae0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6690_bus_s_use_cosmetic_id(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06690 */ push(rbp);
    /* 06691 */ rbp = rsp;
    /* 06694 */ rsp -= 0x490;
    /* 0669b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0669f */ *(u64*)(rbp - 0x18) = rsi;
    /* 066a3 */ rdi = (u64)(rbp - 0xE0);
    /* 066aa */ rcx = *(u64*)(rbp - 0x18);
    /* 066ae */ esi = 0xC8;
    /* 066b3 */ rdx = (u64)&g_3c220;
    /* 066ba */ al = 0x0;
    /* 066bc */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 066c1 */ *(u64*)(g_41f88) = 0x0;
    /* 066cc */ *(u64*)(g_41f80) = 0x0;
    /* 066d7 */ rdi = (u64)(rbp - 0xE0);
    /* 066de */ esi = 0x2F;
    /* 066e3 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 066e8 */ *(u64*)(rbp - 0xE8) = rax;
    /* 066ef */ /* cmp *(u64*)(rbp - 0xE8), 0x0 */
    /* 066f7 */ if ((*(u64*)(rbp - 0xE8) == 0x0)) goto L_670d;
    /* 066f9 */ rax = *(u64*)(rbp - 0xE8);
    /* 06700 */ rax += 0x1;
    /* 06704 */ *(u64*)(rbp - 0x468) = rax;
    /* 0670b */ goto L_ext_671b;

    L_670d:
    /* 0670d */ rax = (u64)(rbp - 0xE0);
    /* 06714 */ *(u64*)(rbp - 0x468) = rax;
    /* 0671b */ rax = *(u64*)(rbp - 0x468);
    /* 06722 */ *(u64*)(rbp - 0xE8) = rax;
    /* 06729 */ rdi = *(u64*)(rbp - 0xE8);
    /* 06730 */ rsi = (u64)&str_2d57d; /* "BBID_" */
    /* 06737 */ edx = 0x5;
    /* 0673c */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 06741 */ /* cmp eax, 0x0 */
    /* 06744 */ if ((eax != 0x0)) goto L_ext_6a4b; /* outside */
    /* 0674a */ rdi = (u64)(rbp - 0xE0);
    /* 06751 */ esi = 0x2F;
    /* 06756 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0675b */ /* cmp rax, 0x0 */
    /* 0675f */ if ((rax == 0x0)) goto L_ext_6776; /* outside */
    /* 06761 */ rdi = (u64)(rbp - 0xE0);
    /* 06768 */ fn_bc80_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 0676d */ *(u64*)(rbp - 0x470) = rax;
    /* 06774 */ goto L_ext_6789;
    /* 06776 */ rdi = (u64)(rbp - 0xE0);
    /* 0677d */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 06782 */ *(u64*)(rbp - 0x470) = rax;
    /* 06789 */ rax = *(u64*)(rbp - 0x470);
    /* 06790 */ *(u64*)(rbp - 0xF0) = rax;
    /* 06797 */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 0679f */ if ((*(u64*)(rbp - 0xF0) == 0x0)) goto L_ext_67f1; /* outside */
    /* 067a1 */ rdi = (u64)(rbp - 0x170);
    /* 067a8 */ esi ^= esi;
    /* 067aa */ edx = 0x80;
    /* 067af */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 067b4 */ rdi = *(u64*)(rbp - 0xF0);
    /* 067bb */ rsi = (u64)(rbp - 0x170);
    /* 067c2 */ edx = 0x80;
    /* 067c7 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 067cc */ rdi = (u64)(rbp - 0x170);
    /* 067d3 */ rsi = (u64)(rbp - 0xE0);
    /* 067da */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 067df */ /* cmp eax, 0x0 */
    /* 067e2 */ if ((eax == 0x0)) goto L_ext_67ef; /* outside */
    /* 067e4 */ *(u64*)(rbp - 0xF0) = 0x0;
    /* 067ef */ goto L_ext_67f1;
    /* 067f1 */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 067f9 */ if ((*(u64*)(rbp - 0xF0) != 0x0)) goto L_ext_682e; /* outside */
    /* 067fb */ rdi = (u64)(rbp - 0xE0);
    /* 06802 */ rsi = (u64)(rbp - 0x270);
    /* 06809 */ edx = 0x100;
    /* 0680e */ fn_a340(a0, a1, a2, a3, a4, a5);
    /* 06813 */ /* test al, 0x1 */
    /* 06815 */ if (((al & 0x1) != 0)) goto L_ext_6819; /* outside */
    /* 06817 */ goto L_ext_682c;
    /* 06819 */ rdi = (u64)(rbp - 0x270);
    /* 06820 */ fn_bc80_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 06825 */ *(u64*)(rbp - 0xF0) = rax;
    /* 0682c */ goto L_ext_682e;
    /* 0682e */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 06836 */ if ((*(u64*)(rbp - 0xF0) != 0x0)) goto L_ext_686d; /* outside */
    /* 06838 */ rdi = (u64)(rbp - 0xE0);
    /* 0683f */ esi = 0x2F;
    /* 06844 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 06849 */ /* cmp rax, 0x0 */
    /* 0684d */ if ((rax != 0x0)) goto L_ext_686d; /* outside */
    /* 0684f */ rdi = *(u64*)(rbp - 0x10);
    /* 06853 */ rdx = (u64)(rbp - 0xE0);
    /* 0685a */ rsi = (u64)&g_3d58e;
    /* 06861 */ fn_c140_reg_s_found_among_d(a0, a1, a2, a3, a4, a5);
    /* 06866 */ *(u64*)(rbp - 0xF0) = rax;
    /* 0686d */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 06875 */ if ((*(u64*)(rbp - 0xF0) != 0x0)) goto L_ext_6899; /* outside */
    /* 06877 */ rdi = *(u64*)(rbp - 0x10);
    /* 0687b */ rdx = (u64)(rbp - 0xE0);
    /* 06882 */ rsi = (u64)&g_3cdb3;
    /* 06889 */ al = 0x0;
    /* 0688b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06890 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 06894 */ goto L_ext_6b87;
    /* 06899 */ rdi = (u64)(rbp - 0x2D0);
    /* 068a0 */ esi ^= esi;
    /* 068a2 */ edx = 0x60;
    /* 068a7 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 068ac */ rax = *(u64*)(rbp - 0xF0);
    /* 068b3 */ rax = *(u64*)(rax + 0x10);
    /* 068b7 */ *(u64*)(rbp - 0x2D8) = rax;
    /* 068be */ /* cmp *(u64*)(rbp - 0x2D8), 0x0 */
    /* 068c6 */ if ((*(u64*)(rbp - 0x2D8) == 0x0)) goto L_ext_68e0; /* outside */
    /* 068c8 */ rdi = *(u64*)(rbp - 0x2D8);
    /* 068cf */ rsi = (u64)(rbp - 0x2D0);
    /* 068d6 */ edx = 0x60;
    /* 068db */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 068e0 */ rdi = (u64)(rbp - 0x2D0);
    /* 068e7 */ rsi = (u64)&g_3c2c6;
    /* 068ee */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 068f3 */ /* cmp rax, 0x0 */
    /* 068f7 */ if ((rax != 0x0)) goto L_ext_6922; /* outside */
    /* 068f9 */ rdi = *(u64*)(rbp - 0x10);
    /* 068fd */ rdx = (u64)(rbp - 0xE0);
    /* 06904 */ rcx = (u64)(rbp - 0x2D0);
    /* 0690b */ rsi = (u64)&str_31f24; /* "'%s' is a %s, not a battle bus item" */
    /* 06912 */ al = 0x0;
    /* 06914 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06919 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0691d */ goto L_ext_6b87;
    /* 06922 */ rax = *(u64*)(rbp - 0xF0);
    /* 06929 */ *(u64*)(g_41f88) = rax;
    /* 06930 */ rdi = *(u64*)(rbp - 0xF0);
    /* 06937 */ rdi += 0x490;
    /* 0693e */ fn_c4d0_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 06943 */ *(u64*)(g_41f80) = rax;
    /* 0694a */ /* cmp *(u64*)(g_41f80), 0x0 */
    /* 06952 */ if ((*(u64*)(g_41f80) != 0x0)) goto L_ext_6976; /* outside */
    /* 06954 */ rdi = *(u64*)(rbp - 0x10);
    /* 06958 */ rdx = (u64)(rbp - 0xE0);
    /* 0695f */ rsi = (u64)&str_3214c; /* "%s has no bus prefab that could be loade" */
    /* 06966 */ al = 0x0;
    /* 06968 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0696d */ *(u8*)(rbp - 0x1) = 0x0;
    /* 06971 */ goto L_ext_6b87;
    /* 06976 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 0697b */ *(u64*)(rbp - 0x2E0) = rax;
    /* 06982 */ /* cmp *(u64*)(rbp - 0x2E0), 0x0 */
    /* 0698a */ if ((*(u64*)(rbp - 0x2E0) == 0x0)) goto L_ext_69a0; /* outside */
    /* 0698c */ rax = *(u64*)(rbp - 0x2E0);
    /* 06993 */ rax = *(u64*)(rax + 0x70);
    /* 06997 */ *(u64*)(rbp - 0x478) = rax;
    /* 0699e */ goto L_ext_69ab;
    /* 069a0 */ eax ^= eax;
    /* 069a2 */ *(u64*)(rbp - 0x478) = rax;
    /* 069a9 */ goto L_ext_69ab;
    /* 069ab */ rax = *(u64*)(rbp - 0x478);
    /* 069b2 */ *(u64*)(rbp - 0x2E8) = rax;
    /* 069b9 */ /* cmp *(u64*)(rbp - 0x2E8), 0x0 */
    /* 069c1 */ if ((*(u64*)(rbp - 0x2E8) == 0x0)) goto L_ext_6a0e; /* outside */
    /* 069c3 */ rax = *(u64*)(rbp - 0x2E8);
    /* 069ca */ rdi = *(u64*)(rax + 0x1A8);
    /* 069d1 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 069d6 */ /* test al, 0x1 */
    /* 069d8 */ if (((al & 0x1) != 0)) goto L_ext_69dc; /* outside */
    /* 069da */ goto L_ext_69f3;
    /* 069dc */ rax = *(u64*)(rbp - 0x2E8);
    /* 069e3 */ rax = *(u64*)(rax + 0x1A8);
    /* 069ea */ *(u64*)(rbp - 0x480) = rax;
    /* 069f1 */ goto L_ext_69fe;
    /* 069f3 */ eax ^= eax;
    /* 069f5 */ *(u64*)(rbp - 0x480) = rax;
    /* 069fc */ goto L_ext_69fe;
    /* 069fe */ rax = *(u64*)(rbp - 0x480);
    /* 06a05 */ *(u64*)(rbp - 0x488) = rax;
    /* 06a0c */ goto L_ext_6a19;
    /* 06a0e */ eax ^= eax;
    /* 06a10 */ *(u64*)(rbp - 0x488) = rax;
    /* 06a17 */ goto L_ext_6a19;
    /* 06a19 */ rax = *(u64*)(rbp - 0x488);
    /* 06a20 */ *(u64*)(rbp - 0x2F0) = rax;
    /* 06a27 */ /* cmp *(u64*)(rbp - 0x2F0), 0x0 */
    /* 06a2f */ if ((*(u64*)(rbp - 0x2F0) == 0x0)) goto L_ext_6a46; /* outside */
    /* 06a31 */ rcx = *(u64*)(rbp - 0xF0);
    /* 06a38 */ rax = *(u64*)(rbp - 0x2F0);
    /* 06a3f */ *(u64*)(rax + 0x1730) = rcx;
    /* 06a46 */ goto L_ext_6adc;
    /* 06a4b */ rdi = (u64)(rbp - 0xE0);
    /* 06a52 */ esi = 0x2F;
    /* 06a57 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 06a5c */ /* cmp rax, 0x0 */
    /* 06a60 */ if ((rax != 0x0)) goto L_ext_6ac7; /* outside */
    /* 06a62 */ rdi = *(u64*)(rbp - 0x10);
    /* 06a66 */ rsi = (u64)(rbp - 0xE0);
    /* 06a6d */ fn_c5e0(a0, a1, a2, a3, a4, a5);
    /* 06a72 */ *(u64*)(rbp - 0x2F8) = rax;
    /* 06a79 */ /* cmp *(u64*)(rbp - 0x2F8), 0x0 */
    /* 06a81 */ if ((*(u64*)(rbp - 0x2F8) != 0x0)) goto L_ext_6ab7; /* outside */
    /* 06a83 */ rdi = (u64)(rbp - 0x400);
    /* 06a8a */ rcx = (u64)(rbp - 0xE0);
    /* 06a91 */ esi = 0x100;
    /* 06a96 */ rdx = (u64)&g_3d940;
    /* 06a9d */ al = 0x0;
    /* 06a9f */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 06aa4 */ rdi = (u64)(rbp - 0x400);
    /* 06aab */ fn_c7c0_conv_softclasspathtosoftclassref(a0, a1, a2, a3, a4, a5);
    /* 06ab0 */ *(u64*)(rbp - 0x2F8) = rax;
    /* 06ab7 */ rax = *(u64*)(rbp - 0x2F8);
    /* 06abe */ *(u64*)(g_41f80) = rax;
    /* 06ac5 */ goto L_ext_6ada;
    /* 06ac7 */ rdi = (u64)(rbp - 0xE0);
    /* 06ace */ fn_c7c0_conv_softclasspathtosoftclassref(a0, a1, a2, a3, a4, a5);
    /* 06ad3 */ *(u64*)(g_41f80) = rax;
    /* 06ada */ goto L_ext_6adc;
    /* 06adc */ /* cmp *(u64*)(g_41f80), 0x0 */
    /* 06ae4 */ if ((*(u64*)(g_41f80) != 0x0)) goto L_ext_6b05; /* outside */
    /* 06ae6 */ rdi = *(u64*)(rbp - 0x10);
    /* 06aea */ rdx = *(u64*)(rbp - 0x18);
    /* 06aee */ rsi = (u64)&str_31f48; /* "no bus '%s' - use a cosmetic id (BBID_Wi" */
    /* 06af5 */ al = 0x0;
    /* 06af7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06afc */ *(u8*)(rbp - 0x1) = 0x0;
    /* 06b00 */ goto L_ext_6b87;
    /* 06b05 */ rcx = *(u64*)(rbp - 0x18);
    /* 06b09 */ rdi = (u64)&g_41c40;
    /* 06b10 */ esi = 0xC8;
    /* 06b15 */ rdx = (u64)&g_3c220;
    /* 06b1c */ al = 0x0;
    /* 06b1e */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 06b23 */ rax = *(u64*)(rbp - 0x10);
    /* 06b27 */ *(u64*)(g_4aad8) = rax;
    /* 06b2e */ *(u32*)(g_4aae0) = 0x0;
    /* 06b38 */ rdi = (u64)(rbp - 0x460);
    /* 06b3f */ esi ^= esi;
    /* 06b41 */ edx = 0x60;
    /* 06b46 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 06b4b */ *(u8*)(rbp - 0x460) = 0x3F;
    /* 06b52 */ rdi = *(u64*)(g_41f80);
    /* 06b59 */ rsi = (u64)(rbp - 0x460);
    /* 06b60 */ edx = 0x60;
    /* 06b65 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 06b6a */ rdi = *(u64*)(rbp - 0x10);
    /* 06b6e */ rdx = (u64)(rbp - 0x460);
    /* 06b75 */ rsi = (u64)&g_3c6b0;
    /* 06b7c */ al = 0x0;
    /* 06b7e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06b83 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 06b87 */ al = *(u8*)(rbp - 0x1);
    /* 06b8a */ al &= 0x1;
    /* 06b8c */ rsp += 0x490;
    /* 06b93 */ pop(rbp);
    /* 06b94 */ return rax;
}
