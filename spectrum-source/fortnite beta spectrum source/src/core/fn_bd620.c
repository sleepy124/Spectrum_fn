// fn_bd620
// address 0xbd620  size 0x274  instructions 312
// callers: fn_c6b20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bd620(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bd620 */ /* cmp edi, 0x5 */
    /* bd623 */ if ((edi == 0x5)) goto L_bd858;
    /* bd629 */ if (/* g */ flags) goto L_bd651;
    /* bd62b */ /* cmp edi, 0x2 */
    /* bd62e */ if ((edi == 0x2)) goto L_bd71b;
    /* bd634 */ if (/* g */ flags) goto L_bd643;
    /* bd636 */ /* test edi, edi */
    /* bd638 */ if (((edi & edi) == 0)) goto L_bd674;
    /* bd63a */ edi--;
    /* bd63c */ if (/* e */ flags) goto L_bd6e0;
    /* bd642 */ return rax;

    L_bd643:
    /* bd643 */ /* cmp edi, 0x3 */
    /* bd646 */ if ((edi != 0x3)) goto L_bd7e6;
    /* bd64c */ goto L_bd7a1;

    L_bd651:
    /* bd651 */ /* cmp edi, 0x8 */
    /* bd654 */ if ((edi == 0x8)) goto L_ext_bd96e; /* outside */
    /* bd65a */ if (/* g */ flags) goto L_bd66a;
    /* bd65c */ /* cmp edi, 0x6 */
    /* bd65f */ if ((edi != 0x6)) goto L_ext_bd92a; /* outside */
    /* bd665 */ goto L_ext_bd894;

    L_bd66a:
    /* bd66a */ /* cmp edi, 0x9 */
    /* bd66d */ if ((edi == 0x9)) goto L_ext_bd991; /* outside */
    /* bd673 */ return rax;

    L_bd674:
    /* bd674 */ /* cmp esi, 0x2B */
    /* bd677 */ if ((esi != 0x2B)) goto L_bd6af;
    /* bd679 */ al = *(u8*)(r8);
    /* bd67c */ sil = *(u8*)(rcx);
    /* bd67f */ /* test al, al */
    /* bd681 */ if (((al & al) /* ns */)) goto L_bd698;
    /* bd683 */ ecx = (s8)al;
    /* bd686 */ push(-0x80);
    /* bd688 */ pop(rdi);
    /* bd689 */ r8d = (s8)sil;
    /* bd68d */ edi -= ecx;
    /* bd68f */ cl = 0x80;
    /* bd691 */ /* cmp r8d, edi */
    /* bd694 */ if (((s32)r8d >= (s32)edi)) goto L_bd6f8;
    /* bd696 */ goto L_bd6fb;

    L_bd698:
    /* bd698 */ if (/* e */ flags) goto L_bd6f8;
    /* bd69a */ ecx = (s8)al;
    /* bd69d */ push(0x7F);
    /* bd69f */ pop(rdi);
    /* bd6a0 */ r8d = (s8)sil;
    /* bd6a4 */ edi -= ecx;
    /* bd6a6 */ cl = 0x7F;
    /* bd6a8 */ /* cmp r8d, edi */
    /* bd6ab */ if (((s32)r8d <= (s32)edi)) goto L_bd6f8;
    /* bd6ad */ goto L_bd6fb;

    L_bd6af:
    /* bd6af */ /* cmp esi, 0x2D */
    /* bd6b2 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd6b8 */ al = *(u8*)(r8);
    /* bd6bb */ sil = *(u8*)(rcx);
    /* bd6be */ /* test al, al */
    /* bd6c0 */ if (((al & al) /* le */)) goto L_bd6ce;
    /* bd6c2 */ edi = (u64)(rax - 0x80);
    /* bd6c5 */ cl = 0x80;
    /* bd6c7 */ /* cmp sil, dil */
    /* bd6ca */ if (((s8)sil >= (s8)dil)) goto L_bd6da;
    /* bd6cc */ goto L_bd6fb;

    L_bd6ce:
    /* bd6ce */ if (/* e */ flags) goto L_bd6da;
    /* bd6d0 */ edi = (u64)(rax + 0x7F);
    /* bd6d3 */ cl = 0x7F;
    /* bd6d5 */ /* cmp sil, dil */
    /* bd6d8 */ if (((s8)sil > (s8)dil)) goto L_bd6fb;

    L_bd6da:
    /* bd6da */ esi -= eax;
    /* bd6dc */ ecx = esi;
    /* bd6de */ goto L_bd6fb;

    L_bd6e0:
    /* bd6e0 */ /* cmp esi, 0x2B */
    /* bd6e3 */ if ((esi != 0x2B)) goto L_bd6fe;
    /* bd6e5 */ al = *(u8*)(r8);
    /* bd6e8 */ sil = *(u8*)(rcx);
    /* bd6eb */ /* test al, al */
    /* bd6ed */ if (((al & al) == 0)) goto L_bd6f8;
    /* bd6ef */ edi = eax;
    /* bd6f1 */ cl = 0xFF;
    /* bd6f3 */ dil += sil;
    /* bd6f6 */ if (/* b */ flags) goto L_bd6fb;

    L_bd6f8:
    /* bd6f8 */ ecx = (u64)(rax rsi);

    L_bd6fb:
    /* bd6fb */ *(u8*)(rdx) = cl;
    /* bd6fd */ return rax;

    L_bd6fe:
    /* bd6fe */ /* cmp esi, 0x2D */
    /* bd701 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd707 */ cl = *(u8*)(rcx);
    /* bd709 */ sil = *(u8*)(r8);
    /* bd70c */ eax = ecx;
    /* bd70e */ eax -= esi;
    /* bd710 */ /* cmp cl, sil */
    /* bd713 */ cl = 0x0;
    /* bd715 */ if (/* b */ flags) eax = ecx;
    /* bd718 */ *(u8*)(rdx) = al;
    /* bd71a */ return rax;

    L_bd71b:
    /* bd71b */ /* cmp esi, 0x2B */
    /* bd71e */ if ((esi != 0x2B)) goto L_bd762;
    /* bd720 */ ax = *(u16*)(r8);
    /* bd724 */ si = *(u16*)(rcx);
    /* bd727 */ /* test ax, ax */
    /* bd72a */ if (((ax & ax) /* ns */)) goto L_bd746;
    /* bd72c */ ecx = (s16)ax;
    /* bd72f */ edi = 0xFFFF8000;
    /* bd734 */ r8d = (s16)si;
    /* bd738 */ edi -= ecx;
    /* bd73a */ ecx = 0xFFFF8000;
    /* bd73f */ /* cmp r8d, edi */
    /* bd742 */ if (((s32)r8d >= (s32)edi)) goto L_bd7bc;
    /* bd744 */ goto L_bd7bf;

    L_bd746:
    /* bd746 */ if (/* e */ flags) goto L_bd7bc;
    /* bd748 */ ecx = (s16)ax;
    /* bd74b */ edi = 0x7FFF;
    /* bd750 */ r8d = (s16)si;
    /* bd754 */ edi -= ecx;
    /* bd756 */ ecx = 0x7FFF;
    /* bd75b */ /* cmp r8d, edi */
    /* bd75e */ if (((s32)r8d <= (s32)edi)) goto L_bd7bc;
    /* bd760 */ goto L_bd7bf;

    L_bd762:
    /* bd762 */ /* cmp esi, 0x2D */
    /* bd765 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd76b */ ax = *(u16*)(r8);
    /* bd76f */ si = *(u16*)(rcx);
    /* bd772 */ /* test ax, ax */
    /* bd775 */ if (((ax & ax) /* le */)) goto L_bd789;
    /* bd777 */ edi = (u64)(rax - 0x8000);
    /* bd77d */ ecx = 0xFFFF8000;
    /* bd782 */ /* cmp si, di */
    /* bd785 */ if (((s16)si >= (s16)di)) goto L_bd79b;
    /* bd787 */ goto L_bd7bf;

    L_bd789:
    /* bd789 */ if (/* e */ flags) goto L_bd79b;
    /* bd78b */ edi = (u64)(rax + 0x7FFF);
    /* bd791 */ ecx = 0x7FFF;
    /* bd796 */ /* cmp si, di */
    /* bd799 */ if (((s16)si > (s16)di)) goto L_bd7bf;

    L_bd79b:
    /* bd79b */ esi -= eax;
    /* bd79d */ ecx = esi;
    /* bd79f */ goto L_bd7bf;

    L_bd7a1:
    /* bd7a1 */ /* cmp esi, 0x2B */
    /* bd7a4 */ if ((esi != 0x2B)) goto L_bd7c3;
    /* bd7a6 */ ax = *(u16*)(r8);
    /* bd7aa */ si = *(u16*)(rcx);
    /* bd7ad */ /* test ax, ax */
    /* bd7b0 */ if (((ax & ax) == 0)) goto L_bd7bc;
    /* bd7b2 */ edi = eax;
    /* bd7b4 */ ecx |= 0xFFFFFFFF;
    /* bd7b7 */ di += si;
    /* bd7ba */ if (/* b */ flags) goto L_bd7bf;

    L_bd7bc:
    /* bd7bc */ ecx = (u64)(rax rsi);

    L_bd7bf:
    /* bd7bf */ *(u16*)(rdx) = cx;
    /* bd7c2 */ return rax;

    L_bd7c3:
    /* bd7c3 */ /* cmp esi, 0x2D */
    /* bd7c6 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd7cc */ cx = *(u16*)(rcx);
    /* bd7cf */ si = *(u16*)(r8);
    /* bd7d3 */ eax = ecx;
    /* bd7d5 */ eax -= esi;
    /* bd7d7 */ /* cmp cx, si */
    /* bd7da */ ecx = 0x0;
    /* bd7df */ if (/* b */ flags) eax = ecx;
    /* bd7e2 */ *(u16*)(rdx) = ax;
    /* bd7e5 */ return rax;

    L_bd7e6:
    /* bd7e6 */ /* cmp esi, 0x2B */
    /* bd7e9 */ if ((esi != 0x2B)) goto L_bd81d;
    /* bd7eb */ eax = *(u32*)(r8);
    /* bd7ee */ esi = *(u32*)(rcx);
    /* bd7f0 */ /* test eax, eax */
    /* bd7f2 */ if (((eax & eax) /* ns */)) goto L_bd806;
    /* bd7f4 */ edi = 0x80000000;
    /* bd7f9 */ ecx = 0x80000000;
    /* bd7fe */ edi -= eax;
    /* bd800 */ /* cmp esi, edi */
    /* bd802 */ if (((s32)esi >= (s32)edi)) goto L_bd818;
    /* bd804 */ goto L_bd855;

    L_bd806:
    /* bd806 */ if (/* e */ flags) goto L_bd818;
    /* bd808 */ edi = 0x7FFFFFFF;
    /* bd80d */ ecx = 0x7FFFFFFF;
    /* bd812 */ edi -= eax;
    /* bd814 */ /* cmp esi, edi */
    /* bd816 */ if (((s32)esi > (s32)edi)) goto L_bd855;

    L_bd818:
    /* bd818 */ ecx = (u64)(rax rsi);
    /* bd81b */ goto L_bd855;

    L_bd81d:
    /* bd81d */ /* cmp esi, 0x2D */
    /* bd820 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd826 */ eax = *(u32*)(r8);
    /* bd829 */ esi = *(u32*)(rcx);
    /* bd82b */ /* test eax, eax */
    /* bd82d */ if (((eax & eax) /* le */)) goto L_bd840;
    /* bd82f */ edi = (u64)(rax - 0x80000000);
    /* bd835 */ ecx = 0x80000000;
    /* bd83a */ /* cmp esi, edi */
    /* bd83c */ if (((s32)esi >= (s32)edi)) goto L_bd851;
    /* bd83e */ goto L_bd855;

    L_bd840:
    /* bd840 */ if (/* e */ flags) goto L_bd851;
    /* bd842 */ edi = (u64)(rax + 0x7FFFFFFF);
    /* bd848 */ ecx = 0x7FFFFFFF;
    /* bd84d */ /* cmp esi, edi */
    /* bd84f */ if (((s32)esi > (s32)edi)) goto L_bd855;

    L_bd851:
    /* bd851 */ esi -= eax;
    /* bd853 */ ecx = esi;

    L_bd855:
    /* bd855 */ *(u32*)(rdx) = ecx;
    /* bd857 */ return rax;

    L_bd858:
    /* bd858 */ /* cmp esi, 0x2B */
    /* bd85b */ if ((esi != 0x2B)) goto L_bd875;
    /* bd85d */ eax = *(u32*)(r8);
    /* bd860 */ ecx = *(u32*)(rcx);
    /* bd862 */ /* test eax, eax */
    /* bd864 */ if (((eax & eax) == 0)) goto L_bd86f;
    /* bd866 */ edi = eax;
    /* bd868 */ esi |= 0xFFFFFFFF;
    /* bd86b */ edi += ecx;
    /* bd86d */ if (/* b */ flags) goto L_bd872;

    L_bd86f:
    /* bd86f */ esi = (u64)(rax rcx);

    L_bd872:
    /* bd872 */ *(u32*)(rdx) = esi;
    /* bd874 */ return rax;

    L_bd875:
    /* bd875 */ /* cmp esi, 0x2D */
    /* bd878 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd87e */ ecx = *(u32*)(rcx);
    /* bd880 */ esi = *(u32*)(r8);
    /* bd883 */ eax = ecx;
    /* bd885 */ eax -= esi;
    /* bd887 */ /* cmp ecx, esi */
    /* bd889 */ ecx = 0x0;
    /* bd88e */ if (/* b */ flags) eax = ecx;
    /* bd891 */ *(u32*)(rdx) = eax;
    /* bd893 */ return rax;
    /* bd894 */ /* cmp esi, 0x2B */
    /* bd897 */ if ((esi != 0x2B)) goto L_ext_bd8df; /* outside */
    /* bd899 */ rsi = *(u64*)(r8);
    /* bd89c */ rcx = *(u64*)(rcx);
    /* bd89f */ /* test rsi, rsi */
    /* bd8a2 */ if (((rsi & rsi) /* ns */)) goto L_ext_bd8bb; /* outside */
    /* bd8a4 */ push(0x1);
    /* bd8a6 */ pop(rax);
    /* bd8a7 */ rax <<= 0x3F;
    /* bd8ab */ rdi = rax;
    /* bd8ae */ rdi -= rsi;
    /* bd8b1 */ /* cmp rcx, rdi */
    /* bd8b4 */ if (((s64)rcx >= (s64)rdi)) goto L_ext_bd8d6; /* outside */
    /* bd8b6 */ goto L_ext_bd96a;
    /* bd8bb */ if (/* e */ flags) goto L_ext_bd8d6; /* outside */
    /* bd8bd */ rax = 0x7FFFFFFFFFFFFFFF;
    /* bd8c7 */ rdi = rax;
    /* bd8ca */ rdi -= rsi;
    /* bd8cd */ /* cmp rcx, rdi */
    /* bd8d0 */ if (((s64)rcx > (s64)rdi)) goto L_ext_bd96a; /* outside */
    /* bd8d6 */ rax = (u64)(rsi rcx);
    /* bd8da */ goto L_ext_bd96a;
    /* bd8df */ /* cmp esi, 0x2D */
    /* bd8e2 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd8e8 */ rsi = *(u64*)(r8);
    /* bd8eb */ rcx = *(u64*)(rcx);
    /* bd8ee */ /* test rsi, rsi */
    /* bd8f1 */ if (((rsi & rsi) /* le */)) goto L_ext_bd905; /* outside */
    /* bd8f3 */ push(0x1);
    /* bd8f5 */ pop(rax);
    /* bd8f6 */ rax <<= 0x3F;
    /* bd8fa */ rdi = (u64)(rsi rax);
    /* bd8fe */ /* cmp rcx, rdi */
    /* bd901 */ if (((s64)rcx >= (s64)rdi)) goto L_ext_bd923; /* outside */
    /* bd903 */ goto L_ext_bd96a;
    /* bd905 */ if (/* e */ flags) goto L_ext_bd923; /* outside */
    /* bd907 */ rdi = 0x7FFFFFFFFFFFFFFF;
    /* bd911 */ rax = 0x7FFFFFFFFFFFFFFF;
    /* bd91b */ rdi += rsi;
    /* bd91e */ /* cmp rcx, rdi */
    /* bd921 */ if (((s64)rcx > (s64)rdi)) goto L_ext_bd96a; /* outside */
    /* bd923 */ /* asm: rcx, rax */
    /* bd925 */ rax -= rsi;
    /* bd928 */ goto L_ext_bd96a;
    /* bd92a */ /* cmp esi, 0x2B */
    /* bd92d */ if ((esi != 0x2B)) goto L_ext_bd94d; /* outside */
    /* bd92f */ rax = *(u64*)(r8);
    /* bd932 */ rcx = *(u64*)(rcx);
    /* bd935 */ /* test rax, rax */
    /* bd938 */ if (((rax & rax) == 0)) goto L_ext_bd945; /* outside */
    /* bd93a */ rdi = rax;
    /* bd93d */ push(-0x1);
    /* bd93f */ pop(rsi);
    /* bd940 */ rdi += rcx;
    /* bd943 */ if (/* b */ flags) goto L_ext_bd949; /* outside */
    /* bd945 */ rsi = (u64)(rax rcx);
    /* bd949 */ *(u64*)(rdx) = rsi;
    /* bd94c */ return rax;
    /* bd94d */ /* cmp esi, 0x2D */
    /* bd950 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd952 */ rcx = *(u64*)(rcx);
    /* bd955 */ rsi = *(u64*)(r8);
    /* bd958 */ rax = rcx;
    /* bd95b */ rax -= rsi;
    /* bd95e */ /* cmp rcx, rsi */
    /* bd961 */ ecx = 0x0;
    /* bd966 */ if (/* b */ flags) rax = rcx;
    /* bd96a */ *(u64*)(rdx) = rax;
    /* bd96d */ return rax;
    /* bd96e */ /* cmp esi, 0x2B */
    /* bd971 */ if ((esi != 0x2B)) goto L_ext_bd97e; /* outside */
    /* bd973 */ xmm0 = *(f32*)(rcx);
    /* bd977 */ /* asm: xmm0, dword ptr [r8] */
    /* bd97c */ goto L_ext_bd98c;
    /* bd97e */ /* cmp esi, 0x2D */
    /* bd981 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd983 */ xmm0 = *(f32*)(rcx);
    /* bd987 */ /* asm: xmm0, dword ptr [r8] */
    /* bd98c */ *(f32*)(rdx) = xmm0;
    /* bd990 */ return rax;
    /* bd991 */ /* cmp esi, 0x2B */
    /* bd994 */ if ((esi != 0x2B)) goto L_ext_bd9a1; /* outside */
    /* bd996 */ xmm0 = *(f64*)(rcx);
    /* bd99a */ /* asm: xmm0, qword ptr [r8] */
    /* bd99f */ goto L_ext_bd9af;
    /* bd9a1 */ /* cmp esi, 0x2D */
    /* bd9a4 */ if ((esi != 0x2D)) goto L_ext_bd9b3; /* outside */
    /* bd9a6 */ xmm0 = *(f64*)(rcx);
    /* bd9aa */ /* asm: xmm0, qword ptr [r8] */
    /* bd9af */ *(f64*)(rdx) = xmm0;
    /* bd9b3 */ return rax;
}
