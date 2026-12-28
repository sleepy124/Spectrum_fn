// fn_dd470
// address 0xdd470  size 0x584  instructions 328
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_6efe6, fn_88ba0, fn_9e320, fn_d98f0, fn_d9f20, fn_dd400
// global g_107e8c (width 4)
// global g_107ec0 (width 4)
// global g_107ec8 (width 4)
// global g_107f10 (width 4)
// global g_107f14 (width 4)
// global g_109550 (width 8)
// global g_141990 (width 8)
// global g_db4bf0 (width 8)
// global g_dfcbf0 (width 1)
// global g_dfcc60 (width 4)
// global g_dfcc70 (width 4)
// global g_dfcd60 (width 4)
// global g_dfcd70 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dd470(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dd470 */ push(r15);
    /* dd472 */ push(r14);
    /* dd474 */ push(r13);
    /* dd476 */ push(r12);
    /* dd478 */ r12 = rdi;
    /* dd47b */ push(rbp);
    /* dd47c */ push(rbx);
    /* dd47d */ rsp -= 0x358;
    /* dd484 */ fn_9e320(a0, a1, a2, a3, a4, a5);
    /* dd489 */ fn_88ba0(a0, a1, a2, a3, a4, a5);
    /* dd48e */ *(u32*)(rsp + 0x40) &= 0x0;
    /* dd493 */ /* test rax, rax */
    /* dd496 */ if (((rax & rax) == 0)) goto L_dd9e2;
    /* dd49c */ /* asm: rbp, rax */
    /* dd49e */ /* cmp *(u8*)(rbp), 0x0 */
    /* dd4a2 */ if ((*(u8*)(rbp) == 0x0)) goto L_dd9e2;
    /* dd4a8 */ /* cmp *(u32*)(rbp + 0x8), 0x2BF20 */
    /* dd4af */ if (((s32)*(u32*)(rbp + 0x8) > (s32)0x2BF20)) goto L_dd9e2;
    /* dd4b5 */ eax = *(u32*)(r12 + 0x44);
    /* dd4ba */ edx = *(u32*)(r12 + 0x40);
    /* dd4bf */ ecx = (u64)(rax - 0xF0);
    /* dd4c5 */ esi = (u64)(rdx - 0x140);
    /* dd4cb */ /* cmp ecx, 0x7F10 */
    /* dd4d1 */ cl = (((u32)ecx > (u32)0x7F10) ? 1 : 0); /* seta */
    /* dd4d4 */ /* cmp esi, 0x7EC0 */
    /* dd4da */ sil = (((u32)esi > (u32)0x7EC0) ? 1 : 0); /* seta */
    /* dd4de */ cl |= sil;
    /* dd4e1 */ if (/* ne */ flags) goto L_dd9e2;
    /* dd4e7 */ xmm2 = *(f32*)(r12 + 0x30);
    /* dd4ee */ /* asm: xmm2, dword ptr [rip + 0x2a9cb] */
    /* dd4f5 */ if (/* b */ flags) goto L_dd9e2;
    /* dd4fb */ /* asm: xmm1, edx */
    /* dd4ff */ xmm0 = *(f32*)(g_107e8c);
    /* dd507 */ /* asm: xmm1, xmm0 */
    /* dd50b */ /* asm: xmm1, xmm2 */
    /* dd50e */ if (/* b */ flags) goto L_dd9e2;
    /* dd514 */ xmm1 = *(f32*)(r12 + 0x34);
    /* dd51b */ /* asm: xmm1, dword ptr [rip + 0x2a9ee] */
    /* dd522 */ if (/* b */ flags) goto L_dd9e2;
    /* dd528 */ /* asm: xmm3, eax */
    /* dd52c */ /* asm: xmm3, xmm0 */
    /* dd530 */ /* asm: xmm3, xmm1 */
    /* dd533 */ if (/* b */ flags) goto L_dd9e2;
    /* dd539 */ edx = *(u32*)(g_dfcc70);
    /* dd53f */ /* cmp edx, 0x27F */
    /* dd545 */ if (((s32)edx <= (s32)0x27F)) goto L_dd9e2;
    /* dd54b */ eax = *(u32*)(g_dfcc60);
    /* dd551 */ /* cmp eax, 0x1DF */
    /* dd556 */ if (((s32)eax <= (s32)0x1DF)) goto L_dd9e2;
    /* dd55c */ /* asm: xmm3, edx */
    /* dd560 */ /* asm: xmm2, xmm3 */
    /* dd564 */ /* asm: xmm2, dword ptr [rip + 0x2a9a9] */
    /* dd56b */ *(f32*)(rsp + 0x24) = xmm2;
    /* dd571 */ if (/* b */ flags) goto L_dd9e2;
    /* dd577 */ /* asm: xmm0, xmm2 */
    /* dd57a */ if (/* b */ flags) goto L_dd9e2;
    /* dd580 */ /* asm: xmm2, eax */
    /* dd584 */ /* asm: xmm1, xmm2 */
    /* dd588 */ /* asm: xmm1, dword ptr [rip + 0x2a985] */
    /* dd58f */ *(f32*)(rsp + 0x28) = xmm1;
    /* dd595 */ if (/* b */ flags) goto L_dd9e2;
    /* dd59b */ /* asm: xmm0, xmm1 */
    /* dd59e */ if (/* b */ flags) goto L_dd9e2;
    /* dd5a4 */ rax = *(u64*)(r12 + 0x2E0);
    /* dd5ac */ *(u8*)(g_dfcbf0) = 0x1;
    /* dd5b3 */ r14d ^= r14d;
    /* dd5b6 */ r9 = (u64)&g_109550;
    /* dd5bd */ *(u64*)(rsp + 0x18) = rax;
    /* dd5c2 */ eax = *(u32*)(g_dfcd60);
    /* dd5c8 */ *(u32*)(rsp + 0x2C) = eax;

    L_dd5cc:
    /* dd5cc */ /* cmp *(u32*)(rbp + 0x4), r14d */
    /* dd5d0 */ if (((s32)*(u32*)(rbp + 0x4) <= (s32)r14d)) goto L_dd976;
    /* dd5d6 */ rax = *(u64*)(rbp + 0x18);
    /* dd5da */ xmm2 = 0;
    /* dd5dd */ r13 = *(u64*)(rax r14 * 8);
    /* dd5e1 */ rax = (s32)*(u32*)(r13);
    /* dd5e5 */ rbx = *(u64*)(r13 + 0x8);
    /* dd5e9 */ rax <<= 0x6;
    /* dd5ed */ rax += rbx;
    /* dd5f0 */ *(u64*)(rsp + 0x30) = rax;

    L_dd5f5:
    /* dd5f5 */ /* cmp *(u64*)(rsp + 0x30), rbx */
    /* dd5fa */ if ((*(u64*)(rsp + 0x30) == rbx)) goto L_dd96e;
    /* dd600 */ /* cmp *(u64*)(rbx + 0x28), 0x0 */
    /* dd605 */ if ((*(u64*)(rbx + 0x28) != 0x0)) goto L_dd965;
    /* dd60b */ /* cmp *(u64*)(rbx + 0x10), 0x1 */
    /* dd610 */ if ((*(u64*)(rbx + 0x10) != 0x1)) goto L_dd965;
    /* dd616 */ xmm4 = *(f32*)(rbp + 0x20);
    /* dd61b */ xmm0 = *(f32*)(rbx);
    /* dd61f */ xmm1 = *(f32*)(rbx + 0x8);
    /* dd624 */ /* asm: xmm0, xmm4 */
    /* dd628 */ xmm3 = xmm1;
    /* dd62b */ /* asm: xmm3, xmm4 */
    /* dd62f */ xmm1 = xmm0;
    /* dd632 */ /* asm: xmm1, xmm2 */
    /* dd637 */ /* asm: xmm1, xmm0 */
    /* dd63a */ xmm0 = *(f32*)(rbp + 0x28);
    /* dd63f */ /* asm: xmm0, xmm3 */
    /* dd643 */ /* asm: xmm1, xmm0 */
    /* dd646 */ *(f32*)(rsp + 0x14) = xmm0;
    /* dd64c */ if (/* ae */ flags) goto L_dd965;
    /* dd652 */ xmm4 = *(f32*)(rbp + 0x24);
    /* dd657 */ xmm0 = *(f32*)(rbx + 0x4);
    /* dd65c */ r15d ^= r15d;
    /* dd65f */ xmm3 = *(f32*)(rbx + 0xC);
    /* dd664 */ /* asm: xmm0, xmm4 */
    /* dd668 */ /* asm: xmm3, xmm4 */
    /* dd66c */ xmm4 = xmm0;
    /* dd66f */ /* asm: xmm4, xmm2 */
    /* dd674 */ /* asm: xmm4, xmm0 */
    /* dd677 */ xmm0 = *(f32*)(rbp + 0x2C);
    /* dd67c */ *(f32*)(rsp + 0x10) = xmm4;
    /* dd682 */ /* asm: xmm0, xmm3 */
    /* dd686 */ /* asm: xmm4, xmm0 */
    /* dd689 */ *(f32*)(rsp + 0x20) = xmm0;
    /* dd68f */ if (/* ae */ flags) goto L_dd965;

    L_dd695:
    /* dd695 */ eax = (u64)(r15 + 0x2);
    /* dd699 */ /* cmp eax, *(u32*)(rbx + 0x20) */
    /* dd69c */ if (((u32)eax >= (u32)*(u32*)(rbx + 0x20))) goto L_dd965;
    /* dd6a2 */ ecx = *(u32*)(rbx + 0x1C);
    /* dd6a5 */ rdi = (u64)(rsp + 0x50);
    /* dd6aa */ r11d = *(u32*)(r13 + 0x10);
    /* dd6ae */ rdx = rdi;
    /* dd6b1 */ ecx += r15d;
    /* dd6b4 */ r10d = (u64)(rcx + 0x3);

    L_dd6b8:
    /* dd6b8 */ /* cmp ecx, r11d */
    /* dd6bb */ if (((u32)ecx < (u32)r11d)) goto L_dd6c4;

    L_dd6bd:
    /* dd6bd */ eax ^= eax;
    /* dd6bf */ goto L_dd77d;

    L_dd6c4:
    /* dd6c4 */ rsi = *(u64*)(r13 + 0x18);
    /* dd6c8 */ rax = (s32)ecx;
    /* dd6cb */ eax = (u16)*(u16*)(rsi rax * 2);
    /* dd6cf */ eax += *(u32*)(rbx + 0x18);
    /* dd6d2 */ /* cmp eax, *(u32*)(r13 + 0x20) */
    /* dd6d6 */ if (((u32)eax >= (u32)*(u32*)(r13 + 0x20))) goto L_dd6bd;
    /* dd6d8 */ rax = (s64)eax;
    /* dd6da */ ecx++;
    /* dd6dc */ rdx += 0x20;
    /* dd6e0 */ /* asm: rax, rax, 0x14 */
    /* dd6e4 */ rax += *(u64*)(r13 + 0x28);
    /* dd6e8 */ esi = *(u32*)(rax + 0x10);
    /* dd6eb */ xmm0 = *(f32*)(rax + 0x4);
    /* dd6f0 */ *(u64*)(rsp + 0x8) = rax;
    /* dd6f5 */ xmm8 = *(f32*)(rax + 0x8);
    /* dd6fb */ xmm7 = *(f32*)(rax + 0xC);
    /* dd700 */ eax = esi;
    /* dd702 */ r8d = (u8)sil;
    /* dd706 */ /* asm: xmm0, dword ptr [rbp + 0x24] */
    /* dd70b */ eax = (u8)ah;
    /* dd70e */ xmm6 = *(f32*)(r9 r8 * 4);
    /* dd714 */ r8d = esi;
    /* dd717 */ esi >>= 0x18;
    /* dd71a */ xmm5 = *(f32*)(r9 rax * 4);
    /* dd720 */ rax = *(u64*)(rsp + 0x8);
    /* dd725 */ r8d >>= 0x10;
    /* dd729 */ *(f32*)(rdx - 0x18) = xmm8;
    /* dd72f */ r8d = (u8)r8b;
    /* dd733 */ *(f32*)(rdx - 0x1C) = xmm0;
    /* dd738 */ /* asm: xmm0, esi */
    /* dd73c */ /* asm: xmm0, dword ptr [rip + 0x2a784] */
    /* dd744 */ xmm3 = *(f32*)(rax);
    /* dd748 */ /* asm: xmm3, dword ptr [rbp + 0x20] */
    /* dd74d */ *(f32*)(rdx - 0x14) = xmm7;
    /* dd752 */ xmm4 = *(f32*)(r9 r8 * 4);
    /* dd758 */ *(f32*)(rdx - 0x10) = xmm6;
    /* dd75d */ *(f32*)(rdx - 0xC) = xmm5;
    /* dd762 */ *(f32*)(rdx - 0x20) = xmm3;
    /* dd767 */ *(f32*)(rdx - 0x8) = xmm4;
    /* dd76c */ *(f32*)(rdx - 0x4) = xmm0;
    /* dd771 */ /* cmp ecx, r10d */
    /* dd774 */ if ((ecx != r10d)) goto L_dd6b8;
    /* dd77a */ push(0x3);
    /* dd77c */ pop(rax);

    L_dd77d:
    /* dd77d */ /* cmp eax, 0x3 */
    /* dd780 */ dl = ((eax == 0x3) ? 1 : 0); /* sete */
    /* dd783 */ ecx ^= ecx;

    L_dd785:
    /* dd785 */ /* cmp eax, ecx */
    /* dd787 */ if ((eax == ecx)) goto L_dd7c5;
    /* dd789 */ /* test dl, dl */
    /* dd78b */ if (((dl & dl) == 0)) goto L_dd7bd;
    /* dd78d */ xmm0 = *(f32*)(rdi);
    /* dd791 */ /* asm: xmm0, xmm1 */
    /* dd794 */ if (/* ae */ flags) goto L_dd79a;

    L_dd796:
    /* dd796 */ edx ^= edx;
    /* dd798 */ goto L_dd7bd;

    L_dd79a:
    /* dd79a */ xmm7 = *(f32*)(rsp + 0x14);
    /* dd7a0 */ /* asm: xmm7, xmm0 */
    /* dd7a3 */ if (/* b */ flags) goto L_dd796;
    /* dd7a5 */ xmm0 = *(f32*)(rdi + 0x4);
    /* dd7aa */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* dd7af */ if (/* b */ flags) goto L_dd796;
    /* dd7b1 */ xmm6 = *(f32*)(rsp + 0x20);
    /* dd7b7 */ /* asm: xmm6, xmm0 */
    /* dd7ba */ dl = (/* ae */ flags ? 1 : 0); /* setae */

    L_dd7bd:
    /* dd7bd */ ecx++;
    /* dd7bf */ rdi += 0x20;
    /* dd7c3 */ goto L_dd785;

    L_dd7c5:
    /* dd7c5 */ /* test dl, dl */
    /* dd7c7 */ if (((dl & dl) != 0)) goto L_dd84e;
    /* dd7cd */ push(0x1);
    /* dd7cf */ pop(r8);
    /* dd7d1 */ xmm0 = xmm1;
    /* dd7d4 */ ecx ^= ecx;
    /* dd7d6 */ /* asm: esi, eax */
    /* dd7d7 */ rdi = (u64)(rsp + 0x50);
    /* dd7dc */ rdx = (u64)(rsp + 0x1D0);
    /* dd7e4 */ *(f32*)(rsp + 0x8) = xmm1;
    /* dd7ea */ fn_d98f0(a0, a1, a2, a3, a4, a5);
    /* dd7ef */ xmm0 = *(f32*)(rsp + 0x14);
    /* dd7f5 */ rdx = rdi;
    /* dd7f8 */ r8d ^= r8d;
    /* dd7fb */ rdi = (u64)(rsp + 0x1D0);
    /* dd803 */ /* asm: esi, eax */
    /* dd804 */ fn_d98f0(a0, a1, a2, a3, a4, a5);
    /* dd809 */ push(0x1);
    /* dd80b */ pop(r8);
    /* dd80d */ rdx = rdi;
    /* dd810 */ xmm0 = *(f32*)(rsp + 0x10);
    /* dd816 */ push(0x1);
    /* dd818 */ /* asm: esi, eax */
    /* dd819 */ pop(rcx);
    /* dd81a */ rdi = (u64)(rsp + 0x50);
    /* dd81f */ fn_d98f0(a0, a1, a2, a3, a4, a5);
    /* dd824 */ xmm0 = *(f32*)(rsp + 0x20);
    /* dd82a */ rdx = rdi;
    /* dd82d */ r8d ^= r8d;
    /* dd830 */ /* asm: esi, eax */
    /* dd831 */ rdi = (u64)(rsp + 0x1D0);
    /* dd839 */ fn_d98f0(a0, a1, a2, a3, a4, a5);
    /* dd83e */ xmm1 = *(f32*)(rsp + 0x8);
    /* dd844 */ r9 = (u64)&g_109550;
    /* dd84b */ xmm2 = 0;

    L_dd84e:
    /* dd84e */ push(0x1);
    /* dd850 */ pop(rdx);

    L_dd851:
    /* dd851 */ r8d = (u64)(rdx + 0x1);
    /* dd855 */ /* cmp r8d, eax */
    /* dd858 */ if (((s32)r8d >= (s32)eax)) goto L_dd95c;
    /* dd85e */ *(u32*)(rsp + 0x48) = edx;
    /* dd862 */ rdx = (s32)*(u32*)(rsp + 0x40);
    /* dd867 */ rdi = (u64)&g_db4bf0;
    /* dd86e */ *(u32*)(rsp + 0x4C) = r8d;
    /* dd873 */ rsi = rdx;
    /* dd876 */ /* asm: rdx, rdx, 0x90 */
    /* dd87d */ *(u32*)(rsp + 0x44) &= 0x0;
    /* dd882 */ rdx += rdi;
    /* dd885 */ edi ^= edi;

    L_dd887:
    /* dd887 */ rcx = (s32)*(u32*)(rsp rdi * 4 + 0x44);
    /* dd88c */ xmm0 = *(f32*)(rsp + 0x28);
    /* dd892 */ rdi++;
    /* dd895 */ rdx += 0x30;
    /* dd899 */ xmm3 = *(f32*)(rsp + 0x24);
    /* dd89f */ rcx <<= 0x5;
    /* dd8a3 */ /* asm: xmm0, dword ptr [rsp + rcx + 0x54] */
    /* dd8a9 */ xmm7 = *(f32*)(rsp rcx + 0x60);
    /* dd8af */ /* asm: xmm9, dword ptr [rsp + rcx + 0x58] */
    /* dd8b6 */ /* asm: xmm8, dword ptr [rsp + rcx + 0x5c] */
    /* dd8bd */ /* asm: xmm3, dword ptr [rsp + rcx + 0x50] */
    /* dd8c3 */ xmm6 = *(f32*)(rsp rcx + 0x64);
    /* dd8c9 */ *(f64*)(rdx - 0x20) = xmm9;
    /* dd8cf */ xmm5 = *(f32*)(rsp rcx + 0x68);
    /* dd8d5 */ xmm4 = *(f32*)(rsp rcx + 0x6C);
    /* dd8db */ *(f64*)(rdx - 0x18) = xmm8;
    /* dd8e1 */ *(f32*)(rdx - 0x10) = xmm7;
    /* dd8e6 */ *(f32*)(rdx - 0xC) = xmm6;
    /* dd8eb */ /* asm: xmm0, xmm0 */
    /* dd8ef */ *(f32*)(rdx - 0x8) = xmm5;
    /* dd8f4 */ /* asm: xmm3, xmm3 */
    /* dd8f8 */ *(f64*)(rdx - 0x28) = xmm0;
    /* dd8fd */ *(f64*)(rdx - 0x30) = xmm3;
    /* dd902 */ *(f32*)(rdx - 0x4) = xmm4;
    /* dd907 */ /* cmp rdi, 0x3 */
    /* dd90b */ if ((rdi != 0x3)) goto L_dd887;
    /* dd911 */ esi++;
    /* dd913 */ *(u32*)(rsp + 0x40) = esi;
    /* dd917 */ /* cmp esi, 0x800 */
    /* dd91d */ if ((esi != 0x800)) goto L_dd954;
    /* dd91f */ rsi = (u64)(rsp + 0x40);
    /* dd924 */ rdi = r12;
    /* dd927 */ *(u32*)(rsp + 0x38) = eax;
    /* dd92b */ *(u32*)(rsp + 0x8) = r8d;
    /* dd930 */ *(f32*)(rsp + 0x3C) = xmm1;
    /* dd936 */ fn_dd400(a0, a1, a2, a3, a4, a5);
    /* dd93b */ xmm1 = *(f32*)(rsp + 0x3C);
    /* dd941 */ eax = *(u32*)(rsp + 0x38);
    /* dd945 */ r9 = (u64)&g_109550;
    /* dd94c */ r8d = *(u32*)(rsp + 0x8);
    /* dd951 */ xmm2 = 0;

    L_dd954:
    /* dd954 */ edx = r8d;
    /* dd957 */ goto L_dd851;

    L_dd95c:
    /* dd95c */ r15d += 0x3;
    /* dd960 */ goto L_dd695;

    L_dd965:
    /* dd965 */ rbx += 0x40;
    /* dd969 */ goto L_dd5f5;

    L_dd96e:
    /* dd96e */ r14++;
    /* dd971 */ goto L_dd5cc;

    L_dd976:
    /* dd976 */ rsi = (u64)(rsp + 0x40);
    /* dd97b */ rdi = r12;
    /* dd97e */ fn_dd400(a0, a1, a2, a3, a4, a5);
    /* dd983 */ eax = *(u32*)(rsp + 0x2C);
    /* dd987 */ /* cmp *(u32*)(g_dfcd60), eax */
    /* dd98d */ *(u8*)(g_dfcbf0) = 0x0;
    /* dd994 */ if (/* e */ flags) goto L_dd9dc;
    /* dd996 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dd99b */ /* test eax, eax */
    /* dd99d */ if (((eax & eax) != 0)) goto L_dd9dc;
    /* dd99f */ rdi = r12;
    /* dd9a2 */ fn_d9f20(a0, a1, a2, a3, a4, a5);
    /* dd9a7 */ /* test al, al */
    /* dd9a9 */ if (((al & al) == 0)) goto L_dd9dc;
    /* dd9ab */ rax = *(u64*)(rsp + 0x18);
    /* dd9b0 */ /* cmp *(u64*)(r12 + 0x2E0), rax */
    /* dd9b8 */ if ((*(u64*)(r12 + 0x2E0) != rax)) goto L_dd9dc;
    /* dd9ba */ /* cmp *(u32*)(rax + 0xB0), 0x1 */
    /* dd9c1 */ if ((*(u32*)(rax + 0xB0) != 0x1)) goto L_dd9dc;
    /* dd9c3 */ rax = *(u64*)(g_141990);
    /* dd9ca */ rdi = *(u64*)(rsp + 0x18);
    /* dd9cf */ esi ^= esi;
    /* dd9d1 */ rax = *(u64*)(rax);
    /* dd9d4 */ rax += 0x28544B0;
    /* dd9da */ call rax;

    L_dd9dc:
    /* dd9dc */ *(u32*)(g_dfcd70)++;

    L_dd9e2:
    /* dd9e2 */ rsp += 0x358;
    /* dd9e9 */ pop(rbx);
    /* dd9ea */ pop(rbp);
    /* dd9eb */ pop(r12);
    /* dd9ed */ pop(r13);
    /* dd9ef */ pop(r14);
    /* dd9f1 */ pop(r15);
    /* dd9f3 */ return rax;
}
