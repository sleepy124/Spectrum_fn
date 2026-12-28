// fn_10690
// address 0x10690  size 0x82  instructions 88
// callers: fn_101b0_seq_nothing_playing, fn_10230_seq_couldn_t_load_s, fn_10870, fn_8010_fn_seq_stop_pause_rate
// calls:   fn_107f0, fn_15a70, fn_15a90, fn_cc00
// global g_3c7a2 (width 8)
// global g_41830 (width 8)
// global g_4b8c0 (width 8)
// global g_4b940 (width 8)
// global g_4b9c0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10690(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10690 */ push(rbp);
    /* 10691 */ rbp = rsp;
    /* 10694 */ rsp -= 0x70;
    /* 10698 */ *(u64*)(rbp - 0x10) = rdi;
    /* 1069c */ *(u64*)(rbp - 0x18) = rsi;
    /* 106a0 */ fn_107f0(a0, a1, a2, a3, a4, a5);
    /* 106a5 */ *(u64*)(rbp - 0x20) = rax;
    /* 106a9 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 106ae */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_106b9;
    /* 106b0 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 106b4 */ goto L_ext_107df;

    L_106b9:
    /* 106b9 */ *(u64*)(rbp - 0x28) = 0x0;
    /* 106c1 */ *(u32*)(rbp - 0x2C) = 0x0;

    L_106c8:
    /* 106c8 */ eax = *(u32*)(rbp - 0x2C);
    /* 106cb */ /* cmp eax, *(u32*)(g_4b9c0) */
    /* 106d1 */ if (((s32)eax >= (s32)*(u32*)(g_4b9c0))) goto L_ext_10712; /* outside */
    /* 106d3 */ rcx = (s32)*(u32*)(rbp - 0x2C);
    /* 106d7 */ rax = (u64)&g_4b8c0;
    /* 106de */ rdi = *(u64*)(rax rcx * 8);
    /* 106e2 */ rsi = *(u64*)(rbp - 0x10);
    /* 106e6 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 106eb */ /* cmp eax, 0x0 */
    /* 106ee */ if ((eax != 0x0)) goto L_10705;
    /* 106f0 */ rcx = (s32)*(u32*)(rbp - 0x2C);
    /* 106f4 */ rax = (u64)&g_4b940;
    /* 106fb */ rax = *(u64*)(rax rcx * 8);
    /* 106ff */ *(u64*)(rbp - 0x28) = rax;
    /* 10703 */ goto L_ext_10712;

    L_10705:
    /* 10705 */ goto L_10707;

    L_10707:
    /* 10707 */ eax = *(u32*)(rbp - 0x2C);
    /* 1070a */ eax += 0x1;
    /* 1070d */ *(u32*)(rbp - 0x2C) = eax;
    /* 10710 */ goto L_106c8;
    /* 10712 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 10717 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_ext_10778; /* outside */
    /* 10719 */ rsi = *(u64*)(rbp - 0x10);
    /* 1071d */ rdi = (u64)&g_3c7a2;
    /* 10724 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10729 */ *(u64*)(rbp - 0x28) = rax;
    /* 1072d */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 10732 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_10776; /* outside */
    /* 10734 */ /* cmp *(u32*)(g_4b9c0), 0x10 */
    /* 1073b */ if (((s32)*(u32*)(g_4b9c0) >= (s32)0x10)) goto L_ext_10776; /* outside */
    /* 1073d */ rdx = *(u64*)(rbp - 0x10);
    /* 10741 */ rcx = (s32)*(u32*)(g_4b9c0);
    /* 10748 */ rax = (u64)&g_4b8c0;
    /* 1074f */ *(u64*)(rax rcx * 8) = rdx;
    /* 10753 */ rdx = *(u64*)(rbp - 0x28);
    /* 10757 */ eax = *(u32*)(g_4b9c0);
    /* 1075d */ ecx = eax;
    /* 1075f */ ecx += 0x1;
    /* 10762 */ *(u32*)(g_4b9c0) = ecx;
    /* 10768 */ rcx = (s32)eax;
    /* 1076b */ rax = (u64)&g_4b940;
    /* 10772 */ *(u64*)(rax rcx * 8) = rdx;
    /* 10776 */ goto L_ext_10778;
    /* 10778 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 1077d */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_ext_10785; /* outside */
    /* 1077f */ *(u8*)(rbp - 0x1) = 0x0;
    /* 10783 */ goto L_ext_107df;
    /* 10785 */ rdi = (u64)(rbp - 0x50);
    /* 10789 */ esi ^= esi;
    /* 1078b */ edx = 0x20;
    /* 10790 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 10795 */ rax = *(u64*)(g_41830);
    /* 1079c */ *(u64*)(rbp - 0x68) = rax;
    /* 107a0 */ rax = *(u64*)(rbp - 0x20);
    /* 107a4 */ *(u64*)(rbp - 0x60) = rax;
    /* 107a8 */ rax = *(u64*)(rbp - 0x28);
    /* 107ac */ *(u64*)(rbp - 0x58) = rax;
    /* 107b0 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 107b5 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_107c1; /* outside */
    /* 107b7 */ rax = *(u64*)(rbp - 0x18);
    /* 107bb */ *(u64*)(rbp - 0x70) = rax;
    /* 107bf */ goto L_ext_107c9;
    /* 107c1 */ rax = (u64)(rbp - 0x50);
    /* 107c5 */ *(u64*)(rbp - 0x70) = rax;
    /* 107c9 */ rax = *(u64*)(rbp - 0x68);
    /* 107cd */ rsi = *(u64*)(rbp - 0x58);
    /* 107d1 */ rdi = *(u64*)(rbp - 0x60);
    /* 107d5 */ rdx = *(u64*)(rbp - 0x70);
    /* 107d9 */ call rax;
    /* 107db */ *(u8*)(rbp - 0x1) = 0x1;
    /* 107df */ al = *(u8*)(rbp - 0x1);
    /* 107e2 */ al &= 0x1;
    /* 107e4 */ rsp += 0x70;
    /* 107e8 */ pop(rbp);
    /* 107e9 */ return rax;
}
