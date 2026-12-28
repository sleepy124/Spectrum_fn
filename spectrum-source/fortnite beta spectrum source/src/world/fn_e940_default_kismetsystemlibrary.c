// fn_e940_default_kismetsystemlibrary
// address 0xe940  size 0xf9  instructions 60
// callers: fn_6ba0
// calls:   fn_15a90, fn_bfe0, fn_cc00, imp_-14e0
// str 0x33bcc "Default__KismetSystemLibrary"
// global g_3b5cb (width 8)
// global g_3c70f (width 8)
// global g_41830 (width 8)
// global g_4b5c8 (width 8)
// global g_4b5d0 (width 8)
// global g_4b5e0 (width 8)
// global g_4b5e8 (width 8)
// global g_4b5f0 (width 8)
// global g_4b5f8 (width 8)
// global g_4b600 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_e940_default_kismetsystemlibrary(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0e940 */ push(rbp);
    /* 0e941 */ rbp = rsp;
    /* 0e944 */ rsp -= 0x20;
    /* 0e948 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0e94c */ /* cmp *(u64*)(g_4b5c8), 0x0 */
    /* 0e954 */ if ((*(u64*)(g_4b5c8) != 0x0)) goto L_e969;
    /* 0e956 */ rdi = (u64)&str_33bcc; /* "Default__KismetSystemLibrary" */
    /* 0e95d */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0e962 */ *(u64*)(g_4b5c8) = rax;

    L_e969:
    /* 0e969 */ /* cmp *(u64*)(g_4b5d0), 0x0 */
    /* 0e971 */ if ((*(u64*)(g_4b5d0) != 0x0)) goto L_e98d;
    /* 0e973 */ rdi = (u64)&g_3b5cb;
    /* 0e97a */ rsi = (u64)&g_3c70f;
    /* 0e981 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0e986 */ *(u64*)(g_4b5d0) = rax;

    L_e98d:
    /* 0e98d */ /* cmp *(u64*)(g_4b5c8), 0x0 */
    /* 0e995 */ if ((*(u64*)(g_4b5c8) == 0x0)) goto L_e9a1;
    /* 0e997 */ /* cmp *(u64*)(g_4b5d0), 0x0 */
    /* 0e99f */ if ((*(u64*)(g_4b5d0) != 0x0)) goto L_e9ae;

    L_e9a1:
    /* 0e9a1 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0e9a9 */ goto L_ext_ea49;

    L_e9ae:
    /* 0e9ae */ rdi = (u64)&g_4b5e0;
    /* 0e9b5 */ esi ^= esi;
    /* 0e9b7 */ edx = 0x40;
    /* 0e9bc */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e9c1 */ rax = *(u64*)(rbp - 0x10);
    /* 0e9c5 */ rcx = *(u64*)(rax);
    /* 0e9c8 */ *(u64*)(g_4b5e0) = rcx;
    /* 0e9cf */ rcx = *(u64*)(rax + 0x8);
    /* 0e9d3 */ *(u64*)(g_4b5e8) = rcx;
    /* 0e9da */ rcx = *(u64*)(rax + 0x10);
    /* 0e9de */ *(u64*)(g_4b5f0) = rcx;
    /* 0e9e5 */ rax = *(u64*)(rax + 0x18);
    /* 0e9e9 */ *(u64*)(g_4b5f8) = rax;
    /* 0e9f0 */ rax = *(u64*)(g_41830);
    /* 0e9f7 */ rdi = *(u64*)(g_4b5c8);
    /* 0e9fe */ rsi = *(u64*)(g_4b5d0);
    /* 0ea05 */ rdx = (u64)&g_4b5e0;
    /* 0ea0c */ call rax;
    /* 0ea0e */ rax = *(u64*)(g_4b600);
    /* 0ea15 */ *(u64*)(rbp - 0x18) = rax;
    /* 0ea19 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0ea1e */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_ea39; /* outside */
    /* 0ea20 */ rdi = *(u64*)(rbp - 0x18);
    /* 0ea24 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0ea29 */ /* test al, 0x1 */
    /* 0ea2b */ if (((al & 0x1) != 0)) goto L_ea2f;
    /* 0ea2d */ goto L_ext_ea39;

    L_ea2f:
    /* 0ea2f */ rax = *(u64*)(rbp - 0x18);
    /* 0ea33 */ *(u64*)(rbp - 0x20) = rax;
    /* 0ea37 */ goto L_ext_ea41;
    /* 0ea39 */ eax ^= eax;
    /* 0ea3b */ *(u64*)(rbp - 0x20) = rax;
    /* 0ea3f */ goto L_ext_ea41;
    /* 0ea41 */ rax = *(u64*)(rbp - 0x20);
    /* 0ea45 */ *(u64*)(rbp - 0x8) = rax;
    /* 0ea49 */ rax = *(u64*)(rbp - 0x8);
    /* 0ea4d */ rsp += 0x20;
    /* 0ea51 */ pop(rbp);
    /* 0ea52 */ return rax;
}
