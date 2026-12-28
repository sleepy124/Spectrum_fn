// fn_d7540
// address 0xd7540  size 0x167  instructions 281
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d6310, fn_d6660, fn_d6da0, fn_d70e0, fn_d8080, imp_1c980, imp_1c9b0
// global g_d6ad0 (width 8)
// global g_f16f0 (width 8)
// global g_f1bd8 (width 8)
// global g_d49048 (width 8)
// global g_d4be78 (width 8)
// global g_d4bf58 (width 8)
// global g_d4c950 (width 8)
// global g_d4c958 (width 8)
// global g_d4c960 (width 8)
// global g_d6ecb0 (width 8)
// global g_d6ecb8 (width 4)
// global g_d6ecc0 (width 8)
// global g_d6ecc8 (width 8)
// global g_d6ecd0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d7540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d7540 */ push(rbp);
    /* d7541 */ rbp = rsp;
    /* d7544 */ push(r15);
    /* d7546 */ push(r14);
    /* d7548 */ push(rbx);
    /* d7549 */ rsp -= 0x108;
    /* d7550 */ /* asm: xmm0, xmmword ptr [rbp + 0x28] */
    /* d7555 */ /* asm: xmm3, xmmword ptr [rbp + 0x10] */
    /* d755a */ eax ^= eax;
    /* d755c */ /* asm: xmm1, xmm0, xmm3 */
    /* d7560 */ /* asm: xmm0, xmm1, xmm1, 1 */
    /* d7565 */ /* asm: xmm2, xmm1, xmm1 */
    /* d7569 */ /* asm: xmm4, xmm0, xmm0 */
    /* d756d */ /* asm: xmm2, xmm2, xmm4 */
    /* d7571 */ /* asm: xmm4, qword ptr [rip + 0xc71acf] */
    /* d7579 */ /* asm: xmm2, xmm2, xmm2 */
    /* d757d */ /* asm: xmm4, xmm2 */
    /* d7581 */ if (/* ae */ flags) goto L_ext_d7ba3; /* outside */
    /* d7587 */ rax = (u64)(rbp + 0x28);
    /* d758b */ rcx = (u64)(rbp + 0x10);
    /* d758f */ /* asm: xmmword ptr [rbp - 0xa0], xmm3 */
    /* d7597 */ /* asm: xmmword ptr [rbp - 0x80], xmm2 */
    /* d759c */ rbx = rdi;
    /* d759f */ /* asm: xmmword ptr [rbp - 0x90], xmm4 */
    /* d75a7 */ /* asm: xmmword ptr [rbp - 0x50], xmm1 */
    /* d75ac */ /* asm: xmm2, qword ptr [rcx + 0x10] */
    /* d75b1 */ /* asm: xmm3, qword ptr [rax + 0x10] */
    /* d75b6 */ /* asm: qword ptr [rbp - 0xb8], xmm2 */
    /* d75be */ /* asm: qword ptr [rbp - 0xa8], xmm3 */
    /* d75c6 */ fn_d6310(a0, a1, a2, a3, a4, a5);
    /* d75cb */ /* asm: qword ptr [rbp - 0xb0], xmm0 */
    /* d75d3 */ /* asm: xmm0, xmm0, xmm0 */
    /* d75d7 */ /* asm: xmmword ptr [rbp - 0xf0], xmm0 */
    /* d75df */ *(u64*)(rbp - 0xE0) = 0x0;
    /* d75ea */ rdi = rbx;
    /* d75ed */ rax = *(u64*)(rbp - 0xE0);
    /* d75f4 */ *(u64*)(rsp + 0x10) = rax;
    /* d75f9 */ /* asm: xmm0, xmmword ptr [rbp - 0xf0] */
    /* d7601 */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d7606 */ fn_d6da0(a0, a1, a2, a3, a4, a5);
    /* d760b */ rax = *(u64*)(g_d4be78);
    /* d7612 */ rcx = rax;
    /* d7615 */ rcx >>= 0x20;
    /* d7619 */ /* test eax, eax */
    /* d761b */ dl = (((eax & eax) /* s */) ? 1 : 0); /* sets */
    /* d761e */ /* test ecx, ecx */
    /* d7620 */ cl = (((ecx & ecx) /* le */) ? 1 : 0); /* setle */
    /* d7623 */ cl |= dl;
    /* d7625 */ if (/* e */ flags) goto L_d762b;

    L_d7627:
    /* d7627 */ ecx ^= ecx;
    /* d7629 */ goto L_ext_d76a7;

    L_d762b:
    /* d762b */ rcx = *(u64*)(g_d4c950);
    /* d7632 */ /* test rcx, rcx */
    /* d7635 */ if (((rcx & rcx) == 0)) goto L_d765e;
    /* d7637 */ rdi = (u64)(rbp - 0x38);
    /* d763b */ *(u64*)(rbp - 0x38) = rax;
    /* d763f */ call rcx;
    /* d7641 */ /* test rax, rax */
    /* d7644 */ if (((rax & rax) == 0)) goto L_d7627;
    /* d7646 */ /* asm: xmm1, xmmword ptr [rbp - 0x80] */
    /* d764b */ /* asm: xmm4, xmmword ptr [rbp - 0x50] */
    /* d7650 */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d7654 */ if (((*(u8*)(rax + 0x8) & 0x30) == 0)) goto L_ext_d78d9; /* outside */
    /* d765a */ ecx ^= ecx;
    /* d765c */ goto L_ext_d76b1;

    L_d765e:
    /* d765e */ edi = 0x12D69C50;
    /* d7663 */ rdi += *(u64*)(g_d4c960);
    /* d766a */ *(u64*)(rbp - 0x38) = rax;
    /* d766e */ rax = (u64)&g_d6ad0;
    /* d7675 */ rsi = (u64)(rbp - 0x70);
    /* d7679 */ edx = 0x1;
    /* d767e */ ecx = 0x30;
    /* d7683 */ r8d = 0x200000;
    /* d7689 */ *(u64*)(rbp - 0x30) = 0x0;
    /* d7691 */ *(u64*)(rbp - 0x70) = rax;
    /* d7695 */ rax = (u64)(rbp - 0x38);
    /* d7699 */ *(u64*)(rbp - 0x68) = rax;
    /* d769d */ (**(u64*)(g_d4c958))();
    /* d76a3 */ rcx = *(u64*)(rbp - 0x30);
    /* d76a7 */ /* asm: xmm1, xmmword ptr [rbp - 0x80] */
    /* d76ac */ /* asm: xmm4, xmmword ptr [rbp - 0x50] */
    /* d76b1 */ /* test rbx, rbx */
    /* d76b4 */ eax = 0xFFFFFFFF;
    /* d76b9 */ if (/* e */ flags) goto L_ext_d7ba3; /* outside */
    /* d76bf */ /* cmp rcx, rbx */
    /* d76c2 */ if ((rcx != rbx)) goto L_ext_d7ba3; /* outside */
    /* d76c8 */ /* test *(u8*)(rbx + 0x8), 0x30 */
    /* d76cc */ if (((*(u8*)(rbx + 0x8) & 0x30) != 0)) goto L_ext_d7ba3; /* outside */
    /* d76d2 */ edx = 0x12D69C50;
    /* d76d7 */ rcx = *(u64*)(rbx + 0x10);
    /* d76db */ rdx += *(u64*)(g_d4c960);
    /* d76e2 */ /* test rcx, rcx */
    /* d76e5 */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d76e9 */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d76ed */ /* cmp rcx, rdx */
    /* d76f0 */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d76f4 */ r8b |= dil;
    /* d76f7 */ if (/* ne */ flags) goto L_ext_d7721; /* outside */
    /* d76f9 */ edi ^= edi;
    /* d7700 */ rcx = *(u64*)(rcx + 0x40);
    /* d7704 */ /* test rcx, rcx */
    /* d7707 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d770b */ /* cmp edi, 0x27 */
    /* d770e */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d7712 */ sil &= r8b;
    /* d7715 */ /* cmp rcx, rdx */
    /* d7718 */ if ((rcx == rdx)) goto L_ext_d7721; /* outside */
    /* d771a */ edi++;
    /* d771c */ /* test sil, sil */
    /* d771f */ if (((sil & sil) != 0)) goto L_ext_d7700; /* outside */
    /* d7721 */ /* test sil, sil */
    /* d7724 */ if (((sil & sil) == 0)) goto L_ext_d7ba3; /* outside */
    /* d772a */ /* test *(u8*)(rbx + 0x5D), 0x2 */
    /* d772e */ if (((*(u8*)(rbx + 0x5D) & 0x2) != 0)) goto L_ext_d7ba3; /* outside */
    /* d7734 */ /* test *(u8*)(rbx + 0x1C4C), 0x2 */
    /* d773b */ if (((*(u8*)(rbx + 0x1C4C) & 0x2) != 0)) goto L_ext_d7ba3; /* outside */
    /* d7741 */ /* test *(u8*)(rbx + 0x852), 0x10 */
    /* d7748 */ if (((*(u8*)(rbx + 0x852) & 0x10) != 0)) goto L_ext_d7ba3; /* outside */
    /* d774e */ /* asm: xmm1, xmm1 */
    /* d7752 */ /* asm: xmm0, qword ptr [rbp - 0xa8] */
    /* d775a */ /* asm: xmm0, xmm0, qword ptr [rip + 0x19f8e] */
    /* d7762 */ /* asm: xmm3, qword ptr [rbp - 0xb8] */
    /* d776a */ /* asm: xmm1, xmm4, xmm1 */
    /* d776e */ /* asm: xmm4, qword ptr [rbp - 0x90] */
    /* d7776 */ /* asm: xmm2, xmm0, xmm3 */
    /* d777a */ /* asm: xmm3, xmm3, xmm3 */
    /* d777f */ /* asm: xmm0, xmm2, xmm0, xmm3 */
    /* d7785 */ /* asm: xmmword ptr [rbp - 0x50], xmm0 */
    /* d778a */ /* asm: xmm1, xmm1, xmm4 */
    /* d778e */ /* asm: xmm0, xmm1, xmmword ptr [rbp - 0xa0] */
    /* d7796 */ /* asm: xmmword ptr [rbp - 0x90], xmm0 */
    /* d779e */ /* asm: xmm0, qword ptr [rbp - 0xb0] */
    /* d77a6 */ /* asm: xmm0, xmm0, qword ptr [rip + 0x1a42a] */
    /* d77ae */ /* asm: qword ptr [rbp - 0xa0], xmm0 */
    /* d77b6 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* d77bb */ /* asm: xmm0, qword ptr [rbp - 0xa0] */
    /* d77c3 */ *(u64*)(rbp - 0x38) = 0x0;
    /* d77cb */ *(u64*)(g_d4bf58) = rax;
    /* d77d2 */ rsi = (u64)(rbp - 0x19);
    /* d77d6 */ rdi = rbx;
    /* d77d9 */ edx ^= edx;
    /* d77db */ r15d ^= r15d;
    /* d77de */ /* asm: qword ptr [rbp - 0x30], xmm0 */
    /* d77e3 */ /* asm: xmm0, xmmword ptr [rbp - 0x90] */
    /* d77eb */ *(u64*)(rbp - 0x28) = 0x0;
    /* d77f3 */ /* asm: xmmword ptr [rbp - 0x70], xmm0 */
    /* d77f8 */ /* asm: xmm0, xmmword ptr [rbp - 0x50] */
    /* d77fd */ /* asm: qword ptr [rbp - 0x60], xmm0 */
    /* d7802 */ rax = *(u64*)(rbp - 0x28);
    /* d7806 */ *(u64*)(rsp + 0x28) = rax;
    /* d780b */ /* asm: xmm0, xmmword ptr [rbp - 0x38] */
    /* d7810 */ /* asm: xmmword ptr [rsp + 0x18], xmm0 */
    /* d7816 */ rax = *(u64*)(rbp - 0x60);
    /* d781a */ *(u64*)(rsp + 0x10) = rax;
    /* d781f */ /* asm: xmm0, xmmword ptr [rbp - 0x70] */
    /* d7824 */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d7829 */ fn_d8080(a0, a1, a2, a3, a4, a5);
    /* d782e */ r14d = eax;
    /* d7831 */ r14b &= *(u8*)(rbp - 0x19);
    /* d7835 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* d783a */ rdx = *(u64*)(g_d6ecb0);
    /* d7841 */ rcx = rax;
    /* d7844 */ /* test rdx, rdx */
    /* d7847 */ sil = (((rdx & rdx) != 0) ? 1 : 0); /* setne */
    /* d784b */ rax -= rdx;
    /* d784e */ dl = (/* a */ flags ? 1 : 0); /* seta */
    /* d7851 */ dl &= sil;
    /* d7854 */ /* cmp dl, 0x1 */
    /* d7857 */ if ((dl != 0x1)) goto L_ext_d7871; /* outside */
    /* d7859 */ rax >>= 0x3;
    /* d785d */ rdx = 0x20C49BA5E353F7CF;
    /* d7867 */ rax *= rdx;
    /* d786a */ r15 = rdx;
    /* d786d */ r15 >>= 0x4;
    /* d7871 */ *(u32*)(g_d6ecb8)++;
    /* d7877 */ *(u64*)(g_d6ecc0)++;
    /* d787e */ /* test r14b, r14b */
    /* d7881 */ if (((r14b & r14b) != 0)) goto L_ext_d788a; /* outside */
    /* d7883 */ *(u64*)(g_d6ecc8)++;
    /* d788a */ eax = (u64)(r15 - 0x1);
    /* d788e */ /* cmp eax, 0xEA5E */
    /* d7893 */ eax = 0xFFFFFFFF;
    /* d7898 */ if (/* a */ flags) goto L_ext_d78a4; /* outside */
    /* d789a */ edx = r15d;
    /* d789d */ *(u64*)(g_d6ecd0) += rdx;
    /* d78a4 */ *(u64*)(g_d6ecb0) = rcx;
    /* d78ab */ rcx = *(u64*)(g_d4be78);
    /* d78b2 */ rdx = rcx;
    /* d78b5 */ rdx >>= 0x20;
    /* d78b9 */ /* test ecx, ecx */
    /* d78bb */ sil = (((ecx & ecx) /* s */) ? 1 : 0); /* sets */
    /* d78bf */ /* test edx, edx */
    /* d78c1 */ dl = (((edx & edx) /* le */) ? 1 : 0); /* setle */
    /* d78c4 */ dl |= sil;
    /* d78c7 */ if (/* e */ flags) goto L_ext_d7940; /* outside */
    /* d78c9 */ edx ^= edx;
    /* d78cb */ /* cmp rdx, rbx */
    /* d78ce */ if ((rdx != rbx)) goto L_ext_d7ba3; /* outside */
    /* d78d4 */ goto L_ext_d7a32;
    /* d78d9 */ edx = 0x12D69C50;
    /* d78de */ rcx = *(u64*)(rax + 0x10);
    /* d78e2 */ rdx += *(u64*)(g_d4c960);
    /* d78e9 */ /* test rcx, rcx */
    /* d78ec */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d78f0 */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d78f4 */ /* cmp rcx, rdx */
    /* d78f7 */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d78fb */ r8b |= dil;
    /* d78fe */ if (/* ne */ flags) goto L_ext_d7931; /* outside */
    /* d7900 */ edi ^= edi;
    /* d7910 */ rcx = *(u64*)(rcx + 0x40);
    /* d7914 */ /* test rcx, rcx */
    /* d7917 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d791b */ /* cmp edi, 0x27 */
    /* d791e */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d7922 */ sil &= r8b;
    /* d7925 */ /* cmp rcx, rdx */
    /* d7928 */ if ((rcx == rdx)) goto L_ext_d7931; /* outside */
    /* d792a */ edi++;
    /* d792c */ /* test sil, sil */
    /* d792f */ if (((sil & sil) != 0)) goto L_ext_d7910; /* outside */
    /* d7931 */ ecx ^= ecx;
    /* d7933 */ /* test sil, 0x1 */
    /* d7937 */ if (((sil & 0x1) != 0)) rcx = rax;
    /* d793b */ goto L_ext_d76b1;
    /* d7940 */ rax = *(u64*)(g_d4c950);
    /* d7947 */ /* test rax, rax */
    /* d794a */ if (((rax & rax) == 0)) goto L_ext_d79d7; /* outside */
    /* d7950 */ rdi = (u64)(rbp - 0x38);
    /* d7954 */ *(u64*)(rbp - 0x38) = rcx;
    /* d7958 */ call rax;
    /* d795a */ /* test rax, rax */
    /* d795d */ if (((rax & rax) == 0)) goto L_ext_d7a22; /* outside */
    /* d7963 */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d7967 */ rcx = rax;
    /* d796a */ eax = 0xFFFFFFFF;
    /* d796f */ if (/* ne */ flags) goto L_ext_d78c9; /* outside */
    /* d7975 */ esi = 0x12D69C50;
    /* d797a */ rdx = *(u64*)(rcx + 0x10);
    /* d797e */ rsi += *(u64*)(g_d4c960);
    /* d7985 */ /* test rdx, rdx */
    /* d7988 */ dil = (((rdx & rdx) != 0) ? 1 : 0); /* setne */
    /* d798c */ r8b = (((rdx & rdx) == 0) ? 1 : 0); /* sete */
    /* d7990 */ /* cmp rdx, rsi */
    /* d7993 */ r9b = ((rdx == rsi) ? 1 : 0); /* sete */
    /* d7997 */ r9b |= r8b;
    /* d799a */ if (/* ne */ flags) goto L_ext_d79c2; /* outside */
    /* d799c */ r8d ^= r8d;
    /* d799f */ rdx = *(u64*)(rdx + 0x40);
    /* d79a3 */ /* test rdx, rdx */
    /* d79a6 */ r9b = (((rdx & rdx) != 0) ? 1 : 0); /* setne */
    /* d79aa */ /* cmp r8d, 0x27 */
    /* d79ae */ dil = (((u32)r8d < (u32)0x27) ? 1 : 0); /* setb */
    /* d79b2 */ dil &= r9b;
    /* d79b5 */ /* cmp rdx, rsi */
    /* d79b8 */ if ((rdx == rsi)) goto L_ext_d79c2; /* outside */
    /* d79ba */ r8d++;
    /* d79bd */ /* test dil, dil */
    /* d79c0 */ if (((dil & dil) != 0)) goto L_ext_d799f; /* outside */
    /* d79c2 */ edx ^= edx;
    /* d79c4 */ /* test dil, 0x1 */
    /* d79c8 */ if (((dil & 0x1) != 0)) rdx = rcx;
    /* d79cc */ /* cmp rdx, rbx */
    /* d79cf */ if ((rdx != rbx)) goto L_ext_d7ba3; /* outside */
    /* d79d5 */ goto L_ext_d7a32;
    /* d79d7 */ edi = 0x12D69C50;
    /* d79dc */ rdi += *(u64*)(g_d4c960);
    /* d79e3 */ rax = (u64)&g_d6ad0;
    /* d79ea */ *(u64*)(rbp - 0x38) = rcx;
    /* d79ee */ rsi = (u64)(rbp - 0x70);
    /* d79f2 */ edx = 0x1;
    /* d79f7 */ ecx = 0x30;
    /* d79fc */ r8d = 0x200000;
    /* d7a02 */ *(u64*)(rbp - 0x30) = 0x0;
    /* d7a0a */ *(u64*)(rbp - 0x70) = rax;
    /* d7a0e */ rax = (u64)(rbp - 0x38);
    /* d7a12 */ *(u64*)(rbp - 0x68) = rax;
    /* d7a16 */ (**(u64*)(g_d4c958))();
    /* d7a1c */ rdx = *(u64*)(rbp - 0x30);
}
