// fn_b0460
// address 0xb0460  size 0x53d  instructions 859
// callers: fn_b1f60, fn_b4060_endtable_call_should_only_done
// calls:   fn_84680, fn_84a90, fn_96270, fn_9d290, fn_a6730, fn_ad2f0, fn_ade30, fn_ade50, fn_ae600, fn_ae6d0, fn_ae760, fn_aed50, fn_af310, fn_af840, fn_b0220_contextmenu, fn_b0270_missing_text
// global g_ef5ec (width 4)
// global g_ef5f8 (width 4)
// global g_ef600 (width 4)
// global g_ef60c (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b0460(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b0460 */ push(r15);
    /* b0462 */ r15 = rdi;
    /* b0465 */ push(r14);
    /* b0467 */ push(r13);
    /* b0469 */ push(r12);
    /* b046b */ push(rbp);
    /* b046c */ push(rbx);
    /* b046d */ rsp -= 0x78;
    /* b0471 */ rax = *(u64*)(g_ef650);
    /* b0478 */ *(u8*)(rdi + 0x240) = 0x1;
    /* b047f */ esi = *(u32*)(rdi + 0x6C);
    /* b0482 */ *(u16*)(rdi + 0x202) &= 0x0;
    /* b048a */ rbx = *(u64*)(rax);
    /* b048d */ eax = *(u32*)(rdi + 0x4);
    /* b0490 */ rdi = *(u64*)(rdi + 0x50);
    /* b0494 */ eax &= 0xE000;
    /* b0499 */ *(u32*)(rsp + 0x18) = eax;
    /* b049d */ fn_ade30(a0, a1, a2, a3, a4, a5);
    /* b04a2 */ esi = *(u32*)(r15 + 0x6C);
    /* b04a6 */ rdi = *(u64*)(r15 + 0x48);
    /* b04aa */ fn_ade30(a0, a1, a2, a3, a4, a5);
    /* b04af */ xmm0 = *(f32*)(g_ef5ec);
    /* b04b7 */ xmm1 = *(f32*)(rbx + 0xC50);
    /* b04bf */ *(u16*)(r15 + 0x21C) |= 0xFFFF;
    /* b04c8 */ /* asm: xmm0, xmm1 */
    /* b04cb */ if (/* b */ flags) goto L_b04d0;
    /* b04cd */ xmm1 = xmm0;

    L_b04d0:
    /* b04d0 */ *(u8*)(rsp + 0x32) = 0x0;
    /* b04d5 */ ebp ^= ebp;
    /* b04d7 */ r8 |= -0x1;
    /* b04db */ r13d ^= r13d;
    /* b04de */ *(u32*)(rsp + 0x8) = 0x0;
    /* b04e6 */ *(u32*)(rsp + 0xC) = 0x0;
    /* b04ee */ *(u8*)(rsp + 0x14) = 0x0;
    /* b04f3 */ *(f32*)(r15 + 0xB8) = xmm1;
    /* b04fc */ *(u32*)(rsp + 0x10) &= 0x0;

    L_b0501:
    /* b0501 */ edx = *(u32*)(r15 + 0x6C);
    /* b0505 */ /* cmp edx, ebp */
    /* b0507 */ if (((s32)edx <= (s32)ebp)) goto L_b0738;
    /* b050d */ rax = *(u64*)(r15 + 0x28);
    /* b0511 */ r12d = (s16)*(u16*)(rax rbp * 2);
    /* b0516 */ r9d = r12d;
    /* b0519 */ /* cmp r12d, ebp */
    /* b051c */ if ((r12d == ebp)) goto L_b0526;
    /* b051e */ *(u8*)(r15 + 0x240) = 0x0;

    L_b0526:
    /* b0526 */ rax = (s16)r9w;
    /* b052a */ r10 = *(u64*)(r15 + 0x18);
    /* b052e */ /* asm: rax, rax, 0x74 */
    /* b0532 */ r14 = (u64)(r10 rax);
    /* b0536 */ /* cmp r9w, *(u16*)(r15 + 0x206) */
    /* b053e */ if (((s16)r9w < (s16)*(u16*)(r15 + 0x206))) goto L_b057e;
    /* b0540 */ edx ^= edx;
    /* b0542 */ rsi = r14;
    /* b0545 */ rdi = r15;
    /* b0548 */ *(u64*)(rsp + 0x20) = r10;
    /* b054d */ *(u32*)(rsp + 0x28) = r8d;
    /* b0552 */ *(u32*)(rsp + 0x1C) = r9d;
    /* b0557 */ fn_af310(a0, a1, a2, a3, a4, a5);
    /* b055c */ r10 = *(u64*)(rsp + 0x20);
    /* b0561 */ r8 = (s32)*(u32*)(rsp + 0x28);
    /* b0566 */ *(u32*)(r14 + 0x20) = 0xBF800000;
    /* b056e */ r9d = *(u32*)(rsp + 0x1C);
    /* b0573 */ *(u16*)(r14 + 0x54) |= 0xFFFF;
    /* b0579 */ *(u32*)(r14 + 0x34) &= 0x0;

    L_b057e:
    /* b057e */ edi = *(u32*)(r15 + 0x4);
    /* b0582 */ esi = *(u32*)(r14);
    /* b0585 */ /* test edi, 0x4 */
    /* b058b */ if (((edi & 0x4) == 0)) goto L_b0593;
    /* b058d */ /* test sil, 0x80 */
    /* b0591 */ if (((sil & 0x80) == 0)) goto L_b0598;

    L_b0593:
    /* b0593 */ *(u8*)(r14 + 0x68) = 0x1;

    L_b0598:
    /* b0598 */ dl = *(u8*)(r14 + 0x68);
    /* b059c */ /* cmp *(u8*)(r14 + 0x67), dl */
    /* b05a0 */ if ((*(u8*)(r14 + 0x67) == dl)) goto L_b05ae;
    /* b05a2 */ *(u8*)(r14 + 0x67) = dl;
    /* b05a6 */ *(u8*)(r15 + 0x23F) = 0x1;

    L_b05ae:
    /* b05ae */ r11d = esi;
    /* b05b1 */ r11d = ~r11d;
    /* b05b4 */ r11d &= 0x1;
    /* b05b8 */ /* test dl, dl */
    /* b05ba */ if (((dl & dl) != 0)) edx = r11d;
    /* b05be */ r11w = *(u16*)(r14 + 0x5E);
    /* b05c3 */ *(u8*)(r14 + 0x66) = dl;
    /* b05c7 */ /* cmp r11w, -0x1 */
    /* b05cc */ if ((r11w == -0x1)) goto L_b05ee;
    /* b05ce */ /* test dl, dl */
    /* b05d0 */ if (((dl & dl) != 0)) goto L_b05da;
    /* b05d2 */ *(u8*)(r15 + 0x23A) = 0x1;

    L_b05da:
    /* b05da */ /* test r11w, r11w */
    /* b05de */ if (((r11w & r11w) /* le */)) goto L_b05ee;
    /* b05e0 */ /* edi, 0x1a */
    /* b05e4 */ if (/* b */ flags) goto L_b05ee;
    /* b05e6 */ *(u8*)(r15 + 0x23A) = 0x1;

    L_b05ee:
    /* b05ee */ esi &= 0x10;
    /* b05f1 */ xmm0 = 0;
    /* b05f4 */ if (/* e */ flags) goto L_b05fd;
    /* b05f6 */ /* asm: xmm0, dword ptr [r14 + 0x10] */
    /* b05fb */ goto L_b0602;

    L_b05fd:
    /* b05fd */ /* asm: xmm0, dword ptr [r14 + 0x1c] */

    L_b0602:
    /* b0602 */ sil = (/* a */ flags ? 1 : 0); /* seta */
    /* b0606 */ /* test sil, sil */
    /* b0609 */ if (((sil & sil) == 0)) goto L_b0612;
    /* b060b */ *(u16*)(r14 + 0x6F) = 0x707;

    L_b0612:
    /* b0612 */ /* test dl, dl */
    /* b0614 */ if (((dl & dl) != 0)) goto L_b0624;
    /* b0616 */ *(u16*)(r14 + 0x58) |= 0xFFFF;
    /* b061c */ r12d = r8d;
    /* b061f */ goto L_b072d;

    L_b0624:
    /* b0624 */ *(u16*)(r14 + 0x5A) = r8w;
    /* b0629 */ *(u16*)(r14 + 0x5C) |= 0xFFFF;
    /* b062f */ /* cmp r8d, -0x1 */
    /* b0633 */ if ((r8d == -0x1)) goto L_b0641;
    /* b0635 */ /* asm: r8, r8, 0x74 */
    /* b0639 */ *(u16*)(r10 r8 + 0x5C) = r9w;
    /* b063f */ goto L_b0649;

    L_b0641:
    /* b0641 */ *(u16*)(r15 + 0x21C) = r9w;

    L_b0649:
    /* b0649 */ dx = *(u16*)(r15 + 0x202);
    /* b0651 */ rdi = *(u64*)(r15 + 0x50);
    /* b0655 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* b065b */ esi = (u64)(rdx + 0x1);
    /* b065e */ *(u16*)(r15 + 0x202) = si;
    /* b0666 */ esi = r12d;
    /* b0669 */ *(u16*)(r14 + 0x58) = dx;
    /* b066e */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* b0673 */ esi = (s16)*(u16*)(r14 + 0x56);
    /* b0678 */ rdi = *(u64*)(r15 + 0x48);
    /* b067c */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* b0681 */ /* cmp *(u8*)(r14 + 0x6D), 0x0 */
    /* b0686 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* b068c */ if (/* ne */ flags) goto L_b06ad;
    /* b068e */ /* cmp *(u16*)(r15 + 0x78), 0x0 */
    /* b0694 */ if ((*(u16*)(r15 + 0x78) != 0x0)) goto L_b06ad;
    /* b0696 */ rsi = r14;
    /* b0699 */ rdi = r15;
    /* b069c */ fn_ae6d0(a0, a1, a2, a3, a4, a5);
    /* b06a1 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* b06a7 */ *(f32*)(r14 + 0x14) = xmm0;

    L_b06ad:
    /* b06ad */ esi = *(u32*)(r14);
    /* b06b0 */ edx = esi;
    /* b06b2 */ edx >>= 0x5;
    /* b06b5 */ edx &= 0x1;
    /* b06b8 */ edi = edx;
    /* b06ba */ edi ^= 0x1;
    /* b06bd */ *(u8*)(rsp + 0x32) |= dil;
    /* b06c2 */ /* test esi, 0x10 */
    /* b06c8 */ if (((esi & 0x10) == 0)) goto L_b06e2;
    /* b06ca */ xmm0 = *(f32*)(r14 + 0x20);
    /* b06d0 */ xmm2 = 0;
    /* b06d3 */ /* asm: xmm0, xmm2 */
    /* b06d6 */ if (/* be */ flags) goto L_b06e2;
    /* b06d8 */ /* test dl, dl */
    /* b06da */ if (((dl & dl) == 0)) goto L_b06e2;
    /* b06dc */ *(f32*)(r14 + 0x14) = xmm0;

    L_b06e2:
    /* b06e2 */ /* cmp *(u8*)(r14 + 0x6F), 0x0 */
    /* b06e7 */ xmm2 = *(f32*)(r14 + 0x14);
    /* b06ed */ dl = (/* ne */ flags ? 1 : 0); /* setne */
    /* b06f0 */ *(u8*)(rsp + 0x14) |= dl;
    /* b06f4 */ esi &= 0x8;
    /* b06f7 */ if (/* e */ flags) goto L_b070b;
    /* b06f9 */ /* asm: xmm2, dword ptr [rsp + 0xc] */
    /* b06ff */ *(u32*)(rsp + 0x10)++;
    /* b0703 */ *(f32*)(rsp + 0xC) = xmm2;
    /* b0709 */ goto L_b072d;

    L_b070b:
    /* b070b */ xmm0 = xmm2;
    /* b070e */ xmm3 = *(f32*)(rsp + 0x8);
    /* b0714 */ r13d++;
    /* b0717 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* b071e */ /* asm: xmm3, xmm0 */
    /* b0721 */ /* asm: xmm0, xmm2 */
    /* b0724 */ /* asm: xmm0, xmm3 */
    /* b0727 */ *(f32*)(rsp + 0x8) = xmm0;

    L_b072d:
    /* b072d */ rbp++;
    /* b0730 */ r8 = (s32)r12d;
    /* b0733 */ goto L_b0501;

    L_b0738:
    /* b0738 */ esi = *(u32*)(r15 + 0x4);
    /* b073c */ /* test esi, 0x8 */
    /* b0742 */ if (((esi & 0x8) == 0)) goto L_b075d;
    /* b0744 */ /* cmp *(u16*)(r15 + 0x200), 0x0 */
    /* b074d */ if ((*(u16*)(r15 + 0x200) != 0x0)) goto L_b075d;
    /* b074f */ /* esi, 0x1b */
    /* b0753 */ if (/* b */ flags) goto L_b075d;
    /* b0755 */ *(u8*)(r15 + 0x23A) = 0x1;

    L_b075d:
    /* b075d */ *(u16*)(r15 + 0x21E) = r8w;
    /* b0765 */ /* cmp *(u8*)(rsp + 0x14), 0x0 */
    /* b076a */ if ((*(u8*)(rsp + 0x14) == 0x0)) goto L_b078b;
    /* b076c */ rax = *(u64*)(r15 + 0x188);
    /* b0773 */ /* cmp *(u64*)(r15 + 0x180), rax */
    /* b077a */ if ((*(u64*)(r15 + 0x180) == rax)) goto L_b0783;
    /* b077c */ *(u8*)(rax + 0xD1) = 0x0;

    L_b0783:
    /* b0783 */ *(u8*)(r15 + 0x23F) = 0x1;

    L_b078b:
    /* b078b */ xmm3 = 0;
    /* b078e */ *(u32*)(r15 + 0x220) |= 0xFFFFFFFF;
    /* b0796 */ edi ^= edi;
    /* b0798 */ xmm2 = xmm3;
    /* b079b */ xmm5 = xmm3;

    L_b079e:
    /* b079e */ /* cmp edx, edi */
    /* b07a0 */ if (((s32)edx <= (s32)edi)) goto L_b0911;
    /* b07a6 */ rax = *(u64*)(r15 + 0x50);
    /* b07aa */ r8d = edi;
    /* b07ad */ r8d >>= 0x5;
    /* b07b1 */ eax = *(u32*)(rax r8 * 4);
    /* b07b5 */ /* eax, edi */
    /* b07b8 */ if (/* ae */ flags) goto L_b0909;
    /* b07be */ /* asm: rax, rdi, 0x74 */
    /* b07c2 */ r8 = *(u64*)(r15 + 0x18);
    /* b07c6 */ rax += r8;
    /* b07c9 */ r9d = *(u32*)(rax);
    /* b07cc */ r10b = *(u8*)(rax + 0x6F);
    /* b07d0 */ /* test r9d, 0x10 */
    /* b07d7 */ if (((r9d & 0x10) == 0)) goto L_b0855;
    /* b07d9 */ /* cmp *(u32*)(rsp + 0x18), 0x4000 */
    /* b07e1 */ if ((*(u32*)(rsp + 0x18) == 0x4000)) goto L_b07ea;
    /* b07e3 */ xmm4 = *(f32*)(rax + 0x14);
    /* b07e8 */ goto L_b07fe;

    L_b07ea:
    /* b07ea */ /* test r10b, r10b */
    /* b07ed */ if (((r10b & r10b) != 0)) goto L_b07f8;
    /* b07ef */ /* test r9d, 0x20 */
    /* b07f6 */ if (((r9d & 0x20) == 0)) goto L_b084b;

    L_b07f8:
    /* b07f8 */ xmm4 = *(f32*)(rsp + 0x8);

    L_b07fe:
    /* b07fe */ /* test r10b, r10b */
    /* b0801 */ if (((r10b & r10b) == 0)) goto L_b080f;
    /* b0803 */ r10b--;
    /* b0806 */ *(f32*)(rax + 0x10) = xmm4;
    /* b080b */ if (/* ne */ flags) goto L_b0822;
    /* b080d */ goto L_b084b;

    L_b080f:
    /* b080f */ r9d &= 0x20;
    /* b0813 */ if (/* e */ flags) goto L_b084b;
    /* b0815 */ /* cmp *(u8*)(rax + 0x6B), 0x0 */
    /* b0819 */ if ((*(u8*)(rax + 0x6B) == 0x0)) goto L_b084b;
    /* b081b */ *(f32*)(rax + 0x10) = xmm4;
    /* b0820 */ goto L_b084b;

    L_b0822:
    /* b0822 */ /* cmp *(u8*)(r15 + 0x239), 0x0 */
    /* b082a */ if ((*(u8*)(r15 + 0x239) == 0x0)) goto L_b084b;
    /* b082c */ /* cmp *(u8*)(rax + 0x6D), 0x0 */
    /* b0830 */ if ((*(u8*)(rax + 0x6D) != 0x0)) goto L_b084b;
    /* b0832 */ xmm0 = *(f32*)(g_ef5f8);
    /* b083a */ /* asm: xmm0, xmm1 */
    /* b083e */ /* asm: xmm4, xmm0 */
    /* b0841 */ if (/* b */ flags) goto L_b0846;
    /* b0843 */ xmm0 = xmm4;

    L_b0846:
    /* b0846 */ *(f32*)(rax + 0x10) = xmm0;

    L_b084b:
    /* b084b */ /* asm: xmm2, dword ptr [rax + 0x10] */
    /* b0850 */ goto L_b08f4;

    L_b0855:
    /* b0855 */ /* test r10b, r10b */
    /* b0858 */ if (((r10b & r10b) != 0)) goto L_b086a;
    /* b085a */ xmm0 = *(f32*)(rax + 0x1C);
    /* b085f */ /* asm: xmm5, xmm0 */
    /* b0862 */ if (/* a */ flags) goto L_b086a;
    /* b0864 */ r9d &= 0x20;
    /* b0868 */ if (/* e */ flags) goto L_b08a2;

    L_b086a:
    /* b086a */ xmm0 = *(f32*)(rax + 0x20);
    /* b086f */ /* asm: xmm0, xmm5 */
    /* b0872 */ if (/* a */ flags) goto L_b089d;
    /* b0874 */ /* cmp *(u32*)(rsp + 0x18), 0x6000 */
    /* b087c */ if ((*(u32*)(rsp + 0x18) != 0x6000)) goto L_b0895;
    /* b087e */ /* asm: xmm4, dword ptr [rsp + 0x10] */
    /* b0884 */ xmm0 = *(f32*)(rax + 0x14);
    /* b0889 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* b088f */ /* asm: xmm0, xmm4 */
    /* b0893 */ goto L_b089d;

    L_b0895:
    /* b0895 */ xmm0 = *(f32*)(g_ef5ec);

    L_b089d:
    /* b089d */ *(f32*)(rax + 0x1C) = xmm0;

    L_b08a2:
    /* b08a2 */ r9 = (s16)*(u16*)(r15 + 0x220);
    /* b08aa */ /* asm: xmm3, xmm0 */
    /* b08ae */ /* cmp r9w, -0x1 */
    /* b08b3 */ if ((r9w == -0x1)) goto L_b08c5;
    /* b08b5 */ /* asm: r9, r9, 0x74 */
    /* b08b9 */ cx = *(u16*)(rax + 0x56);
    /* b08bd */ /* cmp *(u16*)(r8 r9 + 0x56), cx */
    /* b08c3 */ if (((s16)*(u16*)(r8 r9 + 0x56) <= (s16)cx)) goto L_b08cd;

    L_b08c5:
    /* b08c5 */ *(u16*)(r15 + 0x220) = di;

    L_b08cd:
    /* b08cd */ r9 = (s16)*(u16*)(r15 + 0x222);
    /* b08d5 */ /* cmp r9w, -0x1 */
    /* b08da */ if ((r9w == -0x1)) goto L_b08ec;
    /* b08dc */ /* asm: r9, r9, 0x74 */
    /* b08e0 */ cx = *(u16*)(rax + 0x56);
    /* b08e4 */ /* cmp *(u16*)(r8 r9 + 0x56), cx */
    /* b08ea */ if (((s16)*(u16*)(r8 r9 + 0x56) >= (s16)cx)) goto L_b08f4;

    L_b08ec:
    /* b08ec */ *(u16*)(r15 + 0x222) = di;

    L_b08f4:
    /* b08f4 */ xmm0 = *(f32*)(r15 + 0xC0);
    /* b08fd */ *(u8*)(rax + 0x6D) = 0x0;
    /* b0901 */ /* asm: xmm0, xmm0 */
    /* b0905 */ /* asm: xmm2, xmm0 */

    L_b0909:
    /* b0909 */ rdi++;
    /* b090c */ goto L_b079e;

    L_b0911:
    /* b0911 */ eax = (s16)*(u16*)(r15 + 0x202);
    /* b0919 */ xmm4 = *(f32*)(r15 + 0xC4);
    /* b0922 */ *(u16*)(r15 + 0x204) = r13w;
    /* b092a */ /* asm: xmm4, dword ptr [r15 + 0xc8] */
    /* b0933 */ xmm6 = *(f32*)(r15 + 0x110);
    /* b093c */ *(f32*)(r15 + 0xD8) = xmm3;
    /* b0945 */ xmm7 = *(f32*)(r15 + 0x114);
    /* b094e */ edi = (u64)(rax - 0x1);
    /* b0951 */ /* asm: xmm0, edi */
    /* b0955 */ *(f32*)(rsp + 0x14) = xmm6;
    /* b095b */ *(f32*)(rsp + 0x1C) = xmm7;
    /* b0961 */ /* asm: xmm4, xmm0 */
    /* b0965 */ xmm0 = *(f32*)(r15 + 0xBC);
    /* b096e */ /* asm: xmm0, xmm0 */
    /* b0972 */ /* asm: xmm4, xmm0 */
    /* b0976 */ /* cmp *(u8*)(r15 + 0x248), 0x0 */
    /* b097e */ if ((*(u8*)(r15 + 0x248) == 0x0)) goto L_b0990;
    /* b0980 */ rdi = *(u64*)(r15 + 0x188);
    /* b0987 */ /* cmp *(u8*)(rdi + 0xC9), 0x0 */
    /* b098e */ if ((*(u8*)(rdi + 0xC9) == 0x0)) goto L_b0995;

    L_b0990:
    /* b0990 */ xmm5 = 0;
    /* b0993 */ goto L_ext_b099d;

    L_b0995:
    /* b0995 */ xmm5 = *(f32*)(rbx + 0xC88);
    /* b099d */ /* esi, 0x18 */
    /* b09a1 */ if (/* ae */ flags) goto L_ext_b09c6; /* outside */
    /* b09a3 */ xmm0 = 0;
    /* b09a6 */ /* asm: xmm0, dword ptr [r15 + 0xcc] */
    /* b09ae */ if (/* p */ flags) goto L_ext_b09c6; /* outside */
    /* b09b0 */ if (/* ne */ flags) goto L_ext_b09c6; /* outside */
    /* b09b2 */ xmm0 = *(f32*)(r15 + 0x128);
    /* b09bb */ /* asm: xmm0, dword ptr [r15 + 0x120] */
    /* b09c4 */ goto L_ext_b09d5;
    /* b09c6 */ xmm0 = *(f32*)(r15 + 0x118);
    /* b09cf */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* b09d5 */ /* asm: xmm0, xmm5 */
    /* b09d9 */ xmm5 = *(f32*)(g_ef5ec);
    /* b09e1 */ /* asm: xmm5, xmm0 */
    /* b09e4 */ if (/* b */ flags) goto L_ext_b09e9; /* outside */
    /* b09e6 */ xmm0 = xmm5;
    /* b09e9 */ /* asm: xmm0, xmm4 */
    /* b09ed */ xmm6 = *(f32*)(g_ef60c);
    /* b09f5 */ edi ^= edi;
    /* b09f7 */ /* asm: xmm5, eax */
    /* b09fb */ /* asm: xmm0, xmm2 */
    /* b09ff */ xmm2 = *(f32*)(r15 + 0xC0);
    /* b0a08 */ /* asm: xmm2, xmm2 */
    /* b0a0c */ /* asm: xmm2, xmm5 */
    /* b0a10 */ xmm5 = xmm0;
    /* b0a13 */ /* asm: xmm2, xmm4 */
    /* b0a17 */ *(f32*)(r15 + 0xD0) = xmm2;
    /* b0a20 */ /* cmp edx, edi */
    /* b0a22 */ if (((s32)edx <= (s32)edi)) goto L_ext_b0ae4; /* outside */
    /* b0a28 */ rax = *(u64*)(r15 + 0x50);
    /* b0a2c */ r8d = edi;
    /* b0a2f */ r8d >>= 0x5;
    /* b0a33 */ eax = *(u32*)(rax r8 * 4);
    /* b0a37 */ /* eax, edi */
    /* b0a3a */ if (/* ae */ flags) goto L_ext_b0adc; /* outside */
    /* b0a40 */ /* asm: rax, rdi, 0x74 */
    /* b0a44 */ rax += *(u64*)(r15 + 0x18);
    /* b0a48 */ r8d = *(u32*)(rax);
    /* b0a4b */ /* test r8d, 0x8 */
    /* b0a52 */ if (((r8d & 0x8) == 0)) goto L_ext_b0a89; /* outside */
    /* b0a54 */ xmm4 = *(f32*)(rax + 0x1C);
    /* b0a59 */ xmm2 = xmm1;
    /* b0a5c */ /* asm: xmm4, xmm3 */
    /* b0a60 */ /* asm: xmm4, xmm0 */
    /* b0a64 */ /* asm: xmm2, xmm4 */
    /* b0a69 */ /* asm: xmm4, xmm2 */
    /* b0a6c */ /* asm: xmm2, xmm1 */
    /* b0a6f */ /* asm: xmm2, xmm4 */
    /* b0a72 */ /* asm: xmm2, xmm6 */
    /* b0a76 */ /* asm: r9d, xmm2 */
    /* b0a7b */ /* asm: xmm2, r9d */
    /* b0a80 */ /* asm: xmm5, xmm2 */
    /* b0a84 */ *(f32*)(rax + 0x10) = xmm2;
    /* b0a89 */ /* cmp *(u16*)(rax + 0x5C), -0x1 */
    /* b0a8e */ if ((*(u16*)(rax + 0x5C) != -0x1)) goto L_ext_b0aa5; /* outside */
    /* b0a90 */ /* cmp *(u16*)(r15 + 0x220), -0x1 */
    /* b0a99 */ if ((*(u16*)(r15 + 0x220) == -0x1)) goto L_ext_b0aa5; /* outside */
    /* b0a9b */ r8d |= 0x40000000;
    /* b0aa2 */ *(u32*)(rax) = r8d;
    /* b0aa5 */ xmm4 = *(f32*)(rax + 0x10);
    /* b0aaa */ xmm2 = xmm1;
    /* b0aad */ /* asm: xmm2, xmm4 */
    /* b0ab2 */ /* asm: xmm4, xmm2 */
    /* b0ab5 */ /* asm: xmm2, xmm1 */
    /* b0ab8 */ /* asm: xmm2, xmm4 */
    /* b0abb */ /* asm: r8d, xmm2 */
    /* b0ac0 */ /* asm: xmm2, r8d */
    /* b0ac5 */ *(f32*)(rax + 0x4) = xmm2;
    /* b0aca */ /* asm: xmm2, dword ptr [r15 + 0xd0] */
    /* b0ad3 */ *(f32*)(r15 + 0xD0) = xmm2;
    /* b0adc */ rdi++;
    /* b0adf */ goto L_ext_b0a20;
    /* b0ae4 */ xmm0 = *(f32*)(g_ef5ec);
    /* b0aec */ /* asm: xmm5, xmm0 */
    /* b0aef */ if (/* b */ flags) goto L_ext_b0b61; /* outside */
    /* b0af1 */ /* esi, 0x13 */
    /* b0af5 */ if (/* b */ flags) goto L_ext_b0b61; /* outside */
    /* b0af7 */ xmm1 = 0;
    /* b0afa */ /* asm: xmm3, xmm1 */
    /* b0afd */ if (/* be */ flags) goto L_ext_b0b61; /* outside */
    /* b0aff */ rax = (s32)edx;
    /* b0b02 */ esi = (u64)(rdx - 0x1);
    /* b0b05 */ rax--;
    /* b0b08 */ rax += rax;
    /* b0b0b */ /* test esi, esi */
    /* b0b0d */ if (((esi & esi) /* s */)) goto L_ext_b0b61; /* outside */
    /* b0b0f */ rdx = *(u64*)(r15 + 0x48);
    /* b0b13 */ edi = esi;
    /* b0b15 */ edi >>= 0x5;
    /* b0b18 */ edx = *(u32*)(rdx rdi * 4);
    /* b0b1b */ /* edx, esi */
    /* b0b1e */ if (/* ae */ flags) goto L_ext_b0b56; /* outside */
    /* b0b20 */ rdx = *(u64*)(r15 + 0x28);
    /* b0b24 */ rdx = (s16)*(u16*)(rdx rax);
    /* b0b29 */ /* asm: rdx, rdx, 0x74 */
    /* b0b2d */ rdx += *(u64*)(r15 + 0x18);
    /* b0b31 */ /* test *(u8*)(rdx), 0x8 */
    /* b0b34 */ if (((*(u8*)(rdx) & 0x8) == 0)) goto L_ext_b0b56; /* outside */
    /* b0b36 */ xmm1 = *(f32*)(rdx + 0x10);
    /* b0b3b */ /* asm: xmm5, xmm0 */
    /* b0b3f */ /* asm: xmm1, xmm0 */
    /* b0b43 */ *(f32*)(rdx + 0x10) = xmm1;
    /* b0b48 */ xmm1 = *(f32*)(rdx + 0x4);
    /* b0b4d */ /* asm: xmm1, xmm0 */
    /* b0b51 */ *(f32*)(rdx + 0x4) = xmm1;
    /* b0b56 */ esi--;
    /* b0b58 */ rax -= 0x2;
    /* b0b5c */ /* asm: xmm5, xmm0 */
    /* b0b5f */ if (/* ae */ flags) goto L_ext_b0b0b; /* outside */
    /* b0b61 */ esi = (s16)*(u16*)(r15 + 0x78);
    /* b0b66 */ rdi = r15;
    /* b0b69 */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* b0b6e */ xmm0 = *(f32*)(r15 + 0xF4);
    /* b0b77 */ xmm1 = *(f32*)(r15 + 0xFC);
    /* b0b80 */ xmm2 = *(f32*)(r15 + 0xF8);
    /* b0b89 */ /* asm: rbp, rax */
    /* b0b8b */ /* asm: xmm0, dword ptr [rbp + 4] */
    /* b0b90 */ eax = *(u32*)(rbp + 0x14);
    /* b0b93 */ *(u32*)(rbp + 0x14) |= 0xFFFFFFFF;
    /* b0b97 */ *(f32*)(rsp + 0x58) = xmm2;
    /* b0b9d */ *(u32*)(rbp + 0x10) = eax;
    /* b0ba0 */ rax = *(u64*)(r15 + 0xF0);
    /* b0ba7 */ *(u32*)(r15 + 0x20A) |= 0xFFFFFFFF;
    /* b0baf */ /* asm: xmm1, xmm0 */
    /* b0bb2 */ *(u64*)(rsp + 0x50) = rax;
    /* b0bb7 */ if (/* b */ flags) goto L_ext_b0bbc; /* outside */
    /* b0bb9 */ xmm0 = xmm1;
    /* b0bbc */ r12d = *(u32*)(rbx + 0x1404);
    /* b0bc3 */ edx ^= edx;
    /* b0bc5 */ esi ^= esi;
    /* b0bc7 */ rdi = (u64)(rsp + 0x50);
    /* b0bcc */ *(u32*)(rbx + 0x1404) &= 0x0;
    /* b0bd3 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* b0bd9 */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* b0bde */ xmm1 = 0;
    /* b0be1 */ xmm0 = *(f32*)(r15 + 0xE8);
    /* b0bea */ xmm7 = *(f32*)(rbx + 0xE8);
    /* b0bf2 */ *(u8*)(rsp + 0x33) = al;
    /* b0bf6 */ /* asm: xmm0, xmm1 */
    /* b0bf9 */ *(u32*)(rbx + 0x1404) = r12d;
    /* b0c00 */ *(f32*)(rsp + 0x8) = xmm7;
    /* b0c06 */ if (/* be */ flags) goto L_ext_b0c46; /* outside */
    /* b0c08 */ xmm1 = *(f32*)(rbx + 0xEC);
    /* b0c10 */ xmm2 = *(f32*)(r15 + 0xF4);
    /* b0c19 */ /* asm: xmm1, xmm2 */
    /* b0c1c */ if (/* b */ flags) goto L_ext_b0c46; /* outside */
    /* b0c1e */ /* asm: xmm0, xmm2 */
    /* b0c22 */ /* asm: xmm0, xmm1 */
    /* b0c25 */ if (/* b */ flags) goto L_ext_b0c46; /* outside */
    /* b0c27 */ /* asm: xmm0, xmm1 */
    /* b0c2b */ /* asm: xmm0, dword ptr [r15 + 0xec] */
    /* b0c34 */ /* asm: eax, xmm0 */
    /* b0c38 */ /* asm: xmm0, eax */
    /* b0c3c */ /* asm: xmm0, xmm7 */
    /* b0c40 */ *(f32*)(rsp + 0x8) = xmm0;
    /* b0c46 */ /* cmp *(u16*)(r15 + 0x22C), 0x0 */
    /* b0c4f */ xmm1 = *(f32*)(rsp + 0x14);
    /* b0c55 */ *(u8*)(rsp + 0x20) = (/* g */ flags ? 1 : 0); /* setg */
    /* b0c5a */ if (/* le */ flags) goto L_ext_b0c65; /* outside */
    /* b0c5c */ xmm1 = *(f32*)(r15 + 0xF0);
    /* b0c65 */ /* asm: xmm1, dword ptr [r15 + 0xbc] */
    /* b0c6e */ esi = *(u32*)(r15 + 0x6C);
    /* b0c72 */ r12d ^= r12d;
    /* b0c75 */ r13d ^= r13d;
    /* b0c78 */ /* asm: xmm1, dword ptr [r15 + 0xc4] */
    /* b0c81 */ rdi = *(u64*)(r15 + 0x58);
    /* b0c85 */ xmm0 = *(v4f32*)(r15 + 0x120);
    /* b0c8d */ xmm7 = *(f32*)(r15 + 0x120);
    /* b0c96 */ xmm6 = *(f32*)(r15 + 0x128);
    /* b0c9f */ *(f32*)(rsp + 0x10) = xmm1;
    /* b0ca5 */ *(v4f32*)(rsp + 0x60) = xmm0;
    /* b0caa */ *(f32*)(rsp + 0xC) = xmm7;
    /* b0cb0 */ *(f32*)(rsp + 0x18) = xmm6;
    /* b0cb6 */ fn_ade30(a0, a1, a2, a3, a4, a5);
    /* b0cbb */ *(u8*)(rsp + 0x28) = 0x0;
    /* b0cc0 */ xmm1 = *(f32*)(rsp + 0x10);
    /* b0cc6 */ esi = *(u32*)(r15 + 0x6C);
    /* b0cca */ rax = *(u64*)(r15 + 0x18);
    /* b0cce */ /* cmp esi, r12d */
    /* b0cd1 */ if (((s32)esi <= (s32)r12d)) goto L_ext_b10e3; /* outside */
    /* b0cd7 */ rdx = *(u64*)(r15 + 0x28);
    /* b0cdb */ esi = r12d;
    /* b0cde */ rdx = (s16)*(u16*)(rdx r12 * 2);
    /* b0ce3 */ *(u16*)(rsp + 0x10) = dx;
    /* b0ce8 */ /* asm: rdx, rdx, 0x74 */
    /* b0cec */ r14 = (u64)(rax rdx);
    /* b0cf0 */ dl = 0x1;
    /* b0cf2 */ /* cmp *(u16*)(r15 + 0x228), 0x0 */
    /* b0cfb */ if (((s16)*(u16*)(r15 + 0x228) > (s16)0x0)) goto L_ext_b0d04; /* outside */
    /* b0cfd */ dl = *(u8*)(r15 + 0x236);
    /* b0d04 */ *(u8*)(r14 + 0x6E) = dl;
    /* b0d08 */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* b0d0d */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_b0d34; /* outside */
    /* b0d0f */ edx = (s16)*(u16*)(r15 + 0x22C);
    /* b0d17 */ /* cmp edx, r13d */
    /* b0d1a */ if ((edx != r13d)) goto L_ext_b0d34; /* outside */
    /* b0d1c */ xmm0 = *(f32*)(rsp + 0x14);
    /* b0d22 */ *(u8*)(rsp + 0x20) = 0x0;
    /* b0d27 */ /* asm: xmm0, dword ptr [r15 + 0xf0] */
    /* b0d30 */ /* asm: xmm1, xmm0 */
    /* b0d34 */ rdx = *(u64*)(r15 + 0x48);
    /* b0d38 */ edi = esi;
    /* b0d3a */ *(u32*)(r14) &= 0xF0FFFFFF;
    /* b0d41 */ r8 = (u64)(r14 + 0x24);
    /* b0d45 */ edi >>= 0x5;
    /* b0d48 */ edx = *(u32*)(rdx rdi * 4);
    /* b0d4b */ /* edx, esi */
    /* b0d4e */ if (/* b */ flags) goto L_ext_b0dd4; /* outside */
    /* b0d54 */ xmm7 = *(f32*)(rsp + 0x1C);
    /* b0d5a */ xmm6 = *(f32*)(rsp + 0xC);
    /* b0d60 */ rdi = r8;
    /* b0d63 */ *(u32*)(r14 + 0x4) = 0x0;
    /* b0d6b */ *(u32*)(r14 + 0x30) = 0x7F7FFFFF;
    /* b0d73 */ rsi = (u64)(rsp + 0x60);
    /* b0d78 */ *(f32*)(r14 + 0x28) = xmm7;
    /* b0d7e */ xmm7 = *(f32*)(rsp + 0x18);
    /* b0d84 */ *(f32*)(r14 + 0x2C) = xmm1;
    /* b0d8a */ *(f32*)(r14 + 0x24) = xmm1;
    /* b0d90 */ *(f32*)(r14 + 0x38) = xmm1;
    /* b0d96 */ *(f32*)(r14 + 0xC) = xmm1;
    /* b0d9c */ *(f32*)(r14 + 0x8) = xmm1;
    /* b0da2 */ *(f32*)(rsp + 0x10) = xmm1;
    /* b0da8 */ *(f32*)(rsp + 0x60) = xmm6;
    /* b0dae */ *(f32*)(rsp + 0x68) = xmm7;
    /* b0db4 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* b0db9 */ *(u32*)(r14 + 0x69) = 0x1000000;
    /* b0dc1 */ xmm1 = *(f32*)(rsp + 0x10);
    /* b0dc7 */ *(u32*)(r14 + 0x40) = 0x3F800000;
    /* b0dcf */ goto L_ext_b10db;
    /* b0dd4 */ eax = (s16)*(u16*)(rsp + 0x10);
    /* b0dd9 */ *(f32*)(r14 + 0x8) = xmm1;
    /* b0ddf */ rdi = r15;
    /* b0de2 */ *(f32*)(rsp + 0x34) = xmm1;
    /* b0de8 */ *(u32*)(rsp + 0x2C) = eax;
    /* b0dec */ /* asm: esi, eax */
    /* b0ded */ fn_ae600(a0, a1, a2, a3, a4, a5);
    /* b0df2 */ xmm2 = *(f32*)(r14 + 0x4);
    /* b0df8 */ xmm1 = *(f32*)(rsp + 0x34);
    /* b0dfe */ *(f32*)(r14 + 0x18) = xmm0;
    /* b0e04 */ /* asm: xmm2, xmm0 */
    /* b0e08 */ xmm0 = *(f32*)(r14 + 0x10);
    /* b0e0e */ /* asm: xmm0, dword ptr [r15 + 0xb8] */
    /* b0e17 */ /* asm: xmm2, xmm0 */
    /* b0e1a */ if (/* b */ flags) goto L_ext_b0e1f; /* outside */
    /* b0e1c */ xmm0 = xmm2;
    /* b0e1f */ xmm3 = xmm1;
    /* b0e22 */ xmm7 = *(f32*)(r14 + 0x38);
    /* b0e28 */ rdi = r8;
    /* b0e2b */ xmm5 = *(f32*)(r15 + 0xC4);
    /* b0e34 */ /* asm: xmm3, xmm0 */
    /* b0e38 */ *(f32*)(r14 + 0x4) = xmm0;
    /* b0e3e */ xmm4 = *(f32*)(r15 + 0xC0);
    /* b0e47 */ xmm6 = *(f32*)(r15 + 0xC8);
    /* b0e50 */ *(u32*)(r14 + 0x30) = 0x7F7FFFFF;
    /* b0e58 */ rsi = (u64)(rsp + 0x60);
    /* b0e5d */ xmm2 = xmm4;
    /* b0e60 */ *(f32*)(rsp + 0x34) = xmm7;
    /* b0e66 */ xmm7 = *(f32*)(rsp + 0x18);
    /* b0e6c */ /* asm: xmm3, xmm5 */
    /* b0e70 */ /* asm: xmm2, xmm4 */
    /* b0e74 */ *(f32*)(r14 + 0x24) = xmm1;
    /* b0e7a */ *(f32*)(rsp + 0x40) = xmm0;
    /* b0e80 */ *(f32*)(rsp + 0x3C) = xmm1;
    /* b0e86 */ /* asm: xmm3, xmm6 */
    /* b0e8a */ *(f32*)(rsp + 0x68) = xmm7;
    /* b0e90 */ /* asm: xmm3, xmm2 */
    /* b0e94 */ xmm2 = xmm4;
    /* b0e97 */ /* asm: xmm2, xmm1 */
    /* b0e9b */ *(f32*)(r14 + 0xC) = xmm3;
    /* b0ea1 */ /* asm: xmm2, xmm5 */
    /* b0ea5 */ xmm5 = xmm3;
    /* b0ea8 */ *(f32*)(r14 + 0x2C) = xmm3;
    /* b0eae */ /* asm: xmm5, xmm4 */
    /* b0eb2 */ xmm4 = *(f32*)(g_ef600);
    /* b0eba */ *(f32*)(rsp + 0x38) = xmm3;
    /* b0ec0 */ /* asm: xmm4, xmm0 */
    /* b0ec4 */ *(f32*)(r14 + 0x38) = xmm2;
    /* b0eca */ /* asm: xmm5, xmm6 */
    /* b0ece */ xmm6 = *(f32*)(rsp + 0x1C);
    /* b0ed4 */ *(f32*)(rsp + 0x44) = xmm2;
    /* b0eda */ *(f32*)(r14 + 0x28) = xmm6;
    /* b0ee0 */ xmm6 = *(f32*)(rsp + 0xC);
    /* b0ee6 */ *(f32*)(r14 + 0x3C) = xmm5;
    /* b0eec */ /* asm: edx, xmm4 */
    /* b0ef0 */ *(f32*)(rsp + 0x60) = xmm6;
    /* b0ef6 */ /* asm: xmm4, edx */
    /* b0efa */ *(f32*)(r14 + 0x40) = xmm4;
    /* b0f00 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* b0f05 */ xmm4 = *(f32*)(r14 + 0x2C);
    /* b0f0b */ *(u8*)(r14 + 0x6A) = 0x1;
    /* b0f10 */ xmm5 = *(f32*)(r14 + 0x24);
    /* b0f16 */ xmm3 = *(f32*)(rsp + 0x38);
    /* b0f1c */ xmm1 = *(f32*)(rsp + 0x3C);
    /* b0f22 */ xmm0 = *(f32*)(rsp + 0x40);
    /* b0f28 */ /* asm: xmm4, xmm5 */
    /* b0f2b */ xmm2 = *(f32*)(rsp + 0x44);
    /* b0f31 */ *(u8*)(r14 + 0x69) = (/* a */ flags ? 1 : 0); /* seta */
    /* b0f36 */ if (/* be */ flags) goto L_ext_b0f8c; /* outside */
    /* b0f38 */ rdi = *(u64*)(r15 + 0x58);
    /* b0f3c */ esi = *(u32*)(rsp + 0x2C);
    /* b0f40 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* b0f46 */ *(f32*)(rsp + 0x48) = xmm1;
    /* b0f4c */ *(f32*)(rsp + 0x44) = xmm5;
    /* b0f52 */ *(f32*)(rsp + 0x40) = xmm4;
    /* b0f58 */ *(f32*)(rsp + 0x3C) = xmm2;
    /* b0f5e */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* b0f63 */ xmm0 = *(f32*)(rsp + 0x4C);
    /* b0f69 */ xmm1 = *(f32*)(rsp + 0x48);
    /* b0f6f */ xmm5 = *(f32*)(rsp + 0x44);
    /* b0f75 */ xmm4 = *(f32*)(rsp + 0x40);
    /* b0f7b */ xmm2 = *(f32*)(rsp + 0x3C);
    /* b0f81 */ xmm3 = *(f32*)(rsp + 0x38);
    /* b0f87 */ dil = 0x1;
    /* b0f8a */ goto L_ext_b0f9c;
    /* b0f8c */ /* cmp *(u8*)(r14 + 0x6F), 0x0 */
    /* b0f91 */ if ((*(u8*)(r14 + 0x6F) != 0x0)) goto L_ext_b0f87; /* outside */
    /* b0f93 */ /* cmp *(u8*)(r14 + 0x70), 0x0 */
    /* b0f98 */ dil = ((*(u8*)(r14 + 0x70) != 0x0) ? 1 : 0); /* setne */
    /* b0f9c */ dl = *(u8*)(r14 + 0x66);
    /* b0fa0 */ sil = *(u8*)(r15 + 0x24A);
    /* b0fa7 */ *(u8*)(r14 + 0x6B) = dil;
    /* b0fab */ edx ^= 0x1;
    /* b0fae */ edx |= esi;
    /* b0fb0 */ *(u8*)(r14 + 0x6C) = dl;
    /* b0fb4 */ edx ^= 0x1;
    /* b0fb7 */ edx &= edi;
    /* b0fb9 */ *(u8*)(rsp + 0x28) |= dl;
    /* b0fbd */ edx = *(u32*)(r14);
    /* b0fc0 */ edi = edx;
    /* b0fc2 */ edx |= 0x3000000;
    /* b0fc8 */ edi |= 0x1000000;
    /* b0fce */ /* asm: xmm4, xmm5 */
    /* b0fd1 */ if (/* be */ flags) edx = edi;
    /* b0fd4 */ *(u32*)(r14) = edx;
    /* b0fd7 */ /* cmp *(u16*)(r14 + 0x5E), -0x1 */
    /* b0fdd */ if ((*(u16*)(r14 + 0x5E) == -0x1)) goto L_ext_b0fe6; /* outside */
    /* b0fdf */ *(u32*)(r14) |= 0x4000000;
    /* b0fe6 */ /* cmp *(u8*)(rsp + 0x33), 0x0 */
    /* b0feb */ if ((*(u8*)(rsp + 0x33) == 0x0)) goto L_ext_b1010; /* outside */
    /* b0fed */ xmm6 = *(f32*)(rsp + 0x8);
    /* b0ff3 */ /* asm: xmm6, xmm5 */
    /* b0ff6 */ if (/* b */ flags) goto L_ext_b1010; /* outside */
    /* b0ff8 */ /* asm: xmm4, xmm6 */
    /* b0ffb */ if (/* be */ flags) goto L_ext_b1010; /* outside */
    /* b0ffd */ eax = *(u32*)(rsp + 0x10);
    /* b1001 */ *(u32*)(r14) |= 0x8000000;
    /* b1008 */ *(u16*)(r15 + 0x20A) = ax;
    /* b1010 */ edx = *(u32*)(r15 + 0x78);
    /* b1014 */ /* test dx, dx */
    /* b1017 */ if (((dx & dx) != 0)) goto L_ext_b102d; /* outside */
    /* b1019 */ *(f32*)(r14 + 0x44) = xmm2;
    /* b101f */ *(f32*)(r14 + 0x48) = xmm2;
    /* b1025 */ *(f32*)(r14 + 0x4C) = xmm2;
    /* b102b */ goto L_ext_b1069;
    /* b102d */ /* asm: xmm2, dword ptr [rsp + 0x34] */
    /* b1033 */ xmm4 = *(f32*)(r14 + 0x44);
    /* b1039 */ /* asm: xmm4, xmm2 */
    /* b103d */ *(f32*)(r14 + 0x44) = xmm4;
    /* b1043 */ xmm4 = *(f32*)(r14 + 0x48);
    /* b1049 */ /* asm: xmm4, xmm2 */
    /* b104d */ *(f32*)(r14 + 0x48) = xmm4;
    /* b1053 */ xmm4 = *(f32*)(r14 + 0x4C);
    /* b1059 */ /* asm: xmm4, xmm2 */
    /* b105d */ /* asm: xmm2, dword ptr [r14 + 0x50] */
    /* b1063 */ *(f32*)(r14 + 0x4C) = xmm4;
    /* b1069 */ sil--;
    /* b106c */ *(f32*)(r14 + 0x50) = xmm2;
    /* b1072 */ if (/* e */ flags) goto L_ext_b1081; /* outside */
    /* b1074 */ /* test dx, dx */
    /* b1077 */ if (((dx & dx) != 0)) goto L_ext_b1081; /* outside */
    /* b1079 */ *(u8*)(r14 + 0x6F) >>= 0x1;
    /* b107d */ *(u8*)(r14 + 0x70) >>= 0x1;
    /* b1081 */ eax = (s16)*(u16*)(r15 + 0x22C);
    /* b1089 */ /* cmp eax, r13d */
    /* b108c */ if (((s32)eax <= (s32)r13d)) goto L_ext_b10b1; /* outside */
    /* b108e */ /* asm: xmm3, dword ptr [rip + 0x3e556] */
    /* b1096 */ xmm7 = *(f32*)(rsp + 0xC);
    /* b109c */ /* asm: xmm7, xmm3 */
    /* b109f */ if (/* a */ flags) goto L_ext_b10b1; /* outside */
    /* b10a1 */ xmm7 = *(f32*)(rsp + 0x18);
    /* b10a7 */ /* asm: xmm7, xmm3 */
    /* b10ab */ *(f32*)(rsp + 0xC) = xmm7;
    /* b10b1 */ xmm2 = *(f32*)(r15 + 0xC0);
    /* b10ba */ r13d++;
    /* b10bd */ /* asm: xmm0, dword ptr [r15 + 0xc4] */
    /* b10c6 */ /* asm: xmm0, dword ptr [r15 + 0xc8] */
    /* b10cf */ /* asm: xmm2, xmm2 */
    /* b10d3 */ /* asm: xmm0, xmm2 */
    /* b10d7 */ /* asm: xmm1, xmm0 */
    /* b10db */ r12++;
    /* b10de */ goto L_ext_b0cc6;
    /* b10e3 */ /* cmp *(u8*)(rsp + 0x28), 0x0 */
    /* b10e8 */ if ((*(u8*)(rsp + 0x28) != 0x0)) goto L_ext_b10fd; /* outside */
    /* b10ea */ rdx = (s16)*(u16*)(r15 + 0x21C);
    /* b10f2 */ /* asm: rdx, rdx, 0x74 */
    /* b10f6 */ *(u16*)(rax rdx + 0x6B) = 0x1;
    /* b10fd */ rdx = (s16)*(u16*)(r15 + 0x21E);
    /* b1105 */ xmm1 = *(f32*)(r15 + 0x110);
    /* b110e */ /* asm: rdx, rdx, 0x74 */
    /* b1112 */ xmm0 = *(f32*)(rax rdx + 0x2C);
    /* b1118 */ /* asm: xmm1, xmm0 */
    /* b111b */ if (/* b */ flags) goto L_ext_b1120; /* outside */
    /* b111d */ xmm0 = xmm1;
    /* b1120 */ /* cmp *(u8*)(rsp + 0x33), 0x0 */
    /* b1125 */ if ((*(u8*)(rsp + 0x33) == 0x0)) goto L_ext_b1145; /* outside */
    /* b1127 */ /* cmp *(u16*)(r15 + 0x20A), -0x1 */
    /* b1130 */ if ((*(u16*)(r15 + 0x20A) != -0x1)) goto L_ext_b1145; /* outside */
    /* b1132 */ xmm6 = *(f32*)(rsp + 0x8);
    /* b1138 */ /* asm: xmm6, xmm0 */
    /* b113b */ if (/* b */ flags) goto L_ext_b1145; /* outside */
    /* b113d */ *(u16*)(r15 + 0x20A) = si;
    /* b1145 */ /* cmp *(u8*)(rsp + 0x32), 0x0 */
    /* b114a */ if ((*(u8*)(rsp + 0x32) != 0x0)) goto L_ext_b115b; /* outside */
    /* b114c */ eax = *(u32*)(r15 + 0x4);
    /* b1150 */ /* test al, 0x1 */
    /* b1152 */ if (((al & 0x1) == 0)) goto L_ext_b115b; /* outside */
    /* b1154 */ eax &= 0xFFFFFFFE;
    /* b1157 */ *(u32*)(r15 + 0x4) = eax;
    /* b115b */ /* cmp *(u32*)(rbx + 0x1408), 0x0 */
    /* b1162 */ *(u8*)(r15 + 0x245) = ((*(u32*)(rbx + 0x1408) != 0x0) ? 1 : 0); /* setne */
    /* b116a */ /* cmp *(u16*)(r15 + 0x222), -0x1 */
    /* b1173 */ if ((*(u16*)(r15 + 0x222) == -0x1)) goto L_ext_b117d; /* outside */
    /* b1175 */ *(u32*)(r15 + 0x4) &= 0xFFFEFFFF;
    /* b117d */ edx = *(u32*)(r15 + 0x4);
    /* b1181 */ /* edx, 0x10 */
    /* b1185 */ if (/* ae */ flags) goto L_ext_b11af; /* outside */
    /* b1187 */ xmm1 = *(f32*)(r15 + 0x128);
    /* b1190 */ *(f32*)(r15 + 0x118) = xmm0;
    /* b1199 */ *(f32*)(r15 + 0xF8) = xmm0;
    /* b11a2 */ /* asm: xmm1, xmm0 */
    /* b11a6 */ *(f32*)(r15 + 0x128) = xmm1;
    /* b11af */ xmm0 = *(v4f32*)(r15 + 0x110);
    /* b11b7 */ rax = *(u64*)(r15 + 0x188);
    /* b11be */ /* edx, 0x11 */
    /* b11c2 */ *(v4f32*)(rax + 0x248) = xmm0;
    /* b11c9 */ xmm0 = *(f32*)(r15 + 0x120);
    /* b11d2 */ *(f32*)(r15 + 0xAC) = xmm0;
    /* b11db */ xmm0 = *(f32*)(r15 + 0x128);
    /* b11e4 */ *(f32*)(r15 + 0xB0) = xmm0;
    /* b11ed */ if (/* ae */ flags) goto L_ext_b11fa; /* outside */
    /* b11ef */ xmm0 = *(f32*)(r15 + 0xFC);
    /* b11f8 */ goto L_ext_b1225;
    /* b11fa */ /* edx, 0x19 */
    /* b11fe */ xmm2 = 0;
    /* b1201 */ if (/* b */ flags) goto L_ext_b120c; /* outside */
    /* b1203 */ xmm2 = *(f32*)(r15 + 0xFC);
    /* b120c */ xmm1 = *(f32*)(rax + 0x274);
    /* b1214 */ xmm0 = xmm2;
    /* b1217 */ /* asm: xmm0, xmm1 */
    /* b121c */ /* asm: xmm1, xmm0 */
    /* b121f */ /* asm: xmm0, xmm2 */
    /* b1222 */ /* asm: xmm0, xmm1 */
    /* b1225 */ /* asm: xmm0, dword ptr [rbx + 0xc74] */
    /* b122d */ xmm1 = *(f32*)(rax + 0x23C);
    /* b1235 */ /* asm: xmm1, xmm0 */
    /* b1238 */ if (/* a */ flags) goto L_ext_b1249; /* outside */
    /* b123a */ xmm2 = *(f32*)(rax + 0x244);
    /* b1242 */ xmm1 = xmm2;
    /* b1245 */ /* asm: xmm1, xmm0 */
    /* b1249 */ *(f32*)(rax + 0x244) = xmm1;
    /* b1251 */ rdi = r15;
    /* b1254 */ fn_aed50(a0, a1, a2, a3, a4, a5);
    /* b1259 */ /* test *(u8*)(r15 + 0x4), 0x1 */
    /* b125e */ if (((*(u8*)(r15 + 0x4) & 0x1) == 0)) goto L_ext_b1268; /* outside */
    /* b1260 */ rdi = r15;
    /* b1263 */ fn_ae760(a0, a1, a2, a3, a4, a5);
    /* b1268 */ *(u32*)(rbp + 0x8) = 0x0;
    /* b126f */ *(u8*)(r15 + 0x237) = 0x1;
    /* b1277 */ *(u8*)(r15 + 0x23B) = 0x0;
    /* b127f */ *(u16*)(r15 + 0x20E) |= 0xFFFF;
    /* b1288 */ /* cmp *(u8*)(r15 + 0x23C), 0x0 */
    /* b1290 */ if ((*(u8*)(r15 + 0x23C) == 0x0)) goto L_ext_b12aa; /* outside */
    /* b1292 */ eax = *(u32*)(r15 + 0x224);
    /* b1299 */ /* cmp ax, -0x1 */
    /* b129d */ if ((ax == -0x1)) goto L_ext_b12aa; /* outside */
    /* b129f */ ecx = *(u32*)(r15 + 0x78);
    /* b12a3 */ /* cmp *(u16*)(r15 + 0x7A), cx */
    /* b12a8 */ if ((*(u16*)(r15 + 0x7A) == cx)) goto L_ext_b12ef; /* outside */
    /* b12aa */ /* test *(u8*)(r15 + 0x7), 0x10 */
    /* b12af */ if (((*(u8*)(r15 + 0x7) & 0x10) == 0)) goto L_ext_b12f7; /* outside */
    /* b12b1 */ ax = *(u16*)(r15 + 0x20A);
    /* b12b9 */ /* cmp ax, -0x1 */
    /* b12bd */ if ((ax == -0x1)) goto L_ext_b12f7; /* outside */
    /* b12bf */ edx = (s16)ax;
    /* b12c2 */ /* cmp edx, *(u32*)(r15 + 0x6C) */
    /* b12c6 */ if ((edx == *(u32*)(r15 + 0x6C))) goto L_ext_b12f7; /* outside */
    /* b12c8 */ /* cmp *(u16*)(r15 + 0x20C), -0x1 */
    /* b12d1 */ if ((*(u16*)(r15 + 0x20C) != -0x1)) goto L_ext_b12f7; /* outside */
    /* b12d3 */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* b12da */ if ((*(u32*)(rbx + 0x1404) == 0x0)) goto L_ext_b12ef; /* outside */
    /* b12dc */ /* cmp *(u8*)(r15 + 0x246), 0x0 */
    /* b12e4 */ if ((*(u8*)(r15 + 0x246) != 0x0)) goto L_ext_b12ef; /* outside */
    /* b12e6 */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* b12ed */ if ((*(u8*)(rbx + 0x20FC) == 0x0)) goto L_ext_b12f7; /* outside */
    /* b12ef */ *(u16*)(r15 + 0x20E) = ax;
    /* b12f7 */ /* cmp *(u8*)(r15 + 0x23D), 0x0 */
    /* b12ff */ if ((*(u8*)(r15 + 0x23D) != 0x0)) goto L_ext_b131e; /* outside */
    /* b1301 */ rdi = r15;
    /* b1304 */ fn_b0220_contextmenu(a0, a1, a2, a3, a4, a5);
    /* b1309 */ /* test al, al */
    /* b130b */ if (((al & al) == 0)) goto L_ext_b131e; /* outside */
    /* b130d */ esi = *(u32*)(r15 + 0x4);
    /* b1311 */ rdi = r15;
    /* b1314 */ fn_b0270_missing_text(a0, a1, a2, a3, a4, a5);
    /* b1319 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* b131e */ /* cmp *(u8*)(r15 + 0x23A), 0x0 */
    /* b1326 */ if ((*(u8*)(r15 + 0x23A) == 0x0)) goto L_ext_b1337; /* outside */
    /* b1328 */ /* test *(u8*)(r15 + 0x4), 0x8 */
    /* b132d */ if (((*(u8*)(r15 + 0x4) & 0x8) == 0)) goto L_ext_b1337; /* outside */
    /* b132f */ rdi = r15;
    /* b1332 */ fn_af840(a0, a1, a2, a3, a4, a5);
    /* b1337 */ ax = *(u16*)(r15 + 0x22A);
    /* b133f */ rsi = *(u64*)(r15 + 0x188);
    /* b1346 */ /* test ax, ax */
    /* b1349 */ if (((ax & ax) /* le */)) goto L_ext_b1378; /* outside */
    /* b134b */ rdx = *(u64*)(r15 + 0x28);
    /* b134f */ eax--;
    /* b1351 */ rax = (s16)ax;
    /* b1355 */ rax = (s16)*(u16*)(rdx rax * 2);
    /* b135a */ /* asm: rax, rax, 0x74 */
    /* b135e */ rax += *(u64*)(r15 + 0x18);
    /* b1362 */ xmm0 = *(f32*)(rax + 0xC);
    /* b1367 */ /* asm: xmm0, dword ptr [r15 + 0xf0] */
    /* b1370 */ *(f32*)(rsi + 0x80) = xmm0;
    /* b1378 */ /* cmp *(u16*)(r15 + 0x226), 0x0 */
    /* b1381 */ if (((s16)*(u16*)(r15 + 0x226) <= (s16)0x0)) goto L_ext_b1390; /* outside */
    /* b1383 */ xmm0 = *(f32*)(rbp + 0xC);
    /* b1388 */ *(f32*)(rsi + 0x84) = xmm0;
    /* b1390 */ *(u32*)(rbp + 0xC) = 0x0;
    /* b1397 */ rdi = *(u64*)(rsi + 0x2C0);
    /* b139e */ /* test *(u8*)(r15 + 0x6), 0x10 */
    /* b13a3 */ if (((*(u8*)(r15 + 0x6) & 0x10) == 0)) goto L_ext_b13bb; /* outside */
    /* b13a5 */ rax = *(u64*)(r15 + 0x1A0);
    /* b13ac */ push(0x2);
    /* b13ae */ rsi = rdi;
    /* b13b1 */ pop(rdx);
    /* b13b2 */ /* asm: rdi, rax */
    /* b13b4 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b13b9 */ goto L_ext_b13d0;
    /* b13bb */ rdx = (u64)(rsi + 0x230);
    /* b13c2 */ ecx ^= ecx;
    /* b13c4 */ rsi += 0x228;
    /* b13cb */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* b13d0 */ rsp += 0x78;
    /* b13d4 */ pop(rbx);
    /* b13d5 */ pop(rbp);
    /* b13d6 */ pop(r12);
    /* b13d8 */ pop(r13);
    /* b13da */ pop(r14);
    /* b13dc */ pop(r15);
    /* b13de */ return rax;
}
