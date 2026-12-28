// fn_6de11
// address 0x6de11  size 0xd5  instructions 57
// callers: fn_13fd0, fn_68750_spread_hook_ranged_class_unavailable, fn_df920_advanced_tabs
// calls:   fn_6f366
// global g_748d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6de11(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6de11 */ /* cmp edi, 0xA9 */
    /* 6de17 */ if ((edi != 0xA9)) goto L_6de25;
    /* 6de19 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6de1e */ rax += 0xF9F0;
    /* 6de24 */ return rax;

    L_6de25:
    /* 6de25 */ /* cmp edi, 0xA2 */
    /* 6de2b */ if ((edi != 0xA2)) goto L_6de39;
    /* 6de2d */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6de32 */ rax += 0xF8B0;
    /* 6de38 */ return rax;

    L_6de39:
    /* 6de39 */ /* cmp edi, 0xA5 */
    /* 6de3f */ if ((edi != 0xA5)) goto L_6de4d;
    /* 6de41 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6de46 */ rax += 0xF8BC;
    /* 6de4c */ return rax;

    L_6de4d:
    /* 6de4d */ /* cmp edi, 0xA6 */
    /* 6de53 */ if ((edi != 0xA6)) goto L_6de61;
    /* 6de55 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6de5a */ rax += 0xF8E0;
    /* 6de60 */ return rax;

    L_6de61:
    /* 6de61 */ /* cmp edi, 0xA8 */
    /* 6de67 */ if ((edi != 0xA8)) goto L_6de75;
    /* 6de69 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6de6e */ rax += 0xF8E8;
    /* 6de74 */ return rax;

    L_6de75:
    /* 6de75 */ eax = (u64)(rdi - 0x97);
    /* 6de7b */ /* cmp eax, 0x9 */
    /* 6de7e */ if (((u32)eax > (u32)0x9)) goto L_6de9c;
    /* 6de80 */ eax = edi;
    /* 6de82 */ eax &= 0xFFFFFFFB;
    /* 6de85 */ /* cmp eax, 0x99 */
    /* 6de8a */ if ((eax == 0x99)) goto L_6de9c;
    /* 6de8c */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6de91 */ edi = edi;
    /* 6de93 */ rax = (u64)(rax rdi * 4 + 0x60FC);
    /* 6de9b */ return rax;

    L_6de9c:
    /* 6de9c */ eax = (u64)(rdi - 0x90);
    /* 6dea2 */ /* cmp eax, 0x3 */
    /* 6dea5 */ if (((u32)eax <= (u32)0x3)) goto L_6deaf;
    /* 6dea7 */ /* cmp edi, 0x96 */
    /* 6dead */ if ((edi != 0x96)) goto L_6dec0;

    L_6deaf:
    /* 6deaf */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6deb4 */ rdi = (s32)edi;
    /* 6deb7 */ rax = (u64)(rax rdi * 4 + 0x609C);
    /* 6debf */ return rax;

    L_6dec0:
    /* 6dec0 */ edi -= 0x64;
    /* 6dec3 */ /* cmp edi, 0x22 */
    /* 6dec6 */ if (((u32)edi <= (u32)0x22)) goto L_6decb;

    L_6dec8:
    /* 6dec8 */ eax ^= eax;
    /* 6deca */ return rax;

    L_6decb:
    /* 6decb */ rax = (u64)&g_748d0;
    /* 6ded2 */ edx = (u16)*(u16*)(rax rdi * 2);
    /* 6ded6 */ /* test dx, dx */
    /* 6ded9 */ if (((dx & dx) == 0)) goto L_6dec8;
    /* 6dedb */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6dee0 */ rax = (u64)(rax rdx * 4 - 0x4);
    /* 6dee5 */ return rax;
}
