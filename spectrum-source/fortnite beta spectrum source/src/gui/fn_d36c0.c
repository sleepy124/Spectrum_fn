// fn_d36c0
// address 0xd36c0  size 0xf3  instructions 280
// callers: fn_d3b40, fn_d3d90, fn_d3e30
// calls:   fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_877e0, fn_87950, fn_89140, fn_8aae0, fn_8ac80, fn_8b9d0, fn_8d660, fn_8f400, fn_8f570, fn_91540, fn_94000, fn_94d60, fn_95620_333, fn_9d290, fn_a8680, fn_b80c0, fn_b89f0, fn_bd590, fn_c6970, fn_d2550, fn_d59e0
// global g_ef650 (width 8)
// global g_ef6c9 (width 8)
// global g_ef6cb (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d36c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d36c0 */ push(r15);
    /* d36c2 */ push(r14);
    /* d36c4 */ r14 = r9;
    /* d36c7 */ push(r13);
    /* d36c9 */ push(r12);
    /* d36cb */ r12d ^= r12d;
    /* d36ce */ push(rbp);
    /* d36cf */ push(rbx);
    /* d36d0 */ rsp -= 0xB8;
    /* d36d7 */ *(u64*)(rsp + 0x18) = rdi;
    /* d36dc */ *(u32*)(rsp + 0x4) = esi;
    /* d36e0 */ *(u64*)(rsp + 0x20) = rdx;
    /* d36e5 */ *(u64*)(rsp + 0x8) = rcx;
    /* d36ea */ *(u64*)(rsp + 0x10) = r8;
    /* d36ef */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* d36f4 */ r15b = *(u8*)(rax + 0xD1);
    /* d36fb */ /* test r15b, r15b */
    /* d36fe */ if (((r15b & r15b) != 0)) goto L_ext_d3b1f; /* outside */
    /* d3704 */ rsi = *(u64*)(rsp + 0x18);
    /* d3709 */ /* asm: r13, rax */
    /* d370b */ rax = *(u64*)(g_ef650);
    /* d3712 */ edx ^= edx;
    /* d3714 */ rdi = r13;
    /* d3717 */ rbx = *(u64*)(rax);
    /* d371a */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* d371f */ /* asm: ebp, eax */
    /* d3720 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* d3725 */ esi ^= esi;
    /* d3727 */ *(f32*)(rsp + 0x28) = xmm0;
    /* d372d */ xmm0 = *(f32*)(g_efbd0);
    /* d3735 */ push(0x1);
    /* d3737 */ pop(rdx);
    /* d3738 */ rdi = *(u64*)(rsp + 0x18);
    /* d373d */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* d3742 */ xmm4 = *(f32*)(rbx + 0xC54);
    /* d374a */ xmm2 = *(f32*)(rsp + 0x28);
    /* d3750 */ xmm1 = *(f32*)(r13 + 0x11C);
    /* d3759 */ xmm6 = xmm0;
    /* d375c */ xmm5 = xmm0;
    /* d375f */ xmm0 = *(f32*)(r13 + 0x118);
    /* d3768 */ xmm3 = xmm4;
    /* d376b */ /* asm: xmm6, xmm6, 0x55 */
    /* d376f */ /* asm: xmm3, xmm4 */
    /* d3773 */ /* asm: xmm3, xmm6 */
    /* d3777 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* d377c */ *(f32*)(rsp + 0x2C) = xmm5;
    /* d3782 */ xmm7 = *(f32*)(rsp + 0x2C);
    /* d3788 */ rax = *(u64*)(r13 + 0x118);
    /* d378f */ *(f64*)(rsp + 0x48) = xmm0;
    /* d3795 */ xmm0 = 0;
    /* d3798 */ /* asm: xmm7, xmm0 */
    /* d379b */ *(u64*)(rsp + 0x40) = rax;
    /* d37a0 */ if (/* be */ flags) goto L_d37b0;
    /* d37a2 */ xmm0 = *(f32*)(rbx + 0xC68);
    /* d37aa */ /* asm: xmm0, xmm7 */
    /* d37ae */ goto L_ext_d37b3;

    L_d37b0:
    /* d37b0 */ xmm0 = 0;
    /* d37b3 */ rax = *(u64*)(rsp + 0x40);
    /* d37b8 */ /* asm: xmm0, dword ptr [rsp + 0x48] */
    /* d37be */ xmm1 = 0;
    /* d37c1 */ rdi = (u64)(rsp + 0x50);
    /* d37c6 */ /* asm: xmm1, dword ptr [rsp + 0x4c] */
    /* d37cc */ *(u64*)(rsp + 0x50) = rax;
    /* d37d1 */ eax = *(u32*)(rsp + 0xF0);
    /* d37d8 */ *(f32*)(rsp + 0x58) = xmm0;
    /* d37de */ xmm0 = xmm4;
    /* d37e1 */ eax &= 0x80;
    /* d37e6 */ *(f32*)(rsp + 0x5C) = xmm1;
    /* d37ec */ *(u32*)(rsp + 0x28) = eax;
    /* d37f0 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* d37f5 */ ecx = *(u32*)(rsp + 0x28);
    /* d37f9 */ rdx = (u64)(rsp + 0x40);
    /* d37fe */ esi = ebp;
    /* d3800 */ rdi = (u64)(rsp + 0x50);
    /* d3805 */ ecx <<= 0xD;
    /* d3808 */ ecx ^= 0x100000;
    /* d380e */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* d3813 */ r12d = eax;
    /* d3816 */ /* test al, al */
    /* d3818 */ if (((al & al) == 0)) goto L_ext_d3b1f; /* outside */
    /* d381e */ /* test r14, r14 */
    /* d3821 */ if (((r14 & r14) != 0)) goto L_ext_d3838; /* outside */
    /* d3823 */ rax = (s32)*(u32*)(rsp + 0x4);
    /* d3828 */ rdx = (u64)&g_efe70;
    /* d382f */ rax <<= 0x5;
    /* d3833 */ r14 = *(u64*)(rdx rax + 0x10);
    /* d3838 */ edx = *(u32*)(rbx + 0x1D74);
    /* d383e */ esi = ebp;
    /* d3840 */ rdi = (u64)(rsp + 0x40);
    /* d3845 */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* d384a */ r12d = eax;
    /* d384d */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* d3852 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_d38bb; /* outside */
    /* d3854 */ rax = *(u64*)(g_ef650);
    /* d385b */ rax = *(u64*)(rax);
    /* d385e */ /* cmp ebp, *(u32*)(rax + 0x1404) */
    /* d3864 */ if ((ebp != *(u32*)(rax + 0x1404))) goto L_ext_d38bb; /* outside */
    /* d3866 */ /* cmp ebp, *(u32*)(rax + 0x2460) */
    /* d386c */ if ((ebp != *(u32*)(rax + 0x2460))) goto L_ext_d38bb; /* outside */
    /* d386e */ rcx = *(u64*)(rsp + 0x10);
    /* d3873 */ eax ^= eax;
    /* d3875 */ rdi = (u64)(rsp + 0x40);
    /* d387a */ r9 = r14;
    /* d387d */ /* test *(u8*)(rsp + 0xF1), 0x2 */
    /* d3885 */ esi = ebp;
    /* d3887 */ if (/* e */ flags) rcx = rax;
    /* d388b */ if (/* ne */ flags) rax = *(u64*)(rsp + 0x8);
    /* d3891 */ *(u64*)(rsp + 0x10) = rcx;
    /* d3896 */ *(u64*)(rsp + 0x8) = rax;
    /* d389b */ push(rcx);
    /* d389c */ push(rax);
    /* d389d */ r8 = *(u64*)(rsp + 0x30);
    /* d38a2 */ ecx = *(u32*)(rsp + 0x14);
    /* d38a6 */ rdx = *(u64*)(rsp + 0x28);
    /* d38ab */ fn_c6970(a0, a1, a2, a3, a4, a5);
    /* d38b0 */ pop(rdi);
    /* d38b1 */ pop(r8);
    /* d38b3 */ r12d = eax;
    /* d38b6 */ goto L_ext_d3b1f;
    /* d38bb */ /* test r12b, r12b */
    /* d38be */ if (((r12b & r12b) != 0)) goto L_ext_d38d1; /* outside */
    /* d38c0 */ /* cmp *(u32*)(rbx + 0x1EF8), ebp */
    /* d38c6 */ if ((*(u32*)(rbx + 0x1EF8) != ebp)) goto L_ext_d3967; /* outside */
    /* d38cc */ goto L_ext_d3b15;
    /* d38d1 */ esi ^= esi;
    /* d38d3 */ edi ^= edi;
    /* d38d5 */ edx = ebp;
    /* d38d7 */ fn_8aae0(a0, a1, a2, a3, a4, a5);
    /* d38dc */ /* test al, al */
    /* d38de */ if (((al & al) == 0)) goto L_ext_d38c0; /* outside */
    /* d38e0 */ edx ^= edx;
    /* d38e2 */ esi = ebp;
    /* d38e4 */ edi = 0x290;
    /* d38e9 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* d38ee */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* d38f3 */ if ((*(u32*)(rsp + 0x28) != 0x0)) goto L_ext_d3914; /* outside */
    /* d38f5 */ r15b = *(u8*)(rbx + 0x104);
    /* d38fc */ /* test r15b, r15b */
    /* d38ff */ if (((r15b & r15b) != 0)) goto L_ext_d3914; /* outside */
    /* d3901 */ /* cmp *(u32*)(rbx + 0x1EF8), ebp */
    /* d3907 */ if ((*(u32*)(rbx + 0x1EF8) != ebp)) goto L_ext_d3914; /* outside */
    /* d3909 */ r15b = *(u8*)(rbx + 0x1F04);
    /* d3910 */ r15d &= 0x1;
    /* d3914 */ rax = (s32)*(u32*)(rsp + 0x4);
    /* d3919 */ rdx = (u64)&g_efe70;
    /* d3920 */ rsi = *(u64*)(rsp + 0x20);
    /* d3925 */ rdi = (u64)(rbx + 0x1444);
    /* d392c */ rax <<= 0x5;
    /* d3930 */ rdx = *(u64*)(rdx rax);
    /* d3934 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d3939 */ /* test r15b, r15b */
    /* d393c */ if (((r15b & r15b) != 0)) goto L_ext_d386e; /* outside */
    /* d3942 */ rsi = r13;
    /* d3945 */ edi = ebp;
    /* d3947 */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* d394c */ rsi = r13;
    /* d394f */ edi = ebp;
    /* d3951 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* d3956 */ esi ^= esi;
    /* d3958 */ rdi = r13;
    /* d395b */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* d3960 */ *(u32*)(rbx + 0x1D20) |= 0x3;
    /* d3967 */ edi = (u8)r12b;
    /* d396b */ xmm0 = *(f32*)(g_efb48);
    /* d3973 */ edi += 0x7;
    /* d3976 */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* d397c */ push(0x9);
    /* d397e */ pop(rax);
    /* d397f */ if ((*(u32*)(rbx + 0x1404) == ebp)) edi = eax;
    /* d3982 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* d3987 */ rdi = (u64)(rsp + 0x40);
    /* d398c */ edx ^= edx;
    /* d398e */ esi = ebp;
    /* d3990 */ /* asm: r12d, eax */
    /* d3992 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* d3997 */ xmm2 = *(f32*)(rbx + 0xC58);
    /* d399f */ push(0x1);
    /* d39a1 */ edi = r12d;
    /* d39a4 */ pop(rsi);
    /* d39a5 */ xmm1 = *(f64*)(rsp + 0x48);
    /* d39ab */ xmm0 = *(f64*)(rsp + 0x40);
    /* d39b1 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* d39b6 */ xmm0 = 0;
    /* d39b9 */ *(v4f32*)(rsp + 0x60) = xmm0;
    /* d39be */ push(rsi);
    /* d39bf */ esi = ebp;
    /* d39c1 */ rax = (u64)(rsp + 0x68);
    /* d39c6 */ push(rax);
    /* d39c7 */ eax = *(u32*)(rsp + 0x100);
    /* d39ce */ push(rax);
    /* d39cf */ push(r14);
    /* d39d1 */ r9 = *(u64*)(rsp + 0x30);
    /* d39d6 */ r8 = *(u64*)(rsp + 0x28);
    /* d39db */ rcx = *(u64*)(rsp + 0x40);
    /* d39e0 */ edx = *(u32*)(rsp + 0x24);
    /* d39e4 */ rdi = (u64)(rsp + 0x60);
    /* d39e9 */ fn_d2550(a0, a1, a2, a3, a4, a5);
    /* d39ee */ rsp += 0x20;
    /* d39f2 */ r12d = eax;
    /* d39f5 */ /* test al, al */
    /* d39f7 */ if (((al & al) == 0)) goto L_ext_d3a00; /* outside */
    /* d39f9 */ edi = ebp;
    /* d39fb */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* d3a00 */ xmm0 = *(f32*)(rsp + 0x68);
    /* d3a06 */ /* asm: xmm0, dword ptr [rsp + 0x60] */
    /* d3a0b */ if (/* be */ flags) goto L_ext_d3a52; /* outside */
    /* d3a0d */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* d3a13 */ r13 = *(u64*)(r13 + 0x2C0);
    /* d3a1a */ r15d = *(u32*)(rbx + 0xC94);
    /* d3a21 */ push(0x14);
    /* d3a23 */ pop(rdi);
    /* d3a24 */ xmm0 = *(f32*)(g_efb48);
    /* d3a2c */ push(0x13);
    /* d3a2e */ pop(rax);
    /* d3a2f */ if (/* ne */ flags) edi = eax;
    /* d3a32 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* d3a37 */ rsi = (u64)(rsp + 0x60);
    /* d3a3c */ r8d ^= r8d;
    /* d3a3f */ rdi = r13;
    /* d3a42 */ rdx = (u64)(rsp + 0x68);
    /* d3a47 */ xmm0 = r15d;
    /* d3a4c */ /* asm: ecx, eax */
    /* d3a4d */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* d3a52 */ rcx = *(u64*)(rsp + 0x20);
    /* d3a57 */ edx = *(u32*)(rsp + 0x4);
    /* d3a5b */ push(0x40);
    /* d3a5d */ r8 = r14;
    /* d3a60 */ pop(rsi);
    /* d3a61 */ rdi = (u64)(rsp + 0x70);
    /* d3a66 */ fn_bd590(a0, a1, a2, a3, a4, a5);
    /* d3a6b */ rbp = (s32)eax;
    /* d3a6e */ rbp = (u64)(rsp rbp + 0x70);
    /* d3a73 */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* d3a7a */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_ext_d3a8f; /* outside */
    /* d3a7c */ rsi = (u64)&g_ef6c9;
    /* d3a83 */ rdi = (u64)&g_ef6cb;
    /* d3a8a */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* d3a8f */ rax = 0x3F0000003F000000;
    /* d3a99 */ rsi = (u64)(rsp + 0x48);
    /* d3a9e */ r8d ^= r8d;
    /* d3aa1 */ rcx = rbp;
    /* d3aa4 */ *(u64*)(rsp + 0x38) = rax;
    /* d3aa9 */ push(rax);
    /* d3aaa */ push(0x0);
    /* d3aac */ r9 = (u64)(rsp + 0x48);
    /* d3ab1 */ rdx = (u64)(rsp + 0x80);
    /* d3ab9 */ rdi = (u64)(rsp + 0x50);
    /* d3abe */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* d3ac3 */ pop(rdx);
    /* d3ac4 */ pop(rcx);
    /* d3ac5 */ xmm0 = 0;
    /* d3ac8 */ xmm7 = *(f32*)(rsp + 0x2C);
    /* d3ace */ /* asm: xmm7, xmm0 */
    /* d3ad1 */ if (/* be */ flags) goto L_ext_d3b1f; /* outside */
    /* d3ad3 */ xmm1 = *(f32*)(rsp + 0x44);
    /* d3ad9 */ /* asm: xmm1, dword ptr [rbx + 0xc54] */
    /* d3ae1 */ esi ^= esi;
    /* d3ae3 */ xmm0 = *(f32*)(rsp + 0x48);
    /* d3ae9 */ /* asm: xmm0, dword ptr [rbx + 0xc68] */
    /* d3af1 */ push(0x1);
    /* d3af3 */ rdx = xmm1;
    /* d3af8 */ rdx <<= 0x20;
    /* d3afc */ eax = xmm0;
    /* d3b00 */ rax |= rdx;
    /* d3b03 */ pop(rdx);
    /* d3b04 */ rdi = *(u64*)(rsp + 0x18);
    /* d3b09 */ xmm0 = rax;
    /* d3b0e */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* d3b13 */ goto L_ext_d3b1f;
    /* d3b15 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* d3b1a */ goto L_ext_d3907;
    /* d3b1f */ rsp += 0xB8;
    /* d3b26 */ eax = r12d;
    /* d3b29 */ pop(rbx);
    /* d3b2a */ pop(rbp);
    /* d3b2b */ pop(r12);
    /* d3b2d */ pop(r13);
    /* d3b2f */ pop(r14);
    /* d3b31 */ pop(r15);
    /* d3b33 */ return rax;
}
