// fn_706e0_config_02d
// address 0x706e0  size 0x6d8a7  instructions 135
// callers: fn_6a9d0
// calls:   fn_d8620, fn_da8a0_data_goldhen_spectrum_config_02d, fn_dbe20_ready, fn_dc070, imp_3e140
// str 0x7893f "Config %02d"
// str 0x7894b "Press X"
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_706e0_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 706e0 */ goto L_ddf50;
    /* 70770 */ push(r13);
    /* 70772 */ push(r12);
    /* 70774 */ push(rbp);
    /* 70775 */ push(rbx);
    /* 70776 */ rbx = (u64)&g_6fc10;
    /* 7077d */ push(r8);
    /* 7077f */ /* cmp *(u32*)(rbx - 0x272F4), 0x0 */
    /* 70786 */ if ((*(u32*)(rbx - 0x272F4) == 0x0)) goto L_7079a;
    /* 70788 */ /* test *(u8*)(rbx - 0x26DFC), 0x1 */
    /* 7078f */ if (((*(u8*)(rbx - 0x26DFC) & 0x1) == 0)) goto L_7079a;
    /* 70791 */ /* cmp *(u32*)(rbx - 0x2835C), 0x0 */
    /* 70798 */ if ((*(u32*)(rbx - 0x2835C) /* s */ 0x0)) goto L_707a6;

    L_7079a:
    /* 7079a */ pop(rcx);
    /* 7079b */ pop(rbx);
    /* 7079c */ pop(rbp);
    /* 7079d */ pop(r12);
    /* 7079f */ pop(r13);
    /* 707a1 */ goto L_73020;

    L_707a6:
    /* 707a6 */ eax = *(u32*)(rbx - 0x28358);
    /* 707ac */ rcx = *(u64*)(rbx - 0x16648);
    /* 707b3 */ ebp ^= ebp;
    /* 707b5 */ /* cmp eax, 0x8E */
    /* 707ba */ if (((u32)eax > (u32)0x8E)) goto L_707c7;
    /* 707bc */ /* asm: rax, rax, 0x18 */
    /* 707c0 */ ebp = *(u32*)(rbx rax - 0x303F0);

    L_707c7:
    /* 707c7 */ push(0x1);
    /* 707c9 */ edx = 0x45488;
    /* 707ce */ pop(rax);
    /* 707cf */ r12d ^= r12d;
    /* 707d2 */ r8 = (u64)&g_6fc10;

    L_707d9:
    /* 707d9 */ /* cmp *(u32*)(r8 rdx - 0x6C400), edi */
    /* 707e1 */ if ((*(u32*)(r8 rdx - 0x6C400) == edi)) r12d = eax;
    /* 707e5 */ eax++;
    /* 707e7 */ rdx += 0x18;
    /* 707eb */ /* cmp eax, 0x8 */
    /* 707ee */ if ((eax != 0x8)) goto L_707d9;
    /* 707f0 */ r13d = esi;
    /* 707f3 */ /* test rcx, rcx */
    /* 707f6 */ if (((rcx & rcx) == 0)) goto L_7088c;
    /* 707fc */ /* cmp *(u32*)(rcx + 0xC8), 0x0 */
    /* 70803 */ if ((*(u32*)(rcx + 0xC8) == 0x0)) goto L_7088c;
    /* 70809 */ eax = (u64)(rbp - 0xC8);
    /* 7080f */ /* cmp eax, 0x3 */
    /* 70812 */ if (((u32)eax > (u32)0x3)) goto L_7088c;
    /* 70814 */ eax = 0xC4;
    /* 70819 */ /* rax, r12 */
    /* 7081d */ if (/* ae */ flags) goto L_7088c;
    /* 7081f */ /* cmp *(u32*)(rbx - 0x14000), 0x0 */
    /* 70826 */ if ((*(u32*)(rbx - 0x14000) != 0x0)) goto L_7082d;
    /* 70828 */ fn_70390_data_goldhen_spectrum_active_bin(a0, a1, a2, a3, a4, a5);

    L_7082d:
    /* 7082d */ /* test r13d, r13d */
    /* 70830 */ if (((r13d & r13d) != 0)) goto L_7085a;
    /* 70832 */ /* cmp ebp, 0xC8 */
    /* 70838 */ if ((ebp != 0xC8)) goto L_7085f;
    /* 7083a */ eax = *(u32*)(rbx - 0x13FF8);
    /* 70840 */ edx ^= edx;
    /* 70842 */ /* cmp r12d, 0x6 */
    /* 70846 */ push(0xA);
    /* 70848 */ dl = ((r12d == 0x6) ? 1 : 0); /* sete */
    /* 7084b */ pop(rcx);
    /* 7084c */ eax = (u64)(rax rdx * 8);
    /* 7084f */ /* sign extend for idiv */
    /* 70850 */ /* rax = rdx:rax s/ ecx */
    /* 70852 */ edx++;
    /* 70854 */ *(u32*)(rbx - 0x13FF8) = edx;

    L_7085a:
    /* 7085a */ push(0x1);
    /* 7085c */ pop(rax);
    /* 7085d */ goto L_708d2;

    L_7085f:
    /* 7085f */ /* cmp r12d, 0x2 */
    /* 70863 */ al = ((r12d == 0x2) ? 1 : 0); /* sete */
    /* 70866 */ /* cmp ebp, 0xC9 */
    /* 7086c */ if ((ebp != 0xC9)) goto L_70879;
    /* 7086e */ /* test al, al */
    /* 70870 */ if (((al & al) == 0)) goto L_70879;
    /* 70872 */ fn_70490(a0, a1, a2, a3, a4, a5);
    /* 70877 */ goto L_7085a;

    L_70879:
    /* 70879 */ /* cmp ebp, 0xCA */
    /* 7087f */ if ((ebp != 0xCA)) goto L_7085a;
    /* 70881 */ /* test al, al */
    /* 70883 */ if (((al & al) == 0)) goto L_7085a;
    /* 70885 */ fn_706e0_config_02d(a0, a1, a2, a3, a4, a5);
    /* 7088a */ goto L_7085a;

    L_7088c:
    /* 7088c */ esi = r13d;
    /* 7088f */ fn_73020(a0, a1, a2, a3, a4, a5);
    /* 70894 */ /* test r13d, r13d */
    /* 70897 */ if (((r13d & r13d) != 0)) goto L_708d2;
    /* 70899 */ edx = 0xC4;
    /* 7089e */ /* rdx, r12 */
    /* 708a2 */ if (/* ae */ flags) goto L_708d2;
    /* 708a4 */ /* cmp ebp, 0x6C */
    /* 708a7 */ if ((ebp != 0x6C)) goto L_708b2;
    /* 708a9 */ *(u32*)(rbx - 0x13FEC) &= 0xFFFFFFFE;
    /* 708b0 */ goto L_708d2;

    L_708b2:
    /* 708b2 */ /* cmp ebp, 0xA6 */
    /* 708b8 */ if ((ebp != 0xA6)) goto L_708c3;
    /* 708ba */ *(u32*)(rbx - 0x13FEC) &= 0xFFFFFFFD;
    /* 708c1 */ goto L_708d2;

    L_708c3:
    /* 708c3 */ /* cmp ebp, 0xA9 */
    /* 708c9 */ if ((ebp != 0xA9)) goto L_708d2;
    /* 708cb */ *(u32*)(rbx - 0x13FEC) &= 0xFFFFFFFB;

    L_708d2:
    /* 708d2 */ pop(rdx);
    /* 708d3 */ pop(rbx);
    /* 708d4 */ pop(rbp);
    /* 708d5 */ pop(r12);
    /* 708d7 */ pop(r13);
    /* 708d9 */ return rax;
    /* 708e0 */ rdx = rdi;
    /* 708e3 */ rdi = rsi;
    /* 708e6 */ eax = *(u32*)(rdx + 0x10);
    /* 708e9 */ /* cmp eax, 0xC8 */
    /* 708ee */ if ((eax != 0xC8)) goto L_7091a;
    /* 708f0 */ push(0x1);
    /* 708f2 */ pop(rcx);
    /* 708f3 */ rax = (u64)&g_6fc10;
    /* 708fa */ /* cmp *(u32*)(rax - 0x13FF8), 0x0 */
    /* 70901 */ if ((*(u32*)(rax - 0x13FF8) == 0x0)) goto L_70909;
    /* 70903 */ ecx = *(u32*)(rax - 0x13FF8);

    L_70909:
    /* 70909 */ push(0x40);
    /* 7090b */ rdx = (u64)&str_7893f; /* "Config %02d" */
    /* 70912 */ pop(rsi);
    /* 70913 */ eax ^= eax;
    /* 70915 */ goto L_ext_1c9b0;

    L_7091a:
    /* 7091a */ ecx = (u64)(rax - 0xC9);
    /* 70920 */ rsi = (u64)&str_7894b; /* "Press X" */
    /* 70927 */ /* cmp ecx, 0x1 */
    /* 7092a */ if (((u32)ecx <= (u32)0x1)) goto L_70941;
    /* 7092c */ /* cmp eax, 0xCB */
    /* 70931 */ if ((eax != 0xCB)) goto L_70946;
    /* 70933 */ rsi = (u64)&g_6fc10;
    /* 7093a */ rsi -= 0x13FE0;

    L_70941:
    /* 70941 */ return fn_70070(a0, a1, a2, a3, a4, a5); /* tail */

    L_70946:
    /* 70946 */ rsi = rdi;
    /* 70949 */ rdi = rdx;
    /* 7094c */ goto L_73030;
}
