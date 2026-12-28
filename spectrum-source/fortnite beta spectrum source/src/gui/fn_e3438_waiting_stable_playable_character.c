// fn_e3438_waiting_stable_playable_character
// address 0xe3438  size 0x8f  instructions 1439
// callers: (none)
// calls:   fn_63810, fn_6c421, fn_6e8f5, fn_6eba0, fn_6ed29, fn_6efe6, fn_6f23e, fn_6f341, fn_6f366, fn_89050, fn_99e40_navupdatewindowing, fn_9d410_missing_text, fn_a77e0, fn_a7890, fn_a7a40, fn_a8230, fn_a84f0, fn_a8680, fn_d8320, fn_d8ae0, fn_d94e0, fn_d95e0, fn_d9f20, fn_d9f50_fortplayerpawnathena, fn_da380, fn_da570, fn_daad0, fn_dbdf0, fn_dcd50_enabled_2fx_close_menu_last, fn_dd470, fn_de3c0_getinputmousedelta, fn_df920_advanced_tabs, imp_1c9b0
// str 0x107a4b "Waiting for a stable playable character"
// str 0x107a73 "Waiting for a stable scene / loading"
// str 0x107a98 "RADAR  %dm"
// str 0x107aa3 "Auto Farm | %s"
// global g_107e58 (width 4)
// global g_107e5c (width 4)
// global g_107e98 (width 4)
// global g_107ea0 (width 4)
// global g_107ec4 (width 4)
// global g_107ee0 (width 8)
// global g_107f28 (width 4)
// global g_107fd0 (width 4)
// global g_107fd8 (width 4)
// global g_108014 (width 4)
// global g_108044 (width 4)
// global g_10804c (width 4)
// global g_1080a4 (width 4)
// global g_1080dc (width 4)
// global g_10814c (width 4)
// global g_108248 (width 8)
// global g_108250 (width 4)
// global g_108254 (width 4)
// global g_108258 (width 4)
// global g_10825c (width 4)
// global g_141920 (width 8)
// global g_141970 (width 8)
// global g_141990 (width 8)
// global g_d923d0 (width 4)
// global g_dfcc60 (width 4)
// global g_dfcc70 (width 4)
// global g_dfccb0 (width 8)
// global g_dfccc0 (width 8)
// global g_dfcd00 (width 8)
// global g_dfcd80 (width 4)
// global g_dfcde0 (width 8)
// global g_dfceb0 (width 8)
// global g_dfd09c (width 4)
// global g_dfd0a0 (width 4)
// global g_dfd0a4 (width 4)
// global g_dfd0a8 (width 4)
// global g_dfd0ac (width 4)
// global g_dfd0b0 (width 4)
// global g_dfd0b4 (width 4)
// global g_e1e0b8 (width 4)
// global g_e1e0c4 (width 4)
// global g_e1e0c8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_e3438_waiting_stable_playable_character(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* e343e */ *(u8*)(rdx) += al;
    /* e3440 */ r14d = eax;
    /* e3443 */ if (/* le */ flags) goto L_e346e;
    /* e3445 */ rax = *(u64*)(g_dfcd00);
    /* e344c */ /* cmp r13, rax */
    /* e344f */ if (((u64)r13 < (u64)rax)) goto L_e346e;
    /* e3451 */ rdx = r13;
    /* e3454 */ rdx -= rax;
    /* e3457 */ /* cmp rdx, 0xF423F */
    /* e345e */ if (((u64)rdx <= (u64)0xF423F)) goto L_e346e;
    /* e3460 */ rdi = rbx;
    /* e3463 */ fn_d9f20(a0, a1, a2, a3, a4, a5);
    /* e3468 */ ebp = eax;
    /* e346a */ /* test al, al */
    /* e346c */ if (((al & al) != 0)) goto L_e34b5;

    L_e346e:
    /* e346e */ fn_da380(a0, a1, a2, a3, a4, a5);
    /* e3473 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* e3478 */ fn_d95e0(a0, a1, a2, a3, a4, a5);
    /* e347d */ fn_d94e0(a0, a1, a2, a3, a4, a5);
    /* e3482 */ /* cmp *(u32*)(g_e1e0b8), 0x0 */
    /* e3489 */ if ((*(u32*)(g_e1e0b8) == 0x0)) goto L_e3497;
    /* e348b */ rdi = (u64)&str_107a4b; /* "Waiting for a stable playable character" */
    /* e3492 */ fn_dbdf0(a0, a1, a2, a3, a4, a5);

    L_e3497:
    /* e3497 */ eax = *(u32*)(g_e1e0c4);
    /* e349d */ eax |= *(u32*)(g_e1e0c8);
    /* e34a3 */ if (/* e */ flags) goto L_e34b1;
    /* e34a5 */ rdi = (u64)&str_107a73; /* "Waiting for a stable scene / loading" */
    /* e34ac */ fn_daad0(a0, a1, a2, a3, a4, a5);

    L_e34b1:
    /* e34b1 */ ebp ^= ebp;
    /* e34b3 */ goto L_ext_e34c7;

    L_e34b5:
    /* e34b5 */ fn_de3c0_getinputmousedelta(a0, a1, a2, a3, a4, a5);
    /* e34ba */ fn_dcd50_enabled_2fx_close_menu_last(a0, a1, a2, a3, a4, a5);
    /* e34bf */ rdi = rbx;
    /* e34c2 */ fn_d9f50_fortplayerpawnathena(a0, a1, a2, a3, a4, a5);
    /* e34c7 */ /* test r14b, r14b */
    /* e34ca */ if (((r14b & r14b) == 0)) goto L_ext_e34dd; /* outside */
    /* e34cc */ fn_99e40_navupdatewindowing(a0, a1, a2, a3, a4, a5);
    /* e34d1 */ fn_89050(a0, a1, a2, a3, a4, a5);
    /* e34d6 */ *(u64*)(g_dfcde0) = rax;
    /* e34dd */ /* test r12b, r12b */
    /* e34e0 */ if (((r12b & r12b) == 0)) goto L_ext_e34ef; /* outside */
    /* e34e2 */ /* test bpl, bpl */
    /* e34e5 */ if (((bpl & bpl) == 0)) goto L_ext_e34ef; /* outside */
    /* e34e7 */ rdi = rbx;
    /* e34ea */ fn_63810(a0, a1, a2, a3, a4, a5);
    /* e34ef */ /* test r14b, r14b */
    /* e34f2 */ if (((r14b & r14b) == 0)) goto L_ext_e3ce5; /* outside */
    /* e34f8 */ rdi = rbx;
    /* e34fb */ fn_d9f20(a0, a1, a2, a3, a4, a5);
    /* e3500 */ /* test al, al */
    /* e3502 */ if (((al & al) != 0)) goto L_ext_e350e; /* outside */
    /* e3504 */ fn_9d410_missing_text(a0, a1, a2, a3, a4, a5);
    /* e3509 */ goto L_ext_e3ce5;
    /* e350e */ /* cmp *(u32*)(g_dfd09c), 0x0 */
    /* e3515 */ if ((*(u32*)(g_dfd09c) == 0x0)) goto L_ext_e3afe; /* outside */
    /* e351b */ rbp = *(u64*)(g_dfcde0);
    /* e3522 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* e3527 */ /* test eax, eax */
    /* e3529 */ if (((eax & eax) != 0)) goto L_ext_e3afe; /* outside */
    /* e352f */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* e3534 */ /* asm: r14, rax */
    /* e3536 */ rdi = r14;
    /* e3539 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* e353e */ /* test eax, eax */
    /* e3540 */ if (((eax & eax) == 0)) goto L_ext_e3afe; /* outside */
    /* e3546 */ rax = *(u64*)(r14 + 0x310);
    /* e354d */ *(u64*)(rsp + 0x28) = rax;
    /* e3552 */ rax = *(u64*)(r14 + 0x270);
    /* e3559 */ *(u64*)(rsp + 0x18) = rax;
    /* e355e */ /* asm: rdi, rax */
    /* e3560 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* e3565 */ /* test eax, eax */
    /* e3567 */ if (((eax & eax) == 0)) goto L_ext_e3afe; /* outside */
    /* e356d */ rdi = *(u64*)(rsp + 0x28);
    /* e3572 */ rsi = (u64)(rsp + 0x68);
    /* e3577 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* e357c */ /* test eax, eax */
    /* e357e */ if (((eax & eax) == 0)) goto L_ext_e3afe; /* outside */
    /* e3584 */ fn_6e8f5(a0, a1, a2, a3, a4, a5);
    /* e3589 */ *(u64*)(rsp + 0x40) = rax;
    /* e358e */ *(u64*)(rsp + 0x10) = rdx;
    /* e3593 */ /* test rax, rax */
    /* e3596 */ if (((rax & rax) == 0)) goto L_ext_e3afe; /* outside */
    /* e359c */ /* cmp *(u32*)(rsp + 0x10), 0x100 */
    /* e35a4 */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x100)) goto L_ext_e3afe; /* outside */
    /* e35aa */ /* asm: rdx, rax */
    /* e35ac */ rax >>= 0x20;
    /* e35b0 */ /* cmp *(u32*)(rsp + 0x10), eax */
    /* e35b4 */ if (((s32)*(u32*)(rsp + 0x10) > (s32)eax)) goto L_ext_e3afe; /* outside */
    /* e35ba */ fn_d8320(a0, a1, a2, a3, a4, a5);
    /* e35bf */ eax = *(u32*)(g_dfd0a8);
    /* e35c5 */ r12d = xmm0;
    /* e35ca */ /* asm: xmm0, dword ptr [rip + 0xd19ad2] */
    /* e35d2 */ xmm5 = r12d;
    /* e35d7 */ /* asm: xmm0, xmm5 */
    /* e35db */ /* asm: xmm5, dword ptr [rip + 0x24945] */
    /* e35e3 */ *(f32*)(rsp) = xmm5;
    /* e35e8 */ *(f32*)(rsp + 0x20) = xmm5;
    /* e35ee */ /* test al, 0x1 */
    /* e35f0 */ if (((al & 0x1) == 0)) goto L_ext_e3608; /* outside */
    /* e35f2 */ /* asm: xmm1, dword ptr [rip + 0xd19676] */
    /* e35fa */ /* asm: xmm1, xmm5 */
    /* e35fe */ /* asm: xmm1, xmm0 */
    /* e3602 */ *(f32*)(rsp + 0x20) = xmm1;
    /* e3608 */ /* test al, 0x2 */
    /* e360a */ if (((al & 0x2) == 0)) goto L_ext_e3622; /* outside */
    /* e360c */ /* asm: xmm1, dword ptr [rip + 0xd1964c] */
    /* e3614 */ /* asm: xmm1, dword ptr [rsp] */
    /* e3619 */ /* asm: xmm1, xmm0 */
    /* e361d */ *(f32*)(rsp) = xmm1;
    /* e3622 */ xmm1 = *(f32*)(g_107e5c);
    /* e362a */ r8d ^= r8d;
    /* e362d */ rdi = rbp;
    /* e3630 */ xmm2 = *(f32*)(rsp + 0x20);
    /* e3636 */ /* asm: eax, dword ptr [rip + 0xd19a74], 0xff */
    /* e3640 */ xmm6 = r12d;
    /* e3645 */ /* asm: xmm1, xmm0 */
    /* e3649 */ /* asm: xmm6, dword ptr [rip + 0x249c3] */
    /* e3651 */ /* sign extend for idiv */
    /* e3652 */ /* asm: xmm2, xmm1 */
    /* e3656 */ *(f32*)(rsp + 0x24) = xmm6;
    /* e365c */ *(f32*)(rsp + 0x50) = xmm2;
    /* e3662 */ xmm2 = *(f32*)(rsp);
    /* e3667 */ /* asm: xmm2, xmm1 */
    /* e366b */ *(f32*)(rsp + 0x54) = xmm2;
    /* e3671 */ xmm2 = r12d;
    /* e3676 */ /* asm: xmm2, dword ptr [rip + 0x2495a] */
    /* e367e */ /* asm: xmm1, xmm2 */
    /* e3682 */ *(f32*)(rsp + 0x4) = xmm1;
    /* e3688 */ push(0x64);
    /* e368a */ pop(rcx);
    /* e368b */ /* rax = rdx:rax s/ ecx */
    /* e368d */ xmm1 = *(f32*)(rsp);
    /* e3692 */ xmm5 = *(f32*)(rsp);
    /* e3697 */ xmm7 = *(f32*)(rsp + 0x20);
    /* e369d */ *(f32*)(rsp + 0x64) = xmm5;
    /* e36a3 */ *(f32*)(rsp + 0x60) = xmm7;
    /* e36a9 */ /* asm: xmm1, xmm0 */
    /* e36ad */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* e36b3 */ rdx = (u64)(rsp + 0x80);
    /* e36bb */ rsi = (u64)(rsp + 0x60);
    /* e36c0 */ *(f32*)(rsp + 0x80) = xmm0;
    /* e36c9 */ r15d = xmm0;
    /* e36ce */ xmm0 = xmm6;
    /* e36d1 */ *(f32*)(rsp + 0x84) = xmm1;
    /* e36da */ *(f32*)(rsp + 0x8) = xmm1;
    /* e36e0 */ eax <<= 0x18;
    /* e36e3 */ eax |= 0x160A0F;
    /* e36e8 */ /* asm: ecx, eax */
    /* e36e9 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* e36ee */ xmm7 = *(f32*)(rsp);
    /* e36f3 */ r8d ^= r8d;
    /* e36f6 */ rdi = rbp;
    /* e36f9 */ xmm1 = *(f32*)(rsp + 0x8);
    /* e36ff */ xmm6 = *(f32*)(rsp + 0x20);
    /* e3705 */ rdx = (u64)(rsp + 0x80);
    /* e370d */ rsi = (u64)(rsp + 0x60);
    /* e3712 */ xmm0 = *(f32*)(rsp + 0x24);
    /* e3718 */ ecx = 0xD2A63D81;
    /* e371d */ *(f32*)(rsp + 0x64) = xmm7;
    /* e3723 */ *(f32*)(rsp + 0x84) = xmm1;
    /* e372c */ xmm1 = *(f32*)(g_107e58);
    /* e3734 */ *(f32*)(rsp + 0x60) = xmm6;
    /* e373a */ *(u32*)(rsp + 0x80) = r15d;
    /* e3742 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* e3747 */ push(0x40);
    /* e3749 */ pop(rcx);
    /* e374a */ xmm1 = r12d;
    /* e374f */ xmm0 = *(f32*)(rsp + 0x4);
    /* e3755 */ edx = 0x8C7F556A;
    /* e375a */ rdi = rbp;
    /* e375d */ rsi = (u64)(rsp + 0x50);
    /* e3762 */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* e3767 */ xmm0 = *(f32*)(g_107e5c);
    /* e376f */ xmm1 = r12d;
    /* e3774 */ rdi = rbp;
    /* e3777 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* e377d */ push(0x40);
    /* e377f */ edx = 0x647F556A;
    /* e3784 */ pop(rcx);
    /* e3785 */ rsi = (u64)(rsp + 0x50);
    /* e378a */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* e378f */ xmm0 = *(f32*)(rsp + 0x50);
    /* e3795 */ xmm2 = *(f32*)(rsp + 0x4);
    /* e379b */ ecx = 0x647F556A;
    /* e37a0 */ xmm1 = *(f32*)(rsp + 0x54);
    /* e37a6 */ rdx = (u64)(rsp + 0x80);
    /* e37ae */ rsi = (u64)(rsp + 0x60);
    /* e37b3 */ rdi = rbp;
    /* e37b6 */ /* asm: xmm2, xmm0 */
    /* e37ba */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* e37c0 */ *(f32*)(rsp + 0x84) = xmm1;
    /* e37c9 */ *(f32*)(rsp + 0x64) = xmm1;
    /* e37cf */ *(f32*)(rsp + 0x60) = xmm0;
    /* e37d5 */ xmm0 = r12d;
    /* e37da */ *(f32*)(rsp + 0x80) = xmm2;
    /* e37e3 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* e37e8 */ xmm0 = *(f32*)(rsp + 0x54);
    /* e37ee */ xmm2 = *(f32*)(rsp + 0x4);
    /* e37f4 */ ecx = 0x647F556A;
    /* e37f9 */ xmm1 = *(f32*)(rsp + 0x50);
    /* e37ff */ rdx = (u64)(rsp + 0x80);
    /* e3807 */ rsi = (u64)(rsp + 0x60);
    /* e380c */ rdi = rbp;
    /* e380f */ /* asm: xmm2, xmm0 */
    /* e3813 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* e3819 */ *(f32*)(rsp + 0x80) = xmm1;
    /* e3822 */ *(f32*)(rsp + 0x60) = xmm1;
    /* e3828 */ *(f32*)(rsp + 0x64) = xmm0;
    /* e382e */ xmm0 = r12d;
    /* e3833 */ *(f32*)(rsp + 0x84) = xmm2;
    /* e383c */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* e3841 */ /* cmp *(u32*)(g_dfd0ac), 0x0 */
    /* e3848 */ xmm0 = 0;
    /* e384b */ if (/* e */ flags) goto L_ext_e3856; /* outside */
    /* e384d */ xmm0 = *(f64*)(r14 + 0x2E8);
    /* e3856 */ /* asm: xmm0, qword ptr [rip + 0x249ea] */
    /* e385e */ r14d ^= r14d;
    /* e3861 */ *(f64*)(rsp + 0x8) = xmm0;
    /* e3867 */ /* asm: qword ptr [rsp + 8] */
    /* e386b */ /* asm:  */
    /* e386d */ /* asm: st(1) */
    /* e386f */ /* asm: qword ptr [rsp + 0x38] */
    /* e3873 */ /* asm: qword ptr [rsp + 8] */
    /* e3877 */ /* cmp *(u32*)(rsp + 0x10), r14d */
    /* e387c */ if (((s32)*(u32*)(rsp + 0x10) <= (s32)r14d)) goto L_ext_e388b; /* outside */
    /* e387e */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* e3883 */ /* test eax, eax */
    /* e3885 */ if (((eax & eax) == 0)) goto L_ext_e397b; /* outside */
    /* e388b */ xmm2 = r12d;
    /* e3890 */ xmm1 = *(f32*)(rsp + 0x50);
    /* e3896 */ rdi = rbp;
    /* e3899 */ xmm0 = *(f32*)(rsp + 0x54);
    /* e389f */ rdx = (u64)(rsp + 0x60);
    /* e38a4 */ rsi = (u64)(rsp + 0x58);
    /* e38a9 */ /* asm: xmm2, dword ptr [rip + 0x2482b] */
    /* e38b1 */ r8d = 0xFFFFF4F7;
    /* e38b7 */ *(f32*)(rsp + 0x58) = xmm1;
    /* e38bd */ xmm3 = xmm0;
    /* e38c0 */ rcx = (u64)(rsp + 0x80);
    /* e38c8 */ xmm4 = xmm2;
    /* e38cb */ /* asm: xmm3, xmm2 */
    /* e38cf */ /* asm: xmm4, xmm1 */
    /* e38d3 */ *(f32*)(rsp + 0x84) = xmm3;
    /* e38dc */ *(f32*)(rsp + 0x80) = xmm4;
    /* e38e5 */ xmm4 = xmm1;
    /* e38e8 */ xmm1 = r12d;
    /* e38ed */ /* asm: xmm1, dword ptr [rip + 0x245a3] */
    /* e38f5 */ /* asm: xmm4, xmm2 */
    /* e38f9 */ *(f32*)(rsp + 0x64) = xmm3;
    /* e38ff */ *(f32*)(rsp + 0x60) = xmm4;
    /* e3905 */ /* asm: xmm0, xmm1 */
    /* e3909 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* e390f */ fn_a8230(a0, a1, a2, a3, a4, a5);
    /* e3914 */ push(0x30);
    /* e3916 */ ecx = *(u32*)(g_dfd0a0);
    /* e391c */ eax ^= eax;
    /* e391e */ pop(rsi);
    /* e391f */ rdx = (u64)&str_107a98; /* "RADAR  %dm" */
    /* e3926 */ rdi = (u64)(rsp + 0x80);
    /* e392e */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* e3933 */ xmm2 = r12d;
    /* e3938 */ xmm3 = 0;
    /* e393b */ rdi = rbp;
    /* e393e */ xmm1 = r12d;
    /* e3943 */ xmm0 = *(f32*)(rsp + 0x20);
    /* e3949 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* e394f */ rdx = (u64)(rsp + 0x80);
    /* e3957 */ /* asm: xmm2, dword ptr [rip + 0x246e5] */
    /* e395f */ esi = 0xFFFFF4F7;
    /* e3964 */ /* asm: xmm1, dword ptr [rip + 0x24558] */
    /* e396c */ /* asm: xmm1, dword ptr [rsp] */
    /* e3971 */ fn_d8ae0(a0, a1, a2, a3, a4, a5);
    /* e3976 */ goto L_ext_e3afe;
    /* e397b */ rax = *(u64*)(rsp + 0x40);
    /* e3980 */ rdx = *(u64*)(rax r14 * 8);
    /* e3984 */ rdi = rdx;
    /* e3987 */ *(u64*)(rsp + 0x30) = rdx;
    /* e398c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* e3991 */ /* test eax, eax */
    /* e3993 */ if (((eax & eax) != 0)) goto L_ext_e399d; /* outside */
    /* e3995 */ r14++;
    /* e3998 */ goto L_ext_e3877;
    /* e399d */ rdx = *(u64*)(rsp + 0x30);
    /* e39a2 */ /* cmp *(u64*)(rsp + 0x18), rdx */
    /* e39a7 */ if ((*(u64*)(rsp + 0x18) == rdx)) goto L_ext_e3995; /* outside */
    /* e39a9 */ al = *(u8*)(rdx + 0xF51);
    /* e39af */ *(u8*)(rsp + 0x30) = al;
    /* e39b3 */ rax = *(u64*)(rsp + 0x18);
    /* e39b8 */ r15b = *(u8*)(rax + 0xF51);
    /* e39bf */ /* cmp *(u8*)(rsp + 0x30), r15b */
    /* e39c4 */ if ((*(u8*)(rsp + 0x30) != r15b)) goto L_ext_e39cf; /* outside */
    /* e39c6 */ /* cmp *(u32*)(g_dfd0b0), 0x0 */
    /* e39cd */ if ((*(u32*)(g_dfd0b0) == 0x0)) goto L_ext_e3995; /* outside */
    /* e39cf */ rdi = *(u64*)(rdx + 0x2E0);
    /* e39d6 */ /* cmp *(u64*)(rsp + 0x28), rdi */
    /* e39db */ if ((*(u64*)(rsp + 0x28) == rdi)) goto L_ext_e3995; /* outside */
    /* e39dd */ rsi = (u64)(rsp + 0x80);
    /* e39e5 */ *(u64*)(rsp + 0x48) = rdi;
    /* e39ea */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* e39ef */ /* test eax, eax */
    /* e39f1 */ if (((eax & eax) == 0)) goto L_ext_e3995; /* outside */
    /* e39f3 */ rax = *(u64*)(g_141920);
    /* e39fa */ rcx = *(u64*)(g_141990);
    /* e3a01 */ rdi = *(u64*)(rsp + 0x48);
    /* e3a06 */ eax = *(u32*)(rax);
    /* e3a08 */ rax += *(u64*)(rcx);
    /* e3a0b */ call rax;
    /* e3a0d */ /* test al, al */
    /* e3a0f */ if (((al & al) != 0)) goto L_ext_e3995; /* outside */
    /* e3a11 */ xmm1 = *(f64*)(rsp + 0x80);
    /* e3a1a */ /* asm: xmm1, qword ptr [rsp + 0x68] */
    /* e3a20 */ /* asm: xmm1, qword ptr [rip + 0x244b8] */
    /* e3a28 */ xmm2 = xmm1;
    /* e3a2b */ xmm0 = *(f64*)(rsp + 0x88);
    /* e3a34 */ /* asm: xmm0, qword ptr [rsp + 0x70] */
    /* e3a3a */ /* asm: xmm0, qword ptr [rip + 0x2449e] */
    /* e3a42 */ xmm4 = xmm0;
    /* e3a45 */ /* asm: xmm4, xmm0 */
    /* e3a49 */ /* asm: xmm3, dword ptr [rip + 0xd1964f] */
    /* e3a51 */ /* asm: xmm2, xmm1 */
    /* e3a55 */ /* asm: xmm2, xmm4 */
    /* e3a59 */ xmm4 = xmm3;
    /* e3a5c */ /* asm: xmm4, xmm3 */
    /* e3a60 */ /* asm: xmm2, xmm4 */
    /* e3a64 */ if (/* a */ flags) goto L_ext_e3995; /* outside */
    /* e3a6a */ xmm2 = *(f64*)(rsp + 0x8);
    /* e3a70 */ xmm4 = *(f64*)(rsp + 0x38);
    /* e3a76 */ rsi = (u64)(rsp + 0x60);
    /* e3a7b */ rdi = rbp;
    /* e3a7e */ /* cmp *(u8*)(rsp + 0x30), r15b */
    /* e3a83 */ eax = 0xFFA0D65B;
    /* e3a88 */ edx = 0xFF9363FF;
    /* e3a8d */ /* asm: xmm4, xmm0 */
    /* e3a91 */ if (/* e */ flags) edx = eax;
    /* e3a94 */ /* asm: xmm2, xmm1 */
    /* e3a98 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* e3a9e */ /* asm: xmm1, qword ptr [rsp + 0x38] */
    /* e3aa4 */ /* asm: xmm2, xmm4 */
    /* e3aa8 */ /* asm: xmm0, xmm1 */
    /* e3aac */ /* asm: xmm2, xmm3 */
    /* e3ab0 */ /* asm: xmm0, xmm3 */
    /* e3ab4 */ /* asm: xmm1, xmm2 */
    /* e3ab8 */ /* asm: xmm1, dword ptr [rsp + 4] */
    /* e3abe */ xmm2 = *(f32*)(rsp + 0x54);
    /* e3ac4 */ /* asm: xmm2, xmm1 */
    /* e3ac8 */ *(f32*)(rsp + 0x64) = xmm2;
    /* e3ace */ /* asm: xmm0, xmm0 */
    /* e3ad2 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* e3ad8 */ /* asm: xmm0, dword ptr [rsp + 0x50] */
    /* e3ade */ *(f32*)(rsp + 0x60) = xmm0;
    /* e3ae4 */ xmm0 = r12d;
    /* e3ae9 */ /* asm: xmm0, dword ptr [rip + 0x2475f] */
    /* e3af1 */ push(0x10);
    /* e3af3 */ pop(rcx);
    /* e3af4 */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* e3af9 */ goto L_ext_e3995;
    /* e3afe */ rax = *(u64*)(g_141970);
    /* e3b05 */ /* cmp *(u8*)(rax), 0x0 */
    /* e3b08 */ if ((*(u8*)(rax) != 0x0)) goto L_ext_e3c9c; /* outside */
    /* e3b0e */ eax = *(u32*)(g_e1e0c4);
    /* e3b14 */ eax |= *(u32*)(g_e1e0c8);
    /* e3b1a */ if (/* e */ flags) goto L_ext_e3c9c; /* outside */
    /* e3b20 */ fn_d8320(a0, a1, a2, a3, a4, a5);
    /* e3b25 */ xmm3 = *(f32*)(g_108254);
    /* e3b2d */ r8d ^= r8d;
    /* e3b30 */ xmm7 = *(f32*)(g_108258);
    /* e3b38 */ xmm2 = xmm0;
    /* e3b3b */ rsi = (u64)(rsp + 0x68);
    /* e3b40 */ ecx = 0xD2080406;
    /* e3b45 */ r12 = *(u64*)(g_dfcde0);
    /* e3b4c */ /* asm: xmm3, xmm0 */
    /* e3b50 */ /* asm: xmm0, dword ptr [rip + 0xd19118] */
    /* e3b58 */ *(f32*)(rsp) = xmm2;
    /* e3b5d */ rdx = (u64)(rsp + 0x80);
    /* e3b65 */ /* asm: xmm7, xmm2 */
    /* e3b69 */ rdi = r12;
    /* e3b6c */ /* asm: xmm0, xmm3 */
    /* e3b70 */ /* asm: xmm0, dword ptr [rip + 0x242e4] */
    /* e3b78 */ *(f32*)(rsp + 0x4) = xmm3;
    /* e3b7e */ *(f32*)(rsp + 0x6C) = xmm7;
    /* e3b84 */ r14d = xmm7;
    /* e3b89 */ ebp = xmm0;
    /* e3b8d */ xmm0 = *(f32*)(g_10825c);
    /* e3b95 */ *(u32*)(rsp + 0x68) = ebp;
    /* e3b99 */ /* asm: xmm0, xmm2 */
    /* e3b9d */ /* asm: xmm0, xmm7 */
    /* e3ba1 */ r15d = xmm0;
    /* e3ba6 */ xmm0 = ebp;
    /* e3baa */ /* asm: xmm0, xmm3 */
    /* e3bae */ *(u32*)(rsp + 0x84) = r15d;
    /* e3bb6 */ *(f32*)(rsp + 0x80) = xmm0;
    /* e3bbf */ xmm0 = xmm2;
    /* e3bc2 */ /* asm: xmm0, dword ptr [rip + 0x242ce] */
    /* e3bca */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* e3bcf */ xmm0 = *(f32*)(rsp);
    /* e3bd4 */ r8d ^= r8d;
    /* e3bd7 */ rdi = r12;
    /* e3bda */ /* asm: xmm0, dword ptr [rip + 0x243ee] */
    /* e3be2 */ xmm1 = ebp;
    /* e3be6 */ rsi = (u64)(rsp + 0x68);
    /* e3beb */ ecx = 0xFFEE4EB8;
    /* e3bf0 */ rdx = (u64)(rsp + 0x80);
    /* e3bf8 */ *(u32*)(rsp + 0x84) = r15d;
    /* e3c00 */ *(u32*)(rsp + 0x68) = ebp;
    /* e3c04 */ *(u32*)(rsp + 0x6C) = r14d;
    /* e3c09 */ /* asm: xmm1, xmm0 */
    /* e3c0d */ *(f32*)(rsp + 0x80) = xmm1;
    /* e3c16 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* e3c1b */ push(0x60);
    /* e3c1d */ pop(rsi);
    /* e3c1e */ rdx = (u64)&str_107aa3; /* "Auto Farm | %s" */
    /* e3c25 */ rcx = (u64)&g_dfceb0;
    /* e3c2c */ eax ^= eax;
    /* e3c2e */ rdi = (u64)(rsp + 0x80);
    /* e3c36 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* e3c3b */ xmm2 = *(f32*)(rsp);
    /* e3c40 */ rdi = r12;
    /* e3c43 */ xmm4 = *(f32*)(g_10814c);
    /* e3c4b */ xmm3 = *(f32*)(rsp + 0x4);
    /* e3c51 */ xmm1 = *(f32*)(g_1080a4);
    /* e3c59 */ xmm6 = ebp;
    /* e3c5d */ xmm7 = r14d;
    /* e3c62 */ xmm0 = *(f32*)(g_107ea0);
    /* e3c6a */ /* asm: xmm4, xmm2 */
    /* e3c6e */ esi = 0xFFFFF4F7;
    /* e3c73 */ rdx = (u64)(rsp + 0x80);
    /* e3c7b */ /* asm: xmm1, xmm2 */
    /* e3c7f */ /* asm: xmm0, xmm2 */
    /* e3c83 */ /* asm: xmm2, dword ptr [rip + 0x243c1] */
    /* e3c8b */ /* asm: xmm3, xmm4 */
    /* e3c8f */ /* asm: xmm1, xmm7 */
    /* e3c93 */ /* asm: xmm0, xmm6 */
    /* e3c97 */ fn_d8ae0(a0, a1, a2, a3, a4, a5);
    /* e3c9c */ rbp = *(u64*)(g_141970);
    /* e3ca3 */ *(u32*)(g_d923d0) &= 0x0;
    /* e3caa */ /* cmp *(u8*)(rbp), 0x0 */
    /* e3cae */ if ((*(u8*)(rbp) == 0x0)) goto L_ext_e3cdd; /* outside */
    /* e3cb0 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* e3cb5 */ rdi = *(u64*)(g_dfcde0);
    /* e3cbc */ /* asm: rsi, rax */
    /* e3cbe */ fn_df920_advanced_tabs(a0, a1, a2, a3, a4, a5);
    /* e3cc3 */ /* cmp *(u8*)(rbp), 0x0 */
    /* e3cc7 */ if ((*(u8*)(rbp) == 0x0)) goto L_ext_e3cdd; /* outside */
    /* e3cc9 */ fn_6ed29(a0, a1, a2, a3, a4, a5);
    /* e3cce */ /* test eax, eax */
    /* e3cd0 */ if (((eax & eax) == 0)) goto L_ext_e3cdd; /* outside */
    /* e3cd2 */ push(0x1);
    /* e3cd4 */ rdi = rbx;
    /* e3cd7 */ pop(rsi);
    /* e3cd8 */ fn_6c421(a0, a1, a2, a3, a4, a5);
    /* e3cdd */ rdi = rbx;
    /* e3ce0 */ fn_dd470(a0, a1, a2, a3, a4, a5);
    /* e3ce5 */ *(u64*)(g_dfccb0) = rbx;
    /* e3cec */ *(u64*)(g_dfccc0) = r13;
    /* e3cf3 */ *(u64*)(g_dfcde0) &= 0x0;
    /* e3cfb */ goto L_ext_e3d05;
    /* e3cfd */ *(u64*)(g_dfcde0) &= 0x0;
    /* e3d05 */ *(u32*)(g_dfcd80) = 0x0;
    /* e3d0f */ rsp += 0xE8;
    /* e3d16 */ pop(rbx);
    /* e3d17 */ pop(rbp);
    /* e3d18 */ pop(r12);
    /* e3d1a */ pop(r13);
    /* e3d1c */ pop(r14);
    /* e3d1e */ pop(r15);
    /* e3d20 */ return rax;
    /* 9f5bb2 */ *(u8*)(rax) += al;
    /* 9f5bb4 */ *(u8*)(rax) += al;
    /* 9f5bb6 */ *(u8*)(rax) += al;
    /* 9f5bb8 */ *(u8*)(rax) += al;
    /* 9f5bba */ *(u8*)(rax) += al;
    /* 9f5bbc */ *(u8*)(rax) += al;
    /* 9f5bbe */ *(u8*)(rax) += al;
    /* 9f5bc0 */ *(u8*)(rax) += al;
    /* 9f5bc2 */ *(u8*)(rax) += al;
    /* 9f5bc4 */ *(u8*)(rax) += al;
    /* 9f5bc6 */ *(u8*)(rax) += al;
    /* 9f5bc8 */ *(u8*)(rax) += al;
    /* 9f5bca */ *(u8*)(rax) += al;
    /* 9f5bcc */ *(u8*)(rax) += al;
    /* 9f5bce */ *(u8*)(rax) += al;
    /* 9f5bd0 */ *(u8*)(rax) += al;
    /* 9f5bd2 */ *(u8*)(rax) += al;
    /* 9f5bd4 */ *(u8*)(rax) += al;
    /* 9f5bd6 */ *(u8*)(rax) += al;
    /* 9f5bd8 */ *(u8*)(rax) += al;
    /* 9f5bda */ *(u8*)(rax) += al;
    /* 9f5bdc */ *(u8*)(rax) += al;
    /* 9f5bde */ *(u8*)(rax) += al;
    /* 9f5be0 */ *(u8*)(rax) += al;
    /* 9f5be2 */ *(u8*)(rax) += al;
    /* 9f5be4 */ *(u8*)(rax) += al;
    /* 9f5be6 */ *(u8*)(rax) += al;
    /* 9f5be8 */ *(u8*)(rax) += al;
    /* 9f5bea */ *(u8*)(rax) += al;
    /* 9f5bec */ *(u8*)(rax) += al;
    /* 9f5bee */ *(u8*)(rax) += al;
    /* 9f5bf0 */ *(u8*)(rax) += al;
    /* 9f5bf2 */ *(u8*)(rax) += al;
    /* 9f5bf4 */ *(u8*)(rax) += al;
    /* 9f5bf6 */ *(u8*)(rax) += al;
    /* 9f5bf8 */ *(u8*)(rax) += al;
    /* 9f5bfa */ *(u8*)(rax) += al;
    /* 9f5bfc */ *(u8*)(rax) += al;
    /* 9f5bfe */ *(u8*)(rax) += al;
    /* 9f5c00 */ *(u8*)(rax) += al;
    /* 9f5c02 */ *(u8*)(rax) += al;
    /* 9f5c04 */ *(u8*)(rax) += al;
    /* 9f5c06 */ *(u8*)(rax) += al;
    /* 9f5c08 */ *(u8*)(rax) += al;
    /* 9f5c0a */ *(u8*)(rax) += al;
    /* 9f5c0c */ *(u8*)(rax) += al;
    /* 9f5c0e */ *(u8*)(rax) += al;
    /* 9f5c10 */ *(u8*)(rax) += al;
    /* 9f5c12 */ *(u8*)(rax) += al;
    /* 9f5c14 */ *(u8*)(rax) += al;
    /* 9f5c16 */ *(u8*)(rax) += al;
    /* 9f5c18 */ *(u8*)(rax) += al;
    /* 9f5c1a */ *(u8*)(rax) += al;
    /* 9f5c1c */ *(u8*)(rax) += al;
    /* 9f5c1e */ *(u8*)(rax) += al;
    /* 9f5c20 */ *(u8*)(rax) += al;
    /* 9f5c22 */ *(u8*)(rax) += al;
    /* 9f5c24 */ *(u8*)(rax) += al;
    /* 9f5c26 */ *(u8*)(rax) += al;
    /* 9f5c28 */ *(u8*)(rax) += al;
    /* 9f5c2a */ *(u8*)(rax) += al;
    /* 9f5c2c */ *(u8*)(rax) += al;
    /* 9f5c2e */ *(u8*)(rax) += al;
    /* 9f5c30 */ *(u8*)(rax) += al;
    /* 9f5c32 */ *(u8*)(rax) += al;
    /* 9f5c34 */ *(u8*)(rax) += al;
    /* 9f5c36 */ *(u8*)(rax) += al;
    /* 9f5c38 */ *(u8*)(rax) += al;
    /* 9f5c3a */ *(u8*)(rax) += al;
    /* 9f5c3c */ *(u8*)(rax) += al;
    /* 9f5c3e */ *(u8*)(rax) += al;
    /* 9f5c40 */ *(u8*)(rax) += al;
    /* 9f5c42 */ *(u8*)(rax) += al;
    /* 9f5c44 */ *(u8*)(rax) += al;
    /* 9f5c46 */ *(u8*)(rax) += al;
    /* 9f5c48 */ *(u8*)(rax) += al;
    /* 9f5c4a */ *(u8*)(rax) += al;
    /* 9f5c4c */ *(u8*)(rax) += al;
    /* 9f5c4e */ *(u8*)(rax) += al;
    /* 9f5c50 */ *(u8*)(rax) += al;
    /* 9f5c52 */ *(u8*)(rax) += al;
    /* 9f5c54 */ *(u8*)(rax) += al;
    /* 9f5c56 */ *(u8*)(rax) += al;
    /* 9f5c58 */ *(u8*)(rax) += al;
    /* 9f5c5a */ *(u8*)(rax) += al;
    /* 9f5c5c */ *(u8*)(rax) += al;
    /* 9f5c5e */ *(u8*)(rax) += al;
    /* 9f5c60 */ *(u8*)(rax) += al;
    /* 9f5c62 */ *(u8*)(rax) += al;
    /* 9f5c64 */ *(u8*)(rax) += al;
    /* 9f5c66 */ *(u8*)(rax) += al;
    /* 9f5c68 */ *(u8*)(rax) += al;
    /* 9f5c6a */ *(u8*)(rax) += al;
    /* 9f5c6c */ *(u8*)(rax) += al;
    /* 9f5c6e */ *(u8*)(rax) += al;
    /* 9f5c70 */ *(u8*)(rax) += al;
    /* 9f5c72 */ *(u8*)(rax) += al;
    /* 9f5c74 */ *(u8*)(rax) += al;
    /* 9f5c76 */ *(u8*)(rax) += al;
    /* 9f5c78 */ *(u8*)(rax) += al;
    /* 9f5c7a */ *(u8*)(rax) += al;
    /* 9f5c7c */ *(u8*)(rax) += al;
    /* 9f5c7e */ *(u8*)(rax) += al;
    /* 9f5c80 */ *(u8*)(rax) += al;
    /* 9f5c82 */ *(u8*)(rax) += al;
    /* 9f5c84 */ *(u8*)(rax) += al;
    /* 9f5c86 */ *(u8*)(rax) += al;
    /* 9f5c88 */ *(u8*)(rax) += al;
    /* 9f5c8a */ *(u8*)(rax) += al;
    /* 9f5c8c */ *(u8*)(rax) += al;
    /* 9f5c8e */ *(u8*)(rax) += al;
    /* 9f5c90 */ *(u8*)(rax) += al;
    /* 9f5c92 */ *(u8*)(rax) += al;
    /* 9f5c94 */ *(u8*)(rax) += al;
    /* 9f5c96 */ *(u8*)(rax) += al;
    /* 9f5c98 */ *(u8*)(rax) += al;
    /* 9f5c9a */ *(u8*)(rax) += al;
    /* 9f5c9c */ *(u8*)(rax) += al;
    /* 9f5c9e */ *(u8*)(rax) += al;
    /* 9f5ca0 */ *(u8*)(rax) += al;
    /* 9f5ca2 */ *(u8*)(rax) += al;
    /* 9f5ca4 */ *(u8*)(rax) += al;
    /* 9f5ca6 */ *(u8*)(rax) += al;
    /* 9f5ca8 */ *(u8*)(rax) += al;
    /* 9f5caa */ *(u8*)(rax) += al;
    /* 9f5cac */ *(u8*)(rax) += al;
    /* 9f5cae */ *(u8*)(rax) += al;
    /* 9f5cb0 */ *(u8*)(rax) += al;
    /* 9f5cb2 */ *(u8*)(rax) += al;
    /* 9f5cb4 */ *(u8*)(rax) += al;
    /* 9f5cb6 */ *(u8*)(rax) += al;
    /* 9f5cb8 */ *(u8*)(rax) += al;
    /* 9f5cba */ *(u8*)(rax) += al;
    /* 9f5cbc */ *(u8*)(rax) += al;
    /* 9f5cbe */ *(u8*)(rax) += al;
    /* 9f5cc0 */ *(u8*)(rax) += al;
    /* 9f5cc2 */ *(u8*)(rax) += al;
    /* 9f5cc4 */ *(u8*)(rax) += al;
    /* 9f5cc6 */ *(u8*)(rax) += al;
    /* 9f5cc8 */ *(u8*)(rax) += al;
    /* 9f5cca */ *(u8*)(rax) += al;
    /* 9f5ccc */ *(u8*)(rax) += al;
    /* 9f5cce */ *(u8*)(rax) += al;
    /* 9f5cd0 */ *(u8*)(rax) += al;
    /* 9f5cd2 */ *(u8*)(rax) += al;
    /* 9f5cd4 */ *(u8*)(rax) += al;
    /* 9f5cd6 */ *(u8*)(rax) += al;
    /* 9f5cd8 */ *(u8*)(rax) += al;
    /* 9f5cda */ *(u8*)(rax) += al;
    /* 9f5cdc */ *(u8*)(rax) += al;
    /* 9f5cde */ *(u8*)(rax) += al;
    /* 9f5ce0 */ *(u8*)(rax) += al;
    /* 9f5ce2 */ *(u8*)(rax) += al;
    /* 9f5ce4 */ *(u8*)(rax) += al;
    /* 9f5ce6 */ *(u8*)(rax) += al;
    /* 9f5ce8 */ *(u8*)(rax) += al;
    /* 9f5cea */ *(u8*)(rax) += al;
    /* 9f5cec */ *(u8*)(rax) += al;
    /* 9f5cee */ *(u8*)(rax) += al;
    /* 9f5cf0 */ *(u8*)(rax) += al;
    /* 9f5cf2 */ *(u8*)(rax) += al;
    /* 9f5cf4 */ *(u8*)(rax) += al;
    /* 9f5cf6 */ *(u8*)(rax) += al;
    /* 9f5cf8 */ *(u8*)(rax) += al;
    /* 9f5cfa */ *(u8*)(rax) += al;
    /* 9f5cfc */ *(u8*)(rax) += al;
    /* 9f5cfe */ *(u8*)(rax) += al;
    /* 9f5d00 */ *(u8*)(rax) += al;
    /* 9f5d02 */ *(u8*)(rax) += al;
    /* 9f5d04 */ *(u8*)(rax) += al;
    /* 9f5d06 */ *(u8*)(rax) += al;
    /* 9f5d08 */ *(u8*)(rax) += al;
    /* 9f5d0a */ *(u8*)(rax) += al;
    /* 9f5d0c */ *(u8*)(rax) += al;
    /* 9f5d0e */ *(u8*)(rax) += al;
    /* 9f5d10 */ *(u8*)(rax) += al;
    /* 9f5d12 */ *(u8*)(rax) += al;
    /* 9f5d14 */ *(u8*)(rax) += al;
    /* 9f5d16 */ *(u8*)(rax) += al;
    /* 9f5d18 */ *(u8*)(rax) += al;
    /* 9f5d1a */ *(u8*)(rax) += al;
    /* 9f5d1c */ *(u8*)(rax) += al;
    /* 9f5d1e */ *(u8*)(rax) += al;
    /* 9f5d20 */ *(u8*)(rax) += al;
    /* 9f5d22 */ *(u8*)(rax) += al;
    /* 9f5d24 */ *(u8*)(rax) += al;
    /* 9f5d26 */ *(u8*)(rax) += al;
    /* 9f5d28 */ *(u8*)(rax) += al;
    /* 9f5d2a */ *(u8*)(rax) += al;
    /* 9f5d2c */ *(u8*)(rax) += al;
    /* 9f5d2e */ *(u8*)(rax) += al;
    /* 9f5d30 */ *(u8*)(rax) += al;
    /* 9f5d32 */ *(u8*)(rax) += al;
    /* 9f5d34 */ *(u8*)(rax) += al;
    /* 9f5d36 */ *(u8*)(rax) += al;
    /* 9f5d38 */ *(u8*)(rax) += al;
    /* 9f5d3a */ *(u8*)(rax) += al;
    /* 9f5d3c */ *(u8*)(rax) += al;
    /* 9f5d3e */ *(u8*)(rax) += al;
    /* 9f5d40 */ *(u8*)(rax) += al;
    /* 9f5d42 */ *(u8*)(rax) += al;
    /* 9f5d44 */ *(u8*)(rax) += al;
    /* 9f5d46 */ *(u8*)(rax) += al;
    /* 9f5d48 */ *(u8*)(rax) += al;
    /* 9f5d4a */ *(u8*)(rax) += al;
    /* 9f5d4c */ *(u8*)(rax) += al;
    /* 9f5d4e */ *(u8*)(rax) += al;
    /* 9f5d50 */ *(u8*)(rax) += al;
    /* 9f5d52 */ *(u8*)(rax) += al;
    /* 9f5d54 */ *(u8*)(rax) += al;
    /* 9f5d56 */ *(u8*)(rax) += al;
    /* 9f5d58 */ *(u8*)(rax) += al;
    /* 9f5d5a */ *(u8*)(rax) += al;
    /* 9f5d5c */ *(u8*)(rax) += al;
    /* 9f5d5e */ *(u8*)(rax) += al;
    /* 9f5d60 */ *(u8*)(rax) += al;
    /* 9f5d62 */ *(u8*)(rax) += al;
    /* 9f5d64 */ *(u8*)(rax) += al;
    /* 9f5d66 */ *(u8*)(rax) += al;
    /* 9f5d68 */ *(u8*)(rax) += al;
    /* 9f5d6a */ *(u8*)(rax) += al;
    /* 9f5d6c */ *(u8*)(rax) += al;
    /* 9f5d6e */ *(u8*)(rax) += al;
    /* 9f5d70 */ *(u8*)(rax) += al;
    /* 9f5d72 */ *(u8*)(rax) += al;
    /* 9f5d74 */ *(u8*)(rax) += al;
    /* 9f5d76 */ *(u8*)(rax) += al;
    /* 9f5d78 */ *(u8*)(rax) += al;
    /* 9f5d7a */ *(u8*)(rax) += al;
    /* 9f5d7c */ *(u8*)(rax) += al;
    /* 9f5d7e */ *(u8*)(rax) += al;
    /* 9f5d80 */ *(u8*)(rax) += al;
    /* 9f5d82 */ *(u8*)(rax) += al;
    /* 9f5d84 */ *(u8*)(rax) += al;
    /* 9f5d86 */ *(u8*)(rax) += al;
    /* 9f5d88 */ *(u8*)(rax) += al;
    /* 9f5d8a */ *(u8*)(rax) += al;
    /* 9f5d8c */ *(u8*)(rax) += al;
    /* 9f5d8e */ *(u8*)(rax) += al;
    /* 9f5d90 */ *(u8*)(rax) += al;
    /* 9f5d92 */ *(u8*)(rax) += al;
    /* 9f5d94 */ *(u8*)(rax) += al;
    /* 9f5d96 */ *(u8*)(rax) += al;
    /* 9f5d98 */ *(u8*)(rax) += al;
    /* 9f5d9a */ *(u8*)(rax) += al;
    /* 9f5d9c */ *(u8*)(rax) += al;
    /* 9f5d9e */ *(u8*)(rax) += al;
    /* 9f5da0 */ *(u8*)(rax) += al;
    /* 9f5da2 */ *(u8*)(rax) += al;
    /* 9f5da4 */ *(u8*)(rax) += al;
    /* 9f5da6 */ *(u8*)(rax) += al;
    /* 9f5da8 */ *(u8*)(rax) += al;
    /* 9f5daa */ *(u8*)(rax) += al;
    /* 9f5dac */ *(u8*)(rax) += al;
    /* 9f5dae */ *(u8*)(rax) += al;
    /* 9f5db0 */ *(u8*)(rax) += al;
    /* 9f5db2 */ *(u8*)(rax) += al;
    /* 9f5db4 */ *(u8*)(rax) += al;
    /* 9f5db6 */ *(u8*)(rax) += al;
    /* 9f5db8 */ *(u8*)(rax) += al;
    /* 9f5dba */ *(u8*)(rax) += al;
    /* 9f5dbc */ *(u8*)(rax) += al;
    /* 9f5dbe */ *(u8*)(rax) += al;
    /* 9f5dc0 */ *(u8*)(rax) += al;
    /* 9f5dc2 */ *(u8*)(rax) += al;
    /* 9f5dc4 */ *(u8*)(rax) += al;
    /* 9f5dc6 */ *(u8*)(rax) += al;
    /* 9f5dc8 */ *(u8*)(rax) += al;
    /* 9f5dca */ *(u8*)(rax) += al;
    /* 9f5dcc */ *(u8*)(rax) += al;
    /* 9f5dce */ *(u8*)(rax) += al;
    /* 9f5dd0 */ *(u8*)(rax) += al;
    /* 9f5dd2 */ *(u8*)(rax) += al;
    /* 9f5dd4 */ *(u8*)(rax) += al;
    /* 9f5dd6 */ *(u8*)(rax) += al;
    /* 9f5dd8 */ *(u8*)(rax) += al;
    /* 9f5dda */ *(u8*)(rax) += al;
    /* 9f5ddc */ *(u8*)(rax) += al;
    /* 9f5dde */ *(u8*)(rax) += al;
    /* 9f5de0 */ *(u8*)(rax) += al;
    /* 9f5de2 */ *(u8*)(rax) += al;
    /* 9f5de4 */ *(u8*)(rax) += al;
    /* 9f5de6 */ *(u8*)(rax) += al;
    /* 9f5de8 */ *(u8*)(rax) += al;
    /* 9f5dea */ *(u8*)(rax) += al;
    /* 9f5dec */ *(u8*)(rax) += al;
    /* 9f5dee */ *(u8*)(rax) += al;
    /* 9f5df0 */ *(u8*)(rax) += al;
    /* 9f5df2 */ *(u8*)(rax) += al;
    /* 9f5df4 */ *(u8*)(rax) += al;
    /* 9f5df6 */ *(u8*)(rax) += al;
    /* 9f5df8 */ *(u8*)(rax) += al;
    /* 9f5dfa */ *(u8*)(rax) += al;
    /* 9f5dfc */ *(u8*)(rax) += al;
    /* 9f5dfe */ *(u8*)(rax) += al;
    /* 9f5e00 */ *(u8*)(rax) += al;
    /* 9f5e02 */ *(u8*)(rax) += al;
    /* 9f5e04 */ *(u8*)(rax) += al;
    /* 9f5e06 */ *(u8*)(rax) += al;
    /* 9f5e08 */ *(u8*)(rax) += al;
    /* 9f5e0a */ *(u8*)(rax) += al;
    /* 9f5e0c */ *(u8*)(rax) += al;
    /* 9f5e0e */ *(u8*)(rax) += al;
    /* 9f5e10 */ *(u8*)(rax) += al;
    /* 9f5e12 */ *(u8*)(rax) += al;
    /* 9f5e14 */ *(u8*)(rax) += al;
    /* 9f5e16 */ *(u8*)(rax) += al;
    /* 9f5e18 */ *(u8*)(rax) += al;
    /* 9f5e1a */ *(u8*)(rax) += al;
    /* 9f5e1c */ *(u8*)(rax) += al;
    /* 9f5e1e */ *(u8*)(rax) += al;
    /* 9f5e20 */ *(u8*)(rax) += al;
    /* 9f5e22 */ *(u8*)(rax) += al;
    /* 9f5e24 */ *(u8*)(rax) += al;
    /* 9f5e26 */ *(u8*)(rax) += al;
    /* 9f5e28 */ *(u8*)(rax) += al;
    /* 9f5e2a */ *(u8*)(rax) += al;
    /* 9f5e2c */ *(u8*)(rax) += al;
    /* 9f5e2e */ *(u8*)(rax) += al;
    /* 9f5e30 */ *(u8*)(rax) += al;
    /* 9f5e32 */ *(u8*)(rax) += al;
    /* 9f5e34 */ *(u8*)(rax) += al;
    /* 9f5e36 */ *(u8*)(rax) += al;
    /* 9f5e38 */ *(u8*)(rax) += al;
    /* 9f5e3a */ *(u8*)(rax) += al;
    /* 9f5e3c */ *(u8*)(rax) += al;
    /* 9f5e3e */ *(u8*)(rax) += al;
    /* 9f5e40 */ *(u8*)(rax) += al;
    /* 9f5e42 */ *(u8*)(rax) += al;
    /* 9f5e44 */ *(u8*)(rax) += al;
    /* 9f5e46 */ *(u8*)(rax) += al;
    /* 9f5e48 */ *(u8*)(rax) += al;
    /* 9f5e4a */ *(u8*)(rax) += al;
    /* 9f5e4c */ *(u8*)(rax) += al;
    /* 9f5e4e */ *(u8*)(rax) += al;
    /* 9f5e50 */ *(u8*)(rax) += al;
    /* 9f5e52 */ *(u8*)(rax) += al;
    /* 9f5e54 */ *(u8*)(rax) += al;
    /* 9f5e56 */ *(u8*)(rax) += al;
    /* 9f5e58 */ *(u8*)(rax) += al;
    /* 9f5e5a */ *(u8*)(rax) += al;
    /* 9f5e5c */ *(u8*)(rax) += al;
    /* 9f5e5e */ *(u8*)(rax) += al;
    /* 9f5e60 */ *(u8*)(rax) += al;
    /* 9f5e62 */ *(u8*)(rax) += al;
    /* 9f5e64 */ *(u8*)(rax) += al;
    /* 9f5e66 */ *(u8*)(rax) += al;
    /* 9f5e68 */ *(u8*)(rax) += al;
    /* 9f5e6a */ *(u8*)(rax) += al;
    /* 9f5e6c */ *(u8*)(rax) += al;
    /* 9f5e6e */ *(u8*)(rax) += al;
    /* 9f5e70 */ *(u8*)(rax) += al;
    /* 9f5e72 */ *(u8*)(rax) += al;
    /* 9f5e74 */ *(u8*)(rax) += al;
    /* 9f5e76 */ *(u8*)(rax) += al;
    /* 9f5e78 */ *(u8*)(rax) += al;
    /* 9f5e7a */ *(u8*)(rax) += al;
    /* 9f5e7c */ *(u8*)(rax) += al;
    /* 9f5e7e */ *(u8*)(rax) += al;
    /* 9f5e80 */ *(u8*)(rax) += al;
    /* 9f5e82 */ *(u8*)(rax) += al;
    /* 9f5e84 */ *(u8*)(rax) += al;
    /* 9f5e86 */ *(u8*)(rax) += al;
    /* 9f5e88 */ *(u8*)(rax) += al;
    /* 9f5e8a */ *(u8*)(rax) += al;
    /* 9f5e8c */ *(u8*)(rax) += al;
    /* 9f5e8e */ *(u8*)(rax) += al;
    /* 9f5e90 */ *(u8*)(rax) += al;
    /* 9f5e92 */ *(u8*)(rax) += al;
    /* 9f5e94 */ *(u8*)(rax) += al;
    /* 9f5e96 */ *(u8*)(rax) += al;
    /* 9f5e98 */ *(u8*)(rax) += al;
    /* 9f5e9a */ *(u8*)(rax) += al;
    /* 9f5e9c */ *(u8*)(rax) += al;
    /* 9f5e9e */ *(u8*)(rax) += al;
    /* 9f5ea0 */ *(u8*)(rax) += al;
    /* 9f5ea2 */ *(u8*)(rax) += al;
    /* 9f5ea4 */ *(u8*)(rax) += al;
    /* 9f5ea6 */ *(u8*)(rax) += al;
    /* 9f5ea8 */ *(u8*)(rax) += al;
    /* 9f5eaa */ *(u8*)(rax) += al;
    /* 9f5eac */ *(u8*)(rax) += al;
    /* 9f5eae */ *(u8*)(rax) += al;
    /* 9f5eb0 */ *(u8*)(rax) += al;
    /* 9f5eb2 */ *(u8*)(rax) += al;
    /* 9f5eb4 */ *(u8*)(rax) += al;
    /* 9f5eb6 */ *(u8*)(rax) += al;
    /* 9f5eb8 */ *(u8*)(rax) += al;
    /* 9f5eba */ *(u8*)(rax) += al;
    /* 9f5ebc */ *(u8*)(rax) += al;
    /* 9f5ebe */ *(u8*)(rax) += al;
    /* 9f5ec0 */ *(u8*)(rax) += al;
    /* 9f5ec2 */ *(u8*)(rax) += al;
    /* 9f5ec4 */ *(u8*)(rax) += al;
    /* 9f5ec6 */ *(u8*)(rax) += al;
    /* 9f5ec8 */ *(u8*)(rax) += al;
    /* 9f5eca */ *(u8*)(rax) += al;
    /* 9f5ecc */ *(u8*)(rax) += al;
    /* 9f5ece */ *(u8*)(rax) += al;
    /* 9f5ed0 */ *(u8*)(rax) += al;
    /* 9f5ed2 */ *(u8*)(rax) += al;
    /* 9f5ed4 */ *(u8*)(rax) += al;
    /* 9f5ed6 */ *(u8*)(rax) += al;
    /* 9f5ed8 */ *(u8*)(rax) += al;
    /* 9f5eda */ *(u8*)(rax) += al;
    /* 9f5edc */ *(u8*)(rax) += al;
    /* 9f5ede */ *(u8*)(rax) += al;
    /* 9f5ee0 */ *(u8*)(rax) += al;
    /* 9f5ee2 */ *(u8*)(rax) += al;
    /* 9f5ee4 */ *(u8*)(rax) += al;
    /* 9f5ee6 */ *(u8*)(rax) += al;
    /* 9f5ee8 */ *(u8*)(rax) += al;
    /* 9f5eea */ *(u8*)(rax) += al;
    /* 9f5eec */ *(u8*)(rax) += al;
    /* 9f5eee */ *(u8*)(rax) += al;
    /* 9f5ef0 */ *(u8*)(rax) += al;
    /* 9f5ef2 */ *(u8*)(rax) += al;
    /* 9f5ef4 */ *(u8*)(rax) += al;
    /* 9f5ef6 */ *(u8*)(rax) += al;
    /* 9f5ef8 */ *(u8*)(rax) += al;
    /* 9f5efa */ *(u8*)(rax) += al;
    /* 9f5efc */ *(u8*)(rax) += al;
    /* 9f5efe */ *(u8*)(rax) += al;
    /* 9f5f00 */ *(u8*)(rax) += al;
    /* 9f5f02 */ *(u8*)(rax) += al;
    /* 9f5f04 */ *(u8*)(rax) += al;
    /* 9f5f06 */ *(u8*)(rax) += al;
    /* 9f5f08 */ *(u8*)(rax) += al;
    /* 9f5f0a */ *(u8*)(rax) += al;
    /* 9f5f0c */ *(u8*)(rax) += al;
    /* 9f5f0e */ *(u8*)(rax) += al;
    /* 9f5f10 */ *(u8*)(rax) += al;
    /* 9f5f12 */ *(u8*)(rax) += al;
    /* 9f5f14 */ *(u8*)(rax) += al;
    /* 9f5f16 */ *(u8*)(rax) += al;
    /* 9f5f18 */ *(u8*)(rax) += al;
    /* 9f5f1a */ *(u8*)(rax) += al;
    /* 9f5f1c */ *(u8*)(rax) += al;
    /* 9f5f1e */ *(u8*)(rax) += al;
    /* 9f5f20 */ *(u8*)(rax) += al;
    /* 9f5f22 */ *(u8*)(rax) += al;
    /* 9f5f24 */ *(u8*)(rax) += al;
    /* 9f5f26 */ *(u8*)(rax) += al;
    /* 9f5f28 */ *(u8*)(rax) += al;
    /* 9f5f2a */ *(u8*)(rax) += al;
    /* 9f5f2c */ *(u8*)(rax) += al;
    /* 9f5f2e */ *(u8*)(rax) += al;
    /* 9f5f30 */ *(u8*)(rax) += al;
    /* 9f5f32 */ *(u8*)(rax) += al;
    /* 9f5f34 */ *(u8*)(rax) += al;
    /* 9f5f36 */ *(u8*)(rax) += al;
    /* 9f5f38 */ *(u8*)(rax) += al;
    /* 9f5f3a */ *(u8*)(rax) += al;
    /* 9f5f3c */ *(u8*)(rax) += al;
    /* 9f5f3e */ *(u8*)(rax) += al;
    /* 9f5f40 */ *(u8*)(rax) += al;
    /* 9f5f42 */ *(u8*)(rax) += al;
    /* 9f5f44 */ *(u8*)(rax) += al;
    /* 9f5f46 */ *(u8*)(rax) += al;
    /* 9f5f48 */ *(u8*)(rax) += al;
    /* 9f5f4a */ *(u8*)(rax) += al;
    /* 9f5f4c */ *(u8*)(rax) += al;
    /* 9f5f4e */ *(u8*)(rax) += al;
    /* 9f5f50 */ *(u8*)(rax) += al;
    /* 9f5f52 */ *(u8*)(rax) += al;
    /* 9f5f54 */ *(u8*)(rax) += al;
    /* 9f5f56 */ *(u8*)(rax) += al;
    /* 9f5f58 */ *(u8*)(rax) += al;
    /* 9f5f5a */ *(u8*)(rax) += al;
    /* 9f5f5c */ *(u8*)(rax) += al;
    /* 9f5f5e */ *(u8*)(rax) += al;
    /* 9f5f60 */ *(u8*)(rax) += al;
    /* 9f5f62 */ *(u8*)(rax) += al;
    /* 9f5f64 */ *(u8*)(rax) += al;
    /* 9f5f66 */ *(u8*)(rax) += al;
    /* 9f5f68 */ *(u8*)(rax) += al;
    /* 9f5f6a */ *(u8*)(rax) += al;
    /* 9f5f6c */ *(u8*)(rax) += al;
    /* 9f5f6e */ *(u8*)(rax) += al;
    /* 9f5f70 */ *(u8*)(rax) += al;
    /* 9f5f72 */ *(u8*)(rax) += al;
    /* 9f5f74 */ *(u8*)(rax) += al;
    /* 9f5f76 */ *(u8*)(rax) += al;
    /* 9f5f78 */ *(u8*)(rax) += al;
    /* 9f5f7a */ *(u8*)(rax) += al;
    /* 9f5f7c */ *(u8*)(rax) += al;
    /* 9f5f7e */ *(u8*)(rax) += al;
    /* 9f5f80 */ *(u8*)(rax) += al;
    /* 9f5f82 */ *(u8*)(rax) += al;
    /* 9f5f84 */ *(u8*)(rax) += al;
    /* 9f5f86 */ *(u8*)(rax) += al;
    /* 9f5f88 */ *(u8*)(rax) += al;
    /* 9f5f8a */ *(u8*)(rax) += al;
    /* 9f5f8c */ *(u8*)(rax) += al;
    /* 9f5f8e */ *(u8*)(rax) += al;
    /* 9f5f90 */ *(u8*)(rax) += al;
    /* 9f5f92 */ *(u8*)(rax) += al;
    /* 9f5f94 */ *(u8*)(rax) += al;
    /* 9f5f96 */ *(u8*)(rax) += al;
    /* 9f5f98 */ *(u8*)(rax) += al;
    /* 9f5f9a */ *(u8*)(rax) += al;
    /* 9f5f9c */ *(u8*)(rax) += al;
    /* 9f5f9e */ *(u8*)(rax) += al;
    /* 9f5fa0 */ *(u8*)(rax) += al;
    /* 9f5fa2 */ *(u8*)(rax) += al;
    /* 9f5fa4 */ *(u8*)(rax) += al;
    /* 9f5fa6 */ *(u8*)(rax) += al;
    /* 9f5fa8 */ *(u8*)(rax) += al;
    /* 9f5faa */ *(u8*)(rax) += al;
    /* 9f5fac */ *(u8*)(rax) += al;
    /* 9f5fae */ *(u8*)(rax) += al;
    /* 9f5fb0 */ *(u8*)(rax) += al;
    /* 9f5fb2 */ *(u8*)(rax) += al;
    /* 9f5fb4 */ *(u8*)(rax) += al;
    /* 9f5fb6 */ *(u8*)(rax) += al;
    /* 9f5fb8 */ *(u8*)(rax) += al;
    /* 9f5fba */ *(u8*)(rax) += al;
    /* 9f5fbc */ *(u8*)(rax) += al;
    /* 9f5fbe */ *(u8*)(rax) += al;
    /* 9f5fc0 */ *(u8*)(rax) += al;
    /* 9f5fc2 */ *(u8*)(rax) += al;
    /* 9f5fc4 */ *(u8*)(rax) += al;
    /* 9f5fc6 */ *(u8*)(rax) += al;
    /* 9f5fc8 */ *(u8*)(rax) += al;
    /* 9f5fca */ *(u8*)(rax) += al;
    /* 9f5fcc */ *(u8*)(rax) += al;
    /* 9f5fce */ *(u8*)(rax) += al;
    /* 9f5fd0 */ *(u8*)(rax) += al;
    /* 9f5fd2 */ *(u8*)(rax) += al;
    /* 9f5fd4 */ *(u8*)(rax) += al;
    /* 9f5fd6 */ *(u8*)(rax) += al;
    /* 9f5fd8 */ *(u8*)(rax) += al;
    /* 9f5fda */ *(u8*)(rax) += al;
    /* 9f5fdc */ *(u8*)(rax) += al;
    /* 9f5fde */ *(u8*)(rax) += al;
    /* 9f5fe0 */ *(u8*)(rax) += al;
    /* 9f5fe2 */ *(u8*)(rax) += al;
    /* 9f5fe4 */ *(u8*)(rax) += al;
    /* 9f5fe6 */ *(u8*)(rax) += al;
    /* 9f5fe8 */ *(u8*)(rax) += al;
    /* 9f5fea */ *(u8*)(rax) += al;
    /* 9f5fec */ *(u8*)(rax) += al;
    /* 9f5fee */ *(u8*)(rax) += al;
    /* 9f5ff0 */ *(u8*)(rax) += al;
    /* 9f5ff2 */ *(u8*)(rax) += al;
    /* 9f5ff4 */ *(u8*)(rax) += al;
    /* 9f5ff6 */ *(u8*)(rax) += al;
    /* 9f5ff8 */ *(u8*)(rax) += al;
    /* 9f5ffa */ *(u8*)(rax) += al;
    /* 9f5ffc */ *(u8*)(rax) += al;
    /* 9f5ffe */ *(u8*)(rax) += al;
    /* 9f6000 */ *(u8*)(rax) += al;
    /* 9f6002 */ *(u8*)(rax) += al;
    /* 9f6004 */ *(u8*)(rax) += al;
    /* 9f6006 */ *(u8*)(rax) += al;
    /* 9f6008 */ *(u8*)(rax) += al;
    /* 9f600a */ *(u8*)(rax) += al;
    /* 9f600c */ *(u8*)(rax) += al;
    /* 9f600e */ *(u8*)(rax) += al;
    /* 9f6010 */ *(u8*)(rax) += al;
    /* 9f6012 */ *(u8*)(rax) += al;
    /* 9f6014 */ *(u8*)(rax) += al;
    /* 9f6016 */ *(u8*)(rax) += al;
    /* 9f6018 */ *(u8*)(rax) += al;
    /* 9f601a */ *(u8*)(rax) += al;
    /* 9f601c */ *(u8*)(rax) += al;
    /* 9f601e */ *(u8*)(rax) += al;
    /* 9f6020 */ *(u8*)(rax) += al;
    /* 9f6022 */ *(u8*)(rax) += al;
    /* 9f6024 */ *(u8*)(rax) += al;
    /* 9f6026 */ *(u8*)(rax) += al;
    /* 9f6028 */ *(u8*)(rax) += al;
    /* 9f602a */ *(u8*)(rax) += al;
    /* 9f602c */ *(u8*)(rax) += al;
    /* 9f602e */ *(u8*)(rax) += al;
    /* 9f6030 */ *(u8*)(rax) += al;
    /* 9f6032 */ *(u8*)(rax) += al;
    /* 9f6034 */ *(u8*)(rax) += al;
    /* 9f6036 */ *(u8*)(rax) += al;
    /* 9f6038 */ *(u8*)(rax) += al;
    /* 9f603a */ *(u8*)(rax) += al;
    /* 9f603c */ *(u8*)(rax) += al;
    /* 9f603e */ *(u8*)(rax) += al;
    /* 9f6040 */ *(u8*)(rax) += al;
    /* 9f6042 */ *(u8*)(rax) += al;
    /* 9f6044 */ *(u8*)(rax) += al;
    /* 9f6046 */ *(u8*)(rax) += al;
    /* 9f6048 */ *(u8*)(rax) += al;
    /* 9f604a */ *(u8*)(rax) += al;
    /* 9f604c */ *(u8*)(rax) += al;
    /* 9f604e */ *(u8*)(rax) += al;
    /* 9f6050 */ *(u8*)(rax) += al;
    /* 9f6052 */ *(u8*)(rax) += al;
    /* 9f6054 */ *(u8*)(rax) += al;
    /* 9f6056 */ *(u8*)(rax) += al;
    /* 9f6058 */ *(u8*)(rax) += al;
    /* 9f605a */ *(u8*)(rax) += al;
    /* 9f605c */ *(u8*)(rax) += al;
    /* 9f605e */ *(u8*)(rax) += al;
    /* 9f6060 */ *(u8*)(rax) += al;
    /* 9f6062 */ *(u8*)(rax) += al;
    /* 9f6064 */ *(u8*)(rax) += al;
    /* 9f6066 */ *(u8*)(rax) += al;
    /* 9f6068 */ *(u8*)(rax) += al;
    /* 9f606a */ *(u8*)(rax) += al;
    /* 9f606c */ *(u8*)(rax) += al;
    /* 9f606e */ *(u8*)(rax) += al;
    /* 9f6070 */ *(u8*)(rax) += al;
    /* 9f6072 */ *(u8*)(rax) += al;
    /* 9f6074 */ *(u8*)(rax) += al;
    /* 9f6076 */ *(u8*)(rax) += al;
    /* 9f6078 */ *(u8*)(rax) += al;
    /* 9f607a */ *(u8*)(rax) += al;
    /* 9f607c */ *(u8*)(rax) += al;
    /* 9f607e */ *(u8*)(rax) += al;
    /* 9f6080 */ *(u8*)(rax) += al;
    /* 9f6082 */ *(u8*)(rax) += al;
    /* 9f6084 */ *(u8*)(rax) += al;
    /* 9f6086 */ *(u8*)(rax) += al;
    /* 9f6088 */ *(u8*)(rax) += al;
    /* 9f608a */ *(u8*)(rax) += al;
    /* 9f608c */ *(u8*)(rax) += al;
    /* 9f608e */ *(u8*)(rax) += al;
    /* 9f6090 */ *(u8*)(rax) += al;
    /* 9f6092 */ *(u8*)(rax) += al;
    /* 9f6094 */ *(u8*)(rax) += al;
    /* 9f6096 */ *(u8*)(rax) += al;
    /* 9f6098 */ *(u8*)(rax) += al;
    /* 9f609a */ *(u8*)(rax) += al;
    /* 9f609c */ *(u8*)(rax) += al;
    /* 9f609e */ *(u8*)(rax) += al;
    /* 9f60a0 */ *(u8*)(rax) += al;
    /* 9f60a2 */ *(u8*)(rax) += al;
    /* 9f60a4 */ *(u8*)(rax) += al;
    /* 9f60a6 */ *(u8*)(rax) += al;
    /* 9f60a8 */ *(u8*)(rax) += al;
    /* 9f60aa */ *(u8*)(rax) += al;
    /* 9f60ac */ *(u8*)(rax) += al;
    /* 9f60ae */ *(u8*)(rax) += al;
    /* 9f60b0 */ *(u8*)(rax) += al;
    /* 9f60b2 */ *(u8*)(rax) += al;
    /* 9f60b4 */ *(u8*)(rax) += al;
    /* 9f60b6 */ *(u8*)(rax) += al;
    /* 9f60b8 */ *(u8*)(rax) += al;
    /* 9f60ba */ *(u8*)(rax) += al;
    /* 9f60bc */ *(u8*)(rax) += al;
    /* 9f60be */ *(u8*)(rax) += al;
    /* 9f60c0 */ *(u8*)(rax) += al;
    /* 9f60c2 */ *(u8*)(rax) += al;
    /* 9f60c4 */ *(u8*)(rax) += al;
    /* 9f60c6 */ *(u8*)(rax) += al;
    /* 9f60c8 */ *(u8*)(rax) += al;
    /* 9f60ca */ *(u8*)(rax) += al;
    /* 9f60cc */ *(u8*)(rax) += al;
    /* 9f60ce */ *(u8*)(rax) += al;
    /* 9f60d0 */ *(u8*)(rax) += al;
    /* 9f60d2 */ *(u8*)(rax) += al;
    /* 9f60d4 */ *(u8*)(rax) += al;
    /* 9f60d6 */ *(u8*)(rax) += al;
    /* 9f60d8 */ *(u8*)(rax) += al;
    /* 9f60da */ *(u8*)(rax) += al;
    /* 9f60dc */ *(u8*)(rax) += al;
    /* 9f60de */ *(u8*)(rax) += al;
    /* 9f60e0 */ *(u8*)(rax) += al;
    /* 9f60e2 */ *(u8*)(rax) += al;
    /* 9f60e4 */ *(u8*)(rax) += al;
    /* 9f60e6 */ *(u8*)(rax) += al;
    /* 9f60e8 */ *(u8*)(rax) += al;
    /* 9f60ea */ *(u8*)(rax) += al;
    /* 9f60ec */ *(u8*)(rax) += al;
    /* 9f60ee */ *(u8*)(rax) += al;
    /* 9f60f0 */ *(u8*)(rax) += al;
    /* 9f60f2 */ *(u8*)(rax) += al;
    /* 9f60f4 */ *(u8*)(rax) += al;
    /* 9f60f6 */ *(u8*)(rax) += al;
    /* 9f60f8 */ *(u8*)(rax) += al;
    /* 9f60fa */ *(u8*)(rax) += al;
    /* 9f60fc */ *(u8*)(rax) += al;
    /* 9f60fe */ *(u8*)(rax) += al;
    /* 9f6100 */ *(u8*)(rax) += al;
    /* 9f6102 */ *(u8*)(rax) += al;
    /* 9f6104 */ *(u8*)(rax) += al;
    /* 9f6106 */ *(u8*)(rax) += al;
    /* 9f6108 */ *(u8*)(rax) += al;
    /* 9f610a */ *(u8*)(rax) += al;
    /* 9f610c */ *(u8*)(rax) += al;
    /* 9f610e */ *(u8*)(rax) += al;
    /* 9f6110 */ *(u8*)(rax) += al;
    /* 9f6112 */ *(u8*)(rax) += al;
    /* 9f6114 */ *(u8*)(rax) += al;
    /* 9f6116 */ *(u8*)(rax) += al;
    /* 9f6118 */ *(u8*)(rax) += al;
    /* 9f611a */ *(u8*)(rax) += al;
    /* 9f611c */ *(u8*)(rax) += al;
    /* 9f611e */ *(u8*)(rax) += al;
    /* 9f6120 */ *(u8*)(rax) += al;
    /* 9f6122 */ *(u8*)(rax) += al;
    /* 9f6124 */ *(u8*)(rax) += al;
    /* 9f6126 */ *(u8*)(rax) += al;
    /* 9f6128 */ *(u8*)(rax) += al;
    /* 9f612a */ *(u8*)(rax) += al;
    /* 9f612c */ *(u8*)(rax) += al;
    /* 9f612e */ *(u8*)(rax) += al;
    /* 9f6130 */ *(u8*)(rax) += al;
    /* 9f6132 */ *(u8*)(rax) += al;
    /* 9f6134 */ *(u8*)(rax) += al;
    /* 9f6136 */ *(u8*)(rax) += al;
    /* 9f6138 */ *(u8*)(rax) += al;
    /* 9f613a */ *(u8*)(rax) += al;
    /* 9f613c */ *(u8*)(rax) += al;
    /* 9f613e */ *(u8*)(rax) += al;
    /* 9f6140 */ *(u8*)(rax) += al;
    /* 9f6142 */ *(u8*)(rax) += al;
    /* 9f6144 */ *(u8*)(rax) += al;
    /* 9f6146 */ *(u8*)(rax) += al;
    /* 9f6148 */ *(u8*)(rax) += al;
    /* 9f614a */ *(u8*)(rax) += al;
    /* 9f614c */ *(u8*)(rax) += al;
    /* 9f614e */ *(u8*)(rax) += al;
    /* 9f6150 */ *(u8*)(rax) += al;
    /* 9f6152 */ *(u8*)(rax) += al;
    /* 9f6154 */ *(u8*)(rax) += al;
    /* 9f6156 */ *(u8*)(rax) += al;
    /* 9f6158 */ *(u8*)(rax) += al;
    /* 9f615a */ *(u8*)(rax) += al;
    /* 9f615c */ *(u8*)(rax) += al;
    /* 9f615e */ *(u8*)(rax) += al;
    /* 9f6160 */ *(u8*)(rax) += al;
    /* 9f6162 */ *(u8*)(rax) += al;
    /* 9f6164 */ *(u8*)(rax) += al;
    /* 9f6166 */ *(u8*)(rax) += al;
    /* 9f6168 */ *(u8*)(rax) += al;
    /* 9f616a */ *(u8*)(rax) += al;
    /* 9f616c */ *(u8*)(rax) += al;
    /* 9f616e */ *(u8*)(rax) += al;
    /* 9f6170 */ *(u8*)(rax) += al;
    /* 9f6172 */ *(u8*)(rax) += al;
    /* 9f6174 */ *(u8*)(rax) += al;
    /* 9f6176 */ *(u8*)(rax) += al;
    /* 9f6178 */ *(u8*)(rax) += al;
    /* 9f617a */ *(u8*)(rax) += al;
    /* 9f617c */ *(u8*)(rax) += al;
    /* 9f617e */ *(u8*)(rax) += al;
    /* 9f6180 */ *(u8*)(rax) += al;
    /* 9f6182 */ *(u8*)(rax) += al;
    /* 9f6184 */ *(u8*)(rax) += al;
    /* 9f6186 */ *(u8*)(rax) += al;
    /* 9f6188 */ *(u8*)(rax) += al;
    /* 9f618a */ *(u8*)(rax) += al;
    /* 9f618c */ *(u8*)(rax) += al;
    /* 9f618e */ *(u8*)(rax) += al;
    /* 9f6190 */ *(u8*)(rax) += al;
    /* 9f6192 */ *(u8*)(rax) += al;
    /* 9f6194 */ *(u8*)(rax) += al;
    /* 9f6196 */ *(u8*)(rax) += al;
    /* 9f6198 */ *(u8*)(rax) += al;
    /* 9f619a */ *(u8*)(rax) += al;
    /* 9f619c */ *(u8*)(rax) += al;
    /* 9f619e */ *(u8*)(rax) += al;
    /* 9f61a0 */ *(u8*)(rax) += al;
    /* 9f61a2 */ *(u8*)(rax) += al;
    /* 9f61a4 */ *(u8*)(rax) += al;
    /* 9f61a6 */ *(u8*)(rax) += al;
    /* 9f61a8 */ *(u8*)(rax) += al;
    /* 9f61aa */ *(u8*)(rax) += al;
    /* 9f61ac */ *(u8*)(rax) += al;
    /* 9f61ae */ *(u8*)(rax) += al;
    /* 9f61b0 */ *(u8*)(rax) += al;
    /* 9f61b2 */ *(u8*)(rax) += al;
    /* 9f61b4 */ *(u8*)(rax) += al;
    /* 9f61b6 */ *(u8*)(rax) += al;
    /* 9f61b8 */ *(u8*)(rax) += al;
    /* 9f61ba */ *(u8*)(rax) += al;
    /* 9f61bc */ *(u8*)(rax) += al;
    /* 9f61be */ *(u8*)(rax) += al;
    /* 9f61c0 */ *(u8*)(rax) += al;
    /* 9f61c2 */ *(u8*)(rax) += al;
    /* 9f61c4 */ *(u8*)(rax) += al;
    /* 9f61c6 */ *(u8*)(rax) += al;
    /* 9f61c8 */ *(u8*)(rax) += al;
    /* 9f61ca */ *(u8*)(rax) += al;
    /* 9f61cc */ *(u8*)(rax) += al;
    /* 9f61ce */ *(u8*)(rax) += al;
    /* 9f61d0 */ *(u8*)(rax) += al;
    /* 9f61d2 */ *(u8*)(rax) += al;
    /* 9f61d4 */ *(u8*)(rax) += al;
    /* 9f61d6 */ *(u8*)(rax) += al;
    /* 9f61d8 */ *(u8*)(rax) += al;
    /* 9f61da */ *(u8*)(rax) += al;
    /* 9f61dc */ *(u8*)(rax) += al;
    /* 9f61de */ *(u8*)(rax) += al;
    /* 9f61e0 */ *(u8*)(rax) += al;
    /* 9f61e2 */ *(u8*)(rax) += al;
    /* 9f61e4 */ *(u8*)(rax) += al;
    /* 9f61e6 */ *(u8*)(rax) += al;
    /* 9f61e8 */ *(u8*)(rax) += al;
    /* 9f61ea */ *(u8*)(rax) += al;
    /* 9f61ec */ *(u8*)(rax) += al;
    /* 9f61ee */ *(u8*)(rax) += al;
    /* 9f61f0 */ *(u8*)(rax) += al;
    /* 9f61f2 */ *(u8*)(rax) += al;
    /* 9f61f4 */ *(u8*)(rax) += al;
    /* 9f61f6 */ *(u8*)(rax) += al;
    /* 9f61f8 */ *(u8*)(rax) += al;
    /* 9f61fa */ *(u8*)(rax) += al;
    /* 9f61fc */ *(u8*)(rax) += al;
    /* 9f61fe */ *(u8*)(rax) += al;
    /* 9f6200 */ *(u8*)(rax) += al;
    /* 9f6202 */ *(u8*)(rax) += al;
    /* 9f6204 */ *(u8*)(rax) += al;
    /* 9f6206 */ *(u8*)(rax) += al;
    /* 9f6208 */ *(u8*)(rax) += al;
    /* 9f620a */ *(u8*)(rax) += al;
    /* 9f620c */ *(u8*)(rax) += al;
    /* 9f620e */ *(u8*)(rax) += al;
    /* 9f6210 */ *(u8*)(rax) += al;
    /* 9f6212 */ *(u8*)(rax) += al;
    /* 9f6214 */ *(u8*)(rax) += al;
    /* 9f6216 */ *(u8*)(rax) += al;
    /* 9f6218 */ *(u8*)(rax) += al;
    /* 9f621a */ *(u8*)(rax) += al;
    /* 9f621c */ *(u8*)(rax) += al;
    /* 9f621e */ *(u8*)(rax) += al;
    /* 9f6220 */ *(u8*)(rax) += al;
    /* 9f6222 */ *(u8*)(rax) += al;
    /* 9f6224 */ *(u8*)(rax) += al;
    /* 9f6226 */ *(u8*)(rax) += al;
    /* 9f6228 */ *(u8*)(rax) += al;
    /* 9f622a */ *(u8*)(rax) += al;
    /* 9f622c */ *(u8*)(rax) += al;
    /* 9f622e */ *(u8*)(rax) += al;
    /* 9f6230 */ *(u8*)(rax) += al;
    /* 9f6232 */ *(u8*)(rax) += al;
    /* 9f6234 */ *(u8*)(rax) += al;
    /* 9f6236 */ *(u8*)(rax) += al;
    /* 9f6238 */ *(u8*)(rax) += al;
    /* 9f623a */ *(u8*)(rax) += al;
    /* 9f623c */ *(u8*)(rax) += al;
    /* 9f623e */ *(u8*)(rax) += al;
    /* 9f6240 */ *(u8*)(rax) += al;
    /* 9f6242 */ *(u8*)(rax) += al;
    /* 9f6244 */ *(u8*)(rax) += al;
    /* 9f6246 */ *(u8*)(rax) += al;
    /* 9f6248 */ *(u8*)(rax) += al;
    /* 9f624a */ *(u8*)(rax) += al;
    /* 9f624c */ *(u8*)(rax) += al;
    /* 9f624e */ *(u8*)(rax) += al;
    /* 9f6250 */ *(u8*)(rax) += al;
    /* 9f6252 */ *(u8*)(rax) += al;
    /* 9f6254 */ *(u8*)(rax) += al;
    /* 9f6256 */ *(u8*)(rax) += al;
    /* 9f6258 */ *(u8*)(rax) += al;
    /* 9f625a */ *(u8*)(rax) += al;
    /* 9f625c */ *(u8*)(rax) += al;
    /* 9f625e */ *(u8*)(rax) += al;
    /* 9f6260 */ *(u8*)(rax) += al;
    /* 9f6262 */ *(u8*)(rax) += al;
    /* 9f6264 */ *(u8*)(rax) += al;
    /* 9f6266 */ *(u8*)(rax) += al;
    /* 9f6268 */ *(u8*)(rax) += al;
    /* 9f626a */ *(u8*)(rax) += al;
    /* 9f626c */ *(u8*)(rax) += al;
    /* 9f626e */ *(u8*)(rax) += al;
    /* 9f6270 */ *(u8*)(rax) += al;
    /* 9f6272 */ *(u8*)(rax) += al;
    /* 9f6274 */ *(u8*)(rax) += al;
    /* 9f6276 */ *(u8*)(rax) += al;
    /* 9f6278 */ *(u8*)(rax) += al;
    /* 9f627a */ *(u8*)(rax) += al;
    /* 9f627c */ *(u8*)(rax) += al;
    /* 9f627e */ *(u8*)(rax) += al;
    /* 9f6280 */ *(u8*)(rax) += al;
    /* 9f6282 */ *(u8*)(rax) += al;
    /* 9f6284 */ *(u8*)(rax) += al;
    /* 9f6286 */ *(u8*)(rax) += al;
    /* 9f6288 */ *(u8*)(rax) += al;
    /* 9f628a */ *(u8*)(rax) += al;
    /* 9f628c */ *(u8*)(rax) += al;
    /* 9f628e */ *(u8*)(rax) += al;
    /* 9f6290 */ *(u8*)(rax) += al;
    /* 9f6292 */ *(u8*)(rax) += al;
    /* 9f6294 */ *(u8*)(rax) += al;
    /* 9f6296 */ *(u8*)(rax) += al;
    /* 9f6298 */ *(u8*)(rax) += al;
    /* 9f629a */ *(u8*)(rax) += al;
    /* 9f629c */ *(u8*)(rax) += al;
    /* 9f629e */ *(u8*)(rax) += al;
    /* 9f62a0 */ *(u8*)(rax) += al;
    /* 9f62a2 */ *(u8*)(rax) += al;
    /* 9f62a4 */ *(u8*)(rax) += al;
    /* 9f62a6 */ *(u8*)(rax) += al;
    /* 9f62a8 */ *(u8*)(rax) += al;
    /* 9f62aa */ *(u8*)(rax) += al;
    /* 9f62ac */ *(u8*)(rax) += al;
    /* 9f62ae */ *(u8*)(rax) += al;
    /* 9f62b0 */ *(u8*)(rax) += al;
    /* 9f62b2 */ *(u8*)(rax) += al;
    /* 9f62b4 */ *(u8*)(rax) += al;
    /* 9f62b6 */ *(u8*)(rax) += al;
    /* 9f62b8 */ *(u8*)(rax) += al;
    /* 9f62ba */ *(u8*)(rax) += al;
    /* 9f62bc */ *(u8*)(rax) += al;
    /* 9f62be */ *(u8*)(rax) += al;
    /* 9f62c0 */ *(u8*)(rax) += al;
    /* 9f62c2 */ *(u8*)(rax) += al;
    /* 9f62c4 */ *(u8*)(rax) += al;
    /* 9f62c6 */ *(u8*)(rax) += al;
    /* 9f62c8 */ *(u8*)(rax) += al;
    /* 9f62ca */ *(u8*)(rax) += al;
    /* 9f62cc */ *(u8*)(rax) += al;
    /* 9f62ce */ *(u8*)(rax) += al;
    /* 9f62d0 */ *(u8*)(rax) += al;
    /* 9f62d2 */ *(u8*)(rax) += al;
    /* 9f62d4 */ *(u8*)(rax) += al;
    /* 9f62d6 */ *(u8*)(rax) += al;
    /* 9f62d8 */ *(u8*)(rax) += al;
    /* 9f62da */ *(u8*)(rax) += al;
    /* 9f62dc */ *(u8*)(rax) += al;
    /* 9f62de */ *(u8*)(rax) += al;
    /* 9f62e0 */ *(u8*)(rax) += al;
    /* 9f62e2 */ *(u8*)(rax) += al;
    /* 9f62e4 */ *(u8*)(rax) += al;
    /* 9f62e6 */ *(u8*)(rax) += al;
    /* 9f62e8 */ *(u8*)(rax) += al;
    /* 9f62ea */ *(u8*)(rax) += al;
    /* 9f62ec */ *(u8*)(rax) += al;
    /* 9f62ee */ *(u8*)(rax) += al;
    /* 9f62f0 */ *(u8*)(rax) += al;
    /* 9f62f2 */ *(u8*)(rax) += al;
    /* 9f62f4 */ *(u8*)(rax) += al;
    /* 9f62f6 */ *(u8*)(rax) += al;
    /* 9f62f8 */ *(u8*)(rax) += al;
    /* 9f62fa */ *(u8*)(rax) += al;
    /* 9f62fc */ *(u8*)(rax) += al;
    /* 9f62fe */ *(u8*)(rax) += al;
    /* 9f6300 */ *(u8*)(rax) += al;
    /* 9f6302 */ *(u8*)(rax) += al;
    /* 9f6304 */ *(u8*)(rax) += al;
    /* 9f6306 */ *(u8*)(rax) += al;
    /* 9f6308 */ *(u8*)(rax) += al;
    /* 9f630a */ *(u8*)(rax) += al;
    /* 9f630c */ *(u8*)(rax) += al;
    /* 9f630e */ *(u8*)(rax) += al;
    /* 9f6310 */ *(u8*)(rax) += al;
    /* 9f6312 */ *(u8*)(rax) += al;
    /* 9f6314 */ *(u8*)(rax) += al;
    /* 9f6316 */ *(u8*)(rax) += al;
    /* 9f6318 */ *(u8*)(rax) += al;
    /* 9f631a */ *(u8*)(rax) += al;
    /* 9f631c */ *(u8*)(rax) += al;
    /* 9f631e */ *(u8*)(rax) += al;
    /* 9f6320 */ *(u8*)(rax) += al;
    /* 9f6322 */ *(u8*)(rax) += al;
    /* 9f6324 */ *(u8*)(rax) += al;
    /* 9f6326 */ *(u8*)(rax) += al;
    /* 9f6328 */ *(u8*)(rax) += al;
    /* 9f632a */ *(u8*)(rax) += al;
    /* 9f632c */ *(u8*)(rax) += al;
    /* 9f632e */ *(u8*)(rax) += al;
    /* 9f6330 */ *(u8*)(rax) += al;
    /* 9f6332 */ *(u8*)(rax) += al;
    /* 9f6334 */ *(u8*)(rax) += al;
    /* 9f6336 */ *(u8*)(rax) += al;
    /* 9f6338 */ *(u8*)(rax) += al;
    /* 9f633a */ *(u8*)(rax) += al;
    /* 9f633c */ *(u8*)(rax) += al;
    /* 9f633e */ *(u8*)(rax) += al;
    /* 9f6340 */ *(u8*)(rax) += al;
    /* 9f6342 */ *(u8*)(rax) += al;
    /* 9f6344 */ *(u8*)(rax) += al;
    /* 9f6346 */ *(u8*)(rax) += al;
    /* 9f6348 */ *(u8*)(rax) += al;
}
