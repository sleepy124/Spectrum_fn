// fn_906b0_forgot_shutdown_platform_backend
// address 0x906b0  size 0x451  instructions 77
// callers: (none)
// calls:   fn_87790, fn_87b90, fn_87d50, fn_87d70, fn_87e50, fn_8af50, fn_8e730, fn_8eb80, fn_8ff60, fn_90360, fn_90430, fn_904b0, fn_90530, fn_905d0, fn_90600, fn_a4ca0, fn_a5010
// str 0xe7da4 "Forgot to shutdown Platform backend?"
// str 0xe7dc9 "Forgot to shutdown Renderer backend?"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_906b0_forgot_shutdown_platform_backend(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 906b0 */ push(r13);
    /* 906b2 */ push(r12);
    /* 906b4 */ push(rbp);
    /* 906b5 */ push(rbx);
    /* 906b6 */ push(rdx);
    /* 906b7 */ rbx = *(u64*)(g_143850);
    /* 906be */ /* cmp *(u64*)(rbx + 0xA0), 0x0 */
    /* 906c6 */ if ((*(u64*)(rbx + 0xA0) == 0x0)) goto L_906d4;
    /* 906c8 */ rdi = (u64)&str_e7da4; /* "Forgot to shutdown Platform backend?" */
    /* 906cf */ fn_8af50(a0, a1, a2, a3, a4, a5);

    L_906d4:
    /* 906d4 */ /* cmp *(u64*)(rbx + 0xA8), 0x0 */
    /* 906dc */ if ((*(u64*)(rbx + 0xA8) == 0x0)) goto L_906ea;
    /* 906de */ rdi = (u64)&str_e7dc9; /* "Forgot to shutdown Renderer backend?" */
    /* 906e5 */ fn_8af50(a0, a1, a2, a3, a4, a5);

    L_906ea:
    /* 906ea */ rbp = *(u64*)(rbx + 0x38);
    /* 906ee */ /* test rbp, rbp */
    /* 906f1 */ if (((rbp & rbp) == 0)) goto L_9070d;
    /* 906f3 */ /* cmp *(u8*)(rbx + 0x1), 0x0 */
    /* 906f7 */ if ((*(u8*)(rbx + 0x1) == 0x0)) goto L_9070d;
    /* 906f9 */ *(u8*)(rbp + 0x20) = 0x0;
    /* 906fd */ rdi = rbp;
    /* 90700 */ fn_a5010(a0, a1, a2, a3, a4, a5);
    /* 90705 */ rdi = rbp;
    /* 90708 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9070d:
    /* 9070d */ rdi = *(u64*)(rbx + 0x1100);
    /* 90714 */ *(u64*)(rbx + 0x38) &= 0x0;
    /* 90719 */ /* test rdi, rdi */
    /* 9071c */ if (((rdi & rdi) == 0)) goto L_90733;
    /* 9071e */ *(u64*)(rbx + 0x10F8) &= 0x0;
    /* 90726 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 9072b */ *(u64*)(rbx + 0x1100) &= 0x0;

    L_90733:
    /* 90733 */ /* cmp *(u8*)(rbx), 0x0 */
    /* 90736 */ if ((*(u8*)(rbx) == 0x0)) goto L_90af9;
    /* 9073c */ /* cmp *(u8*)(rbx + 0x25B0), 0x0 */
    /* 90743 */ if ((*(u8*)(rbx + 0x25B0) == 0x0)) goto L_90753;
    /* 90745 */ rdi = *(u64*)(rbx + 0x20);
    /* 90749 */ /* test rdi, rdi */
    /* 9074c */ if (((rdi & rdi) == 0)) goto L_90753;
    /* 9074e */ fn_8ff60(a0, a1, a2, a3, a4, a5);

    L_90753:
    /* 90753 */ push(0x6);
    /* 90755 */ rdi = rbx;
    /* 90758 */ pop(rsi);
    /* 90759 */ ebp ^= ebp;
    /* 9075b */ fn_87790(a0, a1, a2, a3, a4, a5);

    L_90760:
    /* 90760 */ /* cmp *(u32*)(rbx + 0x1330), ebp */
    /* 90766 */ if (((s32)*(u32*)(rbx + 0x1330) <= (s32)ebp)) goto L_9078d;
    /* 90768 */ rax = *(u64*)(rbx + 0x1338);
    /* 9076f */ r12 = *(u64*)(rax rbp * 8);
    /* 90773 */ /* test r12, r12 */
    /* 90776 */ if (((r12 & r12) == 0)) goto L_90788;
    /* 90778 */ rdi = r12;
    /* 9077b */ fn_87d70(a0, a1, a2, a3, a4, a5);
    /* 90780 */ rdi = r12;
    /* 90783 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_90788:
    /* 90788 */ rbp++;
    /* 9078b */ goto L_90760;

    L_9078d:
    /* 9078d */ rdi = (u64)(rbx + 0x1330);
    /* 90794 */ fn_90360(a0, a1, a2, a3, a4, a5);
    /* 90799 */ rdi = (u64)(rbx + 0x1340);
    /* 907a0 */ fn_90360(a0, a1, a2, a3, a4, a5);
    /* 907a5 */ rdi = (u64)(rbx + 0x1350);
    /* 907ac */ fn_90360(a0, a1, a2, a3, a4, a5);
    /* 907b1 */ rdi = *(u64*)(rbx + 0x1368);
    /* 907b8 */ *(u64*)(rbx + 0x1390) &= 0x0;
    /* 907c0 */ /* test rdi, rdi */
    /* 907c3 */ if (((rdi & rdi) == 0)) goto L_907da;
    /* 907c5 */ *(u64*)(rbx + 0x1360) &= 0x0;
    /* 907cd */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 907d2 */ *(u64*)(rbx + 0x1368) &= 0x0;

    L_907da:
    /* 907da */ rdi = (u64)(rbx + 0x1370);
    /* 907e1 */ fn_8eb80(a0, a1, a2, a3, a4, a5);
    /* 907e6 */ rdi = (u64)(rbx + 0x1BC8);
    /* 907ed */ *(u64*)(rbx + 0x1EE8) &= 0x0;
    /* 907f5 */ *(u64*)(rbx + 0x13A0) &= 0x0;
    /* 907fd */ *(u64*)(rbx + 0x1398) &= 0x0;
    /* 90805 */ *(u64*)(rbx + 0x1428) &= 0x0;
    /* 9080d */ *(u64*)(rbx + 0x13B0) &= 0x0;
}
