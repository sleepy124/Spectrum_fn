// fn_b3540
// address 0xb3540  size 0x6d5  instructions 462
// callers: fn_b4060_endtable_call_should_only_done
// calls:   fn_84a90, fn_87a80, fn_87b90, fn_8e7e0, fn_d59e0, fn_d5a00
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b3540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b3540 */ push(r15);
    /* b3542 */ push(r14);
    /* b3544 */ push(r13);
    /* b3546 */ push(r12);
    /* b3548 */ push(rbp);
    /* b3549 */ push(rbx);
    /* b354a */ rbx = rdi;
    /* b354d */ rsp -= 0xD8;
    /* b3554 */ rax = *(u64*)(g_ef650);
    /* b355b */ r13 = *(u64*)(rdi + 0x1A0);
    /* b3562 */ rbp = *(u64*)(rax);
    /* b3565 */ eax = *(u32*)(rdi + 0x228);
    /* b356b */ /* test ax, ax */
    /* b356e */ *(u16*)(rsp + 0x6) = ax;
    /* b3573 */ eax = *(u32*)(rdi + 0x22C);
    /* b3579 */ rdi = (u64)(rsp + 0x50);
    /* b357e */ *(u8*)(rsp + 0x15) = (/* g */ flags ? 1 : 0); /* setg */
    /* b3583 */ *(u16*)(rsp + 0x16) = ax;
    /* b3588 */ eax ^= eax;
    /* b358a */ push(0x20);
    /* b358c */ pop(rcx);
    /* b358d */ /* asm: dword ptr [rdi], eax */
    /* b358f */ eax = *(u32*)(rbx + 0x6C);
    /* b3592 */ rdi = (u64)(rbp + 0x28E8);
    /* b3599 */ eax = (u64)(rax rax + 0x23);
    /* b359d */ r14 = (u64)(rsp + 0x50);
    /* b35a2 */ eax >>= 0x5;
    /* b35a5 */ eax <<= 0x2;
    /* b35a8 */ r12d = (u64)(rax rax * 4);
    /* b35ac */ *(u32*)(rsp + 0x10) = eax;
    /* b35b0 */ esi = r12d;
    /* b35b3 */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* b35b8 */ rdi = *(u64*)(rbp + 0x28F0);
    /* b35bf */ rdx = (s32)r12d;
    /* b35c2 */ esi ^= esi;
    /* b35c4 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b35c9 */ rax = *(u64*)(rbp + 0x28F0);
    /* b35d0 */ rcx = (s32)*(u32*)(rsp + 0x10);
    /* b35d5 */ *(u64*)(rsp + 0x8) = rax;
    /* b35da */ /* asm: rdx, rax */
    /* b35dc */ rax = r14;

    L_b35df:
    /* b35df */ *(u64*)(rax + 0x18) = rdx;
    /* b35e3 */ rdi = (u64)(rsp + 0xD0);
    /* b35eb */ rax += 0x20;
    /* b35ef */ rdx += rcx;
    /* b35f2 */ /* cmp rdi, rax */
    /* b35f5 */ if ((rdi != rax)) goto L_b35df;
    /* b35f7 */ /* cmp *(u8*)(rsp + 0x15), 0x1 */
    /* b35fc */ /* asm: r11d, r11d */
    /* b35ff */ r15d ^= r15d;
    /* b3602 */ r10d ^= r10d;
    /* b3605 */ r11d += 0x2;

    L_b3609:
    /* b3609 */ *(u32*)(rsp + 0x20) = r15d;
    /* b360e */ /* cmp *(u32*)(rbx + 0x6C), r15d */
    /* b3612 */ if (((s32)*(u32*)(rbx + 0x6C) <= (s32)r15d)) goto L_b380e;
    /* b3618 */ rax = *(u64*)(rbx + 0x58);
    /* b361c */ edx = r15d;
    /* b361f */ edx >>= 0x5;
    /* b3622 */ eax = *(u32*)(rax rdx * 4);
    /* b3625 */ /* eax, r15d */
    /* b3629 */ if (/* ae */ flags) goto L_b3806;
    /* b362f */ /* asm: r12, r15, 0x74 */
    /* b3633 */ r12 += *(u64*)(rbx + 0x18);
    /* b3637 */ eax ^= eax;
    /* b3639 */ di = *(u16*)(r12 + 0x62);

    L_b363f:
    /* b363f */ ecx = (u16)di;
    /* b3642 */ rcx <<= 0x5;
    /* b3646 */ rcx += *(u64*)(r13 + 0x10);
    /* b364a */ esi = *(u32*)(rcx);
    /* b364c */ /* test esi, esi */
    /* b364e */ if (((esi & esi) /* le */)) goto L_b37eb;
    /* b3654 */ edx = esi;
    /* b3656 */ r8 = *(u64*)(rcx + 0x8);
    /* b365a */ rdx--;
    /* b365d */ rdx <<= 0x6;
    /* b3661 */ /* cmp *(u32*)(r8 rdx + 0x20), 0x0 */
    /* b3667 */ if ((*(u32*)(r8 rdx + 0x20) != 0x0)) goto L_b3675;
    /* b3669 */ /* cmp *(u64*)(r8 rdx + 0x28), 0x0 */
    /* b366f */ if ((*(u64*)(r8 rdx + 0x28) != 0x0)) goto L_b3675;
    /* b3671 */ esi--;
    /* b3673 */ *(u32*)(rcx) = esi;

    L_b3675:
    /* b3675 */ esi--;
    /* b3677 */ if (/* ne */ flags) goto L_b37eb;
    /* b367d */ /* dword ptr [r12], 8 */
    /* b3683 */ if (/* b */ flags) goto L_b36c5;
    /* b3685 */ /* cmp *(u16*)(rsp + 0x6), 0x0 */
    /* b368b */ if (((s16)*(u16*)(rsp + 0x6) > (s16)0x0)) goto L_b3696;
    /* b368d */ xmm1 = *(f32*)(r12 + 0x48);
    /* b3694 */ goto L_b36a1;

    L_b3696:
    /* b3696 */ /* test eax, eax */
    /* b3698 */ if (((eax & eax) != 0)) goto L_b36b2;
    /* b369a */ xmm1 = *(f32*)(r12 + 0x44);

    L_b36a1:
    /* b36a1 */ xmm0 = *(f32*)(r12 + 0x4C);
    /* b36a8 */ /* asm: xmm1, xmm0 */
    /* b36ab */ if (/* b */ flags) goto L_b36b9;
    /* b36ad */ xmm0 = xmm1;
    /* b36b0 */ goto L_b36b9;

    L_b36b2:
    /* b36b2 */ xmm0 = *(f32*)(r12 + 0x48);

    L_b36b9:
    /* b36b9 */ /* asm: xmm0, dword ptr [r12 + 0x2c] */
    /* b36bf */ if (/* a */ flags) goto L_b37eb;

    L_b36c5:
    /* b36c5 */ esi = (u16)di;
    /* b36c8 */ cl = 0x1;
    /* b36ca */ /* cmp *(u16*)(rsp + 0x16), 0x0 */
    /* b36d0 */ if (((s16)*(u16*)(rsp + 0x16) <= (s16)0x0)) goto L_b36e0;
    /* b36d2 */ edx = (s16)*(u16*)(rbx + 0x22C);
    /* b36d9 */ /* cmp edx, *(u32*)(rsp + 0x20) */
    /* b36dd */ cl = (((s32)edx <= (s32)*(u32*)(rsp + 0x20)) ? 1 : 0); /* setle */

    L_b36e0:
    /* b36e0 */ edx = eax;
    /* b36e2 */ ecx = (u8)cl;
    /* b36e5 */ edx ^= 0x1;
    /* b36e8 */ dl &= *(u8*)(rsp + 0x15);
    /* b36ec */ edx ^= 0x1;
    /* b36ef */ edx = (u8)dl;
    /* b36f2 */ edx = (u64)(rcx rdx * 2);
    /* b36f5 */ rcx = rdx;
    /* b36f8 */ rdx <<= 0x5;
    /* b36fc */ r9d = *(u32*)(rsp rdx + 0x60);
    /* b3701 */ /* test r9d, r9d */
    /* b3704 */ if (((r9d & r9d) != 0)) goto L_b3724;
    /* b3706 */ rdi = 0x7F7FFFFF7F7FFFFF;
    /* b3710 */ *(u64*)(rsp rdx + 0x50) = rdi;
    /* b3715 */ rdi = -0x80000000800001;
    /* b371f */ *(u64*)(rsp rdx + 0x58) = rdi;

    L_b3724:
    /* b3724 */ edx = ecx;
    /* b3726 */ *(u32*)(rsp + 0x3C) = r11d;
    /* b372b */ rdx <<= 0x5;
    /* b372f */ *(u32*)(rsp + 0x38) = eax;
    /* b3733 */ rdi = *(u64*)(rsp rdx + 0x68);
    /* b3738 */ *(u64*)(rsp + 0x30) = r8;
    /* b373d */ *(u32*)(rsp + 0x2C) = r10d;
    /* b3742 */ *(u32*)(rsp + 0x28) = r9d;
    /* b3747 */ *(u32*)(rsp + 0x24) = ecx;
    /* b374b */ *(u64*)(rsp + 0x18) = rdx;
    /* b3750 */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* b3755 */ r8 = *(u64*)(rsp + 0x30);
    /* b375a */ rdx = *(u64*)(rsp + 0x18);
    /* b375f */ r9d = *(u32*)(rsp + 0x28);
    /* b3764 */ ecx = *(u32*)(rsp + 0x24);
    /* b3768 */ xmm3 = *(f32*)(r8);
    /* b376d */ xmm4 = *(f32*)(rsp rdx + 0x50);
    /* b3773 */ r9d++;
    /* b3776 */ xmm2 = *(f32*)(r8 + 0x4);
    /* b377c */ r10d = *(u32*)(rsp + 0x2C);
    /* b3781 */ /* asm: xmm4, xmm3 */
    /* b3784 */ *(u32*)(rsp rdx + 0x60) = r9d;
    /* b3789 */ xmm0 = *(f32*)(r8 + 0xC);
    /* b378f */ xmm1 = *(f32*)(r8 + 0x8);
    /* b3795 */ eax = *(u32*)(rsp + 0x38);
    /* b3799 */ r11d = *(u32*)(rsp + 0x3C);
    /* b379e */ if (/* be */ flags) goto L_b37a6;
    /* b37a0 */ *(f32*)(rsp rdx + 0x50) = xmm3;

    L_b37a6:
    /* b37a6 */ edx = ecx;
    /* b37a8 */ rdx <<= 0x5;
    /* b37ac */ xmm3 = *(f32*)(rsp rdx + 0x54);
    /* b37b2 */ /* asm: xmm3, xmm2 */
    /* b37b5 */ if (/* be */ flags) goto L_b37bd;
    /* b37b7 */ *(f32*)(rsp rdx + 0x54) = xmm2;

    L_b37bd:
    /* b37bd */ edx = ecx;
    /* b37bf */ rdx <<= 0x5;
    /* b37c3 */ /* asm: xmm1, dword ptr [rsp + rdx + 0x58] */
    /* b37c8 */ if (/* be */ flags) goto L_b37d0;
    /* b37ca */ *(f32*)(rsp rdx + 0x58) = xmm1;

    L_b37d0:
    /* b37d0 */ edx = ecx;
    /* b37d2 */ rdx <<= 0x5;
    /* b37d6 */ /* asm: xmm0, dword ptr [rsp + rdx + 0x5c] */
    /* b37db */ if (/* be */ flags) goto L_b37e3;
    /* b37dd */ *(f32*)(rsp rdx + 0x5C) = xmm0;

    L_b37e3:
    /* b37e3 */ push(0x1);
    /* b37e5 */ pop(rdx);
    /* b37e6 */ edx <<= cl;
    /* b37e8 */ r10d |= edx;

    L_b37eb:
    /* b37eb */ eax++;
    /* b37ed */ /* cmp r11d, eax */
    /* b37f0 */ if (((s32)r11d <= (s32)eax)) goto L_b37ff;
    /* b37f2 */ edi = *(u32*)(r12 + 0x64);
    /* b37f7 */ push(0x1);
    /* b37f9 */ pop(rax);
    /* b37fa */ goto L_b363f;

    L_b37ff:
    /* b37ff */ *(u16*)(r12 + 0x60) |= 0xFFFF;

    L_b3806:
    /* b3806 */ r15++;
    /* b3809 */ goto L_b3609;

    L_b380e:
    /* b380e */ /* test r10d, r10d */
    /* b3811 */ if (((r10d & r10d) == 0)) goto L_b3c03;
    /* b3817 */ eax = *(u32*)(rsp + 0x10);
    /* b381b */ esi = *(u32*)(rbp + 0x2224);
    /* b3821 */ /* asm: r12d, eax, 4 */
    /* b3825 */ rax = *(u64*)(rsp + 0x8);
    /* b382a */ r12 = (s32)r12d;
    /* b382d */ r12 += rax;
    /* b3830 */ eax = *(u32*)(r13 + 0x4);
    /* b3834 */ ecx = (u64)(rax - 0x2);
    /* b3837 */ /* cmp ecx, esi */
    /* b3839 */ if (((s32)ecx <= (s32)esi)) goto L_b38c9;
    /* b383f */ /* test esi, esi */
    /* b3841 */ if (((esi & esi) != 0)) goto L_b3850;
    /* b3843 */ push(0x8);
    /* b3845 */ pop(r15);
    /* b3847 */ /* cmp ecx, r15d */
    /* b384a */ if (((s32)ecx >= (s32)r15d)) r15d = ecx;
    /* b384e */ goto L_b3868;

    L_b3850:
    /* b3850 */ eax = esi;
    /* b3852 */ push(0x2);
    /* b3854 */ pop(rdi);
    /* b3855 */ /* sign extend for idiv */
    /* b3856 */ /* rax = rdx:rax s/ edi */
    /* b3858 */ r15d = (u64)(rax rsi);
    /* b385c */ /* cmp r15d, ecx */
    /* b385f */ if (((s32)r15d < (s32)ecx)) r15d = ecx;
    /* b3863 */ /* cmp esi, r15d */
    /* b3866 */ if (((s32)esi >= (s32)r15d)) goto L_b38c9;

    L_b3868:
    /* b3868 */ rdi = (s32)r15d;
    /* b386b */ *(u32*)(rsp + 0x8) = ecx;
    /* b386f */ rdi <<= 0x5;
    /* b3873 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b3878 */ rsi = *(u64*)(rbp + 0x2228);
    /* b387f */ ecx = *(u32*)(rsp + 0x8);
    /* b3883 */ /* asm: r8, rax */
    /* b3885 */ /* test rsi, rsi */
    /* b3888 */ if (((rsi & rsi) == 0)) goto L_b38bb;
    /* b388a */ rdx = (s32)*(u32*)(rbp + 0x2220);
    /* b3891 */ rdi = r8;
    /* b3894 */ *(u32*)(rsp + 0x20) = ecx;
    /* b3898 */ *(u64*)(rsp + 0x8) = r8;
    /* b389d */ rdx <<= 0x5;
    /* b38a1 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b38a6 */ rdi = *(u64*)(rbp + 0x2228);
    /* b38ad */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b38b2 */ ecx = *(u32*)(rsp + 0x20);
    /* b38b6 */ r8 = *(u64*)(rsp + 0x8);

    L_b38bb:
    /* b38bb */ *(u64*)(rbp + 0x2228) = r8;
    /* b38c2 */ *(u32*)(rbp + 0x2224) = r15d;

    L_b38c9:
    /* b38c9 */ eax = *(u32*)(r13 + 0x4);
    /* b38cd */ *(u32*)(rbp + 0x2220) = ecx;
    /* b38d3 */ r15 = *(u64*)(rbp + 0x2228);
    /* b38da */ push(0x2);
    /* b38dc */ edx = (u64)(rax - 0x1);
    /* b38df */ pop(rax);
    /* b38e0 */ r9d = edx;
    /* b38e3 */ r9d &= 0x1F;
    /* b38e7 */ r9d++;

    L_b38ea:
    /* b38ea */ /* cmp edx, eax */
    /* b38ec */ if (((s32)edx < (s32)eax)) goto L_b392f;
    /* b38ee */ ecx = eax;
    /* b38f0 */ edi = eax;
    /* b38f2 */ push(0x20);
    /* b38f4 */ r8d = eax;
    /* b38f7 */ ecx |= 0x1F;
    /* b38fa */ edi &= 0x1F;
    /* b38fd */ /* cmp edx, ecx */
    /* b38ff */ pop(rcx);
    /* b3900 */ push(0x1);
    /* b3902 */ if (((s32)edx <= (s32)ecx)) ecx = r9d;
    /* b3906 */ pop(rsi);
    /* b3907 */ push(0x1);
    /* b3909 */ r8d >>= 0x5;
    /* b390d */ pop(r11);
    /* b390f */ r8 = (s32)r8d;
    /* b3912 */ eax += 0x20;
    /* b3915 */ rsi <<= cl;
    /* b3918 */ ecx = edi;
    /* b391a */ eax &= 0xFFFFFFE0;
    /* b391d */ r11 <<= cl;
    /* b3920 */ esi--;
    /* b3922 */ rcx = r11;
    /* b3925 */ ecx = -ecx;
    /* b3927 */ esi &= ecx;
    /* b3929 */ *(u32*)(r12 r8 * 4) |= esi;
    /* b392d */ goto L_b38ea;

    L_b392f:
    /* b392f */ ecx = *(u32*)(rbx + 0x234);
    /* b3935 */ push(-0x2);
    /* b3937 */ pop(rdx);
    /* b3938 */ xmm5 = *(f32*)(rbx + 0x160);
    /* b3940 */ rax = rcx;
    /* b3943 */ /* asm: edx, cl */
    /* b3945 */ xmm6 = *(f32*)(rbx + 0x164);
    /* b394d */ xmm7 = *(f32*)(rbx + 0x168);
    /* b3955 */ rax >>= 0x3;
    /* b3959 */ *(f32*)(rsp + 0x28) = xmm5;
    /* b395f */ xmm5 = *(f32*)(rbx + 0x16C);
    /* b3967 */ eax &= 0x1FFC;
    /* b396c */ *(f32*)(rsp + 0x24) = xmm6;
    /* b3972 */ *(u32*)(r12 rax) &= edx;
    /* b3976 */ eax ^= eax;
    /* b3978 */ /* cmp *(u16*)(rsp + 0x6), 0x0 */
    /* b397e */ al = (((s16)*(u16*)(rsp + 0x6) > (s16)0x0) ? 1 : 0); /* setg */
    /* b3981 */ edi = *(u32*)(r13 + 0x4);
    /* b3985 */ *(f32*)(rsp + 0x20) = xmm7;
    /* b398b */ eax += 0x2;
    /* b398e */ *(f32*)(rsp + 0x18) = xmm5;
    /* b3994 */ edi -= eax;
    /* b3996 */ eax = *(u32*)(rsp + 0x10);
    /* b399a */ /* cmp *(u16*)(rsp + 0x16), 0x0 */
    /* b39a0 */ *(u8*)(rsp + 0x16) = (((s16)*(u16*)(rsp + 0x16) <= (s16)0x0) ? 1 : 0); /* setle */
    /* b39a5 */ /* cmp *(u16*)(rsp + 0x6), 0x0 */
    /* b39ab */ *(u8*)(rsp + 0x6) = (((s16)*(u16*)(rsp + 0x6) <= (s16)0x0) ? 1 : 0); /* setle */
    /* b39b0 */ eax >>= 0x2;
    /* b39b3 */ r8d ^= r8d;
    /* b39b6 */ *(u32*)(rsp + 0x8) = edi;
    /* b39ba */ *(u32*)(rsp + 0x10) = eax;

    L_b39be:
    /* b39be */ r10d = *(u32*)(r14 + 0x10);
    /* b39c2 */ /* test r10d, r10d */
    /* b39c5 */ if (((r10d & r10d) == 0)) goto L_b3b3f;
    /* b39cb */ edx = r8d;
    /* b39ce */ xmm4 = *(f32*)(r14);
    /* b39d3 */ xmm2 = *(f32*)(r14 + 0x4);
    /* b39d9 */ xmm1 = *(f32*)(r14 + 0x8);
    /* b39df */ xmm0 = *(f32*)(r14 + 0xC);
    /* b39e5 */ edx &= 0x1;
    /* b39e8 */ if (/* e */ flags) goto L_b39f1;
    /* b39ea */ /* cmp *(u8*)(rsp + 0x16), 0x0 */
    /* b39ef */ if ((*(u8*)(rsp + 0x16) == 0x0)) goto L_b39f7;

    L_b39f1:
    /* b39f1 */ /* asm: xmm4, dword ptr [rsp + 0x28] */

    L_b39f7:
    /* b39f7 */ eax = r8d;
    /* b39fa */ eax &= 0x2;
    /* b39fd */ if (/* e */ flags) goto L_b3a0a;
    /* b39ff */ /* cmp *(u8*)(rsp + 0x6), 0x0 */
    /* b3a04 */ if ((*(u8*)(rsp + 0x6) == 0x0)) goto L_b3bf6;

    L_b3a0a:
    /* b3a0a */ xmm7 = *(f32*)(rsp + 0x24);
    /* b3a10 */ /* asm: xmm2, xmm7 */
    /* b3a14 */ /* test edx, edx */
    /* b3a16 */ if (((edx & edx) == 0)) goto L_b3a32;

    L_b3a18:
    /* b3a18 */ xmm3 = *(f32*)(rsp + 0x20);
    /* b3a1e */ xmm6 = *(f32*)(rsp + 0x20);
    /* b3a24 */ /* asm: xmm3, xmm1 */
    /* b3a29 */ /* asm: xmm1, xmm3 */
    /* b3a2c */ /* asm: xmm3, xmm6 */
    /* b3a2f */ /* asm: xmm1, xmm3 */

    L_b3a32:
    /* b3a32 */ /* test eax, eax */
    /* b3a34 */ if (((eax & eax) == 0)) goto L_b3a56;

    L_b3a36:
    /* b3a36 */ /* test *(u8*)(rbx + 0x6), 0x2 */
    /* b3a3a */ if (((*(u8*)(rbx + 0x6) & 0x2) != 0)) goto L_b3a56;
    /* b3a3c */ xmm3 = *(f32*)(rsp + 0x18);
    /* b3a42 */ xmm7 = *(f32*)(rsp + 0x18);
    /* b3a48 */ /* asm: xmm3, xmm0 */
    /* b3a4d */ /* asm: xmm0, xmm3 */
    /* b3a50 */ /* asm: xmm3, xmm7 */
    /* b3a53 */ /* asm: xmm0, xmm3 */

    L_b3a56:
    /* b3a56 */ *(u32*)(rsp + 0x8) -= r10d;
    /* b3a5b */ eax ^= eax;

    L_b3a5d:
    /* b3a5d */ /* cmp *(u32*)(rsp + 0x10), eax */
    /* b3a61 */ if (((s32)*(u32*)(rsp + 0x10) <= (s32)eax)) goto L_b3a75;
    /* b3a63 */ rdx = *(u64*)(r14 + 0x18);
    /* b3a67 */ edx = *(u32*)(rdx rax * 4);
    /* b3a6a */ edx = ~edx;
    /* b3a6c */ *(u32*)(r12 rax * 4) &= edx;
    /* b3a70 */ rax++;
    /* b3a73 */ goto L_b3a5d;

    L_b3a75:
    /* b3a75 */ r9d ^= r9d;

    L_b3a78:
    /* b3a78 */ /* cmp *(u32*)(r13 + 0x4), r9d */
    /* b3a7c */ if (((s32)*(u32*)(r13 + 0x4) <= (s32)r9d)) goto L_b3b3f;
    /* b3a82 */ /* test r10d, r10d */
    /* b3a85 */ if (((r10d & r10d) == 0)) goto L_b3b3f;
    /* b3a8b */ rax = *(u64*)(r14 + 0x18);
    /* b3a8f */ edx = r9d;
    /* b3a92 */ edx >>= 0x5;
    /* b3a95 */ rax = (u64)(rax rdx * 4);
    /* b3a99 */ edx = *(u32*)(rax);
    /* b3a9b */ /* edx, r9d */
    /* b3a9f */ if (/* ae */ flags) goto L_b3b37;
    /* b3aa5 */ *(u32*)(rsp + 0x4C) = r8d;
    /* b3aaa */ ecx = r9d;
    /* b3aad */ rsi = r9;
    /* b3ab0 */ r10d--;
    /* b3ab3 */ push(0x1);
    /* b3ab5 */ pop(rdi);
    /* b3ab6 */ rsi <<= 0x5;
    /* b3aba */ edi <<= cl;
    /* b3abc */ rsi += *(u64*)(r13 + 0x10);
    /* b3ac0 */ ecx = edi;
    /* b3ac2 */ rdi = r15;
    /* b3ac5 */ r15 += 0x20;
    /* b3ac9 */ ecx = ~ecx;
    /* b3acb */ *(u32*)(rsp + 0x48) = r10d;
    /* b3ad0 */ ecx &= edx;
    /* b3ad2 */ *(u64*)(rsp + 0x40) = r9;
    /* b3ad7 */ *(u32*)(rax) = ecx;
    /* b3ad9 */ rax = *(u64*)(rsi + 0x8);
    /* b3add */ *(f32*)(rsp + 0x3C) = xmm4;
    /* b3ae3 */ *(f32*)(rax) = xmm4;
    /* b3ae7 */ *(f32*)(rax + 0x4) = xmm2;
    /* b3aec */ *(f32*)(rsp + 0x38) = xmm2;
    /* b3af2 */ *(f32*)(rax + 0x8) = xmm1;
    /* b3af7 */ *(f32*)(rsp + 0x30) = xmm1;
    /* b3afd */ *(f32*)(rax + 0xC) = xmm0;
    /* b3b02 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* b3b08 */ push(0x20);
    /* b3b0a */ pop(rdx);
    /* b3b0b */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b3b10 */ r8d = *(u32*)(rsp + 0x4C);
    /* b3b15 */ r10d = *(u32*)(rsp + 0x48);
    /* b3b1a */ r9 = *(u64*)(rsp + 0x40);
    /* b3b1f */ xmm4 = *(f32*)(rsp + 0x3C);
    /* b3b25 */ xmm2 = *(f32*)(rsp + 0x38);
    /* b3b2b */ xmm1 = *(f32*)(rsp + 0x30);
    /* b3b31 */ xmm0 = *(f32*)(rsp + 0x2C);

    L_b3b37:
    /* b3b37 */ r9++;
    /* b3b3a */ goto L_b3a78;

    L_b3b3f:
    /* b3b3f */ /* cmp r8d, 0x1 */
    /* b3b43 */ if ((r8d != 0x1)) goto L_b3b74;
    /* b3b45 */ /* cmp *(u8*)(rsp + 0x15), 0x0 */
    /* b3b4a */ if ((*(u8*)(rsp + 0x15) == 0x0)) goto L_b3b74;
    /* b3b4c */ esi = (u16)*(u16*)(rbx + 0x234);
    /* b3b53 */ *(u32*)(rsp + 0x2C) = r8d;
    /* b3b58 */ rdi = r15;
    /* b3b5b */ r15 += 0x20;
    /* b3b5f */ rsi <<= 0x5;
    /* b3b63 */ rsi += *(u64*)(r13 + 0x10);
    /* b3b67 */ push(0x20);
    /* b3b69 */ pop(rdx);
    /* b3b6a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b3b6f */ r8d = *(u32*)(rsp + 0x2C);

    L_b3b74:
    /* b3b74 */ r8d++;
    /* b3b77 */ r14 += 0x20;
    /* b3b7b */ /* cmp r8d, 0x4 */
    /* b3b7f */ if ((r8d != 0x4)) goto L_b39be;
    /* b3b85 */ ebx ^= ebx;

    L_b3b87:
    /* b3b87 */ edx = *(u32*)(r13 + 0x4);
    /* b3b8b */ /* cmp edx, ebx */
    /* b3b8d */ if (((s32)edx <= (s32)ebx)) goto L_b3bc7;
    /* b3b8f */ /* cmp *(u32*)(rsp + 0x8), 0x0 */
    /* b3b94 */ if ((*(u32*)(rsp + 0x8) == 0x0)) goto L_b3bc7;
    /* b3b96 */ eax = ebx;
    /* b3b98 */ eax >>= 0x5;
    /* b3b9b */ eax = *(u32*)(r12 rax * 4);
    /* b3b9f */ /* eax, ebx */
    /* b3ba2 */ if (/* ae */ flags) goto L_b3bc2;
    /* b3ba4 */ rsi = rbx;
    /* b3ba7 */ rdi = r15;
    /* b3baa */ r15 += 0x20;
    /* b3bae */ rsi <<= 0x5;
    /* b3bb2 */ rsi += *(u64*)(r13 + 0x10);
    /* b3bb6 */ push(0x20);
    /* b3bb8 */ pop(rdx);
    /* b3bb9 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b3bbe */ *(u32*)(rsp + 0x8)--;

    L_b3bc2:
    /* b3bc2 */ rbx++;
    /* b3bc5 */ goto L_b3b87;

    L_b3bc7:
    /* b3bc7 */ rdi = *(u64*)(r13 + 0x10);
    /* b3bcb */ edx -= 0x2;
    /* b3bce */ rsi = *(u64*)(rbp + 0x2228);
    /* b3bd5 */ rsp += 0xD8;
    /* b3bdc */ rdx = (s32)edx;
    /* b3bdf */ pop(rbx);
    /* b3be0 */ pop(rbp);
    /* b3be1 */ rdx <<= 0x5;
    /* b3be5 */ pop(r12);
    /* b3be7 */ rdi += 0x40;
    /* b3beb */ pop(r13);
    /* b3bed */ pop(r14);
    /* b3bef */ pop(r15);
    /* b3bf1 */ return fn_d59e0(a0, a1, a2, a3, a4, a5); /* tail */

    L_b3bf6:
    /* b3bf6 */ /* test edx, edx */
    /* b3bf8 */ if (((edx & edx) != 0)) goto L_b3a18;
    /* b3bfe */ goto L_b3a36;

    L_b3c03:
    /* b3c03 */ rsp += 0xD8;
    /* b3c0a */ pop(rbx);
    /* b3c0b */ pop(rbp);
    /* b3c0c */ pop(r12);
    /* b3c0e */ pop(r13);
    /* b3c10 */ pop(r14);
    /* b3c12 */ pop(r15);
    /* b3c14 */ return rax;
}
