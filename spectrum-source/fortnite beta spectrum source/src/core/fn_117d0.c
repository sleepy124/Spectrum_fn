// fn_117d0
// address 0x117d0  size 0x81  instructions 42
// callers: fn_11a80, fn_9020_hit_s_s_but_couldn
// global g_40e00 (width 4)
// global g_4bb48 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_117d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 117d0 */ push(rbp);
    /* 117d1 */ rbp = rsp;
    /* 117d4 */ *(u64*)(rbp - 0x10) = rdi;
    /* 117d8 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 117dd */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_117e8;
    /* 117df */ /* cmp *(u32*)(g_40e00), 0x0 */
    /* 117e6 */ if (((s32)*(u32*)(g_40e00) >= (s32)0x0)) goto L_117ee;

    L_117e8:
    /* 117e8 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 117ec */ goto L_ext_11855;

    L_117ee:
    /* 117ee */ rax = *(u64*)(rbp - 0x10);
    /* 117f2 */ rax = *(u64*)(rax + 0x10);
    /* 117f6 */ *(u64*)(rbp - 0x18) = rax;
    /* 117fa */ *(u32*)(rbp - 0x1C) = 0x0;

    L_11801:
    /* 11801 */ eax ^= eax;
    /* 11803 */ /* cmp *(u32*)(rbp - 0x1C), 0x40 */
    /* 11807 */ *(u8*)(rbp - 0x1D) = al;
    /* 1180a */ if (/* ge */ flags) goto L_11817;
    /* 1180c */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 11811 */ al = ((*(u64*)(rbp - 0x18) != 0x0) ? 1 : 0); /* setne */
    /* 11814 */ *(u8*)(rbp - 0x1D) = al;

    L_11817:
    /* 11817 */ al = *(u8*)(rbp - 0x1D);
    /* 1181a */ /* test al, 0x1 */
    /* 1181c */ if (((al & 0x1) != 0)) goto L_11820;
    /* 1181e */ goto L_ext_11851;

    L_11820:
    /* 11820 */ rax = *(u64*)(rbp - 0x18);
    /* 11824 */ /* cmp rax, *(u64*)(g_4bb48) */
    /* 1182b */ if ((rax != *(u64*)(g_4bb48))) goto L_11833;
    /* 1182d */ *(u8*)(rbp - 0x1) = 0x1;
    /* 11831 */ goto L_ext_11855;

    L_11833:
    /* 11833 */ rax = *(u64*)(rbp - 0x18);
    /* 11837 */ rcx = (s32)*(u32*)(g_40e00);
    /* 1183e */ rax = *(u64*)(rax rcx);
    /* 11842 */ *(u64*)(rbp - 0x18) = rax;
    /* 11846 */ eax = *(u32*)(rbp - 0x1C);
    /* 11849 */ eax += 0x1;
    /* 1184c */ *(u32*)(rbp - 0x1C) = eax;
    /* 1184f */ goto L_11801;
    /* 11851 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 11855 */ al = *(u8*)(rbp - 0x1);
    /* 11858 */ al &= 0x1;
    /* 1185a */ pop(rbp);
    /* 1185b */ return rax;
}
