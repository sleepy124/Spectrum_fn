// fn_11860_object
// address 0x11860  size 0xae  instructions 108
// callers: fn_11130_default_kismetsystemlibrary, fn_12410_script_fortnitegame
// calls:   fn_890, fn_b1b0, fn_bbb0, imp_-14e0
// str 0x3245f "Object"
// global g_185d0 (width 8)
// global g_3c789 (width 8)
// global g_3e1ad (width 8)
// global g_40e00 (width 4)
// global g_41820 (width 8)
// global g_4bb48 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11860_object(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11860 */ push(rbp);
    /* 11861 */ rbp = rsp;
    /* 11864 */ rsp -= 0x50;
    /* 11868 */ /* cmp *(u64*)(g_4bb48), 0x0 */
    /* 11870 */ if ((*(u64*)(g_4bb48) == 0x0)) goto L_11877;
    /* 11872 */ goto L_ext_119e6;

    L_11877:
    /* 11877 */ rdi = (u64)&g_3c789;
    /* 1187e */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 11883 */ *(u32*)(rbp - 0x4) = eax;
    /* 11886 */ rdi = (u64)&g_3e1ad;
    /* 1188d */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 11892 */ *(u32*)(rbp - 0x8) = eax;
    /* 11895 */ rdi = (u64)&str_3245f; /* "Object" */
    /* 1189c */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 118a1 */ *(u32*)(rbp - 0xC) = eax;
    /* 118a4 */ rax = *(u64*)(g_41820);
    /* 118ab */ eax = *(u32*)(rax + 0x14E61748);
    /* 118b1 */ *(u32*)(rbp - 0x10) = eax;
    /* 118b4 */ *(u32*)(rbp - 0x14) = 0x0;

    L_118bb:
    /* 118bb */ ecx = *(u32*)(rbp - 0x14);
    /* 118be */ eax ^= eax;
    /* 118c0 */ /* cmp ecx, *(u32*)(rbp - 0x10) */
    /* 118c3 */ *(u8*)(rbp - 0x41) = al;
    /* 118c6 */ if (/* ge */ flags) goto L_118d8;
    /* 118c8 */ /* cmp *(u64*)(g_4bb48), 0x0 */
    /* 118d0 */ al = ((*(u64*)(g_4bb48) != 0x0) ? 1 : 0); /* setne */
    /* 118d3 */ al ^= 0xFF;
    /* 118d5 */ *(u8*)(rbp - 0x41) = al;

    L_118d8:
    /* 118d8 */ al = *(u8*)(rbp - 0x41);
    /* 118db */ /* test al, 0x1 */
    /* 118dd */ if (((al & 0x1) != 0)) goto L_118e4;
    /* 118df */ goto L_ext_11965;

    L_118e4:
    /* 118e4 */ edi = *(u32*)(rbp - 0x14);
    /* 118e7 */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 118ec */ *(u64*)(rbp - 0x20) = rax;
    /* 118f0 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 118f5 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_11906;
    /* 118f7 */ rdi = *(u64*)(rbp - 0x20);
    /* 118fb */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 11900 */ *(u64*)(rbp - 0x50) = rax;
    /* 11904 */ goto L_ext_1190e;

    L_11906:
    /* 11906 */ eax ^= eax;
    /* 11908 */ *(u64*)(rbp - 0x50) = rax;
    /* 1190c */ goto L_ext_1190e;
    /* 1190e */ rax = *(u64*)(rbp - 0x50);
    /* 11912 */ *(u64*)(rbp - 0x28) = rax;
    /* 11916 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 1191b */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_11929; /* outside */
    /* 1191d */ rax = *(u64*)(rbp - 0x28);
    /* 11921 */ eax = *(u32*)(rax + 0x18);
    /* 11924 */ /* cmp eax, *(u32*)(rbp - 0x4) */
    /* 11927 */ if ((eax == *(u32*)(rbp - 0x4))) goto L_ext_1192b; /* outside */
    /* 11929 */ goto L_ext_11957;
    /* 1192b */ rax = *(u64*)(rbp - 0x28);
    /* 1192f */ rax = *(u64*)(rax + 0x20);
    /* 11933 */ *(u64*)(rbp - 0x30) = rax;
    /* 11937 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 1193c */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_ext_11955; /* outside */
    /* 1193e */ rax = *(u64*)(rbp - 0x30);
    /* 11942 */ eax = *(u32*)(rax + 0x18);
    /* 11945 */ /* cmp eax, *(u32*)(rbp - 0x8) */
    /* 11948 */ if ((eax != *(u32*)(rbp - 0x8))) goto L_ext_11955; /* outside */
    /* 1194a */ rax = *(u64*)(rbp - 0x28);
    /* 1194e */ *(u64*)(g_4bb48) = rax;
    /* 11955 */ goto L_ext_11957;
    /* 11957 */ eax = *(u32*)(rbp - 0x14);
    /* 1195a */ eax += 0x1;
    /* 1195d */ *(u32*)(rbp - 0x14) = eax;
    /* 11960 */ goto L_118bb;
    /* 11965 */ /* cmp *(u64*)(g_4bb48), 0x0 */
    /* 1196d */ if ((*(u64*)(g_4bb48) != 0x0)) goto L_ext_11971; /* outside */
    /* 1196f */ goto L_ext_119e6;
    /* 11971 */ *(u32*)(rbp - 0x34) = 0x0;
    /* 11978 */ eax = *(u32*)(rbp - 0x34);
    /* 1197b */ /* cmp rax, 0x5 */
    /* 1197f */ if (((u64)rax >= (u64)0x5)) goto L_ext_119e6; /* outside */
    /* 11981 */ rax = *(u64*)(g_4bb48);
    /* 11988 */ ecx = *(u32*)(rbp - 0x34);
    /* 1198b */ edx = ecx;
    /* 1198d */ rcx = (u64)&g_185d0;
    /* 11994 */ rcx = (s32)*(u32*)(rcx rdx * 4);
    /* 11998 */ rax = *(u64*)(rax rcx);
    /* 1199c */ *(u64*)(rbp - 0x40) = rax;
    /* 119a0 */ /* cmp *(u64*)(rbp - 0x40), 0x0 */
    /* 119a5 */ if ((*(u64*)(rbp - 0x40) == 0x0)) goto L_ext_119d9; /* outside */
    /* 119a7 */ rdi = *(u64*)(rbp - 0x40);
    /* 119ab */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 119b0 */ /* test al, 0x1 */
    /* 119b2 */ if (((al & 0x1) != 0)) goto L_ext_119b6; /* outside */
    /* 119b4 */ goto L_ext_119d9;
    /* 119b6 */ rax = *(u64*)(rbp - 0x40);
    /* 119ba */ eax = *(u32*)(rax + 0x18);
    /* 119bd */ /* cmp eax, *(u32*)(rbp - 0xC) */
    /* 119c0 */ if ((eax != *(u32*)(rbp - 0xC))) goto L_ext_119d9; /* outside */
    /* 119c2 */ eax = *(u32*)(rbp - 0x34);
    /* 119c5 */ ecx = eax;
    /* 119c7 */ rax = (u64)&g_185d0;
    /* 119ce */ eax = *(u32*)(rax rcx * 4);
    /* 119d1 */ *(u32*)(g_40e00) = eax;
    /* 119d7 */ goto L_ext_119e6;
    /* 119d9 */ goto L_ext_119db;
    /* 119db */ eax = *(u32*)(rbp - 0x34);
    /* 119de */ eax += 0x1;
    /* 119e1 */ *(u32*)(rbp - 0x34) = eax;
    /* 119e4 */ goto L_ext_11978;
    /* 119e6 */ rsp += 0x50;
    /* 119ea */ pop(rbp);
    /* 119eb */ return rax;
}
