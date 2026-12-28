// fn_d2550
// address 0xd2550  size 0x200  instructions 281
// callers: fn_d32f0, fn_d36c0
// calls:   fn_878f0, fn_8a8b0, fn_8d020, fn_b64a0, fn_b7450, fn_b75f0, fn_b7750, fn_c2960, fn_cbf40, fn_cc640, fn_d6460
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efb80 (width 16)
// global g_efc40 (width 8)
// global g_efc48 (width 4)
// global g_efc60 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d2550(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d2550 */ push(r15);
    /* d2552 */ /* asm: r8, rax */
    /* d2554 */ push(r14);
    /* d2556 */ push(r13);
    /* d2558 */ r13d = esi;
    /* d255b */ push(r12);
    /* d255d */ push(rbp);
    /* d255e */ push(rbx);
    /* d255f */ rsp -= 0x58;
    /* d2563 */ r8 = *(u64*)(rsp + 0x90);
    /* d256b */ r15d = *(u32*)(rsp + 0x98);
    /* d2573 */ rbx = *(u64*)(rsp + 0xA0);
    /* d257b */ /* cmp edx, 0x5 */
    /* d257e */ if ((edx == 0x5)) goto L_d271c;
    /* d2584 */ rsi = r9;
    /* d2587 */ r12 = rcx;
    /* d258a */ rbp = rdi;
    /* d258d */ if (/* g */ flags) goto L_d25e5;
    /* d258f */ /* cmp edx, 0x2 */
    /* d2592 */ if ((edx == 0x2)) goto L_d26a0;
    /* d2598 */ if (/* g */ flags) goto L_d25b2;
    /* d259a */ /* test edx, edx */
    /* d259c */ if (((edx & edx) == 0)) goto L_d2636;
    /* d25a2 */ edx--;
    /* d25a4 */ if (/* e */ flags) goto L_d265e;

    L_d25aa:
    /* d25aa */ r13d ^= r13d;
    /* d25ad */ goto L_ext_d32d4;

    L_d25b2:
    /* d25b2 */ /* cmp edx, 0x3 */
    /* d25b5 */ if ((edx != 0x3)) goto L_d26e5;
    /* d25bb */ edx = (u16)*(u16*)(rcx);
    /* d25be */ rcx = (u64)(rsp + 0x4C);
    /* d25c3 */ esi = r13d;
    /* d25c6 */ *(u32*)(rsp + 0x4C) = edx;
    /* d25ca */ push(rdx);
    /* d25cb */ push(rbx);
    /* d25cc */ push(r15);
    /* d25ce */ push(r8);
    /* d25d0 */ r9d = (u16)*(u16*)(r9);
    /* d25d4 */ r8d = (u16)*(u16*)(rax);
    /* d25d8 */ push(0x5);
    /* d25da */ pop(rdx);
    /* d25db */ fn_c2960(a0, a1, a2, a3, a4, a5);
    /* d25e0 */ goto L_d26c8;

    L_d25e5:
    /* d25e5 */ /* cmp edx, 0x8 */
    /* d25e8 */ if ((edx == 0x8)) goto L_ext_d32a8; /* outside */
    /* d25ee */ if (/* g */ flags) goto L_d2605;
    /* d25f0 */ /* cmp edx, 0x6 */
    /* d25f3 */ rdx = *(u64*)(g_ef650);
    /* d25fa */ if (/* ne */ flags) goto L_ext_d2d0c; /* outside */
    /* d2600 */ goto L_ext_d2750;

    L_d2605:
    /* d2605 */ /* cmp edx, 0x9 */
    /* d2608 */ if ((edx != 0x9)) goto L_d25aa;
    /* d260a */ *(u64*)(rsp + 0x90) = rbx;
    /* d2612 */ xmm1 = *(f64*)(rsi);
    /* d2616 */ r9d = r15d;
    /* d2619 */ esi = r13d;
    /* d261c */ xmm0 = *(f64*)(rax);
    /* d2620 */ push(0x9);
    /* d2622 */ pop(rdx);
    /* d2623 */ rsp += 0x58;
    /* d2627 */ pop(rbx);
    /* d2628 */ pop(rbp);
    /* d2629 */ pop(r12);
    /* d262b */ pop(r13);
    /* d262d */ pop(r14);
    /* d262f */ pop(r15);
    /* d2631 */ return fn_d1e20(a0, a1, a2, a3, a4, a5); /* tail */

    L_d2636:
    /* d2636 */ edx = (s8)*(u8*)(rcx);
    /* d2639 */ rcx = (u64)(rsp + 0x4C);
    /* d263e */ esi = r13d;
    /* d2641 */ *(u32*)(rsp + 0x4C) = edx;
    /* d2645 */ push(r10);
    /* d2647 */ push(rbx);
    /* d2648 */ push(r15);
    /* d264a */ push(r8);
    /* d264c */ r9d = (s8)*(u8*)(r9);
    /* d2650 */ r8d = (s8)*(u8*)(rax);
    /* d2654 */ push(0x4);
    /* d2656 */ pop(rdx);
    /* d2657 */ fn_cbf40(a0, a1, a2, a3, a4, a5);
    /* d265c */ goto L_d2684;

    L_d265e:
    /* d265e */ edx = (u8)*(u8*)(rcx);
    /* d2661 */ rcx = (u64)(rsp + 0x4C);
    /* d2666 */ *(u32*)(rsp + 0x4C) = edx;
    /* d266a */ push(r9);
    /* d266c */ push(rbx);
    /* d266d */ push(r15);
    /* d266f */ push(r8);
    /* d2671 */ r9d = (u8)*(u8*)(rsi);
    /* d2675 */ esi = r13d;
    /* d2678 */ r8d = (u8)*(u8*)(rax);
    /* d267c */ push(0x5);
    /* d267e */ pop(rdx);
    /* d267f */ fn_c2960(a0, a1, a2, a3, a4, a5);

    L_d2684:
    /* d2684 */ r13d = eax;
    /* d2687 */ rsp += 0x20;
    /* d268b */ /* test al, al */
    /* d268d */ if (((al & al) == 0)) goto L_ext_d32d4; /* outside */
    /* d2693 */ eax = *(u32*)(rsp + 0x4C);
    /* d2697 */ *(u8*)(r12) = al;
    /* d269b */ goto L_ext_d32d4;

    L_d26a0:
    /* d26a0 */ edx = (s16)*(u16*)(rcx);
    /* d26a3 */ rcx = (u64)(rsp + 0x4C);
    /* d26a8 */ esi = r13d;
    /* d26ab */ *(u32*)(rsp + 0x4C) = edx;
    /* d26af */ push(rdi);
    /* d26b0 */ rdi = rbp;
    /* d26b3 */ push(rbx);
    /* d26b4 */ push(r15);
    /* d26b6 */ push(r8);
    /* d26b8 */ r9d = (s16)*(u16*)(r9);
    /* d26bc */ r8d = (s16)*(u16*)(rax);
    /* d26c0 */ push(0x4);
    /* d26c2 */ pop(rdx);
    /* d26c3 */ fn_cbf40(a0, a1, a2, a3, a4, a5);

    L_d26c8:
    /* d26c8 */ r13d = eax;
    /* d26cb */ rsp += 0x20;
    /* d26cf */ /* test al, al */
    /* d26d1 */ if (((al & al) == 0)) goto L_ext_d32d4; /* outside */
    /* d26d7 */ eax = *(u32*)(rsp + 0x4C);
    /* d26db */ *(u16*)(r12) = ax;
    /* d26e0 */ goto L_ext_d32d4;

    L_d26e5:
    /* d26e5 */ *(u64*)(rsp + 0xA0) = rbx;
    /* d26ed */ esi = r13d;
    /* d26f0 */ *(u32*)(rsp + 0x98) = r15d;
    /* d26f8 */ *(u64*)(rsp + 0x90) = r8;
    /* d2700 */ r9d = *(u32*)(r9);
    /* d2703 */ r8d = *(u32*)(rax);
    /* d2706 */ push(0x4);
    /* d2708 */ pop(rdx);
    /* d2709 */ rsp += 0x58;
    /* d270d */ pop(rbx);
    /* d270e */ pop(rbp);
    /* d270f */ pop(r12);
    /* d2711 */ pop(r13);
    /* d2713 */ pop(r14);
    /* d2715 */ pop(r15);
    /* d2717 */ return fn_cbf40(a0, a1, a2, a3, a4, a5); /* tail */

    L_d271c:
    /* d271c */ *(u64*)(rsp + 0xA0) = rbx;
    /* d2724 */ *(u32*)(rsp + 0x98) = r15d;
    /* d272c */ *(u64*)(rsp + 0x90) = r8;
    /* d2734 */ r9d = *(u32*)(r9);
    /* d2737 */ r8d = *(u32*)(rax);
    /* d273a */ push(0x5);
    /* d273c */ pop(rdx);
    /* d273d */ rsp += 0x58;
    /* d2741 */ pop(rbx);
    /* d2742 */ pop(rbp);
    /* d2743 */ pop(r12);
    /* d2745 */ pop(r13);
    /* d2747 */ pop(r14);
    /* d2749 */ pop(r15);
    /* d274b */ return fn_c2960(a0, a1, a2, a3, a4, a5); /* tail */
    /* d2750 */ rax = *(u64*)(rax);
    /* d2753 */ ecx = r15d;
    /* d2756 */ rsi = *(u64*)(r9);
    /* d2759 */ ecx &= 0x20;
    /* d275c */ r14 = *(u64*)(rdx);
    /* d275f */ *(u64*)(rsp + 0x8) = rax;
    /* d2764 */ eax = r15d;
    /* d2767 */ rdx = rsi;
    /* d276a */ eax >>= 0x14;
    /* d276d */ *(u64*)(rsp) = rsi;
    /* d2771 */ *(u32*)(rsp + 0x18) = eax;
    /* d2775 */ eax = ecx;
    /* d2777 */ eax >>= 0x5;
    /* d277a */ *(u32*)(rsp + 0x1C) = eax;
    /* d277e */ rax = *(u64*)(rsp + 0x8);
    /* d2783 */ rdx -= rax;
    /* d2786 */ rax -= rsi;
    /* d2789 */ /* cmp rsi, *(u64*)(rsp + 0x8) */
    /* d278e */ if (((s64)rsi > (s64)*(u64*)(rsp + 0x8))) rax = rdx;
    /* d2792 */ edx = *(u32*)(rsp + 0x18);
    /* d2796 */ /* asm: xmm7, rax */
    /* d279b */ edx &= 0x1;
    /* d279e */ xmm1 = *(f32*)(rdi rdx * 4);
    /* d27a3 */ *(f32*)(rsp + 0x20) = xmm7;
    /* d27a9 */ xmm7 = *(f32*)(rdi rdx * 4 + 0x8);
    /* d27af */ xmm0 = xmm7;
    /* d27b2 */ *(f32*)(rsp + 0x38) = xmm7;
    /* d27b8 */ /* asm: xmm0, xmm1 */
    /* d27bc */ /* asm: xmm0, dword ptr [rip + 0x1d484] */
    /* d27c4 */ *(f32*)(rsp + 0x24) = xmm0;
    /* d27ca */ xmm0 = *(f32*)(rsp + 0x20);
    /* d27d0 */ /* asm: xmm0, dword ptr [rip + 0x1d370] */
    /* d27d8 */ xmm2 = *(f32*)(rsp + 0x24);
    /* d27de */ /* asm: xmm2, xmm0 */
    /* d27e2 */ xmm0 = *(f32*)(r14 + 0xC90);
    /* d27eb */ /* asm: xmm2, xmm0 */
    /* d27ee */ if (/* b */ flags) goto L_ext_d27f3; /* outside */
    /* d27f0 */ xmm0 = xmm2;
    /* d27f3 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* d27f9 */ xmm3 = *(f32*)(rsp + 0x24);
    /* d27ff */ /* asm: xmm1, dword ptr [rip + 0x1d351] */
    /* d2807 */ /* asm: xmm3, xmm0 */
    /* d280b */ /* asm: xmm0, dword ptr [rip + 0x1d341] */
    /* d2813 */ /* asm: xmm1, xmm0 */
    /* d2817 */ *(f32*)(rsp + 0x28) = xmm0;
    /* d281d */ *(f32*)(rsp + 0x2C) = xmm1;
    /* d2823 */ /* test ecx, ecx */
    /* d2825 */ if (((ecx & ecx) == 0)) goto L_ext_d2895; /* outside */
    /* d2827 */ xmm1 = *(f64*)(g_efc60);
    /* d282f */ xmm0 = *(f64*)(g_efc40);
    /* d2837 */ *(u64*)(rsp + 0x30) = rdx;
    /* d283c */ *(f32*)(rsp + 0x14) = xmm3;
    /* d2842 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* d2847 */ xmm3 = *(f32*)(rsp + 0x14);
    /* d284d */ rdx = *(u64*)(rsp + 0x30);
    /* d2852 */ xmm1 = *(f32*)(g_efb48);
    /* d285a */ /* asm: xmm7, xmm0 */
    /* d285e */ xmm4 = *(f32*)(g_efb54);
    /* d2866 */ *(f32*)(rsp + 0x10) = xmm7;
    /* d286c */ /* asm: xmm4, dword ptr [r14 + 0xc98] */
    /* d2875 */ xmm2 = xmm3;
    /* d2878 */ xmm0 = xmm1;
    /* d287b */ /* asm: xmm0, xmm3 */
    /* d2880 */ /* asm: xmm2, xmm0 */
    /* d2883 */ /* asm: xmm0, xmm1 */
    /* d2886 */ /* asm: xmm0, xmm2 */
    /* d2889 */ /* asm: xmm4, xmm0 */
    /* d288d */ *(f32*)(rsp + 0x14) = xmm4;
    /* d2893 */ goto L_ext_d28a5;
    /* d2895 */ *(u32*)(rsp + 0x14) = 0x0;
    /* d289d */ *(u32*)(rsp + 0x10) = 0x0;
    /* d28a5 */ /* cmp r13d, *(u32*)(r14 + 0x1404) */
    /* d28ac */ if ((r13d != *(u32*)(r14 + 0x1404))) goto L_ext_d28cd; /* outside */
    /* d28ae */ eax = *(u32*)(r14 + 0x1430);
    /* d28b5 */ /* cmp eax, 0x1 */
    /* d28b8 */ if ((eax != 0x1)) goto L_ext_d296f; /* outside */
    /* d28be */ /* cmp *(u8*)(r14 + 0xF0), 0x0 */
    /* d28c6 */ if ((*(u8*)(r14 + 0xF0) != 0x0)) goto L_ext_d28d5; /* outside */
    /* d28c8 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* d28cd */ r13d ^= r13d;
    /* d28d0 */ goto L_ext_d2c23;
    /* d28d5 */ r13d = *(u32*)(r14 rdx * 4 + 0xE8);
    /* d28dd */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* d28e5 */ if ((*(u8*)(r14 + 0x1410) == 0x0)) goto L_ext_d2923; /* outside */
    /* d28e7 */ ecx = *(u32*)(rsp + 0x1C);
    /* d28eb */ xmm1 = *(f32*)(rsp + 0x14);
    /* d28f1 */ *(f32*)(rsp + 0x20) = xmm3;
    /* d28f7 */ xmm0 = *(f32*)(rsp + 0x10);
    /* d28fd */ rdx = *(u64*)(rsp);
    /* d2901 */ rsi = *(u64*)(rsp + 0x8);
    /* d2906 */ rdi = *(u64*)(r12);
    /* d290a */ ecx &= 0x1;
    /* d290d */ fn_b7750(a0, a1, a2, a3, a4, a5);
    /* d2912 */ xmm3 = *(f32*)(rsp + 0x20);
    /* d2918 */ *(u32*)(r14 + 0x24E4) = 0x0;
    /* d2923 */ xmm0 = 0;
    /* d2926 */ /* asm: xmm3, xmm0 */
    /* d2929 */ if (/* be */ flags) goto L_ext_d294d; /* outside */
    /* d292b */ xmm0 = r13d;
    /* d2930 */ /* asm: xmm0, dword ptr [r14 + 0x24e4] */
    /* d2939 */ /* asm: xmm0, dword ptr [rsp + 0x2c] */
    /* d293f */ /* asm: xmm0, xmm3 */
    /* d2943 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d2948 */ xmm3 = xmm0;
    /* d294b */ goto L_ext_d2950;
    /* d294d */ xmm3 = 0;
    /* d2950 */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d2955 */ if (((*(u8*)(rsp + 0x18) & 0x1) == 0)) goto L_ext_d2bce; /* outside */
    /* d295b */ xmm0 = *(f32*)(g_efb48);
    /* d2963 */ /* asm: xmm0, xmm3 */
    /* d2967 */ xmm3 = xmm0;
    /* d296a */ goto L_ext_d2bce;
    /* d296f */ eax -= 0x2;
    /* d2972 */ /* cmp eax, 0x1 */
    /* d2975 */ if (((u32)eax > (u32)0x1)) goto L_ext_d28cd; /* outside */
    /* d297b */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* d2983 */ if ((*(u8*)(r14 + 0x1410) == 0x0)) goto L_ext_d2998; /* outside */
    /* d2985 */ *(u32*)(r14 + 0x24E8) = 0x0;
    /* d2990 */ *(u8*)(r14 + 0x24EC) = 0x0;
    /* d2998 */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d299d */ if (((*(u8*)(rsp + 0x18) & 0x1) != 0)) goto L_ext_d29a8; /* outside */
    /* d299f */ edi ^= edi;
    /* d29a1 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* d29a6 */ goto L_ext_d29b7;
    /* d29a8 */ push(0x1);
    /* d29aa */ pop(rdi);
    /* d29ab */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* d29b0 */ /* asm: xmm0, xmmword ptr [rip + 0x1d1c9] */
}
