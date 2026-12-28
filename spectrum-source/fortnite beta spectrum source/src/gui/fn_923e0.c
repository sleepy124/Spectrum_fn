// fn_923e0
// address 0x923e0  size 0x73  instructions 394
// callers: (none)
// calls:   fn_84080, fn_86d50, fn_86e60, fn_922f0, fn_92380, fn_b1990, fn_d5a20
// global g_e8708 (width 4)
// global g_e870c (width 4)
// global g_e8710 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_923e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 923e0 */ push(r15);
    /* 923e2 */ push(r14);
    /* 923e4 */ push(r13);
    /* 923e6 */ push(r12);
    /* 923e8 */ push(rbp);
    /* 923e9 */ push(rbx);
    /* 923ea */ rbx = rdi;
    /* 923ed */ rsp -= 0x28;
    /* 923f1 */ r14 = *(u64*)(rdi);
    /* 923f4 */ rbp = *(u64*)(rdi + 0x28);
    /* 923f8 */ r12 = *(u64*)(r14 + 0x21C8);
    /* 923ff */ r15 = *(u64*)(r14 + 0x1390);
    /* 92406 */ /* test r12, r12 */
    /* 92409 */ if (((r12 & r12) == 0)) goto L_9241e;
    /* 9240b */ /* cmp *(u8*)(r12 + 0x238), 0x0 */
    /* 92414 */ if ((*(u8*)(r12 + 0x238) == 0x0)) goto L_9241e;
    /* 92416 */ rdi = r12;
    /* 92419 */ fn_b1990(a0, a1, a2, a3, a4, a5);

    L_9241e:
    /* 9241e */ ecx = *(u32*)(rbx + 0x10);
    /* 92421 */ /* test ecx, ecx */
    /* 92423 */ if (((ecx & ecx) == 0)) goto L_ext_929e1; /* outside */
    /* 92429 */ rsi = *(u64*)(g_143850);
    /* 92430 */ rdi = *(u64*)(rsi + 0x21C8);
    /* 92437 */ /* test rdi, rdi */
    /* 9243a */ if (((rdi & rdi) == 0)) goto L_92445;
    /* 9243c */ sil = *(u8*)(rdi + 0x24A);
    /* 92443 */ goto L_ext_92453;

    L_92445:
    /* 92445 */ rsi = *(u64*)(rsi + 0x1390);
    /* 9244c */ sil = *(u8*)(rsi + 0xD1);
    /* 92453 */ /* test sil, sil */
    /* 92456 */ if (((sil & sil) != 0)) goto L_ext_929e1; /* outside */
    /* 9245c */ /* cmp *(u32*)(rbp + 0xC), 0x0 */
    /* 92460 */ if ((*(u32*)(rbp + 0xC) != 0x0)) goto L_ext_92505; /* outside */
    /* 92466 */ /* test r12, r12 */
    /* 92469 */ if (((r12 & r12) == 0)) goto L_ext_92499; /* outside */
    /* 9246b */ /* cmp *(u8*)(r12 + 0x243), 0x0 */
    /* 92474 */ if ((*(u8*)(r12 + 0x243) != 0x0)) goto L_ext_92499; /* outside */
    /* 92476 */ edx = *(u32*)(rbp + 0x10);
    /* 92479 */ eax = (u64)(rdx + 0x1);
    /* 9247c */ *(u32*)(rbx + 0x8) = edx;
    /* 9247f */ /* cmp ecx, eax */
    /* 92481 */ if (((s32)ecx > (s32)eax)) ecx = eax;
    /* 92484 */ *(u32*)(rbx + 0xC) = ecx;
    /* 92487 */ /* cmp edx, ecx */
    /* 92489 */ if (((s32)edx >= (s32)ecx)) goto L_ext_929e1; /* outside */
    /* 9248f */ *(u32*)(rbp + 0x10) = eax;
    /* 92492 */ al = 0x1;
    /* 92494 */ goto L_ext_929fa;
    /* 92499 */ xmm0 = *(f32*)(r15 + 0x11C);
    /* 924a2 */ *(f32*)(rbx + 0x18) = xmm0;
    /* 924a7 */ xmm0 = 0;
    /* 924aa */ /* asm: xmm0, dword ptr [rbx + 0x14] */
    /* 924ae */ if (/* b */ flags) goto L_ext_9259b; /* outside */
    /* 924b4 */ eax = *(u32*)(rbp + 0x10);
    /* 924b7 */ rsi = (u64)(rsp + 0x14);
    /* 924bc */ rdi = (u64)(rbp + 0x18);
    /* 924c0 */ *(u16*)(rsp + 0x1C) &= 0x0;
    /* 924c6 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* 924cb */ *(u32*)(rsp + 0x14) = eax;
    /* 924cf */ eax++;
    /* 924d1 */ *(u32*)(rsp + 0x18) = eax;
    /* 924d5 */ fn_92380(a0, a1, a2, a3, a4, a5);
    /* 924da */ rdx = *(u64*)(rbp + 0x20);
    /* 924de */ eax = *(u32*)(rbp + 0x10);
    /* 924e1 */ ecx = *(u32*)(rdx);
    /* 924e3 */ edx = *(u32*)(rdx + 0x4);
    /* 924e6 */ /* cmp eax, ecx */
    /* 924e8 */ if (((s32)eax < (s32)ecx)) eax = ecx;
    /* 924eb */ *(u32*)(rbx + 0x8) = eax;
    /* 924ee */ eax = *(u32*)(rbx + 0x10);
    /* 924f1 */ /* cmp eax, edx */
    /* 924f3 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* 924f6 */ *(u32*)(rbx + 0xC) = eax;
    /* 924f9 */ *(u32*)(rbp + 0xC) = 0x1;
    /* 92500 */ goto L_ext_929ed;
    /* 92505 */ xmm0 = 0;
    /* 92508 */ /* asm: xmm0, dword ptr [rbx + 0x14] */
    /* 9250c */ r12d = *(u32*)(rbx + 0xC);
    /* 92510 */ if (/* b */ flags) goto L_ext_92984; /* outside */
    /* 92516 */ xmm1 = *(f32*)(r15 + 0x11C);
    /* 9251f */ xmm2 = *(f32*)(rbx + 0x18);
    /* 92524 */ esi = r12d;
    /* 92527 */ esi -= *(u32*)(rbx + 0x8);
    /* 9252a */ /* asm: xmm3, esi */
    /* 9252e */ xmm0 = xmm1;
    /* 92531 */ /* asm: xmm0, xmm2 */
    /* 92535 */ /* asm: xmm0, xmm3 */
    /* 92539 */ xmm3 = *(f32*)(g_e8708);
    /* 92541 */ /* asm: xmm3, xmm2 */
    /* 92544 */ *(f32*)(rbx + 0x14) = xmm0;
    /* 92549 */ if (/* ae */ flags) goto L_ext_92562; /* outside */
    /* 9254b */ /* asm: xmm2, dword ptr [rip + 0x561ba] */
    /* 92552 */ if (/* ae */ flags) goto L_ext_92562; /* outside */
    /* 92554 */ /* asm: xmm3, xmm1 */
    /* 92557 */ if (/* ae */ flags) goto L_ext_92562; /* outside */
    /* 92559 */ /* asm: xmm1, dword ptr [rip + 0x561ac] */
    /* 92560 */ if (/* b */ flags) goto L_ext_92579; /* outside */
    /* 92562 */ xmm0 = *(f32*)(r15 + 0x14C);
    /* 9256b */ /* asm: xmm0, dword ptr [r14 + 0xc64] */
    /* 92574 */ *(f32*)(rbx + 0x14) = xmm0;
    /* 92579 */ xmm1 = 0;
    /* 9257c */ dil = 0x0;
    /* 9257f */ /* asm: xmm0, xmm1 */
    /* 92582 */ sil = (/* np */ flags ? 1 : 0); /* setnp */
    /* 92586 */ if (/* ne */ flags) esi = edi;
    /* 92589 */ /* test sil, sil */
    /* 9258c */ if (((sil & sil) == 0)) goto L_ext_9259f; /* outside */
    /* 9258e */ /* cmp ecx, 0x7FFFFFFF */
    /* 92594 */ if ((ecx != 0x7FFFFFFF)) goto L_ext_9259f; /* outside */
    /* 92596 */ goto L_ext_929e1;
    /* 9259b */ r12d = *(u32*)(rbx + 0xC);
    /* 9259f */ /* asm: xmm1, dword ptr [rbp + 0x10] */
    /* 925a4 */ /* asm: xmm2, dword ptr [rbx + 0x14] */
    /* 925a9 */ /* asm: xmm0, dword ptr [rbp + 8] */
    /* 925ae */ al = *(u8*)(r14 + 0x2660);
    /* 925b5 */ r13 = (u64)(rbp + 0x18);
    /* 925b9 */ *(u8*)(rsp) = al;
    /* 925bc */ /* asm: xmm1, xmm2 */
    /* 925c0 */ /* asm: xmm0, xmm1 */
    /* 925c4 */ *(f64*)(rbx + 0x20) = xmm0;
    /* 925c9 */ /* test al, al */
    /* 925cb */ if (((al & al) == 0)) goto L_ext_925e6; /* outside */
    /* 925cd */ *(u32*)(rsp + 0x18) = ecx;
    /* 925d1 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* 925d6 */ *(u32*)(rsp + 0x14) &= 0x0;
    /* 925db */ *(u16*)(rsp + 0x1C) &= 0x0;
    /* 925e1 */ goto L_ext_927bd;
    /* 925e6 */ al = *(u8*)(r14 + 0x1F79);
    /* 925ed */ *(u8*)(rsp + 0x8) = al;
    /* 925f1 */ /* test al, al */
    /* 925f3 */ if (((al & al) == 0)) goto L_ext_92686; /* outside */
    /* 925f9 */ rcx = *(u64*)(r14 + 0x1EE8);
    /* 92600 */ /* test rcx, rcx */
    /* 92603 */ if (((rcx & rcx) == 0)) goto L_ext_9268d; /* outside */
    /* 92609 */ rax = *(u64*)(r15 + 0x3C8);
    /* 92610 */ /* cmp *(u64*)(rcx + 0x3C8), rax */
    /* 92617 */ if ((*(u64*)(rcx + 0x3C8) != rax)) goto L_ext_9268d; /* outside */
    /* 92619 */ /* asm: esi, dword ptr [r14 + 0x1fa8] */
    /* 92622 */ rdi = r13;
    /* 92625 */ /* asm: ecx, dword ptr [r14 + 0x1fb0] */
    /* 9262e */ *(u16*)(rsp + 0x1C) = 0x1;
    /* 92635 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* 9263a */ *(u32*)(rsp + 0x14) = esi;
    /* 9263e */ rsi = (u64)(rsp + 0x14);
    /* 92643 */ *(u32*)(rsp + 0x18) = ecx;
    /* 92647 */ fn_922f0(a0, a1, a2, a3, a4, a5);
    /* 9264c */ /* test *(u8*)(r14 + 0x1F7D), 0x4 */
    /* 92654 */ if (((*(u8*)(r14 + 0x1F7D) & 0x4) == 0)) goto L_ext_92686; /* outside */
    /* 92656 */ /* cmp *(u32*)(r14 + 0x1FB8), -0x1 */
    /* 9265e */ if ((*(u32*)(r14 + 0x1FB8) != -0x1)) goto L_ext_92686; /* outside */
    /* 92660 */ ecx = *(u32*)(rbx + 0x10);
    /* 92663 */ rdi = r13;
    /* 92666 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* 9266b */ *(u16*)(rsp + 0x1C) &= 0x0;
    /* 92671 */ esi = (u64)(rcx - 0x1);
    /* 92674 */ *(u32*)(rsp + 0x18) = ecx;
    /* 92678 */ *(u32*)(rsp + 0x14) = esi;
    /* 9267c */ rsi = (u64)(rsp + 0x14);
    /* 92681 */ fn_922f0(a0, a1, a2, a3, a4, a5);
    /* 92686 */ al = *(u8*)(rsp + 0x8);
    /* 9268a */ *(u8*)(rsp) = al;
    /* 9268d */ xmm0 = *(f32*)(r15 + 0x128);
    /* 92696 */ rdi = (u64)(r15 + 0x3E8);
    /* 9269d */ xmm1 = *(f32*)(r15 + 0x12C);
    /* 926a6 */ fn_84080(a0, a1, a2, a3, a4, a5);
    /* 926ab */ ecx = *(u32*)(r14 + 0x1EE4);
    /* 926b2 */ /* test ecx, ecx */
    /* 926b4 */ if (((ecx & ecx) == 0)) goto L_ext_926f0; /* outside */
    /* 926b6 */ /* cmp ecx, *(u32*)(r15 + 0x3E0) */
    /* 926bd */ if ((ecx != *(u32*)(r15 + 0x3E0))) goto L_ext_926f0; /* outside */
    /* 926bf */ /* asm: xmm0, xmm0, 0x55 */
    /* 926c3 */ /* asm: esi, xmm0 */
    /* 926c7 */ /* asm: xmm1, xmm1, 0x55 */
    /* 926cb */ rdi = r13;
    /* 926ce */ /* asm: ecx, xmm1 */
    /* 926d2 */ *(u16*)(rsp + 0x1C) = 0x1;
    /* 926d9 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* 926de */ *(u32*)(rsp + 0x14) = esi;
    /* 926e2 */ rsi = (u64)(rsp + 0x14);
    /* 926e7 */ *(u32*)(rsp + 0x18) = ecx;
    /* 926eb */ fn_922f0(a0, a1, a2, a3, a4, a5);
    /* 926f0 */ xmm1 = *(f32*)(r15 + 0x25C);
    /* 926f9 */ xmm0 = *(f32*)(r15 + 0x264);
    /* 92702 */ /* cmp *(u8*)(r14 + 0x2284), 0x0 */
    /* 9270a */ if ((*(u8*)(r14 + 0x2284) == 0x0)) goto L_ext_9277b; /* outside */
    /* 9270c */ /* cmp r15, *(u64*)(r14 + 0x22A8) */
    /* 92713 */ if ((r15 != *(u64*)(r14 + 0x22A8))) goto L_ext_9277b; /* outside */
    /* 92715 */ xmm2 = *(f32*)(r14 + 0xC64);
    /* 9271e */ /* asm: xmm1, xmm2 */
    /* 92722 */ /* asm: xmm0, xmm2 */
    /* 92726 */ /* cmp *(u8*)(r14 + 0x22B0), 0x0 */
    /* 9272e */ if ((*(u8*)(r14 + 0x22B0) == 0x0)) goto L_ext_9277b; /* outside */
    /* 92730 */ /* asm: esi, dword ptr [r14 + 0x22b8] */
    /* 92739 */ rdi = r13;
    /* 9273c */ *(f32*)(rsp + 0xC) = xmm0;
    /* 92742 */ /* asm: ecx, dword ptr [r14 + 0x22c0] */
    /* 9274b */ *(f32*)(rsp + 0x8) = xmm1;
    /* 92751 */ *(u16*)(rsp + 0x1C) = 0x1;
    /* 92758 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* 9275d */ *(u32*)(rsp + 0x14) = esi;
    /* 92761 */ rsi = (u64)(rsp + 0x14);
    /* 92766 */ *(u32*)(rsp + 0x18) = ecx;
    /* 9276a */ fn_922f0(a0, a1, a2, a3, a4, a5);
    /* 9276f */ xmm0 = *(f32*)(rsp + 0xC);
    /* 92775 */ xmm1 = *(f32*)(rsp + 0x8);
    /* 9277b */ /* cmp *(u8*)(rsp), 0x0 */
    /* 9277f */ if ((*(u8*)(rsp) == 0x0)) goto L_ext_92797; /* outside */
    /* 92781 */ eax = *(u32*)(r14 + 0x1F90);
    /* 92788 */ /* cmp eax, 0x2 */
    /* 9278b */ if ((eax == 0x2)) goto L_ext_9279b; /* outside */
    /* 9278d */ /* cmp eax, 0x3 */
    /* 92790 */ al = ((eax == 0x3) ? 1 : 0); /* sete */
    /* 92793 */ ecx ^= ecx;
    /* 92795 */ goto L_ext_927a0;
    /* 92797 */ ecx ^= ecx;
    /* 92799 */ goto L_ext_9279e;
    /* 9279b */ ecx |= 0xFFFFFFFF;
    /* 9279e */ eax ^= eax;
    /* 927a0 */ /* asm: esi, xmm1 */
    /* 927a4 */ *(u8*)(rsp + 0x1C) = 0x1;
    /* 927a9 */ *(u8*)(rsp + 0x1D) = cl;
    /* 927ad */ *(u8*)(rsp + 0x1E) = al;
    /* 927b1 */ *(u32*)(rsp + 0x14) = esi;
    /* 927b5 */ /* asm: esi, xmm0 */
    /* 927b9 */ *(u32*)(rsp + 0x18) = esi;
    /* 927bd */ rsi = (u64)(rsp + 0x14);
    /* 927c2 */ rdi = r13;
    /* 927c5 */ fn_922f0(a0, a1, a2, a3, a4, a5);
    /* 927ca */ r8 = (s32)*(u32*)(rbp + 0x18);
    /* 927ce */ rsi = *(u64*)(rbp + 0x20);
    /* 927d2 */ r9d = *(u32*)(rbx + 0x10);
    /* 927d6 */ xmm4 = *(f32*)(rbx + 0x14);
    /* 927db */ rcx = r8;
    /* 927de */ /* asm: r8, r8, 0xc */
    /* 927e2 */ xmm5 = *(f64*)(g_e8710);
    /* 927ea */ rax = rsi;
    /* 927ed */ r10d = (u64)(r9 - 0x1);
    /* 927f1 */ r8 += rsi;
    /* 927f4 */ /* cmp r8, rax */
    /* 927f7 */ if ((r8 == rax)) goto L_ext_92893; /* outside */
    /* 927fd */ /* cmp *(u8*)(rax + 0x8), 0x0 */
    /* 92801 */ if ((*(u8*)(rax + 0x8) == 0x0)) goto L_ext_9288a; /* outside */
    /* 92807 */ /* asm: xmm0, dword ptr [rax + 4] */
    /* 9280c */ /* asm: xmm2, dword ptr [rbp + 8] */
    /* 92811 */ /* asm: xmm1, xmm4 */
    /* 92815 */ edi = (s8)*(u8*)(rax + 0x9);
    /* 92819 */ /* asm: xmm3, dword ptr [r15 + 0x11c] */
    /* 92822 */ *(u8*)(rax + 0x8) = 0x0;
    /* 92826 */ /* asm: xmm0, xmm3 */
    /* 9282a */ /* asm: xmm0, xmm2 */
    /* 9282e */ /* asm: xmm0, xmm1 */
    /* 92832 */ /* asm: xmm0, xmm5 */
    /* 92836 */ /* asm: r11d, xmm0 */
    /* 9283b */ /* asm: xmm0, dword ptr [rax] */
    /* 9283f */ /* asm: xmm0, xmm3 */
    /* 92843 */ /* asm: xmm0, xmm2 */
    /* 92847 */ /* asm: xmm0, xmm1 */
    /* 9284b */ /* asm: r13d, xmm0 */
    /* 92850 */ r13d += r12d;
    /* 92853 */ r13d += edi;
    /* 92856 */ /* cmp r10d, r13d */
    /* 92859 */ edi = r13d;
    /* 9285c */ if (/* le */ flags) edi = r10d;
    /* 92860 */ /* cmp r12d, r13d */
    /* 92863 */ r13d = (s8)*(u8*)(rax + 0xA);
    /* 92868 */ if (/* g */ flags) edi = r12d;
    /* 9286c */ r11d += r12d;
    /* 9286f */ r11d += r13d;
    /* 92872 */ *(u32*)(rax) = edi;
    /* 92874 */ r13d = r11d;
    /* 92877 */ edi++;
    /* 92879 */ /* cmp r9d, r11d */
    /* 9287c */ if (((s32)r9d <= (s32)r11d)) r13d = r9d;
    /* 92880 */ /* cmp edi, r11d */
    /* 92883 */ if (((s32)edi <= (s32)r11d)) edi = r13d;
    /* 92887 */ *(u32*)(rax + 0x4) = edi;
    /* 9288a */ rax += 0xC;
    /* 9288e */ goto L_ext_927f4;
    /* 92893 */ edx = *(u32*)(rbp + 0xC);
    /* 92896 */ ecx -= edx;
    /* 92898 */ /* cmp ecx, 0x1 */
    /* 9289b */ if (((s32)ecx <= (s32)0x1)) goto L_ext_92984; /* outside */
    /* 928a1 */ r8 = (s32)edx;
    /* 928a4 */ ecx--;
    /* 928a6 */ /* asm: rax, r8, 0xc */
    /* 928aa */ rax += rsi;
    /* 928ad */ *(u64*)(rsp) = rax;
    /* 928b1 */ rax = *(u64*)(rsp);
    /* 928b5 */ rdi = r8;
    /* 928b8 */ r10d = (u64)(rcx rdx);
    /* 928bc */ r9d = *(u32*)(rax);
    /* 928bf */ /* cmp r9d, *(u32*)(rax + 0xC) */
    /* 928c3 */ if (((s32)r9d <= (s32)*(u32*)(rax + 0xC))) goto L_ext_928f6; /* outside */
    /* 928c5 */ rsi = *(u64*)(rax + 0xC);
    /* 928c9 */ r15d = *(u32*)(rax + 0x4);
    /* 928cd */ *(u32*)(rax + 0xC) = r9d;
    /* 928d1 */ r14b = *(u8*)(rax + 0x8);
    /* 928d5 */ r13b = *(u8*)(rax + 0x9);
    /* 928d9 */ r11b = *(u8*)(rax + 0xA);
    /* 928dd */ *(u64*)(rax) = rsi;
    /* 928e0 */ esi = *(u32*)(rax + 0x14);
    /* 928e3 */ *(u32*)(rax + 0x10) = r15d;
    /* 928e7 */ *(u8*)(rax + 0x14) = r14b;
    /* 928eb */ *(u32*)(rax + 0x8) = esi;
    /* 928ee */ *(u8*)(rax + 0x15) = r13b;
    /* 928f2 */ *(u8*)(rax + 0x16) = r11b;
    /* 928f6 */ rdi++;
    /* 928f9 */ rax += 0xC;
    /* 928fd */ /* cmp r10d, edi */
    /* 92900 */ if (((s32)r10d > (s32)edi)) goto L_ext_928bc; /* outside */
    /* 92902 */ ecx--;
    /* 92904 */ if (/* ne */ flags) goto L_ext_928b1; /* outside */
    /* 92906 */ r14 = -0x5555555555555555;
    /* 92910 */ edx++;
    /* 92912 */ eax = *(u32*)(rbp + 0x18);
    /* 92915 */ /* cmp edx, eax */
    /* 92917 */ if (((s32)edx >= (s32)eax)) goto L_ext_92984; /* outside */
    /* 92919 */ r13d = (u64)(rdx - 0x1);
    /* 9291d */ r8 = *(u64*)(rbp + 0x20);
    /* 92921 */ rsi = (s32)r13d;
    /* 92924 */ /* asm: rsi, rsi, 0xc */
    /* 92928 */ rcx = (u64)(rsi + 0xC);
    /* 9292c */ r9 = (u64)(r8 rsi);
    /* 92930 */ rdi = (u64)(r8 rcx);
    /* 92934 */ r10d = *(u32*)(r9 + 0x4);
    /* 92938 */ r11d = *(u32*)(rdi);
    /* 9293b */ /* cmp r10d, r11d */
    /* 9293e */ if (((s32)r10d < (s32)r11d)) goto L_ext_92980; /* outside */
    /* 92940 */ edx = *(u32*)(r9);
    /* 92943 */ rsi = (u64)(r8 rsi + 0x18);
    /* 92948 */ /* cmp edx, r11d */
    /* 9294b */ if (((s32)edx > (s32)r11d)) edx = r11d;
    /* 9294f */ *(u32*)(r9) = edx;
    /* 92952 */ edx = *(u32*)(rdi + 0x4);
    /* 92955 */ /* cmp edx, r10d */
    /* 92958 */ if (((s32)edx < (s32)r10d)) edx = r10d;
    /* 9295c */ rcx >>= 0x2;
    /* 92960 */ rcx *= r14;
    /* 92964 */ *(u32*)(r9 + 0x4) = edx;
    /* 92968 */ rdx = (s32)eax;
    /* 9296b */ rdx--;
    /* 9296e */ rdx -= rcx;
    /* 92971 */ /* asm: rdx, rdx, 0xc */
    /* 92975 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 9297a */ *(u32*)(rbp + 0x18)--;
    /* 9297d */ edx = r13d;
    /* 92980 */ edx++;
    /* 92982 */ goto L_ext_92912;
    /* 92984 */ esi = *(u32*)(rbx + 0x10);
    /* 92987 */ edx = *(u32*)(rbp + 0xC);
    /* 9298a */ /* cmp edx, *(u32*)(rbp + 0x18) */
    /* 9298d */ if (((s32)edx >= (s32)*(u32*)(rbp + 0x18))) goto L_ext_929d1; /* outside */
    /* 9298f */ rax = (s32)edx;
    /* 92992 */ ecx = r12d;
    /* 92995 */ /* asm: rax, rax, 0xc */
    /* 92999 */ rax += *(u64*)(rbp + 0x20);
    /* 9299d */ edi = *(u32*)(rax);
    /* 9299f */ eax = *(u32*)(rax + 0x4);
    /* 929a2 */ /* cmp edi, r12d */
    /* 929a5 */ if (((s32)edi >= (s32)r12d)) ecx = edi;
    /* 929a8 */ /* cmp esi, eax */
    /* 929aa */ if (((s32)esi <= (s32)eax)) eax = esi;
    /* 929ad */ edx++;
    /* 929af */ *(u32*)(rbx + 0x8) = ecx;
    /* 929b2 */ *(u32*)(rbx + 0xC) = eax;
    /* 929b5 */ *(u32*)(rbp + 0xC) = edx;
    /* 929b8 */ /* cmp ecx, eax */
    /* 929ba */ if (((s32)ecx >= (s32)eax)) goto L_ext_92987; /* outside */
    /* 929bc */ /* cmp edi, r12d */
    /* 929bf */ if (((s32)edi <= (s32)r12d)) goto L_ext_92492; /* outside */
    /* 929c5 */ esi = ecx;
    /* 929c7 */ rdi = rbx;
    /* 929ca */ fn_86d50(a0, a1, a2, a3, a4, a5);
    /* 929cf */ goto L_ext_929ed;
    /* 929d1 */ /* cmp esi, 0x7FFFFFFF */
    /* 929d7 */ if ((esi == 0x7FFFFFFF)) goto L_ext_929e1; /* outside */
    /* 929d9 */ rdi = rbx;
    /* 929dc */ fn_86d50(a0, a1, a2, a3, a4, a5);
    /* 929e1 */ rdi = rbx;
    /* 929e4 */ fn_86e60(a0, a1, a2, a3, a4, a5);
    /* 929e9 */ eax ^= eax;
    /* 929eb */ goto L_ext_929fa;
    /* 929ed */ eax = *(u32*)(rbx + 0xC);
    /* 929f0 */ /* cmp *(u32*)(rbx + 0x8), eax */
    /* 929f3 */ if (((s32)*(u32*)(rbx + 0x8) >= (s32)eax)) goto L_ext_929e1; /* outside */
    /* 929f5 */ goto L_ext_92492;
    /* 929fa */ rsp += 0x28;
    /* 929fe */ pop(rbx);
    /* 929ff */ pop(rbp);
    /* 92a00 */ pop(r12);
    /* 92a02 */ pop(r13);
    /* 92a04 */ pop(r14);
    /* 92a06 */ pop(r15);
    /* 92a08 */ return rax;
}
