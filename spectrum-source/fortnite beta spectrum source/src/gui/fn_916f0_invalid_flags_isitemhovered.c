// fn_916f0_invalid_flags_isitemhovered
// address 0x916f0  size 0x16a  instructions 130
// callers: fn_94590, fn_9d290, fn_9da30, fn_9dbd0, fn_afb40_call_should_only_done_while, fn_b96f0_333, fn_be970_col3f, fn_c8160, fn_d4d80_close
// calls:   fn_895f0, fn_89b20, fn_8af50, fn_91690
// str 0xe7dee "Invalid flags for IsItemHovered()!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_916f0_invalid_flags_isitemhovered(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 916f0 */ push(r12);
    /* 916f2 */ push(rbp);
    /* 916f3 */ push(rbx);
    /* 916f4 */ ebx = edi;
    /* 916f6 */ rsp -= 0x10;
    /* 916fa */ rbp = *(u64*)(g_143850);
    /* 91701 */ edi &= 0xFFFC005F;
    /* 91707 */ r12 = *(u64*)(rbp + 0x1390);
    /* 9170e */ if (/* e */ flags) goto L_9171c;
    /* 91710 */ rdi = (u64)&str_e7dee; /* "Invalid flags for IsItemHovered()!" */
    /* 91717 */ fn_8af50(a0, a1, a2, a3, a4, a5);

    L_9171c:
    /* 9171c */ /* cmp *(u8*)(rbp + 0x1EE1), 0x0 */
    /* 91723 */ if ((*(u8*)(rbp + 0x1EE1) == 0x0)) goto L_9177f;
    /* 91725 */ /* cmp *(u8*)(rbp + 0x1EE0), 0x0 */
    /* 9172c */ if ((*(u8*)(rbp + 0x1EE0) == 0x0)) goto L_9177f;
    /* 9172e */ /* ebx, 0xb */
    /* 91732 */ if (/* b */ flags) goto L_9177f;
    /* 91734 */ fn_895f0(a0, a1, a2, a3, a4, a5);
    /* 91739 */ /* test al, al */
    /* 9173b */ if (((al & al) == 0)) goto L_ext_918f1; /* outside */
    /* 91741 */ /* test *(u8*)(rbp + 0x1D75), 0x4 */
    /* 91748 */ if (((*(u8*)(rbp + 0x1D75) & 0x4) == 0)) goto L_91757;
    /* 9174a */ /* ebx, 0xa */
    /* 9174e */ if (/* b */ flags) goto L_91757;

    L_91750:
    /* 91750 */ eax ^= eax;
    /* 91752 */ goto L_ext_918f1;

    L_91757:
    /* 91757 */ /* ebx, 0xc */
    /* 9175b */ if (/* ae */ flags) goto L_ext_9185a; /* outside */
    /* 91761 */ eax = *(u32*)(rbp + 0x109C);
    /* 91767 */ edx = eax;
    /* 91769 */ edx &= 0xFFFE3FFF;
    /* 9176f */ /* test ebx, 0x1C000 */
    /* 91775 */ if (((ebx & 0x1C000) != 0)) eax = edx;
    /* 91778 */ ebx |= eax;
    /* 9177a */ goto L_ext_9185a;

    L_9177f:
    /* 9177f */ eax = *(u32*)(rbp + 0x1D78);
    /* 91785 */ /* test al, 0x1 */
    /* 91787 */ if (((al & 0x1) == 0)) goto L_91750;
    /* 91789 */ /* ebx, 0xc */
    /* 9178d */ if (/* ae */ flags) goto L_917a8;
    /* 9178f */ edx = *(u32*)(rbp + 0x1098);
    /* 91795 */ ecx = edx;
    /* 91797 */ ecx &= 0xFFFE3FFF;
    /* 9179d */ /* test ebx, 0x1C000 */
    /* 917a3 */ if (((ebx & 0x1C000) != 0)) edx = ecx;
    /* 917a6 */ ebx |= edx;

    L_917a8:
    /* 917a8 */ /* cmp *(u64*)(rbp + 0x1398), r12 */
    /* 917af */ if ((*(u64*)(rbp + 0x1398) == r12)) goto L_917c2;
    /* 917b1 */ edx = ebx;
    /* 917b3 */ eax &= 0x80;
    /* 917b8 */ edx &= 0x200;
    /* 917be */ eax |= edx;
    /* 917c0 */ if (/* e */ flags) goto L_91750;

    L_917c2:
    /* 917c2 */ r8d = *(u32*)(rbp + 0x1D70);
    /* 917c9 */ /* test bl, 0x80 */
    /* 917cc */ if (((bl & 0x80) != 0)) goto L_917f5;
    /* 917ce */ edx = *(u32*)(rbp + 0x1404);
    /* 917d4 */ /* test edx, edx */
    /* 917d6 */ if (((edx & edx) == 0)) goto L_917f5;
    /* 917d8 */ /* cmp edx, r8d */
    /* 917db */ if ((edx == r8d)) goto L_917f5;
    /* 917dd */ al = *(u8*)(rbp + 0x1411);
    /* 917e3 */ /* test al, al */
    /* 917e5 */ if (((al & al) != 0)) goto L_917f5;
    /* 917e7 */ /* cmp edx, *(u32*)(r12 + 0x8C) */
    /* 917ef */ if ((edx != *(u32*)(r12 + 0x8C))) goto L_ext_918f1; /* outside */

    L_917f5:
    /* 917f5 */ esi = ebx;
    /* 917f7 */ rdi = r12;
    /* 917fa */ fn_89b20(a0, a1, a2, a3, a4, a5);
    /* 917ff */ edx = *(u32*)(rbp + 0x1D74);
    /* 91805 */ /* test al, al */
    /* 91807 */ if (((al & al) != 0)) goto L_91813;
    /* 91809 */ /* edx, 0xd */
    /* 9180d */ if (/* ae */ flags) goto L_ext_918f1; /* outside */

    L_91813:
    /* 91813 */ /* edx, 0xa */
    /* 91817 */ if (/* ae */ flags) goto L_91823;
    /* 91819 */ /* ebx, 0xa */
    /* 9181d */ if (/* ae */ flags) goto L_91750;

    L_91823:
    /* 91823 */ /* cmp *(u32*)(r12 + 0x8C), r8d */
    /* 9182b */ if ((*(u32*)(r12 + 0x8C) != r8d)) goto L_9183c;
    /* 9182d */ /* cmp *(u8*)(r12 + 0xCE), 0x0 */
    /* 91836 */ if ((*(u8*)(r12 + 0xCE) != 0x0)) goto L_91750;

    L_9183c:
    /* 9183c */ /* edx, 0xe */
    /* 91840 */ if (/* ae */ flags) goto L_ext_9185a; /* outside */
    /* 91842 */ /* test r8d, r8d */
    /* 91845 */ if (((r8d & r8d) == 0)) goto L_ext_9185a; /* outside */
    /* 91847 */ /* ebx, 8 */
    /* 9184b */ if (/* b */ flags) goto L_ext_9185a; /* outside */
    /* 9184d */ /* cmp *(u32*)(rbp + 0x13F0), r8d */
    /* 91854 */ if ((*(u32*)(rbp + 0x13F0) != r8d)) goto L_91750;
    /* 9185a */ /* ebx, 0x10 */
    /* 9185e */ rax = *(u64*)(g_143850);
    /* 91865 */ if (/* ae */ flags) goto L_ext_91871; /* outside */
    /* 91867 */ xmm0 = *(f32*)(rax + 0x1094);
    /* 9186f */ goto L_ext_91882;
    /* 91871 */ /* ebx, 0xf */
    /* 91875 */ xmm0 = 0;
    /* 91878 */ if (/* ae */ flags) goto L_ext_9188a; /* outside */
    /* 9187a */ xmm0 = *(f32*)(rax + 0x1090);
    /* 91882 */ xmm1 = 0;
    /* 91885 */ /* asm: xmm0, xmm1 */
    /* 91888 */ if (/* a */ flags) goto L_ext_91892; /* outside */
    /* 9188a */ /* ebx, 0xd */
    /* 9188e */ al = 0x1;
    /* 91890 */ if (/* ae */ flags) goto L_ext_918f1; /* outside */
    /* 91892 */ eax = *(u32*)(rbp + 0x1D70);
    /* 91898 */ /* test eax, eax */
    /* 9189a */ if (((eax & eax) != 0)) goto L_ext_918b7; /* outside */
    /* 9189c */ rsi = (u64)(rbp + 0x1D7C);
    /* 918a3 */ rdi = r12;
    /* 918a6 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 918ac */ fn_91690(a0, a1, a2, a3, a4, a5);
    /* 918b1 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 918b7 */ /* ebx, 0x11 */
    /* 918bb */ if (/* ae */ flags) goto L_ext_918cf; /* outside */
    /* 918bd */ /* cmp *(u32*)(rbp + 0x2334), eax */
    /* 918c3 */ if ((*(u32*)(rbp + 0x2334) == eax)) goto L_ext_918cf; /* outside */
    /* 918c5 */ *(u32*)(rbp + 0x2338) = 0x0;
    /* 918cf */ /* ebx, 0xd */
    /* 918d3 */ *(u32*)(rbp + 0x2330) = eax;
    /* 918d9 */ if (/* ae */ flags) goto L_ext_918e7; /* outside */
    /* 918db */ /* cmp *(u32*)(rbp + 0x2340), eax */
    /* 918e1 */ if ((*(u32*)(rbp + 0x2340) != eax)) goto L_91750;
    /* 918e7 */ /* asm: xmm0, dword ptr [rbp + 0x2338] */
    /* 918ee */ al = (/* be */ flags ? 1 : 0); /* setbe */
    /* 918f1 */ rsp += 0x10;
    /* 918f5 */ pop(rbx);
    /* 918f6 */ pop(rbp);
    /* 918f7 */ pop(r12);
    /* 918f9 */ return rax;
}
