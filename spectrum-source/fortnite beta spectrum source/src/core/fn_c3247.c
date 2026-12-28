// fn_c3247
// address 0xc3247  size 0x2  instructions 608
// callers: (none)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c3247(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c3249 */ /* cmp esi, 0x60000E */
    /* c324f */ if ((esi == 0x60000E)) goto L_ext_c37e7; /* outside */
    /* c3255 */ /* cmp esi, 0x60000F */
    /* c325b */ if ((esi == 0x60000F)) goto L_ext_c3665; /* outside */
    /* c3261 */ goto L_ext_c3b39;
    /* c3266 */ rax = (s16)*(u16*)(r15 + 0xA38);
    /* c326e */ /* test ax, ax */
    /* c3271 */ if (((ax & ax) == 0)) goto L_ext_c3b34; /* outside */
    /* c3277 */ rax <<= 0x4;
    /* c327b */ rax += r15;
    /* c327e */ ebp = *(u32*)(rax + 0x10);
    /* c3281 */ r12d = *(u32*)(rax + 0x14);
    /* c3285 */ r14d = *(u32*)(rax + 0x18);
    /* c3289 */ eax = *(u32*)(rax + 0x1C);
    /* c328c */ *(u32*)(rsp) = eax;
    /* c328f */ rax = (s16)*(u16*)(r15 + 0xA3A);
    /* c3297 */ rax <<= 0x4;
    /* c329b */ *(u32*)(r15 rax + 0x14) = r14d;
    /* c32a0 */ *(u32*)(r15 rax + 0x18) = r12d;
    /* c32a5 */ *(u32*)(r15 rax + 0x10) = ebp;
    /* c32aa */ *(u32*)(r15 rax + 0x1C) |= 0xFFFFFFFF;
    /* c32b0 */ /* test r14d, r14d */
    /* c32b3 */ if (((r14d & r14d) == 0)) goto L_ext_c33ee; /* outside */
    /* c32b9 */ edx = *(u32*)(r15 + 0xA3C);
    /* c32c0 */ edx += r14d;
    /* c32c3 */ /* cmp edx, 0x3E6 */
    /* c32c9 */ if (((s32)edx <= (s32)0x3E6)) goto L_ext_c32e6; /* outside */
    /* c32cb */ *(u32*)(r15 rax + 0x14) &= 0x0;
    /* c32d1 */ goto L_ext_c33e1;
    /* c32d6 */ /* cmp ax, 0x63 */
    /* c32da */ if ((ax == 0x63)) goto L_ext_c3b34; /* outside */
    /* c32e0 */ /* cmp ax, 0x62 */
    /* c32e4 */ if (((s16)ax <= (s16)0x62)) goto L_ext_c3308; /* outside */
    /* c32e6 */ edx = *(u32*)(r15 + 0xA3C);
    /* c32ed */ rcx = (s32)*(u32*)(r15 + 0xA40);
    /* c32f4 */ eax = (s16)*(u16*)(r15 + 0xA3A);
    /* c32fc */ edx += r14d;
    /* c32ff */ /* cmp edx, ecx */
    /* c3301 */ if (((s32)edx > (s32)ecx)) goto L_ext_c32d6; /* outside */
    /* c3303 */ goto L_ext_c33a2;
    /* c3308 */ /* cmp *(u32*)(r15 + 0x64C), 0x0 */
    /* c3310 */ if ((*(u32*)(r15 + 0x64C) /* s */ 0x0)) goto L_ext_c3372; /* outside */
    /* c3312 */ r13d = *(u32*)(r15 + 0x644);
    /* c3319 */ edx = 0x3E7;
    /* c331e */ rsi = (u64)(r15 rcx + 0x650);
    /* c3326 */ eax = (u64)(rcx r13);
    /* c332a */ *(u32*)(r15 + 0xA40) = eax;
    /* c3331 */ edx -= eax;
    /* c3333 */ rax = (s64)eax;
    /* c3335 */ rdx = (s32)edx;
    /* c3338 */ rdi = (u64)(r15 rax + 0x650);
    /* c3340 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* c3345 */ rdx = (s16)*(u16*)(r15 + 0xA3A);
    /* c334d */ rax = rdx;
    /* c3350 */ /* cmp edx, 0x61 */
    /* c3353 */ if (((s32)edx > (s32)0x61)) goto L_ext_c3372; /* outside */
    /* c3355 */ rsi = rdx;
    /* c3358 */ rsi <<= 0x4;
    /* c335c */ ecx = *(u32*)(r15 rsi + 0x2C);
    /* c3361 */ /* test ecx, ecx */
    /* c3363 */ if (((ecx & ecx) /* s */)) goto L_ext_c336d; /* outside */
    /* c3365 */ ecx += r13d;
    /* c3368 */ *(u32*)(r15 rsi + 0x2C) = ecx;
    /* c336d */ rdx++;
    /* c3370 */ goto L_ext_c3350;
    /* c3372 */ push(0x62);
    /* c3374 */ pop(rdx);
    /* c3375 */ rcx = (s16)ax;
    /* c3379 */ edx -= eax;
    /* c337b */ rcx <<= 0x4;
    /* c337f */ rdx = (s32)edx;
    /* c3382 */ rsi = (u64)(r15 rcx + 0x20);
    /* c3387 */ rdi = (u64)(r15 rcx + 0x30);
    /* c338c */ rdx <<= 0x4;
    /* c3390 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* c3395 */ *(u16*)(r15 + 0xA3A)++;
    /* c339d */ goto L_ext_c32e6;
    /* c33a2 */ eax--;
    /* c33a4 */ ecx -= r14d;
    /* c33a7 */ rdx = (s32)ebp;
    /* c33aa */ rax = (s64)eax;
    /* c33ac */ rax <<= 0x4;
    /* c33b0 */ *(u32*)(r15 rax + 0x2C) = ecx;
    /* c33b5 */ eax ^= eax;
    /* c33b7 */ *(u32*)(r15 + 0xA40) = ecx;
    /* c33be */ rcx = (s32)ecx;
    /* c33c1 */ rcx += r15;
    /* c33c4 */ /* cmp r14d, eax */
    /* c33c7 */ if (((s32)r14d <= (s32)eax)) goto L_ext_c33e1; /* outside */
    /* c33c9 */ rsi = *(u64*)(rbx + 0x20);
    /* c33cd */ rsi += rax;
    /* c33d0 */ sil = *(u8*)(rsi rdx);
    /* c33d4 */ *(u8*)(rcx rax + 0x650) = sil;
    /* c33dc */ rax++;
    /* c33df */ goto L_ext_c33c4;
    /* c33e1 */ edx = r14d;
    /* c33e4 */ esi = ebp;
    /* c33e6 */ rdi = rbx;
    /* c33e9 */ fn_b6640(a0, a1, a2, a3, a4, a5);
    /* c33ee */ /* test r12d, r12d */
    /* c33f1 */ if (((r12d & r12d) == 0)) goto L_ext_c3413; /* outside */
    /* c33f3 */ r13 = (s32)*(u32*)(rsp);
    /* c33f7 */ ecx = r12d;
    /* c33fa */ esi = ebp;
    /* c33fc */ rdi = rbx;
    /* c33ff */ rdx = (u64)(r15 r13 + 0x650);
    /* c3407 */ fn_c3000(a0, a1, a2, a3, a4, a5);
    /* c340c */ *(u32*)(r15 + 0xA3C) -= r12d;
    /* c3413 */ ebp += r12d;
    /* c3416 */ *(u16*)(r15 + 0xA38)--;
    /* c341e */ *(u16*)(r15 + 0xA3A)--;
    /* c3426 */ *(u32*)(r15) = ebp;
    /* c3429 */ goto L_ext_c3b34;
    /* c342e */ rax = (s16)*(u16*)(r15 + 0xA3A);
    /* c3436 */ /* cmp ax, 0x63 */
    /* c343a */ if ((ax == 0x63)) goto L_ext_c3b34; /* outside */
    /* c3440 */ rax <<= 0x4;
    /* c3444 */ rax += r15;
    /* c3447 */ r13d = *(u32*)(rax + 0x24);
    /* c344b */ ecx = *(u32*)(rax + 0x28);
    /* c344e */ r12d = *(u32*)(rax + 0x20);
    /* c3452 */ rbp = (s32)*(u32*)(rax + 0x2C);
    /* c3456 */ rax = (s16)*(u16*)(r15 + 0xA38);
    /* c345e */ rax <<= 0x4;
    /* c3462 */ rax += r15;
    /* c3465 */ *(u32*)(rax + 0x28) = r13d;
    /* c3469 */ *(u32*)(rax + 0x24) = ecx;
    /* c346c */ *(u32*)(rax + 0x20) = r12d;
    /* c3470 */ *(u32*)(rax + 0x2C) |= 0xFFFFFFFF;
    /* c3474 */ /* test ecx, ecx */
    /* c3476 */ if (((ecx & ecx) == 0)) goto L_ext_c34cd; /* outside */
    /* c3478 */ rdx = (s32)*(u32*)(r15 + 0xA3C);
    /* c347f */ esi = (u64)(rcx rdx);
    /* c3482 */ /* cmp esi, *(u32*)(r15 + 0xA40) */
    /* c3489 */ if (((s32)esi <= (s32)*(u32*)(r15 + 0xA40))) goto L_ext_c3492; /* outside */
    /* c348b */ *(u64*)(rax + 0x24) &= 0x0;
    /* c3490 */ goto L_ext_c34c0;
    /* c3492 */ *(u32*)(rax + 0x2C) = edx;
    /* c3495 */ eax ^= eax;
    /* c3497 */ rdx += r15;
    /* c349a */ *(u32*)(r15 + 0xA3C) = esi;
    /* c34a1 */ rsi = (s32)r12d;
    /* c34a4 */ /* cmp ecx, eax */
    /* c34a6 */ if (((s32)ecx <= (s32)eax)) goto L_ext_c34c0; /* outside */
    /* c34a8 */ rdi = *(u64*)(rbx + 0x20);
    /* c34ac */ rdi += rax;
    /* c34af */ dil = *(u8*)(rdi rsi);
    /* c34b3 */ *(u8*)(rdx rax + 0x650) = dil;
    /* c34bb */ rax++;
    /* c34be */ goto L_ext_c34a4;
    /* c34c0 */ edx = ecx;
    /* c34c2 */ esi = r12d;
    /* c34c5 */ rdi = rbx;
    /* c34c8 */ fn_b6640(a0, a1, a2, a3, a4, a5);
    /* c34cd */ /* test r13d, r13d */
    /* c34d0 */ if (((r13d & r13d) == 0)) goto L_ext_c34ef; /* outside */
    /* c34d2 */ rdx = (u64)(r15 rbp + 0x650);
    /* c34da */ ecx = r13d;
    /* c34dd */ esi = r12d;
    /* c34e0 */ rdi = rbx;
    /* c34e3 */ fn_c3000(a0, a1, a2, a3, a4, a5);
    /* c34e8 */ *(u32*)(r15 + 0xA40) += r13d;
    /* c34ef */ r12d += r13d;
    /* c34f2 */ *(u16*)(r15 + 0xA38)++;
    /* c34fa */ *(u16*)(r15 + 0xA3A)++;
    /* c3502 */ *(u32*)(r15) = r12d;
    /* c3505 */ goto L_ext_c3b34;
    /* c350a */ eax = *(u32*)(r15 + 0x8);
    /* c350e */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c3512 */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c3521; /* outside */
    /* c3514 */ rdi = r15;
    /* c3517 */ fn_b8890(a0, a1, a2, a3, a4, a5);
    /* c351c */ goto L_ext_c3b34;
    /* c3521 */ esi = *(u32*)(r15);
    /* c3524 */ /* test esi, esi */
    /* c3526 */ if (((esi & esi) /* le */)) goto L_ext_c3b34; /* outside */
    /* c352c */ rdi = rbx;
    /* c352f */ fn_b6680(a0, a1, a2, a3, a4, a5);
    /* c3534 */ goto L_ext_c3a1d;
    /* c3539 */ eax = *(u32*)(r15 + 0x8);
    /* c353d */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c3541 */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c3550; /* outside */
    /* c3543 */ rsi = r15;
    /* c3546 */ rdi = rbx;
    /* c3549 */ fn_b7fe0(a0, a1, a2, a3, a4, a5);
    /* c354e */ goto L_ext_c355e;
    /* c3550 */ esi = *(u32*)(r15);
    /* c3553 */ rdi = rbx;
    /* c3556 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* c355b */ *(u32*)(r15) = eax;
    /* c355e */ edi = *(u32*)(rbx + 0x18);
    /* c3561 */ rsi = r15;
    /* c3564 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3569 */ goto L_ext_c3b34;
    /* c356e */ edi = *(u32*)(rbx + 0x18);
    /* c3571 */ rsi = r15;
    /* c3574 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3579 */ rdi = r15;
    /* c357c */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3581 */ esi = *(u32*)(r15 + 0x8);
    /* c3585 */ /* test esi, esi */
    /* c3587 */ if (((esi & esi) /* le */)) goto L_ext_c3596; /* outside */
    /* c3589 */ rdi = rbx;
    /* c358c */ fn_b6680(a0, a1, a2, a3, a4, a5);
    /* c3591 */ /* asm: esi, eax */
    /* c3592 */ *(u32*)(r15 + 0x8) = esi;
    /* c3596 */ *(u32*)(r15) = esi;
    /* c3599 */ goto L_ext_c3b34;
    /* c359e */ eax = *(u32*)(r15 + 0x8);
    /* c35a2 */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c35a6 */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c35b5; /* outside */
    /* c35a8 */ rdi = r15;
    /* c35ab */ fn_b8890(a0, a1, a2, a3, a4, a5);
    /* c35b0 */ goto L_ext_c3b39;
    /* c35b5 */ esi = *(u32*)(r15);
    /* c35b8 */ rdi = rbx;
    /* c35bb */ fn_b6bb0(a0, a1, a2, a3, a4, a5);
    /* c35c0 */ goto L_ext_c3615;
    /* c35c2 */ eax = *(u32*)(r15 + 0x8);
    /* c35c6 */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c35ca */ if ((*(u32*)(r15 + 0x4) != eax)) goto L_ext_c35d4; /* outside */
    /* c35cc */ rdi = r15;
    /* c35cf */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c35d4 */ esi = *(u32*)(r15);
    /* c35d7 */ rdi = rbx;
    /* c35da */ fn_b6bb0(a0, a1, a2, a3, a4, a5);
    /* c35df */ *(u32*)(r15) = eax;
    /* c35e2 */ *(u32*)(r15 + 0x8) = eax;
    /* c35e6 */ edi = *(u32*)(rbx + 0x18);
    /* c35e9 */ rsi = r15;
    /* c35ec */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c35f1 */ goto L_ext_c3b39;
    /* c35f6 */ eax = *(u32*)(r15 + 0x8);
    /* c35fa */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c35fe */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c360d; /* outside */
    /* c3600 */ rsi = r15;
    /* c3603 */ fn_b7fe0(a0, a1, a2, a3, a4, a5);
    /* c3608 */ goto L_ext_c3b39;
    /* c360d */ esi = *(u32*)(r15);
    /* c3610 */ fn_b6be0(a0, a1, a2, a3, a4, a5);
    /* c3615 */ *(u32*)(r15) = eax;
    /* c3618 */ goto L_ext_c35e6;
    /* c361a */ eax = *(u32*)(r15 + 0x8);
    /* c361e */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c3622 */ if ((*(u32*)(r15 + 0x4) != eax)) goto L_ext_c362c; /* outside */
    /* c3624 */ rdi = r15;
    /* c3627 */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c362c */ esi = *(u32*)(r15);
    /* c362f */ rdi = rbx;
    /* c3632 */ fn_b6be0(a0, a1, a2, a3, a4, a5);
    /* c3637 */ goto L_ext_c35df;
    /* c3639 */ rdi = r15;
    /* c363c */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3641 */ esi = *(u32*)(r15 + 0x8);
    /* c3645 */ rdi = rbx;
    /* c3648 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* c364d */ rsi = r15;
    /* c3650 */ *(u32*)(r15 + 0x8) = eax;
    /* c3654 */ edi = *(u32*)(rbx + 0x18);
    /* c3657 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c365c */ eax = *(u32*)(r15 + 0x8);
    /* c3660 */ goto L_ext_c3a1d;
    /* c3665 */ r13d = esi;
    /* c3668 */ esi &= 0xFFBFFFFF;
    /* c366e */ r13d &= 0x400000;
    /* c3675 */ /* cmp esi, 0x20000F */
    /* c367b */ if ((esi == 0x20000F)) goto L_ext_c368e; /* outside */
    /* c367d */ /* cmp *(u8*)(r15 + 0x17), 0x0 */
    /* c3682 */ if ((*(u8*)(r15 + 0x17) != 0x0)) goto L_ext_c3698; /* outside */
    /* c3684 */ *(u32*)(rsp + 0xC) = 0x1;
    /* c368c */ goto L_ext_c36a6;
    /* c368e */ eax = *(u32*)(r15 + 0x10);
    /* c3692 */ *(u32*)(rsp + 0xC) = eax;
    /* c3696 */ goto L_ext_c36a6;
    /* c3698 */ esi = r13d;
    /* c369b */ esi |= 0x200001;
    /* c36a1 */ goto L_ext_c30f1;
    /* c36a6 */ /* test r13d, r13d */
    /* c36a9 */ if (((r13d & r13d) == 0)) goto L_ext_c36b5; /* outside */
    /* c36ab */ rdi = r15;
    /* c36ae */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c36b3 */ goto L_ext_c36ca;
    /* c36b5 */ eax = *(u32*)(r15 + 0x8);
    /* c36b9 */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c36bd */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c36ca; /* outside */
    /* c36bf */ rsi = r15;
    /* c36c2 */ rdi = rbx;
    /* c36c5 */ fn_b7fe0(a0, a1, a2, a3, a4, a5);
    /* c36ca */ edi = *(u32*)(rbx + 0x18);
    /* c36cd */ rsi = r15;
    /* c36d0 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c36d5 */ ecx = (u8)*(u8*)(r15 + 0x17);
    /* c36da */ edx = *(u32*)(r15);
    /* c36dd */ rsi = rbx;
    /* c36e0 */ rdi = (u64)(rsp + 0x10);
    /* c36e5 */ *(u32*)(rsp + 0x1C) &= 0x0;
    /* c36ea */ *(u32*)(rsp + 0x20) &= 0x0;
    /* c36ef */ fn_b85b0(a0, a1, a2, a3, a4, a5);
    /* c36f4 */ ebp = *(u32*)(rsp + 0x1C);
    /* c36f8 */ r14d = *(u32*)(rsp + 0x20);
    /* c36fd */ *(u32*)(rsp + 0x8) &= 0x0;
    /* c3702 */ ecx = *(u32*)(rsp + 0xC);
    /* c3706 */ /* cmp *(u32*)(rsp + 0x8), ecx */
    /* c370a */ if (((s32)*(u32*)(rsp + 0x8) >= (s32)ecx)) goto L_ext_c3b39; /* outside */
    /* c3710 */ /* cmp *(u8*)(r15 + 0x16), 0x0 */
    /* c3715 */ if ((*(u8*)(r15 + 0x16) == 0x0)) goto L_ext_c3725; /* outside */
    /* c3717 */ xmm1 = *(f32*)(r15 + 0x1C);
    /* c371d */ *(f32*)(rsp + 0x4) = xmm1;
    /* c3723 */ goto L_ext_c3731;
    /* c3725 */ xmm2 = *(f32*)(rsp + 0x10);
    /* c372b */ *(f32*)(rsp + 0x4) = xmm2;
    /* c3731 */ /* test r14d, r14d */
    /* c3734 */ if (((r14d & r14d) == 0)) goto L_ext_c3b39; /* outside */
    /* c373a */ ebp += r14d;
    /* c373d */ rdx = *(u64*)(rbx + 0x20);
    /* c3741 */ eax = (u64)(rbp - 0x1);
    /* c3744 */ rax = (s64)eax;
    /* c3746 */ /* cmp *(u8*)(rdx rax), 0xA */
    /* c374a */ if ((*(u8*)(rdx rax) != 0xA)) goto L_ext_c3b39; /* outside */
    /* c3750 */ *(u32*)(r15) = ebp;
    /* c3753 */ rdi = (u64)(rsp + 0x28);
    /* c3758 */ edx = ebp;
    /* c375a */ rsi = rbx;
    /* c375d */ r12d ^= r12d;
    /* c3760 */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* c3765 */ xmm3 = *(f32*)(rsp + 0x28);
    /* c376b */ *(f32*)(rsp) = xmm3;
    /* c3770 */ r14d = *(u32*)(rsp + 0x3C);
    /* c3775 */ /* cmp r12d, r14d */
    /* c3778 */ if (((s32)r12d >= (s32)r14d)) goto L_ext_c37b6; /* outside */
    /* c377a */ edx = r12d;
    /* c377d */ esi = ebp;
    /* c377f */ rdi = rbx;
    /* c3782 */ fn_b8540(a0, a1, a2, a3, a4, a5);
    /* c3787 */ /* asm: xmm0, dword ptr [rip + 0x2c442] */
    /* c378e */ if (/* p */ flags) goto L_ext_c3792; /* outside */
    /* c3790 */ if (/* e */ flags) goto L_ext_c37b6; /* outside */
    /* c3792 */ /* asm: xmm0, dword ptr [rsp] */
    /* c3797 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* c379c */ *(f32*)(rsp) = xmm0;
    /* c37a1 */ if (/* a */ flags) goto L_ext_c37b6; /* outside */
    /* c37a3 */ esi = *(u32*)(r15);
    /* c37a6 */ rdi = rbx;
    /* c37a9 */ r12d++;
    /* c37ac */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* c37b1 */ *(u32*)(r15) = eax;
    /* c37b4 */ goto L_ext_c3770;
    /* c37b6 */ edi = *(u32*)(rbx + 0x18);
    /* c37b9 */ rsi = r15;
    /* c37bc */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c37c1 */ xmm7 = *(f32*)(rsp + 0x4);
    /* c37c7 */ *(u8*)(r15 + 0x16) = 0x1;
    /* c37cc */ *(f32*)(r15 + 0x1C) = xmm7;
    /* c37d2 */ /* test r13d, r13d */
    /* c37d5 */ if (((r13d & r13d) == 0)) goto L_ext_c37de; /* outside */
    /* c37d7 */ edx = *(u32*)(r15);
    /* c37da */ *(u32*)(r15 + 0x8) = edx;
    /* c37de */ *(u32*)(rsp + 0x8)++;
    /* c37e2 */ goto L_ext_c3702;
    /* c37e7 */ r13d = esi;
    /* c37ea */ esi &= 0xFFBFFFFF;
    /* c37f0 */ r13d &= 0x400000;
    /* c37f7 */ /* cmp esi, 0x20000E */
    /* c37fd */ if ((esi == 0x20000E)) goto L_ext_c3810; /* outside */
    /* c37ff */ /* cmp *(u8*)(r15 + 0x17), 0x0 */
    /* c3804 */ if ((*(u8*)(r15 + 0x17) != 0x0)) goto L_ext_c381a; /* outside */
    /* c3806 */ *(u32*)(rsp + 0x8) = 0x1;
    /* c380e */ goto L_ext_c3828;
    /* c3810 */ eax = *(u32*)(r15 + 0x10);
    /* c3814 */ *(u32*)(rsp + 0x8) = eax;
    /* c3818 */ goto L_ext_c3828;
    /* c381a */ esi = r13d;
    /* c381d */ esi |= 0x200000;
    /* c3823 */ goto L_ext_c30f1;
    /* c3828 */ /* test r13d, r13d */
    /* c382b */ if (((r13d & r13d) == 0)) goto L_ext_c3837; /* outside */
    /* c382d */ rdi = r15;
    /* c3830 */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3835 */ goto L_ext_c3849;
    /* c3837 */ eax = *(u32*)(r15 + 0x8);
    /* c383b */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c383f */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c3849; /* outside */
    /* c3841 */ rdi = r15;
    /* c3844 */ fn_b8890(a0, a1, a2, a3, a4, a5);
    /* c3849 */ edi = *(u32*)(rbx + 0x18);
    /* c384c */ rsi = r15;
    /* c384f */ r12d ^= r12d;
    /* c3852 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3857 */ ecx = (u8)*(u8*)(r15 + 0x17);
    /* c385c */ edx = *(u32*)(r15);
    /* c385f */ rsi = rbx;
    /* c3862 */ rdi = (u64)(rsp + 0x10);
    /* c3867 */ *(u32*)(rsp + 0x1C) &= 0x0;
    /* c386c */ *(u32*)(rsp + 0x24) &= 0x0;
    /* c3871 */ fn_b85b0(a0, a1, a2, a3, a4, a5);
    /* c3876 */ eax = *(u32*)(rsp + 0x1C);
    /* c387a */ ebp = *(u32*)(rsp + 0x24);
    /* c387e */ /* cmp r12d, *(u32*)(rsp + 0x8) */
    /* c3883 */ if (((s32)r12d >= (s32)*(u32*)(rsp + 0x8))) goto L_ext_c3b39; /* outside */
    /* c3889 */ /* cmp *(u8*)(r15 + 0x16), 0x0 */
    /* c388e */ if ((*(u8*)(r15 + 0x16) == 0x0)) goto L_ext_c389e; /* outside */
    /* c3890 */ xmm1 = *(f32*)(r15 + 0x1C);
    /* c3896 */ *(f32*)(rsp + 0x4) = xmm1;
    /* c389c */ goto L_ext_c38aa;
    /* c389e */ xmm2 = *(f32*)(rsp + 0x10);
    /* c38a4 */ *(f32*)(rsp + 0x4) = xmm2;
    /* c38aa */ /* cmp ebp, eax */
    /* c38ac */ if ((ebp == eax)) goto L_ext_c3b39; /* outside */
    /* c38b2 */ *(u32*)(r15) = ebp;
    /* c38b5 */ rdi = (u64)(rsp + 0x28);
    /* c38ba */ edx = ebp;
    /* c38bc */ rsi = rbx;
    /* c38bf */ r14d ^= r14d;
    /* c38c2 */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* c38c7 */ xmm3 = *(f32*)(rsp + 0x28);
    /* c38cd */ *(f32*)(rsp) = xmm3;
    /* c38d2 */ /* cmp r14d, *(u32*)(rsp + 0x3C) */
    /* c38d7 */ if (((s32)r14d >= (s32)*(u32*)(rsp + 0x3C))) goto L_ext_c3915; /* outside */
    /* c38d9 */ edx = r14d;
    /* c38dc */ esi = ebp;
    /* c38de */ rdi = rbx;
    /* c38e1 */ fn_b8540(a0, a1, a2, a3, a4, a5);
    /* c38e6 */ /* asm: xmm0, dword ptr [rip + 0x2c2e3] */
    /* c38ed */ if (/* p */ flags) goto L_ext_c38f1; /* outside */
    /* c38ef */ if (/* e */ flags) goto L_ext_c3915; /* outside */
    /* c38f1 */ /* asm: xmm0, dword ptr [rsp] */
    /* c38f6 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* c38fb */ *(f32*)(rsp) = xmm0;
    /* c3900 */ if (/* a */ flags) goto L_ext_c3915; /* outside */
    /* c3902 */ esi = *(u32*)(r15);
    /* c3905 */ rdi = rbx;
    /* c3908 */ r14d++;
    /* c390b */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* c3910 */ *(u32*)(r15) = eax;
    /* c3913 */ goto L_ext_c38d2;
    /* c3915 */ edi = *(u32*)(rbx + 0x18);
    /* c3918 */ rsi = r15;
    /* c391b */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3920 */ xmm7 = *(f32*)(rsp + 0x4);
    /* c3926 */ *(u8*)(r15 + 0x16) = 0x1;
    /* c392b */ *(f32*)(r15 + 0x1C) = xmm7;
    /* c3931 */ /* test r13d, r13d */
    /* c3934 */ if (((r13d & r13d) == 0)) goto L_ext_c393d; /* outside */
    /* c3936 */ eax = *(u32*)(r15);
    /* c3939 */ *(u32*)(r15 + 0x8) = eax;
    /* c393d */ push(0x1);
    /* c393f */ /* test ebp, ebp */
    /* c3941 */ pop(rax);
    /* c3942 */ if (((ebp & ebp) /* g */)) rax = rbp;
    /* c3946 */ edx = (u64)(rax - 0x1);
    /* c3949 */ rax += *(u64*)(rbx + 0x20);
    /* c394d */ /* test edx, edx */
    /* c394f */ if (((edx & edx) == 0)) goto L_ext_c395e; /* outside */
    /* c3951 */ rax--;
    /* c3954 */ /* cmp *(u8*)(rax - 0x1), 0xA */
    /* c3958 */ if ((*(u8*)(rax - 0x1) == 0xA)) goto L_ext_c395e; /* outside */
    /* c395a */ edx--;
    /* c395c */ goto L_ext_c394d;
    /* c395e */ /* asm: ebp, eax */
    /* c395f */ r12d++;
    /* c3962 */ ebp = edx;
    /* c3964 */ goto L_ext_c387e;
    /* c3969 */ eax = *(u32*)(r15 + 0x8);
    /* c396d */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c3971 */ if ((*(u32*)(r15 + 0x4) != eax)) goto L_ext_c39a7; /* outside */
    /* c3973 */ esi = *(u32*)(r15);
    /* c3976 */ /* cmp *(u32*)(rbx + 0x18), esi */
    /* c3979 */ if (((s32)*(u32*)(rbx + 0x18) <= (s32)esi)) goto L_ext_c3b34; /* outside */
    /* c397f */ rdi = rbx;
    /* c3982 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* c3987 */ edx = *(u32*)(r15);
    /* c398a */ rsi = r15;
    /* c398d */ rdi = rbx;
    /* c3990 */ eax -= edx;
    /* c3992 */ /* asm: ecx, eax */
    /* c3993 */ fn_b8390(a0, a1, a2, a3, a4, a5);
    /* c3998 */ goto L_ext_c3b34;
    /* c399d */ eax = *(u32*)(r15 + 0x8);
    /* c39a1 */ /* cmp *(u32*)(r15 + 0x4), eax */
    /* c39a5 */ if ((*(u32*)(r15 + 0x4) == eax)) goto L_ext_c39b7; /* outside */
    /* c39a7 */ rsi = r15;
    /* c39aa */ rdi = rbx;
    /* c39ad */ fn_b83f0(a0, a1, a2, a3, a4, a5);
    /* c39b2 */ goto L_ext_c3b34;
    /* c39b7 */ edi = *(u32*)(rbx + 0x18);
    /* c39ba */ rsi = r15;
    /* c39bd */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c39c2 */ esi = *(u32*)(r15);
    /* c39c5 */ /* test esi, esi */
    /* c39c7 */ if (((esi & esi) /* le */)) goto L_ext_c3b34; /* outside */
    /* c39cd */ rdi = rbx;
    /* c39d0 */ fn_b6680(a0, a1, a2, a3, a4, a5);
    /* c39d5 */ ecx = *(u32*)(r15);
    /* c39d8 */ rsi = r15;
    /* c39db */ rdi = rbx;
    /* c39de */ /* asm: ebp, eax */
    /* c39df */ ecx -= ebp;
    /* c39e1 */ edx = ebp;
    /* c39e3 */ fn_b8390(a0, a1, a2, a3, a4, a5);
    /* c39e8 */ *(u32*)(r15) = ebp;
    /* c39eb */ goto L_ext_c3b34;
    /* c39f0 */ *(u64*)(r15) &= 0x0;
    /* c39f4 */ *(u32*)(r15 + 0x8) &= 0x0;
    /* c39f9 */ goto L_ext_c3b34;
    /* c39fe */ eax = *(u32*)(rbx + 0x18);
    /* c3a01 */ *(u64*)(r15 + 0x4) &= 0x0;
    /* c3a06 */ *(u32*)(r15) = eax;
    /* c3a09 */ goto L_ext_c3b34;
    /* c3a0e */ rdi = r15;
    /* c3a11 */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3a16 */ *(u32*)(r15 + 0x8) &= 0x0;
    /* c3a1b */ goto L_ext_c3a45;
    /* c3a1d */ *(u32*)(r15) = eax;
    /* c3a20 */ goto L_ext_c3b34;
    /* c3a25 */ edi = *(u32*)(rbx + 0x18);
    /* c3a28 */ rsi = r15;
    /* c3a2b */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3a30 */ rdi = r15;
    /* c3a33 */ fn_b8890(a0, a1, a2, a3, a4, a5);
    /* c3a38 */ /* cmp *(u8*)(r15 + 0x17), 0x0 */
    /* c3a3d */ if ((*(u8*)(r15 + 0x17) != 0x0)) goto L_ext_c3a45; /* outside */
    /* c3a3f */ rdx = *(u64*)(rbx + 0x20);
    /* c3a43 */ goto L_ext_c3a5e;
    /* c3a45 */ *(u32*)(r15) &= 0x0;
    /* c3a49 */ goto L_ext_c3b34;
    /* c3a4e */ ecx = (u64)(rax - 0x1);
    /* c3a51 */ /* cmp *(u8*)(rdx rcx), 0xA */
    /* c3a55 */ if ((*(u8*)(rdx rcx) == 0xA)) goto L_ext_c3b34; /* outside */
    /* c3a5b */ *(u32*)(r15) = ecx;
    /* c3a5e */ eax = *(u32*)(r15);
    /* c3a61 */ /* test eax, eax */
    /* c3a63 */ if (((eax & eax) /* g */)) goto L_ext_c3a4e; /* outside */
    /* c3a65 */ goto L_ext_c3b34;
    /* c3a6a */ ecx = *(u32*)(rbx + 0x18);
    /* c3a6d */ rsi = r15;
    /* c3a70 */ edi = ecx;
    /* c3a72 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3a77 */ rdi = r15;
    /* c3a7a */ fn_b8890(a0, a1, a2, a3, a4, a5);
    /* c3a7f */ /* cmp *(u8*)(r15 + 0x17), 0x0 */
    /* c3a84 */ if ((*(u8*)(r15 + 0x17) != 0x0)) goto L_ext_c3a8c; /* outside */
    /* c3a86 */ rdx = *(u64*)(rbx + 0x20);
    /* c3a8a */ goto L_ext_c3aa6;
    /* c3a8c */ *(u32*)(r15) = ecx;
    /* c3a8f */ goto L_ext_c3b34;
    /* c3a94 */ rsi = (s32)eax;
    /* c3a97 */ /* cmp *(u8*)(rdx rsi), 0xA */
    /* c3a9b */ if ((*(u8*)(rdx rsi) == 0xA)) goto L_ext_c3b34; /* outside */
    /* c3aa1 */ eax++;
    /* c3aa3 */ *(u32*)(r15) = eax;
    /* c3aa6 */ eax = *(u32*)(r15);
    /* c3aa9 */ /* cmp ecx, eax */
    /* c3aab */ if (((s32)ecx > (s32)eax)) goto L_ext_c3a94; /* outside */
    /* c3aad */ goto L_ext_c3b34;
    /* c3ab2 */ edi = *(u32*)(rbx + 0x18);
    /* c3ab5 */ rsi = r15;
    /* c3ab8 */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3abd */ rdi = r15;
    /* c3ac0 */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3ac5 */ /* cmp *(u8*)(r15 + 0x17), 0x0 */
    /* c3aca */ if ((*(u8*)(r15 + 0x17) != 0x0)) goto L_ext_c3ad2; /* outside */
    /* c3acc */ rcx = *(u64*)(rbx + 0x20);
    /* c3ad0 */ goto L_ext_c3ae6;
    /* c3ad2 */ *(u32*)(r15) &= 0x0;
    /* c3ad6 */ eax ^= eax;
    /* c3ad8 */ goto L_ext_c3aed;
    /* c3ada */ esi = (u64)(rax - 0x1);
    /* c3add */ /* cmp *(u8*)(rcx rsi), 0xA */
    /* c3ae1 */ if ((*(u8*)(rcx rsi) == 0xA)) goto L_ext_c3aed; /* outside */
    /* c3ae3 */ *(u32*)(r15) = esi;
    /* c3ae6 */ eax = *(u32*)(r15);
    /* c3ae9 */ /* test eax, eax */
    /* c3aeb */ if (((eax & eax) /* g */)) goto L_ext_c3ada; /* outside */
    /* c3aed */ *(u32*)(r15 + 0x8) = eax;
    /* c3af1 */ goto L_ext_c3b34;
    /* c3af3 */ ecx = *(u32*)(rbx + 0x18);
    /* c3af6 */ rsi = r15;
    /* c3af9 */ edi = ecx;
    /* c3afb */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* c3b00 */ rdi = r15;
    /* c3b03 */ fn_b6a60(a0, a1, a2, a3, a4, a5);
    /* c3b08 */ /* cmp *(u8*)(r15 + 0x17), 0x0 */
    /* c3b0d */ if ((*(u8*)(r15 + 0x17) != 0x0)) goto L_ext_c3b15; /* outside */
    /* c3b0f */ rdx = *(u64*)(rbx + 0x20);
    /* c3b13 */ goto L_ext_c3b28;
    /* c3b15 */ *(u32*)(r15) = ecx;
    /* c3b18 */ goto L_ext_c3b30;
    /* c3b1a */ rsi = (s32)eax;
    /* c3b1d */ /* cmp *(u8*)(rdx rsi), 0xA */
    /* c3b21 */ if ((*(u8*)(rdx rsi) == 0xA)) goto L_ext_c3b2f; /* outside */
    /* c3b23 */ eax++;
    /* c3b25 */ *(u32*)(r15) = eax;
    /* c3b28 */ eax = *(u32*)(r15);
    /* c3b2b */ /* cmp ecx, eax */
    /* c3b2d */ if (((s32)ecx > (s32)eax)) goto L_ext_c3b1a; /* outside */
    /* c3b2f */ /* asm: ecx, eax */
    /* c3b30 */ *(u32*)(r15 + 0x8) = ecx;
    /* c3b34 */ *(u8*)(r15 + 0x16) = 0x0;
    /* c3b39 */ *(u8*)(rbx + 0x68) = 0x1;
    /* c3b3d */ *(u32*)(rbx + 0x64) = 0xBE99999A;
    /* c3b44 */ rsp += 0x48;
    /* c3b48 */ pop(rbx);
    /* c3b49 */ pop(rbp);
    /* c3b4a */ pop(r12);
    /* c3b4c */ pop(r13);
    /* c3b4e */ pop(r14);
    /* c3b50 */ pop(r15);
    /* c3b52 */ return rax;
}
