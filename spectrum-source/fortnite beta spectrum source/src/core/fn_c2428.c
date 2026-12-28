// fn_c2428
// address 0xc2428  size 0x5a  instructions 344
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efbf8 (width 4)
// global g_efc34 (width 4)
// global g_efc38 (width 4)
// global g_efc3c (width 4)
// global g_efc40 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c2428(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c2428 */ rsp -= 0x38;
    /* c242c */ rax = *(u64*)(g_ef650);
    /* c2433 */ *(u32*)(rsp + 0x28) = edi;
    /* c2437 */ r14 = *(u64*)(rax);
    /* c243a */ /* asm: r9d, eax */
    /* c243c */ *(u64*)(rsp + 0x10) = rsi;
    /* c2441 */ eax >>= 0x14;
    /* c2444 */ *(u64*)(rsp + 0x20) = r8;
    /* c2449 */ eax &= 0x1;
    /* c244c */ /* asm: r15d, eax */
    /* c244e */ /* cmp rdx, rcx */
    /* c2451 */ if (((u64)rdx < (u64)rcx)) goto L_ext_c2493; /* outside */
    /* c2453 */ if (/* e */ flags) goto L_c2461;

    L_c2455:
    /* c2455 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* c245a */ *(u8*)(rsp + 0x1F) = 0x0;
    /* c245f */ goto L_ext_c24a5;

    L_c2461:
    /* c2461 */ /* test rdx, rdx */
    /* c2464 */ if (((rdx & rdx) /* s */)) goto L_c246d;
    /* c2466 */ /* asm: xmm0, rdx */
    /* c246b */ goto L_ext_c2482;

    L_c246d:
    /* c246d */ rax = rdx;
    /* c2470 */ edx &= 0x1;
    /* c2473 */ rax >>= 0x1;
    /* c2476 */ rax |= rdx;
    /* c2479 */ /* asm: xmm0, rax */
    /* c247e */ /* asm: xmm0, xmm0 */
    /* c2482 */ xmm1 = 0;
    /* c2485 */ /* asm: xmm0, xmm1 */
    /* c2488 */ if (/* p */ flags) goto L_ext_c2493; /* outside */
    /* c248a */ if (/* ne */ flags) goto L_ext_c2493; /* outside */
    /* c248c */ /* r13d, 0xa */
    /* c2491 */ if (/* ae */ flags) goto L_c2455;
    /* c2493 */ eax = r13d;
    /* c2496 */ *(u8*)(rsp + 0x1E) = 0x1;
    /* c249b */ eax >>= 0x8;
    /* c249e */ eax &= 0x1;
    /* c24a1 */ *(u8*)(rsp + 0x1F) = al;
    /* c24a5 */ eax = *(u32*)(rsp + 0x28);
    /* c24a9 */ xmm0 = 0;
    /* c24ac */ xmm4 = r12d;
    /* c24b1 */ dl = 0x0;
    /* c24b3 */ eax -= 0x8;
    /* c24b6 */ /* asm: xmm4, xmm0 */
    /* c24b9 */ *(u32*)(rsp + 0xC) = eax;
    /* c24bd */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* c24c0 */ if (/* ne */ flags) eax = edx;
    /* c24c3 */ /* test al, al */
    /* c24c5 */ if (((al & al) == 0)) goto L_ext_c2500; /* outside */
    /* c24c7 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* c24cc */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_c2500; /* outside */
    /* c24ce */ rax = rbp;
    /* c24d1 */ rax -= rbx;
    /* c24d4 */ if (/* s */ flags) goto L_ext_c24dd; /* outside */
    /* c24d6 */ /* asm: xmm0, rax */
    /* c24db */ goto L_ext_c24f2;
    /* c24dd */ rdx = rax;
    /* c24e0 */ eax &= 0x1;
    /* c24e3 */ rdx >>= 0x1;
    /* c24e6 */ rdx |= rax;
    /* c24e9 */ /* asm: xmm0, rdx */
    /* c24ee */ /* asm: xmm0, xmm0 */
    /* c24f2 */ /* asm: xmm0, dword ptr [r14 + 0x24f4] */
    /* c24fb */ r12d = xmm0;
    /* c2500 */ /* cmp *(u32*)(r14 + 0x1430), 0x1 */
    /* c2508 */ if ((*(u32*)(r14 + 0x1430) == 0x1)) goto L_ext_c2522; /* outside */
    /* c250a */ eax = *(u32*)(r14 + 0x1430);
    /* c2511 */ xmm2 = 0;
    /* c2514 */ eax -= 0x2;
    /* c2517 */ /* cmp eax, 0x1 */
    /* c251a */ if (((u32)eax > (u32)0x1)) goto L_ext_c2656; /* outside */
    /* c2520 */ goto L_ext_c2592;
    /* c2522 */ edi ^= edi;
    /* c2524 */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* c2529 */ /* test al, al */
    /* c252b */ if (((al & al) == 0)) goto L_ext_c250a; /* outside */
    /* c252d */ xmm0 = *(f32*)(g_efb54);
    /* c2535 */ /* asm: xmm0, dword ptr [r14 + 0x78] */
    /* c253b */ edi ^= edi;
    /* c253d */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* c2542 */ /* test al, al */
    /* c2544 */ if (((al & al) == 0)) goto L_ext_c250a; /* outside */
    /* c2546 */ eax = r15d;
    /* c2549 */ xmm2 = *(f32*)(r14 rax * 4 + 0xD4);
    /* c2553 */ /* cmp *(u8*)(r14 + 0x106), 0x0 */
    /* c255b */ if ((*(u8*)(r14 + 0x106) == 0x0)) goto L_ext_c256c; /* outside */
    /* c255d */ /* r13d, 0xb */
    /* c2562 */ if (/* b */ flags) goto L_ext_c256c; /* outside */
    /* c2564 */ /* asm: xmm2, dword ptr [rip + 0x2d68c] */
    /* c256c */ /* cmp *(u8*)(r14 + 0x105), 0x0 */
    /* c2574 */ if ((*(u8*)(r14 + 0x105) == 0x0)) goto L_ext_c2656; /* outside */
    /* c257a */ /* r13d, 0xb */
    /* c257f */ if (/* b */ flags) goto L_ext_c2656; /* outside */
    /* c2585 */ /* asm: xmm2, dword ptr [rip + 0x2d6a7] */
    /* c258d */ goto L_ext_c2656;
    /* c2592 */ *(u32*)(rsp + 0x18) &= 0x0;
    /* c2597 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c259c */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_c25af; /* outside */
    /* c259e */ push(0x3);
    /* c25a0 */ pop(rsi);
    /* c25a1 */ rdi = *(u64*)(rsp + 0x20);
    /* c25a6 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* c25ab */ *(u32*)(rsp + 0x18) = eax;
    /* c25af */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* c25b7 */ eax = 0x282;
    /* c25bc */ edi = 0x1000;
    /* c25c1 */ if (/* e */ flags) edi = eax;
    /* c25c4 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* c25c9 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* c25d1 */ edi = 0x2000;
    /* c25d6 */ *(u8*)(rsp + 0x2C) = al;
    /* c25da */ eax = 0x283;
    /* c25df */ if (/* e */ flags) edi = eax;
    /* c25e2 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* c25e7 */ /* r13d, 0xb */
    /* c25ec */ if (/* b */ flags) goto L_ext_c25f9; /* outside */
    /* c25ee */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c25f3 */ if ((*(u8*)(rsp + 0x2C) != 0x0)) goto L_ext_c2603; /* outside */
    /* c25f5 */ /* test al, al */
    /* c25f7 */ if (((al & al) != 0)) goto L_ext_c260d; /* outside */
    /* c25f9 */ xmm1 = *(f32*)(g_efb48);
    /* c2601 */ goto L_ext_c2615;
    /* c2603 */ xmm1 = *(f32*)(g_efc38);
    /* c260b */ goto L_ext_c2615;
    /* c260d */ xmm1 = *(f32*)(g_efc34);
    /* c2615 */ edi = r15d;
    /* c2618 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* c261e */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* c2623 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c2629 */ edi = *(u32*)(rsp + 0x18);
    /* c262d */ /* asm: xmm2, xmm0 */
    /* c2631 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* c2637 */ fn_b6c30(a0, a1, a2, a3, a4, a5);
    /* c263c */ xmm5 = r12d;
    /* c2641 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c2647 */ /* asm: xmm5, xmm0 */
    /* c264a */ if (/* b */ flags) goto L_ext_c2651; /* outside */
    /* c264c */ xmm0 = r12d;
    /* c2651 */ r12d = xmm0;
    /* c2656 */ xmm3 = r12d;
    /* c265b */ /* asm: xmm3, xmm2 */
    /* c265f */ xmm2 = xmm3;
    /* c2662 */ /* test r15d, r15d */
    /* c2665 */ if (((r15d & r15d) == 0)) goto L_ext_c266e; /* outside */
    /* c2667 */ /* asm: xmm2, xmmword ptr [rip + 0x2d512] */
    /* c266e */ /* test r13d, 0x20 */
    /* c2675 */ if (((r13d & 0x20) == 0)) goto L_ext_c26a8; /* outside */
    /* c2677 */ rax = rbp;
    /* c267a */ rax -= rbx;
    /* c267d */ if (/* s */ flags) goto L_ext_c2686; /* outside */
    /* c267f */ /* asm: xmm0, rax */
    /* c2684 */ goto L_ext_c269b;
    /* c2686 */ rdx = rax;
    /* c2689 */ eax &= 0x1;
    /* c268c */ rdx >>= 0x1;
    /* c268f */ rdx |= rax;
    /* c2692 */ /* asm: xmm0, rdx */
    /* c2697 */ /* asm: xmm0, xmm0 */
    /* c269b */ /* asm: xmm0, dword ptr [rip + 0x2d59a] */
    /* c26a2 */ if (/* be */ flags) goto L_ext_c26a8; /* outside */
    /* c26a4 */ /* asm: xmm2, xmm0 */
    /* c26a8 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* c26ad */ if ((*(u8*)(rsp + 0x1F) != 0x0)) goto L_ext_c26b6; /* outside */
    /* c26af */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* c26b4 */ if ((*(u8*)(rsp + 0x1E) != 0x0)) goto L_ext_c26c2; /* outside */
    /* c26b6 */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* c26be */ if ((*(u8*)(r14 + 0x1410) != 0x0)) goto L_ext_c26e4; /* outside */
    /* c26c0 */ goto L_ext_c26fc;
    /* c26c2 */ rax = *(u64*)(rsp + 0x10);
    /* c26c7 */ rax = *(u64*)(rax);
    /* c26ca */ /* cmp rax, rbp */
    /* c26cd */ if (((u64)rax < (u64)rbp)) goto L_ext_c26d7; /* outside */
    /* c26cf */ xmm0 = 0;
    /* c26d2 */ /* asm: xmm2, xmm0 */
    /* c26d5 */ if (/* a */ flags) goto L_ext_c26e4; /* outside */
    /* c26d7 */ /* cmp rbx, rax */
    /* c26da */ if (((u64)rbx < (u64)rax)) goto L_ext_c26b6; /* outside */
    /* c26dc */ xmm0 = 0;
    /* c26df */ /* asm: xmm0, xmm2 */
    /* c26e2 */ if (/* be */ flags) goto L_ext_c26b6; /* outside */
    /* c26e4 */ *(u32*)(r14 + 0x24F0) = 0x0;
    /* c26ef */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* c26f7 */ goto L_ext_c289e;
    /* c26fc */ xmm0 = 0;
    /* c26ff */ /* asm: xmm2, xmm0 */
    /* c2702 */ if (/* p */ flags) goto L_ext_c2706; /* outside */
    /* c2704 */ if (/* e */ flags) goto L_ext_c2726; /* outside */
    /* c2706 */ xmm0 = *(f32*)(r14 + 0x24F0);
    /* c270f */ *(u8*)(r14 + 0x24ED) = 0x1;
    /* c2717 */ /* asm: xmm0, xmm2 */
    /* c271b */ *(f32*)(r14 + 0x24F0) = xmm0;
    /* c2724 */ goto L_ext_c2735;
    /* c2726 */ al = *(u8*)(r14 + 0x24ED);
    /* c272d */ /* test al, al */
    /* c272f */ if (((al & al) == 0)) goto L_ext_c294f; /* outside */
    /* c2735 */ rax = *(u64*)(rsp + 0x10);
    /* c273a */ r12 = *(u64*)(rax);
    /* c273d */ /* test r13d, 0x20 */
    /* c2744 */ if (((r13d & 0x20) == 0)) goto L_ext_c27d8; /* outside */
    /* c274a */ push(0x1);
    /* c274c */ pop(rax);
    /* c274d */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c2752 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_c2761; /* outside */
    /* c2754 */ push(0x3);
    /* c2756 */ pop(rsi);
    /* c2757 */ rdi = *(u64*)(rsp + 0x20);
    /* c275c */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* c2761 */ /* asm: xmm1, eax */
    /* c2765 */ xmm0 = *(f64*)(g_efc40);
    /* c276d */ *(f32*)(rsp + 0x2C) = xmm2;
    /* c2773 */ /* asm: xmm1, xmm1 */
    /* c2777 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* c277c */ rdi = r12;
    /* c277f */ rdx = rbp;
    /* c2782 */ /* asm: xmm6, xmm0 */
    /* c2786 */ *(f32*)(rsp + 0x18) = xmm6;
    /* c278c */ xmm0 = xmm6;
    /* c278f */ rsi = rbx;
    /* c2792 */ push(0x1);
    /* c2794 */ pop(rcx);
    /* c2795 */ fn_b75f0(a0, a1, a2, a3, a4, a5);
    /* c279a */ xmm1 = *(f32*)(rsp + 0x18);
    /* c27a0 */ rdx = rbp;
    /* c27a3 */ rsi = rbx;
    /* c27a6 */ r12d = xmm0;
    /* c27ab */ /* asm: xmm0, dword ptr [r14 + 0x24f0] */
    /* c27b4 */ push(0x1);
    /* c27b6 */ pop(rcx);
    /* c27b7 */ edi = *(u32*)(rsp + 0x28);
    /* c27bb */ fn_b7450(a0, a1, a2, a3, a4, a5);
    /* c27c0 */ xmm4 = r12d;
    /* c27c5 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c27cb */ /* asm: xmm7, xmm4 */
    /* c27cf */ /* asm: r15, rax */
    /* c27d1 */ r12 = xmm7;
    /* c27d6 */ goto L_ext_c27ef;
    /* c27d8 */ /* asm: r15, dword ptr [r14 + 0x24f0] */
    /* c27e1 */ *(u32*)(rsp + 0x18) = 0x0;
    /* c27e9 */ r15 += r12;
    /* c27ec */ r12d ^= r12d;
    /* c27ef */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c27f4 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_c281a; /* outside */
    /* c27f6 */ /* test r13d, 0x40 */
    /* c27fd */ if (((r13d & 0x40) != 0)) goto L_ext_c281a; /* outside */
    /* c27ff */ rdi = *(u64*)(rsp + 0x20);
    /* c2804 */ rsi = r15;
    /* c2807 */ *(f32*)(rsp + 0x28) = xmm2;
    /* c280d */ fn_bddf0(a0, a1, a2, a3, a4, a5);
    /* c2812 */ xmm2 = *(f32*)(rsp + 0x28);
    /* c2818 */ /* asm: r15, rax */
    /* c281a */ r13d &= 0x20;
    /* c281e */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* c2826 */ if (/* e */ flags) goto L_ext_c286b; /* outside */
    /* c2828 */ *(f32*)(rsp + 0x20) = xmm2;
    /* c282e */ rdx = rbp;
    /* c2831 */ rsi = rbx;
    /* c2834 */ rdi = r15;
    /* c2837 */ xmm0 = *(f32*)(rsp + 0x18);
    /* c283d */ push(0x1);
    /* c283f */ pop(rcx);
    /* c2840 */ fn_b75f0(a0, a1, a2, a3, a4, a5);
    /* c2845 */ xmm5 = r12;
    /* c284a */ xmm2 = *(f32*)(rsp + 0x20);
    /* c2850 */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* c2859 */ /* asm: xmm0, xmm0 */
    /* c285d */ /* asm: xmm0, xmm5 */
    /* c2861 */ /* asm: xmm0, xmm0 */
    /* c2865 */ /* asm: xmm1, xmm0 */
    /* c2869 */ goto L_ext_c2888;
    /* c286b */ rsi = *(u64*)(rsp + 0x10);
    /* c2870 */ rax = r15;
    /* c2873 */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* c287c */ rax -= *(u64*)(rsi);
    /* c287f */ /* asm: xmm0, rax */
    /* c2884 */ /* asm: xmm1, xmm0 */
    /* c2888 */ *(f32*)(r14 + 0x24F0) = xmm1;
    /* c2891 */ rax = *(u64*)(rsp + 0x10);
    /* c2896 */ rax = *(u64*)(rax);
    /* c2899 */ /* cmp rax, r15 */
    /* c289c */ if ((rax != r15)) goto L_ext_c28a5; /* outside */
    /* c289e */ eax ^= eax;
    /* c28a0 */ goto L_ext_c294f;
    /* c28a5 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* c28aa */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_c294a; /* outside */
    /* c28b0 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* c28b5 */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_ext_c28f1; /* outside */
    /* c28b7 */ /* cmp r15, rbx */
    /* c28ba */ if (((u64)r15 >= (u64)rbx)) goto L_ext_c2945; /* outside */
    /* c28c0 */ rdx = rbp;
    /* c28c3 */ ecx ^= ecx;
    /* c28c5 */ rdx -= rbx;
    /* c28c8 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c28cd */ cl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* c28d0 */ rdx += rcx;
    /* c28d3 */ r15 += rdx;
    /* c28d6 */ /* cmp rbp, r15 */
    /* c28d9 */ if (((u64)rbp >= (u64)r15)) goto L_ext_c2928; /* outside */
    /* c28db */ rbx -= rbp;
    /* c28de */ edx ^= edx;
    /* c28e0 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c28e5 */ dl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* c28e8 */ rbx -= rdx;
    /* c28eb */ rbp = (u64)(rbx r15);
    /* c28ef */ goto L_ext_c2930;
    /* c28f1 */ /* cmp r15, rbx */
    /* c28f4 */ if (((u64)r15 < (u64)rbx)) goto L_ext_c290d; /* outside */
    /* c28f6 */ /* cmp rax, r15 */
    /* c28f9 */ if (((u64)rax >= (u64)r15)) goto L_ext_c290a; /* outside */
    /* c28fb */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c2900 */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_c290a; /* outside */
    /* c2902 */ xmm0 = 0;
    /* c2905 */ /* asm: xmm0, xmm2 */
    /* c2908 */ if (/* a */ flags) goto L_ext_c290d; /* outside */
    /* c290a */ rbx = r15;
    /* c290d */ /* cmp rbp, rbx */
    /* c2910 */ if (((u64)rbp < (u64)rbx)) goto L_ext_c2930; /* outside */
    /* c2912 */ /* cmp rbx, rax */
    /* c2915 */ if (((u64)rbx >= (u64)rax)) goto L_ext_c292d; /* outside */
    /* c2917 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c291c */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_c292d; /* outside */
    /* c291e */ xmm0 = 0;
    /* c2921 */ /* asm: xmm2, xmm0 */
    /* c2924 */ if (/* a */ flags) goto L_ext_c2930; /* outside */
    /* c2926 */ goto L_ext_c292d;
    /* c2928 */ rbp = r15;
    /* c292b */ goto L_ext_c2930;
    /* c292d */ rbp = rbx;
    /* c2930 */ /* cmp rax, rbp */
    /* c2933 */ if ((rax == rbp)) goto L_ext_c289e; /* outside */
    /* c2939 */ rax = *(u64*)(rsp + 0x10);
    /* c293e */ *(u64*)(rax) = rbp;
    /* c2941 */ al = 0x1;
    /* c2943 */ goto L_ext_c294f;
    /* c2945 */ /* cmp rbp, r15 */
    /* c2948 */ if (((u64)rbp < (u64)r15)) goto L_ext_c28db; /* outside */
    /* c294a */ rbp = r15;
    /* c294d */ goto L_ext_c2939;
    /* c294f */ rsp += 0x38;
    /* c2953 */ pop(rbx);
    /* c2954 */ pop(rbp);
    /* c2955 */ pop(r12);
    /* c2957 */ pop(r13);
    /* c2959 */ pop(r14);
    /* c295b */ pop(r15);
    /* c295d */ return rax;
}
