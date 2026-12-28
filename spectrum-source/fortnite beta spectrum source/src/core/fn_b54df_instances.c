// fn_b54df_instances
// address 0xb54df  size 0x1c1  instructions 365
// callers: (none)
// str 0xef5dc "##Instances"
// global g_ef5e8 (width 4)
// global g_ef5ec (width 4)
// global g_ef5f0 (width 4)
// global g_ef644 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b54df_instances(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b54df */ rsp -= 0xE8;
    /* b54e6 */ rax = *(u64*)(g_ef650);
    /* b54ed */ *(u64*)(rsp + 0x30) = rdi;
    /* b54f2 */ *(u32*)(rsp + 0x8) = esi;
    /* b54f6 */ rbx = *(u64*)(rax);
    /* b54f9 */ *(u32*)(rsp + 0x14) = edx;
    /* b54fd */ *(u64*)(rsp + 0x18) = r8;
    /* b5502 */ *(f32*)(rsp + 0x10) = xmm0;
    /* b5508 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b550d */ r13 = rax;
    /* b5510 */ al = *(u8*)(rax + 0xD1);
    /* b5516 */ *(u8*)(rsp + 0x22) = al;
    /* b551a */ /* test al, al */
    /* b551c */ if (((al & al) != 0)) goto L_ext_b641e; /* outside */
    /* b5522 */ fn_8b970(a0, a1, a2, a3, a4, a5);
    /* b5527 */ eax = r14d;
    /* b552a */ xmm3 = *(f32*)(g_ef5ec);
    /* b5532 */ xmm2 = 0;
    /* b5535 */ eax &= 0x3000000;
    /* b553a */ *(u32*)(rsp + 0x24) = eax;
    /* b553e */ if (/* e */ flags) goto L_b555b;
    /* b5540 */ xmm4 = xmm0;
    /* b5543 */ xmm2 = xmm3;
    /* b5546 */ /* asm: xmm4, xmm4, 0x55 */
    /* b554a */ /* asm: xmm2, xmm4 */
    /* b554f */ xmm1 = xmm4;
    /* b5552 */ /* asm: xmm1, xmm2 */
    /* b5555 */ /* asm: xmm2, xmm3 */
    /* b5558 */ /* asm: xmm2, xmm1 */

    L_b555b:
    /* b555b */ xmm1 = xmm3;
    /* b555e */ rax = *(u64*)(rsp + 0x18);
    /* b5563 */ /* asm: xmm1, xmm0 */
    /* b5568 */ /* asm: xmm0, xmm1 */
    /* b556b */ /* asm: xmm1, xmm3 */
    /* b556e */ /* asm: xmm1, xmm0 */
    /* b5571 */ xmm0 = *(f64*)(rax);
    /* b5575 */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* b557a */ *(u8*)(rsp + 0x23) = 0x1;
    /* b557f */ xmm5 = xmm0;
    /* b5582 */ /* asm: xmm5, xmm5, 0x55 */
    /* b5586 */ /* asm: eax, xmm5 */
    /* b558a */ /* asm: xmm1, eax */
    /* b558e */ /* asm: xmm1, dword ptr [r13 + 0x11c] */
    /* b5597 */ /* asm: eax, xmm0 */
    /* b559b */ *(f32*)(rsp + 0x54) = xmm1;
    /* b55a1 */ /* asm: xmm0, eax */
    /* b55a5 */ rax = *(u64*)(r13 + 0x118);
    /* b55ac */ /* asm: xmm0, dword ptr [r13 + 0x118] */
    /* b55b5 */ *(u64*)(rsp + 0x48) = rax;
    /* b55ba */ *(f32*)(rsp + 0x50) = xmm0;
    /* b55c0 */ /* cmp *(u8*)(r13 + 0xE4), 0x0 */
    /* b55c8 */ if (((s8)*(u8*)(r13 + 0xE4) > (s8)0x0)) goto L_b55d7;
    /* b55ca */ /* cmp *(u8*)(r13 + 0xE5), 0x0 */
    /* b55d2 */ *(u8*)(rsp + 0x23) = (((s8)*(u8*)(r13 + 0xE5) > (s8)0x0) ? 1 : 0); /* setg */

    L_b55d7:
    /* b55d7 */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* b55dc */ if ((*(u32*)(rsp + 0x24) == 0x0)) goto L_b564a;
    /* b55de */ esi ^= esi;
    /* b55e0 */ rdi = (u64)(rsp + 0x48);
    /* b55e5 */ fn_87990(a0, a1, a2, a3, a4, a5);
    /* b55ea */ eax ^= 0x1;
    /* b55ed */ ebp = eax;
    /* b55ef */ bpl |= *(u8*)(rsp + 0x23);
    /* b55f4 */ if (/* ne */ flags) goto L_b564a;
    /* b55f6 */ xmm0 = *(f32*)(rsp + 0x54);
    /* b55fc */ /* asm: xmm0, dword ptr [rsp + 0x4c] */
    /* b5602 */ rdi = (u64)(rsp + 0x58);
    /* b5607 */ xmm1 = *(f32*)(rsp + 0x50);
    /* b560d */ /* asm: xmm1, dword ptr [rsp + 0x48] */
    /* b5613 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* b5619 */ xmm0 = *(f32*)(g_ef5e8);
    /* b5621 */ *(f32*)(rsp + 0x58) = xmm1;
    /* b5627 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* b562c */ esi = *(u32*)(rsp + 0x8);
    /* b5630 */ ecx ^= ecx;
    /* b5632 */ edx ^= edx;
    /* b5634 */ rdi = (u64)(rsp + 0x48);
    /* b5639 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b563e */ *(u32*)(rbx + 0x1DC0) &= 0x0;
    /* b5645 */ goto L_ext_b641e;

    L_b564a:
    /* b564a */ eax = *(u32*)(rsp + 0x8);
    /* b564e */ /* cmp *(u32*)(rbx + 0x21D0), eax */
    /* b5654 */ if ((*(u32*)(rbx + 0x21D0) != eax)) goto L_b5658;

    L_b5658:
    /* b5658 */ esi = *(u32*)(rsp + 0x8);
    /* b565c */ rdi = (u64)(rbx + 0x21F8);
    /* b5663 */ edx |= 0xFFFFFFFF;
    /* b5666 */ rbp = (u64)(rbx + 0x21E8);
    /* b566d */ fn_8ed20(a0, a1, a2, a3, a4, a5);
    /* b5672 */ r9 = (s32)*(u32*)(rax);
    /* b5675 */ /* cmp r9d, -0x1 */
    /* b5679 */ if ((r9d == -0x1)) goto L_b568e;
    /* b567b */ /* asm: r9, r9, 0x250 */
    /* b5682 */ r9 += *(u64*)(rbx + 0x21F0);
    /* b5689 */ r15 = r9;
    /* b568c */ goto L_ext_b56a0;

    L_b568e:
    /* b568e */ edx = *(u32*)(rbx + 0x2208);
    /* b5694 */ rdi = rbp;
    /* b5697 */ *(u32*)(rax) = edx;
    /* b5699 */ fn_b52e0(a0, a1, a2, a3, a4, a5);
    /* b569e */ /* asm: r15, rax */
    /* b56a0 */ rdx = 0x14C1BACF914C1BAD;
    /* b56aa */ rax = r15;
    /* b56ad */ rax -= *(u64*)(rbx + 0x21F0);
    /* b56b4 */ rax >>= 0x4;
    /* b56b8 */ rax *= rdx;
    /* b56bc */ *(u64*)(rsp) = rax;
    /* b56c0 */ eax = *(u32*)(rbx + 0x21D4);
    /* b56c6 */ eax++;
    /* b56c8 */ *(u32*)(rbx + 0x21D4) = eax;
    /* b56ce */ /* cmp eax, *(u32*)(rbx + 0x21D8) */
    /* b56d4 */ if (((s32)eax <= (s32)*(u32*)(rbx + 0x21D8))) goto L_ext_b587c; /* outside */
    /* b56da */ rdi = (u64)(rsp + 0x80);
    /* b56e2 */ *(u64*)(rsp + 0x68) &= 0x0;
    /* b56e8 */ esi ^= esi;
    /* b56ea */ *(u64*)(rsp + 0x70) &= 0x0;
    /* b56f0 */ *(u64*)(rsp + 0x78) &= 0x0;
    /* b56f6 */ *(u64*)(rsp + 0x88) &= 0x0;
    /* b56ff */ *(u64*)(rsp + 0x90) &= 0x0;
    /* b5708 */ push(0x18);
    /* b570a */ pop(rdx);
    /* b570b */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b5710 */ edx = 0x88;
    /* b5715 */ esi ^= esi;
    /* b5717 */ rdi = (u64)(rsp + 0x58);
    /* b571c */ *(u32*)(rsp + 0xD0) = 0x0;
    /* b5727 */ *(u64*)(rsp + 0x98) &= 0x0;
    /* b5730 */ *(u64*)(rsp + 0xA0) &= 0x0;
    /* b5739 */ *(u64*)(rsp + 0xA8) &= 0x0;
    /* b5742 */ *(u64*)(rsp + 0xB0) &= 0x0;
    /* b574b */ *(u64*)(rsp + 0xB8) &= 0x0;
    /* b5754 */ *(u64*)(rsp + 0xC0) &= 0x0;
    /* b575d */ *(u64*)(rsp + 0xC8) &= 0x0;
    /* b5766 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b576b */ r12d = *(u32*)(rbx + 0x21D4);
    /* b5772 */ ecx = *(u32*)(rbx + 0x21DC);
    /* b5778 */ *(u32*)(rsp + 0x5C) = 0xBF800000;
    /* b5780 */ /* cmp r12d, ecx */
    /* b5783 */ if (((s32)r12d <= (s32)ecx)) goto L_ext_b5801; /* outside */
    /* b5785 */ /* test ecx, ecx */
    /* b5787 */ if (((ecx & ecx) != 0)) goto L_ext_b5795; /* outside */
    /* b5789 */ push(0x8);
    /* b578b */ pop(rbp);
    /* b578c */ /* cmp r12d, ebp */
    /* b578f */ if (((s32)r12d >= (s32)ebp)) ebp = r12d;
    /* b5793 */ goto L_ext_b57ab;
    /* b5795 */ eax = ecx;
    /* b5797 */ push(0x2);
    /* b5799 */ pop(rsi);
    /* b579a */ /* sign extend for idiv */
    /* b579b */ /* rax = rdx:rax s/ esi */
    /* b579d */ ebp = (u64)(rax rcx);
    /* b57a0 */ /* cmp ebp, r12d */
    /* b57a3 */ if (((s32)ebp < (s32)r12d)) ebp = r12d;
    /* b57a7 */ /* cmp ecx, ebp */
    /* b57a9 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_b5801; /* outside */
    /* b57ab */ rdi = (s32)ebp;
    /* b57ae */ /* asm: rdi, rdi, 0x88 */
    /* b57b5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b57ba */ rsi = *(u64*)(rbx + 0x21E0);
    /* b57c1 */ /* asm: rcx, rax */
    /* b57c3 */ /* test rsi, rsi */
    /* b57c6 */ if (((rsi & rsi) == 0)) goto L_ext_b57f4; /* outside */
    /* b57c8 */ rdx = (s32)*(u32*)(rbx + 0x21D8);
    /* b57cf */ rdi = rcx;
    /* b57d2 */ *(u64*)(rsp + 0x28) = rcx;
    /* b57d7 */ /* asm: rdx, rdx, 0x88 */
    /* b57de */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b57e3 */ rdi = *(u64*)(rbx + 0x21E0);
    /* b57ea */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b57ef */ rcx = *(u64*)(rsp + 0x28);
    /* b57f4 */ *(u64*)(rbx + 0x21E0) = rcx;
    /* b57fb */ *(u32*)(rbx + 0x21DC) = ebp;
    /* b5801 */ ebp = *(u32*)(rbx + 0x21D8);
    /* b5807 */ /* cmp r12d, ebp */
    /* b580a */ if (((s32)r12d <= (s32)ebp)) goto L_ext_b5847; /* outside */
    /* b580c */ rcx = (s32)ebp;
    /* b580f */ /* asm: rcx, rcx, 0x88 */
    /* b5816 */ rdi = rcx;
    /* b5819 */ edx = 0x88;
    /* b581e */ rsi = (u64)(rsp + 0x58);
    /* b5823 */ ebp++;
    /* b5825 */ rdi += *(u64*)(rbx + 0x21E0);
    /* b582c */ *(u64*)(rsp + 0x28) = rcx;
    /* b5831 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b5836 */ rcx = *(u64*)(rsp + 0x28);
    /* b583b */ rcx += 0x88;
    /* b5842 */ /* cmp r12d, ebp */
    /* b5845 */ if ((r12d != ebp)) goto L_ext_b5816; /* outside */
    /* b5847 */ *(u32*)(rbx + 0x21D8) = r12d;
    /* b584e */ rdi = (u64)(rsp + 0x80);
    /* b5856 */ fn_a4ca0(a0, a1, a2, a3, a4, a5);
    /* b585b */ rdi = *(u64*)(rsp + 0x90);
    /* b5863 */ /* test rdi, rdi */
    /* b5866 */ if (((rdi & rdi) == 0)) goto L_ext_b586d; /* outside */
    /* b5868 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b586d */ rdi = *(u64*)(rsp + 0x70);
    /* b5872 */ /* test rdi, rdi */
    /* b5875 */ if (((rdi & rdi) == 0)) goto L_ext_b587c; /* outside */
    /* b5877 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b587c */ eax = *(u32*)(rbx + 0x21D4);
    /* b5882 */ edx = r14d;
    /* b5885 */ r12d = (u64)(rax - 0x1);
    /* b5889 */ eax = *(u32*)(rsp);
    /* b588c */ r12 = (s32)r12d;
    /* b588f */ /* asm: r12, r12, 0x88 */
    /* b5896 */ r12 += *(u64*)(rbx + 0x21E0);
    /* b589d */ *(u64*)(r15 + 0x10) = r12;
    /* b58a1 */ *(u32*)(r12) = eax;
    /* b58a5 */ rax = (u64)(r12 + 0x28);
    /* b58aa */ *(u64*)(r15 + 0x1A0) = rax;
    /* b58b1 */ eax = 0x1;
    /* b58b6 */ rax <<= 0x20;
    /* b58ba */ edx &= 0xE000;
    /* b58c0 */ *(u64*)(r12 + 0x28) = rax;
    /* b58c5 */ *(u8*)(r15 + 0x244) = (/* e */ flags ? 1 : 0); /* sete */
    /* b58cd */ if (/* ne */ flags) goto L_ext_b58f6; /* outside */
    /* b58cf */ /* r14d, 0x18 */
    /* b58d4 */ eax = 0x2000;
    /* b58d9 */ if (/* b */ flags) goto L_ext_b58f1; /* outside */
    /* b58db */ eax = *(u32*)(r13 + 0x14);
    /* b58df */ eax &= 0x40;
    /* b58e2 */ /* cmp eax, 0x1 */
    /* b58e5 */ /* asm: eax, eax */
    /* b58e7 */ eax &= 0x6000;
    /* b58ec */ eax += 0x2000;
    /* b58f1 */ r14d |= eax;
    /* b58f4 */ goto L_ext_b5908;
    /* b58f6 */ eax = r14d;
    /* b58f9 */ eax |= 0x40000;
    /* b58fe */ /* cmp edx, 0x4000 */
    /* b5904 */ if ((edx == 0x4000)) r14d = eax;
    /* b5908 */ ebp = r14d;
    /* b590b */ rdx = *(u64*)(r13 + 0x3B0);
    /* b5912 */ ebp &= 0x1;
    /* b5915 */ ebp <<= 0x9;
    /* b5918 */ ebp |= r14d;
    /* b591b */ eax = ebp;
    /* b591d */ eax &= 0xFFFCFFFF;
    /* b5922 */ r14d &= 0x3000000;
    /* b5929 */ if (/* ne */ flags) ebp = eax;
    /* b592c */ eax = ebp;
    /* b592e */ ah &= 0xF7;
    /* b5931 */ /* test ebp, 0x1000 */
    /* b5937 */ if (((ebp & 0x1000) != 0)) ebp = eax;
    /* b593a */ eax = ebp;
    /* b593c */ eax |= 0x10;
    /* b593f */ /* test ebp, 0xF */
    /* b5945 */ if (((ebp & 0xF) == 0)) ebp = eax;
    /* b5948 */ eax = ebp;
    /* b594a */ eax |= 0x10;
    /* b594d */ /* test *(u8*)(rdx + 0x15), 0x1 */
    /* b5951 */ if (((*(u8*)(rdx + 0x15) & 0x1) != 0)) ebp = eax;
    /* b5954 */ eax = *(u32*)(r15 + 0x68);
    /* b5958 */ r14d ^= r14d;
    /* b595b */ *(u32*)(rsp + 0x28) = eax;
    /* b595f */ /* cmp *(u32*)(rbx + 0x12D8), eax */
    /* b5965 */ if ((*(u32*)(rbx + 0x12D8) != eax)) goto L_ext_b596f; /* outside */
    /* b5967 */ r14d = (s16)*(u16*)(r15 + 0x78);
    /* b596c */ r14d++;
    /* b596f */ eax = *(u32*)(r15 + 0x4);
    /* b5973 */ xmm6 = *(f32*)(rsp + 0x10);
    /* b5979 */ *(u32*)(r15 + 0x4) = ebp;
    /* b597d */ *(u32*)(rsp + 0x38) = eax;
    /* b5981 */ eax = *(u32*)(rsp + 0x8);
    /* b5985 */ *(u32*)(r15) = eax;
    /* b5988 */ eax = *(u32*)(rbx + 0x12D8);
    /* b598e */ *(u64*)(r15 + 0x188) = r13;
    /* b5995 */ *(u32*)(r15 + 0x68) = eax;
    /* b5999 */ eax = *(u32*)(rsp + 0x14);
    /* b599d */ *(u64*)(r15 + 0x180) = r13;
    /* b59a4 */ *(u32*)(r15 + 0x6C) = eax;
    /* b59a8 */ eax = *(u32*)(r13 + 0x170);
    /* b59af */ *(u8*)(r15 + 0x237) = 0x0;
    /* b59b7 */ *(u8*)(r15 + 0x236) = al;
    /* b59be */ rax = *(u64*)(rsp + 0x18);
    /* b59c3 */ *(f32*)(r15 + 0xCC) = xmm6;
    /* b59cc */ rax = *(u64*)(rax);
    /* b59cf */ *(u64*)(r12 + 0x20) = rax;
    /* b59d4 */ eax = *(u32*)(rsp + 0x8);
    /* b59d8 */ *(u16*)(r15 + 0x78) = r14w;
    /* b59dd */ *(u32*)(rsp + 0x18) = eax;
    /* b59e1 */ /* test r14d, r14d */
    /* b59e4 */ if (((r14d & r14d) /* le */)) goto L_ext_b5aec; /* outside */
    /* b59ea */ ecx = *(u32*)(r15 + 0x1C0);
    /* b59f1 */ /* cmp ecx, r14d */
    /* b59f4 */ if (((s32)ecx >= (s32)r14d)) goto L_ext_b5acd; /* outside */
    /* b59fa */ *(u64*)(rsp + 0x58) &= 0x0;
    /* b5a00 */ *(u64*)(rsp + 0x60) &= 0x0;
    /* b5a06 */ *(u64*)(rsp + 0x68) |= -0x1;
    /* b5a0c */ /* cmp ecx, *(u32*)(r15 + 0x1C4) */
    /* b5a13 */ if ((ecx != *(u32*)(r15 + 0x1C4))) goto L_ext_b5aa7; /* outside */
    /* b5a19 */ esi = (u64)(rcx + 0x1);
    /* b5a1c */ /* test ecx, ecx */
    /* b5a1e */ if (((ecx & ecx) != 0)) goto L_ext_b5a2c; /* outside */
    /* b5a20 */ push(0x8);
    /* b5a22 */ pop(rax);
    /* b5a23 */ /* cmp esi, eax */
    /* b5a25 */ if (((s32)esi >= (s32)eax)) eax = esi;
    /* b5a28 */ /* asm: r8d, eax */
    /* b5a2a */ goto L_ext_b5a42;
    /* b5a2c */ eax = ecx;
    /* b5a2e */ push(0x2);
    /* b5a30 */ pop(rdi);
    /* b5a31 */ /* sign extend for idiv */
    /* b5a32 */ /* rax = rdx:rax s/ edi */
    /* b5a34 */ eax += ecx;
    /* b5a36 */ /* cmp eax, esi */
    /* b5a38 */ if (((s32)eax >= (s32)esi)) esi = eax;
    /* b5a3b */ r8d = esi;
    /* b5a3e */ /* cmp ecx, esi */
    /* b5a40 */ if (((s32)ecx >= (s32)esi)) goto L_ext_b5aa7; /* outside */
    /* b5a42 */ rdi = (s32)r8d;
    /* b5a45 */ *(u32*)(rsp + 0x18) = r8d;
    /* b5a4a */ /* asm: rdi, rdi, 0x18 */
    /* b5a4e */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b5a53 */ rsi = *(u64*)(r15 + 0x1C8);
    /* b5a5a */ r8d = *(u32*)(rsp + 0x18);
    /* b5a5f */ /* asm: rcx, rax */
    /* b5a61 */ /* test rsi, rsi */
    /* b5a64 */ if (((rsi & rsi) == 0)) goto L_ext_b5a99; /* outside */
    /* b5a66 */ rdx = (s32)*(u32*)(r15 + 0x1C0);
    /* b5a6d */ rdi = rcx;
    /* b5a70 */ *(u32*)(rsp + 0x3C) = r8d;
    /* b5a75 */ *(u64*)(rsp + 0x18) = rcx;
    /* b5a7a */ /* asm: rdx, rdx, 0x18 */
    /* b5a7e */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b5a83 */ rdi = *(u64*)(r15 + 0x1C8);
    /* b5a8a */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b5a8f */ r8d = *(u32*)(rsp + 0x3C);
    /* b5a94 */ rcx = *(u64*)(rsp + 0x18);
    /* b5a99 */ *(u64*)(r15 + 0x1C8) = rcx;
    /* b5aa0 */ *(u32*)(r15 + 0x1C4) = r8d;
    /* b5aa7 */ rdi = (s32)*(u32*)(r15 + 0x1C0);
    /* b5aae */ rsi = (u64)(rsp + 0x58);
    /* b5ab3 */ /* asm: rdi, rdi, 0x18 */
    /* b5ab7 */ rdi += *(u64*)(r15 + 0x1C8);
    /* b5abe */ push(0x18);
    /* b5ac0 */ pop(rdx);
    /* b5ac1 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b5ac6 */ *(u32*)(r15 + 0x1C0)++;
    /* b5acd */ edx = *(u32*)(rsp + 0x8);
    /* b5ad1 */ esi ^= esi;
    /* b5ad3 */ rdi = (u64)&str_ef5dc; /* "##Instances" */
    /* b5ada */ fn_8a170(a0, a1, a2, a3, a4, a5);
    /* b5adf */ edi = r14d;
    /* b5ae2 */ /* asm: esi, eax */
    /* b5ae3 */ fn_8a190(a0, a1, a2, a3, a4, a5);
    /* b5ae8 */ *(u32*)(rsp + 0x18) = eax;
    /* b5aec */ esi = (s16)*(u16*)(r15 + 0x78);
    /* b5af1 */ rdi = r15;
    /* b5af4 */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* b5af9 */ edx = *(u32*)(rsp + 0x18);
    /* b5afd */ *(u32*)(rax) = edx;
    /* b5aff */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* b5b04 */ if ((*(u32*)(rsp + 0x24) == 0x0)) goto L_ext_b5cbe; /* outside */
    /* b5b0a */ eax = ebp;
    /* b5b0c */ eax &= 0x1000000;
    /* b5b11 */ *(u32*)(rsp + 0x24) = eax;
    /* b5b15 */ if (/* e */ flags) goto L_ext_b5b83; /* outside */
    /* b5b17 */ /* ebp, 0x19 */
    /* b5b1b */ if (/* ae */ flags) goto L_ext_b5b27; /* outside */
    /* b5b1d */ xmm0 = *(f32*)(g_ef5f0);
    /* b5b25 */ goto L_ext_b5b2f;
    /* b5b27 */ xmm0 = *(f32*)(g_ef644);
    /* b5b2f */ xmm7 = *(f32*)(rsp + 0x10);
}
