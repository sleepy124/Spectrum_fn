// fn_d03e5_original
// address 0xd03e5  size 0x5  instructions 1148
// callers: (none)
// str 0xef8c8 "context"
// str 0xef9d0 "alpha"
// str 0xef9d6 "Current"
// str 0xef9de "##current"
// str 0xef9e8 "Original"
// str 0xef9f1 "##original"
// str 0xef9fc "##rgb"
// str 0xefa02 "##hsv"
// str 0xefa08 "##hex"
// global g_ef650 (width 8)
// global g_ef9c5 (width 8)
// global g_ef9c9 (width 8)
// global g_ef9cc (width 8)
// global g_efb48 (width 4)
// global g_efb50 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efb80 (width 16)
// global g_efbd8 (width 4)
// global g_efbe4 (width 4)
// global g_efbe8 (width 4)
// global g_efbfc (width 4)
// global g_efca8 (width 4)
// global g_efcb8 (width 4)
// global g_efcbc (width 4)
// global g_efcc0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d03e5_original(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d03e9 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* d03ef */ *(f32*)(rsp + 0x118) = xmm7;
    /* d03f8 */ rdi = (u64)&g_ef9c5;
    /* d03ff */ *(f32*)(rsp + 0x114) = xmm0;
    /* d0408 */ fn_b9fd0(a0, a1, a2, a3, a4, a5);
    /* d040d */ fn_89540(a0, a1, a2, a3, a4, a5);
    /* d0412 */ ecx = r12d;
    /* d0415 */ ecx >>= 0xB;
    /* d0418 */ ecx ^= 0x1;
    /* d041b */ cl &= al;
    /* d041d */ r12d = ecx;
    /* d0420 */ if (/* e */ flags) goto L_ext_d06ed; /* outside */
    /* d0426 */ xmm1 = *(f32*)(rsp + 0xA8);
    /* d042f */ xmm2 = *(f32*)(rbp + 0xACC);
    /* d0437 */ xmm0 = *(f32*)(rsp + 0xA4);
    /* d0440 */ /* asm: xmm2, xmm1 */
    /* d0444 */ *(f32*)(rsp + 0x14) = xmm2;
    /* d044a */ xmm2 = *(f32*)(rbp + 0xAC8);
    /* d0452 */ /* asm: xmm2, xmm0 */
    /* d0456 */ r15d = xmm2;
    /* d045b */ xmm2 = *(f32*)(rbp + 0xEC);
    /* d0463 */ /* asm: xmm2, xmm1 */
    /* d0467 */ xmm1 = *(f32*)(rbp + 0xE8);
    /* d046f */ /* asm: xmm1, xmm0 */
    /* d0473 */ xmm0 = r15d;
    /* d0478 */ /* asm: xmm0, xmm0 */
    /* d047c */ *(f32*)(rsp + 0x5C) = xmm2;
    /* d0482 */ *(f32*)(rsp + 0x60) = xmm1;
    /* d0488 */ xmm1 = *(f32*)(rsp + 0x14);
    /* d048e */ /* asm: xmm1, xmm1 */
    /* d0492 */ /* asm: xmm0, xmm1 */
    /* d0496 */ xmm1 = *(f32*)(rsp + 0x20);
    /* d049c */ /* asm: xmm1, dword ptr [rip + 0x1f6a4] */
    /* d04a4 */ /* asm: xmm1, xmm1 */
    /* d04a8 */ /* asm: xmm0, xmm1 */
    /* d04ab */ if (/* b */ flags) goto L_ext_d04c4; /* outside */
    /* d04ad */ xmm1 = *(f32*)(g_efb48);
    /* d04b5 */ /* asm: xmm1, dword ptr [rsp + 0x38] */
    /* d04bb */ /* asm: xmm1, xmm1 */
    /* d04bf */ /* asm: xmm1, xmm0 */
    /* d04c2 */ if (/* ae */ flags) goto L_ext_d04cb; /* outside */
    /* d04c4 */ *(u8*)(rsp + 0x18) = 0x0;
    /* d04c9 */ goto L_ext_d050a;
    /* d04cb */ xmm1 = *(f32*)(rsp + 0x60);
    /* d04d1 */ xmm0 = *(f32*)(rsp + 0x5C);
    /* d04d7 */ fn_d6330(a0, a1, a2, a3, a4, a5);
    /* d04dc */ /* asm: xmm0, dword ptr [rip + 0x1f7d4] */
    /* d04e4 */ xmm1 = 0;
    /* d04e7 */ /* asm: xmm0, dword ptr [rip + 0x1f665] */
    /* d04ef */ /* asm: xmm1, xmm0 */
    /* d04f2 */ if (/* be */ flags) goto L_ext_d04fc; /* outside */
    /* d04f4 */ /* asm: xmm0, dword ptr [rip + 0x1f64c] */
    /* d04fc */ *(u8*)(rsp + 0x18) = r12b;
    /* d0501 */ *(f32*)(rsp + 0x84) = xmm0;
    /* d050a */ xmm0 = *(f32*)(rsp + 0x84);
    /* d0513 */ /* asm: xmm0, xmmword ptr [rip + 0x1f666] */
    /* d051a */ /* asm: xmm0, xmm0 */
    /* d051e */ /* asm: xmm0, dword ptr [rip + 0x1f792] */
    /* d0526 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* d052b */ *(f32*)(rsp + 0x70) = xmm0;
    /* d0531 */ xmm0 = *(f32*)(rsp + 0x84);
    /* d053a */ /* asm: xmm0, xmmword ptr [rip + 0x1f63f] */
    /* d0541 */ /* asm: xmm0, xmm0 */
    /* d0545 */ /* asm: xmm0, dword ptr [rip + 0x1f76b] */
    /* d054d */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* d0552 */ xmm2 = *(f32*)(rsp + 0x70);
    /* d0558 */ xmm1 = *(f32*)(rsp + 0x14);
    /* d055e */ rcx = (u64)(rsp + 0x114);
    /* d0566 */ xmm3 = xmm0;
    /* d0569 */ *(f32*)(rsp + 0x74) = xmm0;
    /* d056f */ xmm0 = r15d;
    /* d0574 */ rsi = (u64)(rsp + 0xB4);
    /* d057c */ fn_b8040(a0, a1, a2, a3, a4, a5);
    /* d0581 */ rdi = (u64)(rsp + 0xAC);
    /* d0589 */ rdx = (u64)(rsp + 0xBC);
    /* d0591 */ *(f64*)(rsp + 0x114) = xmm0;
    /* d059a */ fn_85d60(a0, a1, a2, a3, a4, a5);
    /* d059f */ r12b = *(u8*)(rsp + 0x18);
    /* d05a4 */ xmm2 = *(f32*)(rsp + 0x70);
    /* d05aa */ /* test al, al */
    /* d05ac */ *(u8*)(rsp + 0x14) = al;
    /* d05b0 */ xmm3 = *(f32*)(rsp + 0x74);
    /* d05b6 */ if (/* e */ flags) goto L_ext_d06f7; /* outside */
    /* d05bc */ xmm1 = *(f32*)(rsp + 0x5C);
    /* d05c2 */ xmm0 = *(f32*)(rsp + 0x60);
    /* d05c8 */ rcx = (u64)(rsp + 0x114);
    /* d05d0 */ rsi = (u64)(rsp + 0xB4);
    /* d05d8 */ rdi = (u64)(rsp + 0xAC);
    /* d05e0 */ fn_b8040(a0, a1, a2, a3, a4, a5);
    /* d05e5 */ rdx = (u64)(rsp + 0xBC);
    /* d05ed */ *(f64*)(rsp + 0x114) = xmm0;
    /* d05f6 */ fn_85d60(a0, a1, a2, a3, a4, a5);
    /* d05fb */ /* test al, al */
    /* d05fd */ if (((al & al) != 0)) goto L_ext_d062d; /* outside */
    /* d05ff */ rcx = (u64)(rsp + 0x114);
    /* d0607 */ rdx = (u64)(rsp + 0xBC);
    /* d060f */ rsi = (u64)(rsp + 0xB4);
    /* d0617 */ rdi = (u64)(rsp + 0xAC);
    /* d061f */ fn_85ee0(a0, a1, a2, a3, a4, a5);
    /* d0624 */ *(f64*)(rsp + 0x114) = xmm0;
    /* d062d */ rcx = (u64)(rsp + 0x114);
    /* d0635 */ rdx = (u64)(rsp + 0xBC);
    /* d063d */ rsi = (u64)(rsp + 0xB4);
    /* d0645 */ rdi = (u64)(rsp + 0xAC);
    /* d064d */ push(r15);
    /* d064f */ rax = (u64)(rsp + 0x10C);
    /* d0657 */ push(rax);
    /* d0658 */ r9 = (u64)(rsp + 0x104);
    /* d0660 */ r8 = (u64)(rsp + 0xEC);
    /* d0668 */ fn_85e30(a0, a1, a2, a3, a4, a5);
    /* d066d */ xmm1 = *(f32*)(g_efb48);
    /* d0675 */ xmm0 = *(f32*)(g_efca8);
    /* d067d */ xmm2 = xmm1;
    /* d0680 */ /* asm: xmm2, dword ptr [rsp + 0x104] */
    /* d0689 */ pop(rax);
    /* d068a */ pop(rdx);
    /* d068b */ /* asm: xmm0, xmm2 */
    /* d068e */ if (/* a */ flags) goto L_ext_d06a1; /* outside */
    /* d0690 */ xmm0 = xmm1;
    /* d0693 */ /* asm: xmm0, xmm2 */
    /* d0698 */ /* asm: xmm1, xmm0 */
    /* d069b */ /* asm: xmm0, xmm2 */
    /* d069e */ /* asm: xmm0, xmm1 */
    /* d06a1 */ xmm1 = *(f32*)(rsp + 0xDC);
    /* d06aa */ *(f32*)(rsp + 0x8C) = xmm0;
    /* d06b3 */ /* asm: xmm1, xmm0 */
    /* d06b7 */ xmm0 = *(f32*)(g_efca8);
    /* d06bf */ /* asm: xmm0, xmm1 */
    /* d06c2 */ if (/* a */ flags) goto L_ext_d06dd; /* outside */
    /* d06c4 */ xmm2 = *(f32*)(g_efb48);
    /* d06cc */ xmm0 = xmm2;
    /* d06cf */ /* asm: xmm0, xmm1 */
    /* d06d4 */ /* asm: xmm2, xmm0 */
    /* d06d7 */ /* asm: xmm0, xmm1 */
    /* d06da */ /* asm: xmm0, xmm2 */
    /* d06dd */ *(f32*)(rsp + 0x88) = xmm0;
    /* d06e6 */ r12b = *(u8*)(rsp + 0x14);
    /* d06eb */ goto L_ext_d06f7;
    /* d06ed */ *(u8*)(rsp + 0x14) = 0x0;
    /* d06f2 */ *(u8*)(rsp + 0x18) = 0x0;
    /* d06f7 */ /* test r13d, 0x8 */
    /* d06fe */ if (((r13d & 0x8) != 0)) goto L_ext_d0906; /* outside */
    /* d0704 */ push(0x1);
    /* d0706 */ rdi = (u64)&str_ef8c8; /* "context" */
    /* d070d */ pop(rsi);
    /* d070e */ fn_94590(a0, a1, a2, a3, a4, a5);
    /* d0713 */ goto L_ext_d0906;
    /* d0718 */ /* r13d, 0x19 */
    /* d071d */ if (/* ae */ flags) goto L_ext_d08f9; /* outside */
    /* d0723 */ xmm5 = *(f32*)(rsp + 0x10);
    /* d0729 */ edx ^= edx;
    /* d072b */ r12d >>= 0xB;
    /* d072f */ rsi = (u64)(rsp + 0x114);
    /* d0737 */ rdi = (u64)&g_ef9c9;
    /* d073e */ *(f32*)(rsp + 0x114) = xmm5;
    /* d0747 */ *(f32*)(rsp + 0x118) = xmm5;
    /* d0750 */ fn_b9fd0(a0, a1, a2, a3, a4, a5);
    /* d0755 */ fn_89540(a0, a1, a2, a3, a4, a5);
    /* d075a */ ecx = r12d;
    /* d075d */ ecx ^= 0x1;
    /* d0760 */ al &= cl;
    /* d0762 */ *(u8*)(rsp + 0x18) = cl;
    /* d0766 */ *(u8*)(rsp + 0x14) = al;
    /* d076a */ if (/* e */ flags) goto L_ext_d0835; /* outside */
    /* d0770 */ xmm3 = *(f32*)(g_efb48);
    /* d0778 */ xmm4 = *(f32*)(rsp + 0x10);
    /* d077e */ xmm0 = *(f32*)(rbp + 0xE8);
    /* d0786 */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* d078f */ /* asm: xmm4, xmm3 */
    /* d0793 */ /* asm: xmm0, xmm4 */
    /* d0797 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d079c */ *(f32*)(rsp + 0x88) = xmm0;
    /* d07a5 */ xmm0 = *(f32*)(rbp + 0xEC);
    /* d07ad */ /* asm: xmm0, dword ptr [rsp + 0xa0] */
    /* d07b6 */ /* asm: xmm0, xmm4 */
    /* d07ba */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d07bf */ rax = *(u64*)(g_ef650);
    /* d07c6 */ /* asm: xmm3, xmm0 */
    /* d07ca */ r15 = *(u64*)(rax);
    /* d07cd */ *(f32*)(rsp + 0x8C) = xmm3;
    /* d07d6 */ eax = *(u32*)(r15 + 0x2478);
    /* d07dd */ /* cmp *(u32*)(r15 + 0x247C), eax */
    /* d07e4 */ if ((*(u32*)(r15 + 0x247C) != eax)) goto L_ext_d0835; /* outside */
    /* d07e6 */ xmm0 = *(f32*)(rbx + 0x8);
    /* d07eb */ rax = *(u64*)(rbx);
    /* d07ee */ rdi = (u64)(rsp + 0x114);
    /* d07f6 */ r12d = *(u32*)(r15 + 0x2488);
    /* d07fd */ *(u32*)(rsp + 0x120) = 0x0;
    /* d0808 */ *(u64*)(rsp + 0x114) = rax;
    /* d0810 */ *(f32*)(rsp + 0x11C) = xmm0;
    /* d0819 */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* d081e */ /* cmp r12d, eax */
    /* d0821 */ if ((r12d != eax)) goto L_ext_d0835; /* outside */
    /* d0823 */ xmm0 = *(f32*)(r15 + 0x2480);
    /* d082c */ *(f32*)(rsp + 0x84) = xmm0;
    /* d0835 */ /* test r13d, 0x8 */
    /* d083c */ if (((r13d & 0x8) != 0)) goto L_ext_d084d; /* outside */
    /* d083e */ push(0x1);
    /* d0840 */ rdi = (u64)&str_ef8c8; /* "context" */
    /* d0847 */ pop(rsi);
    /* d0848 */ fn_94590(a0, a1, a2, a3, a4, a5);
    /* d084d */ xmm7 = *(f32*)(rsp + 0x24);
    /* d0853 */ rdi = (u64)(rsp + 0x114);
    /* d085b */ xmm0 = *(f32*)(rsp + 0xA0);
    /* d0864 */ *(f32*)(rsp + 0x114) = xmm7;
    /* d086d */ *(f32*)(rsp + 0x118) = xmm0;
    /* d0876 */ fn_8b600(a0, a1, a2, a3, a4, a5);
    /* d087b */ xmm5 = *(f32*)(rsp + 0x8);
    /* d0881 */ edx ^= edx;
    /* d0883 */ xmm6 = *(f32*)(rsp + 0x10);
    /* d0889 */ rsi = (u64)(rsp + 0x114);
    /* d0891 */ rdi = (u64)&g_ef9cc;
    /* d0898 */ *(f32*)(rsp + 0x114) = xmm5;
    /* d08a1 */ *(f32*)(rsp + 0x118) = xmm6;
    /* d08aa */ fn_b9fd0(a0, a1, a2, a3, a4, a5);
    /* d08af */ fn_89540(a0, a1, a2, a3, a4, a5);
    /* d08b4 */ al &= *(u8*)(rsp + 0x18);
    /* d08b8 */ r12b = *(u8*)(rsp + 0x14);
    /* d08bd */ *(u8*)(rsp + 0x18) = al;
    /* d08c1 */ if (/* e */ flags) goto L_ext_d0906; /* outside */
    /* d08c3 */ xmm0 = *(f32*)(rbp + 0xEC);
    /* d08cb */ xmm1 = *(f32*)(rsp + 0x10);
    /* d08d1 */ r12d = eax;
    /* d08d4 */ /* asm: xmm1, dword ptr [rip + 0x1f26c] */
    /* d08dc */ /* asm: xmm0, dword ptr [rsp + 0xa0] */
    /* d08e5 */ /* asm: xmm0, xmm1 */
    /* d08e9 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d08ee */ *(f32*)(rsp + 0x84) = xmm0;
    /* d08f7 */ goto L_ext_d0906;
    /* d08f9 */ *(u8*)(rsp + 0x14) = 0x0;
    /* d08fe */ r12d ^= r12d;
    /* d0901 */ *(u8*)(rsp + 0x18) = 0x0;
    /* d0906 */ /* cmp *(u32*)(rsp + 0x3C), 0x10000 */
    /* d090e */ if ((*(u32*)(rsp + 0x3C) == 0x10000)) goto L_ext_d0918; /* outside */
    /* d0910 */ r15d = r12d;
    /* d0913 */ goto L_ext_d09bb;
    /* d0918 */ xmm7 = *(f32*)(rsp + 0x28);
    /* d091e */ rdi = (u64)(rsp + 0x114);
    /* d0926 */ xmm0 = *(f32*)(rsp + 0xA0);
    /* d092f */ *(f32*)(rsp + 0x114) = xmm7;
    /* d0938 */ *(f32*)(rsp + 0x118) = xmm0;
    /* d0941 */ fn_8b600(a0, a1, a2, a3, a4, a5);
    /* d0946 */ xmm4 = *(f32*)(rsp + 0x8);
    /* d094c */ edx ^= edx;
    /* d094e */ xmm5 = *(f32*)(rsp + 0x10);
    /* d0954 */ rsi = (u64)(rsp + 0x114);
    /* d095c */ rdi = (u64)&str_ef9d0; /* "alpha" */
    /* d0963 */ *(f32*)(rsp + 0x114) = xmm4;
    /* d096c */ *(f32*)(rsp + 0x118) = xmm5;
    /* d0975 */ fn_b9fd0(a0, a1, a2, a3, a4, a5);
    /* d097a */ fn_89540(a0, a1, a2, a3, a4, a5);
    /* d097f */ r15d = eax;
    /* d0982 */ /* test al, al */
    /* d0984 */ if (((al & al) == 0)) goto L_ext_d0910; /* outside */
    /* d0986 */ xmm3 = *(f32*)(g_efb48);
    /* d098e */ xmm1 = *(f32*)(rsp + 0x10);
    /* d0994 */ xmm0 = *(f32*)(rbp + 0xEC);
    /* d099c */ /* asm: xmm0, dword ptr [rsp + 0xa0] */
    /* d09a5 */ /* asm: xmm1, xmm3 */
    /* d09a9 */ /* asm: xmm0, xmm1 */
    /* d09ad */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d09b2 */ /* asm: xmm3, xmm0 */
    /* d09b6 */ *(f32*)(rbx + 0xC) = xmm3;
    /* d09bb */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d09c0 */ r12d = r13d;
    /* d09c3 */ r12d &= 0x100;
    /* d09ca */ if (/* ne */ flags) goto L_ext_d09e1; /* outside */
    /* d09cc */ xmm1 = *(f32*)(rbp + 0xC68);
    /* d09d4 */ xmm0 = 0;
    /* d09d7 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* d09dc */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* d09e1 */ eax = r13d;
    /* d09e4 */ eax &= 0x80;
    /* d09e9 */ *(u32*)(rsp + 0x5C) = eax;
    /* d09ed */ if (/* ne */ flags) goto L_ext_d0a2f; /* outside */
    /* d09ef */ rdi = *(u64*)(rsp + 0x30);
    /* d09f4 */ esi ^= esi;
    /* d09f6 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* d09fb */ /* cmp *(u64*)(rsp + 0x30), rax */
    /* d0a00 */ if ((*(u64*)(rsp + 0x30) == rax)) goto L_ext_d0a2f; /* outside */
    /* d0a02 */ /* test r12d, r12d */
    /* d0a05 */ if (((r12d & r12d) == 0)) goto L_ext_d0a21; /* outside */
    /* d0a07 */ xmm1 = *(f32*)(rbp + 0xC68);
    /* d0a0f */ xmm0 = 0;
    /* d0a12 */ *(u64*)(rsp + 0x60) = rax;
    /* d0a17 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* d0a1c */ rax = *(u64*)(rsp + 0x60);
    /* d0a21 */ rdi = *(u64*)(rsp + 0x30);
    /* d0a26 */ edx ^= edx;
    /* d0a28 */ /* asm: rsi, rax */
    /* d0a2a */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* d0a2f */ /* test r12d, r12d */
    /* d0a32 */ if (((r12d & r12d) != 0)) goto L_ext_d0ba4; /* outside */
    /* d0a38 */ push(0x1);
    /* d0a3a */ pop(rsi);
    /* d0a3b */ push(0x4);
    /* d0a3d */ pop(rdi);
    /* d0a3e */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* d0a43 */ /* cmp *(u32*)(rsp + 0x4C), 0x0 */
    /* d0a48 */ if ((*(u32*)(rsp + 0x4C) != 0x0)) goto L_ext_d0a51; /* outside */
    /* d0a4a */ xmm0 = *(f32*)(rbx + 0xC);
    /* d0a4f */ goto L_ext_d0a59;
    /* d0a51 */ xmm0 = *(f32*)(g_efb48);
    /* d0a59 */ xmm1 = *(f32*)(rbx + 0x8);
    /* d0a5e */ rax = *(u64*)(rbx);
    /* d0a61 */ *(f32*)(rsp + 0x110) = xmm0;
    /* d0a6a */ *(u64*)(rsp + 0x104) = rax;
    /* d0a72 */ *(f32*)(rsp + 0x10C) = xmm1;
    /* d0a7b */ /* cmp *(u32*)(rsp + 0x5C), 0x0 */
    /* d0a80 */ if ((*(u32*)(rsp + 0x5C) == 0x0)) goto L_ext_d0a90; /* outside */
    /* d0a82 */ rdi = (u64)&str_ef9d6; /* "Current" */
    /* d0a89 */ eax ^= eax;
    /* d0a8b */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* d0a90 */ xmm6 = *(f32*)(rsp + 0x8);
    /* d0a96 */ xmm7 = *(f32*)(rsp + 0x8);
    /* d0a9c */ r12d = r13d;
    /* d0a9f */ rcx = (u64)(rsp + 0x114);
    /* d0aa7 */ /* asm: xmm7, dword ptr [rip + 0x1f135] */
    /* d0aaf */ r12d &= 0x18083842;
    /* d0ab6 */ rsi = (u64)(rsp + 0x104);
    /* d0abe */ /* asm: xmm6, xmm6 */
    /* d0ac2 */ edx = r12d;
    /* d0ac5 */ rdi = (u64)&str_ef9de; /* "##current" */
    /* d0acc */ *(f32*)(rsp + 0x30) = xmm6;
    /* d0ad2 */ xmm4 = *(f32*)(rsp + 0x30);
    /* d0ad8 */ *(f32*)(rsp + 0x5C) = xmm7;
    /* d0ade */ *(f32*)(rsp + 0x114) = xmm7;
    /* d0ae7 */ *(f32*)(rsp + 0x118) = xmm4;
    /* d0af0 */ fn_be970_col3f(a0, a1, a2, a3, a4, a5);
    /* d0af5 */ /* test r14, r14 */
    /* d0af8 */ if (((r14 & r14) == 0)) goto L_ext_d0b9a; /* outside */
    /* d0afe */ eax ^= eax;
    /* d0b00 */ rdi = (u64)&str_ef9e8; /* "Original" */
    /* d0b07 */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* d0b0c */ /* cmp *(u32*)(rsp + 0x4C), 0x0 */
    /* d0b11 */ if ((*(u32*)(rsp + 0x4C) != 0x0)) goto L_ext_d0b1b; /* outside */
    /* d0b13 */ xmm0 = *(f32*)(r14 + 0xC);
    /* d0b19 */ goto L_ext_d0b23;
    /* d0b1b */ xmm0 = *(f32*)(g_efb48);
    /* d0b23 */ xmm1 = *(f32*)(r14 + 0x8);
    /* d0b29 */ rax = *(u64*)(r14);
    /* d0b2c */ rcx = (u64)(rsp + 0xF4);
    /* d0b34 */ rsi = (u64)(rsp + 0x114);
    /* d0b3c */ xmm5 = *(f32*)(rsp + 0x5C);
    /* d0b42 */ xmm6 = *(f32*)(rsp + 0x30);
    /* d0b48 */ edx = r12d;
    /* d0b4b */ rdi = (u64)&str_ef9f1; /* "##original" */
    /* d0b52 */ *(u64*)(rsp + 0x114) = rax;
    /* d0b5a */ *(f32*)(rsp + 0x11C) = xmm1;
    /* d0b63 */ *(f32*)(rsp + 0x120) = xmm0;
    /* d0b6c */ *(f32*)(rsp + 0xF4) = xmm5;
    /* d0b75 */ *(f32*)(rsp + 0xF8) = xmm6;
    /* d0b7e */ fn_be970_col3f(a0, a1, a2, a3, a4, a5);
    /* d0b83 */ /* test al, al */
    /* d0b85 */ if (((al & al) == 0)) goto L_ext_d0b9a; /* outside */
    /* d0b87 */ rdx = *(u64*)(rsp + 0x50);
    /* d0b8c */ rsi = r14;
    /* d0b8f */ rdi = rbx;
    /* d0b92 */ r15d = eax;
    /* d0b95 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d0b9a */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d0b9f */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* d0ba4 */ /* cmp *(u8*)(rsp + 0x18), 0x0 */
    /* d0ba9 */ if ((*(u8*)(rsp + 0x18) != 0x0)) goto L_ext_d0bb6; /* outside */
    /* d0bab */ /* cmp *(u8*)(rsp + 0x14), 0x0 */
    /* d0bb0 */ if ((*(u8*)(rsp + 0x14) == 0x0)) goto L_ext_d0c83; /* outside */
    /* d0bb6 */ /* cmp *(u32*)(rsp + 0x48), 0x0 */
    /* d0bbb */ if ((*(u32*)(rsp + 0x48) == 0x0)) goto L_ext_d0c53; /* outside */
    /* d0bc1 */ xmm2 = *(f32*)(rsp + 0x8C);
    /* d0bca */ rdx = (u64)(rbx + 0x8);
    /* d0bce */ rsi = (u64)(rbx + 0x4);
    /* d0bd2 */ rdi = rbx;
    /* d0bd5 */ xmm1 = *(f32*)(rsp + 0x88);
    /* d0bde */ xmm0 = *(f32*)(rsp + 0x84);
    /* d0be7 */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* d0bec */ eax = *(u32*)(rbp + 0x2478);
    /* d0bf2 */ xmm0 = *(f32*)(rsp + 0x84);
    /* d0bfb */ rdi = (u64)(rsp + 0x114);
    /* d0c03 */ *(f32*)(rbp + 0x2480) = xmm0;
    /* d0c0b */ xmm0 = *(f32*)(rsp + 0x88);
    /* d0c14 */ *(u32*)(rbp + 0x247C) = eax;
    /* d0c1a */ *(f32*)(rbp + 0x2484) = xmm0;
    /* d0c22 */ xmm0 = *(f32*)(rbx + 0x8);
    /* d0c27 */ rax = *(u64*)(rbx);
    /* d0c2a */ *(u32*)(rsp + 0x120) = 0x0;
    /* d0c35 */ *(u64*)(rsp + 0x114) = rax;
    /* d0c3d */ *(f32*)(rsp + 0x11C) = xmm0;
    /* d0c46 */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* d0c4b */ *(u32*)(rbp + 0x2488) = eax;
    /* d0c51 */ goto L_ext_d0c83;
    /* d0c53 */ /* r13d, 0x1c */
    /* d0c58 */ if (/* ae */ flags) goto L_ext_d0c83; /* outside */
    /* d0c5a */ xmm0 = *(f32*)(rsp + 0x84);
    /* d0c63 */ *(f32*)(rbx) = xmm0;
    /* d0c67 */ xmm0 = *(f32*)(rsp + 0x88);
    /* d0c70 */ *(f32*)(rbx + 0x4) = xmm0;
    /* d0c75 */ xmm0 = *(f32*)(rsp + 0x8C);
    /* d0c7e */ *(f32*)(rbx + 0x8) = xmm0;
    /* d0c83 */ /* test r13d, 0x20 */
    /* d0c8a */ if (((r13d & 0x20) != 0)) goto L_ext_d0e3e; /* outside */
    /* d0c90 */ xmm0 = *(f32*)(rsp + 0x24);
    /* d0c96 */ /* cmp *(u32*)(rsp + 0x3C), 0x10000 */
    /* d0c9e */ if ((*(u32*)(rsp + 0x3C) != 0x10000)) goto L_ext_d0ca6; /* outside */
    /* d0ca0 */ xmm0 = *(f32*)(rsp + 0x28);
    /* d0ca6 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* d0cac */ r12d = r13d;
    /* d0caf */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* d0cb8 */ r12d &= 0x1988385A;
    /* d0cbf */ fn_93cc0(a0, a1, a2, a3, a4, a5);
    /* d0cc4 */ /* r13d, 0x14 */
    /* d0cc9 */ if (/* b */ flags) goto L_ext_d0cd7; /* outside */
    /* d0ccb */ r14d ^= r14d;
    /* d0cce */ /* test r13d, 0x700000 */
    /* d0cd5 */ if (((r13d & 0x700000) != 0)) goto L_ext_d0d10; /* outside */
    /* d0cd7 */ edx = r12d;
    /* d0cda */ rsi = rbx;
    /* d0cdd */ rdi = (u64)&str_ef9fc; /* "##rgb" */
    /* d0ce4 */ edx |= 0x100004;
    /* d0cea */ fn_cf3e0_02x_02x_02x_02x(a0, a1, a2, a3, a4, a5);
    /* d0cef */ r14d = eax;
    /* d0cf2 */ /* test al, al */
    /* d0cf4 */ if (((al & al) == 0)) goto L_ext_d0d10; /* outside */
    /* d0cf6 */ r15d = eax;
    /* d0cf9 */ r14d ^= r14d;
    /* d0cfc */ /* cmp *(u32*)(rbp + 0x1404), 0x0 */
    /* d0d03 */ if ((*(u32*)(rbp + 0x1404) == 0x0)) goto L_ext_d0d10; /* outside */
    /* d0d05 */ r14b = *(u8*)(rbp + 0x1411);
    /* d0d0c */ r14d ^= 0x1;
    /* d0d10 */ /* r13d, 0x15 */
    /* d0d15 */ if (/* b */ flags) goto L_ext_d0d20; /* outside */
    /* d0d17 */ /* test r13d, 0x700000 */
    /* d0d1e */ if (((r13d & 0x700000) != 0)) goto L_ext_d0d3b; /* outside */
    /* d0d20 */ edx = r12d;
    /* d0d23 */ rsi = rbx;
    /* d0d26 */ rdi = (u64)&str_efa02; /* "##hsv" */
    /* d0d2d */ edx |= 0x200004;
    /* d0d33 */ fn_cf3e0_02x_02x_02x_02x(a0, a1, a2, a3, a4, a5);
    /* d0d38 */ r15d |= eax;
    /* d0d3b */ /* r13d, 0x16 */
    /* d0d40 */ if (/* b */ flags) goto L_ext_d0d4b; /* outside */
    /* d0d42 */ /* test r13d, 0x700000 */
    /* d0d49 */ if (((r13d & 0x700000) != 0)) goto L_ext_d0d66; /* outside */
    /* d0d4b */ edx = r12d;
    /* d0d4e */ rsi = rbx;
    /* d0d51 */ rdi = (u64)&str_efa08; /* "##hex" */
    /* d0d58 */ edx |= 0x400004;
    /* d0d5e */ fn_cf3e0_02x_02x_02x_02x(a0, a1, a2, a3, a4, a5);
    /* d0d63 */ r15d |= eax;
    /* d0d66 */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d0d6b */ /* cmp *(u32*)(rsp + 0x48), 0x0 */
    /* d0d70 */ if ((*(u32*)(rsp + 0x48) == 0x0)) goto L_ext_d0e3e; /* outside */
    /* d0d76 */ /* test r14b, r14b */
    /* d0d79 */ if (((r14b & r14b) == 0)) goto L_ext_d0e3e; /* outside */
    /* d0d7f */ xmm1 = *(f32*)(rbx + 0x4);
    /* d0d84 */ xmm2 = *(f32*)(rbx + 0x8);
    /* d0d89 */ rdx = (u64)(rsp + 0x114);
    /* d0d91 */ rsi = (u64)(rsp + 0x104);
    /* d0d99 */ xmm0 = *(f32*)(rbx);
    /* d0d9d */ rdi = (u64)(rsp + 0xF4);
    /* d0da5 */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* d0daa */ xmm1 = 0;
    /* d0dad */ /* asm: xmm1, dword ptr [rsp + 0xf4] */
    /* d0db5 */ if (/* b */ flags) goto L_ext_d0e33; /* outside */
    /* d0db7 */ xmm0 = *(f32*)(rsp + 0x84);
    /* d0dc0 */ /* asm: xmm0, xmm1 */
    /* d0dc3 */ if (/* be */ flags) goto L_ext_d0e33; /* outside */
    /* d0dc5 */ xmm2 = *(f32*)(rsp + 0x114);
    /* d0dce */ /* asm: xmm1, xmm2 */
    /* d0dd1 */ if (/* b */ flags) goto L_ext_d0e05; /* outside */
    /* d0dd3 */ xmm1 = *(f32*)(rsp + 0x8C);
    /* d0ddc */ /* asm: xmm2, xmm1 */
    /* d0ddf */ if (/* p */ flags) goto L_ext_d0de3; /* outside */
    /* d0de1 */ if (/* e */ flags) goto L_ext_d0e05; /* outside */
    /* d0de3 */ xmm2 = *(f32*)(g_efb54);
    /* d0deb */ rdx = (u64)(rbx + 0x8);
    /* d0def */ rsi = (u64)(rbx + 0x4);
    /* d0df3 */ rdi = rbx;
    /* d0df6 */ /* asm: xmm2, xmm1 */
    /* d0dfa */ xmm1 = *(f32*)(rsp + 0x88);
    /* d0e03 */ goto L_ext_d0e2e;
    /* d0e05 */ xmm1 = 0;
    /* d0e08 */ /* asm: xmm1, dword ptr [rsp + 0x104] */
    /* d0e10 */ if (/* b */ flags) goto L_ext_d0e33; /* outside */
    /* d0e12 */ xmm1 = *(f32*)(g_efb54);
    /* d0e1a */ rdx = (u64)(rbx + 0x8);
    /* d0e1e */ rsi = (u64)(rbx + 0x4);
    /* d0e22 */ rdi = rbx;
    /* d0e25 */ /* asm: xmm1, dword ptr [rsp + 0x88] */
    /* d0e2e */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* d0e33 */ /* test r15b, r15b */
    /* d0e36 */ if (((r15b & r15b) == 0)) goto L_ext_d0f06; /* outside */
    /* d0e3c */ goto L_ext_d0e4e;
    /* d0e3e */ /* test r15b, r15b */
    /* d0e41 */ if (((r15b & r15b) == 0)) goto L_ext_d0f06; /* outside */
    /* d0e47 */ /* cmp *(u32*)(rsp + 0x48), 0x0 */
    /* d0e4c */ if ((*(u32*)(rsp + 0x48) == 0x0)) goto L_ext_d0eb9; /* outside */
    /* d0e4e */ xmm0 = *(f32*)(rbx);
    /* d0e52 */ xmm1 = *(f32*)(rbx + 0x4);
    /* d0e57 */ rdx = (u64)(rsp + 0x8C);
    /* d0e5f */ rsi = (u64)(rsp + 0x88);
    /* d0e67 */ xmm2 = *(f32*)(rbx + 0x8);
    /* d0e6c */ rdi = (u64)(rsp + 0x84);
    /* d0e74 */ r15b = 0x1;
    /* d0e77 */ *(f32*)(rsp + 0x90) = xmm0;
    /* d0e80 */ *(f32*)(rsp + 0x94) = xmm1;
    /* d0e89 */ *(f32*)(rsp + 0x98) = xmm2;
    /* d0e92 */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* d0e97 */ rcx = (u64)(rsp + 0x8C);
    /* d0e9f */ rdx = (u64)(rsp + 0x88);
    /* d0ea7 */ rdi = rbx;
    /* d0eaa */ rsi = (u64)(rsp + 0x84);
    /* d0eb2 */ fn_b67b0(a0, a1, a2, a3, a4, a5);
    /* d0eb7 */ goto L_ext_d0f06;
    /* d0eb9 */ /* r13d, 0x1c */
    /* d0ebe */ if (/* ae */ flags) goto L_ext_d0f06; /* outside */
    /* d0ec0 */ xmm0 = *(f32*)(rbx);
    /* d0ec4 */ xmm1 = *(f32*)(rbx + 0x4);
    /* d0ec9 */ rdx = (u64)(rsp + 0x98);
    /* d0ed1 */ rsi = (u64)(rsp + 0x94);
    /* d0ed9 */ xmm2 = *(f32*)(rbx + 0x8);
    /* d0ede */ rdi = (u64)(rsp + 0x90);
    /* d0ee6 */ *(f32*)(rsp + 0x84) = xmm0;
    /* d0eef */ *(f32*)(rsp + 0x88) = xmm1;
    /* d0ef8 */ *(f32*)(rsp + 0x8C) = xmm2;
    /* d0f01 */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* d0f06 */ xmm3 = *(f32*)(rbp + 0xC10);
    /* d0f0e */ rdx = (u64)(rsp + 0xFC);
    /* d0f16 */ rsi = (u64)(rsp + 0xF8);
    /* d0f1e */ rdi = (u64)(rsp + 0xF4);
    /* d0f26 */ xmm0 = xmm3;
    /* d0f29 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d0f2e */ /* asm: xmm0, dword ptr [rip + 0x1ec1a] */
    /* d0f36 */ xmm2 = *(f32*)(g_efb48);
    /* d0f3e */ *(u64*)(rsp + 0xFC) = 0x3F800000;
    /* d0f4a */ /* asm: xmm0, dword ptr [rip + 0x1ec02] */
    /* d0f52 */ *(f32*)(rsp + 0x100) = xmm3;
    /* d0f5b */ xmm1 = xmm2;
    /* d0f5e */ /* asm: r12d, xmm0 */
    /* d0f63 */ xmm0 = *(f32*)(rsp + 0x84);
    /* d0f6c */ r12d <<= 0x18;
    /* d0f70 */ eax = r12d;
    /* d0f73 */ r14d = r12d;
    /* d0f76 */ eax |= 0xFFFFFF;
    /* d0f7b */ r14b |= 0xFF;
    /* d0f7f */ *(u32*)(rsp + 0x30) = eax;
    /* d0f83 */ eax = r12d;
    /* d0f86 */ eax |= 0x808080;
    /* d0f8b */ *(u32*)(rsp + 0x114) = r14d;
    /* d0f93 */ *(u32*)(rsp + 0x5C) = eax;
    /* d0f97 */ eax = r12d;
    /* d0f9a */ eax |= 0xFFFF;
    /* d0f9f */ *(u32*)(rsp + 0x12C) = r14d;
    /* d0fa7 */ *(u32*)(rsp + 0x118) = eax;
    /* d0fae */ eax = r12d;
    /* d0fb1 */ ah |= 0xFF;
    /* d0fb4 */ *(u32*)(rsp + 0x11C) = eax;
    /* d0fbb */ eax = r12d;
    /* d0fbe */ eax |= 0xFFFF00;
    /* d0fc3 */ *(u32*)(rsp + 0x120) = eax;
    /* d0fca */ eax = r12d;
    /* d0fcd */ eax |= 0xFF0000;
    /* d0fd2 */ *(u32*)(rsp + 0x124) = eax;
    /* d0fd9 */ eax = r12d;
    /* d0fdc */ eax |= 0xFF00FF;
    /* d0fe1 */ *(u32*)(rsp + 0x128) = eax;
    /* d0fe8 */ rax = 0x3F8000003F800000;
    /* d0ff2 */ *(u64*)(rsp + 0xF4) = rax;
    /* d0ffa */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* d0fff */ rdi = (u64)(rsp + 0xF4);
    /* d1007 */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* d100c */ xmm0 = *(f32*)(rbp + 0xC10);
    /* d1014 */ xmm1 = *(f32*)(rsp + 0x90);
    /* d101d */ rdi = (u64)(rsp + 0x104);
    /* d1025 */ *(u32*)(rsp + 0x48) = eax;
    /* d1029 */ *(f32*)(rsp + 0x104) = xmm1;
    /* d1032 */ xmm1 = *(f32*)(rsp + 0x94);
    /* d103b */ *(f32*)(rsp + 0x110) = xmm0;
    /* d1044 */ *(f32*)(rsp + 0x108) = xmm1;
    /* d104d */ xmm1 = *(f32*)(rsp + 0x98);
    /* d1056 */ *(f32*)(rsp + 0x10C) = xmm1;
    /* d105f */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* d1064 */ *(u64*)(rsp + 0xC4) &= 0x0;
    /* d106d */ *(u32*)(rsp + 0x4C) = eax;
    /* d1071 */ /* cmp *(u32*)(rsp + 0x6C), 0x0 */
    /* d1076 */ if ((*(u32*)(rsp + 0x6C) == 0x0)) goto L_ext_d1604; /* outside */
    /* d107c */ /* asm: eax, dword ptr [rsp + 0x38] */
    /* d1082 */ xmm3 = *(f32*)(g_efb54);
    /* d108a */ /* asm: xmm3, dword ptr [rsp + 0x38] */
    /* d1090 */ push(0xC);
    /* d1092 */ pop(rcx);
    /* d1093 */ xmm6 = *(f32*)(g_efb54);
    /* d109b */ push(0x4);
    /* d109d */ /* sign extend for idiv */
    /* d109e */ /* rax = rdx:rax s/ ecx */
    /* d10a0 */ pop(rdx);
    /* d10a1 */ xmm5 = *(f32*)(rsp + 0x38);
    /* d10a7 */ /* asm: xmm5, dword ptr [rsp + 0x20] */
    /* d10ad */ /* asm: xmm6, xmm5 */
    /* d10b1 */ *(f32*)(rsp + 0x24) = xmm5;
    /* d10b7 */ *(f32*)(rsp + 0x38) = xmm6;
    /* d10bd */ /* cmp eax, edx */
    /* d10bf */ if (((s32)eax >= (s32)edx)) edx = eax;
    /* d10c2 */ r14d ^= r14d;
    /* d10c5 */ *(u32*)(rsp + 0x60) = edx;
    /* d10c9 */ /* asm: xmm2, r14d */
    /* d10ce */ rax = *(u64*)(rsp);
    /* d10d2 */ edx = *(u32*)(rsp + 0x60);
    /* d10d6 */ rsi = (u64)(rsp + 0xA4);
    /* d10de */ rdi = *(u64*)(rsp);
    /* d10e2 */ *(f32*)(rsp + 0x7C) = xmm3;
    /* d10e8 */ eax = *(u32*)(rax + 0x20);
    /* d10eb */ xmm0 = xmm2;
    /* d10ee */ /* asm: xmm0, dword ptr [rip + 0x1eaf2] */
    /* d10f6 */ /* asm: xmm0, xmm0 */
    /* d10fa */ *(u32*)(rsp + 0x6C) = eax;
    /* d10fe */ /* asm: xmm0, dword ptr [rip + 0x1ebb2] */
    /* d1106 */ /* asm: xmm2, dword ptr [rip + 0x1ea3a] */
    /* d110e */ /* asm: xmm2, dword ptr [rip + 0x1ead2] */
    /* d1116 */ /* asm: xmm2, xmm2 */
    /* d111a */ /* asm: xmm2, dword ptr [rip + 0x1eb96] */
    /* d1122 */ xmm1 = xmm0;
    /* d1125 */ xmm0 = *(f32*)(rsp + 0x38);
    /* d112b */ /* asm: xmm1, xmm3 */
    /* d112f */ /* asm: xmm2, xmm3 */
    /* d1133 */ *(f32*)(rsp + 0x58) = xmm1;
    /* d1139 */ *(f32*)(rsp + 0x74) = xmm2;
    /* d113f */ fn_a5c20(a0, a1, a2, a3, a4, a5);
    /* d1144 */ esi = *(u32*)(rsp + 0x30);
    /* d1148 */ rdi = *(u64*)(rsp);
    /* d114c */ edx ^= edx;
    /* d114e */ xmm0 = *(f32*)(rsp + 0x2C);
    /* d1154 */ fn_a77c0(a0, a1, a2, a3, a4, a5);
    /* d1159 */ rax = *(u64*)(rsp);
    /* d115d */ xmm1 = *(f32*)(rsp + 0x58);
    /* d1163 */ r13d = *(u32*)(rsp + 0xA8);
    /* d116b */ edx = *(u32*)(rax + 0x20);
    /* d116e */ xmm0 = xmm1;
    /* d1171 */ *(f32*)(rsp + 0x70) = xmm1;
    /* d1177 */ *(u32*)(rsp + 0x78) = edx;
    /* d117b */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* d1180 */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d1186 */ xmm7 = r13d;
    /* d118b */ xmm4 = *(f32*)(rsp + 0xA4);
    /* d1194 */ *(f32*)(rsp + 0x58) = xmm4;
    /* d119a */ /* asm: xmm7, xmm0 */
    /* d119e */ xmm0 = *(f32*)(rsp + 0x70);
    /* d11a4 */ r13d = xmm7;
    /* d11a9 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* d11ae */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d11b4 */ ecx = r13d;
    /* d11b7 */ xmm7 = *(f32*)(rsp + 0xA8);
    /* d11c0 */ /* asm: xmm0, dword ptr [rsp + 0x58] */
    /* d11c6 */ rcx <<= 0x20;
    /* d11ca */ *(f32*)(rsp + 0x58) = xmm7;
    /* d11d0 */ r13d = xmm0;
    /* d11d5 */ xmm0 = *(f32*)(rsp + 0x74);
    /* d11db */ r13 |= rcx;
    /* d11de */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* d11e3 */ xmm1 = *(f32*)(rsp + 0x20);
    /* d11e9 */ xmm6 = *(f32*)(rsp + 0xA4);
    /* d11f2 */ /* asm: xmm1, xmm0 */
    /* d11f6 */ xmm0 = *(f32*)(rsp + 0x74);
    /* d11fc */ /* asm: xmm1, dword ptr [rsp + 0x58] */
    /* d1202 */ *(f32*)(rsp + 0x58) = xmm6;
    /* d1208 */ *(f32*)(rsp + 0x70) = xmm1;
    /* d120e */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* d1213 */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d1219 */ ecx = *(u32*)(rsp + 0x70);
    /* d121d */ /* asm: xmm0, dword ptr [rsp + 0x58] */
    /* d1223 */ r8d = *(u32*)(rsp r14 * 4 + 0x118);
    /* d122b */ rcx <<= 0x20;
    /* d122f */ edx = *(u32*)(rsp + 0x78);
    /* d1233 */ rdi = *(u64*)(rsp);
    /* d1237 */ esi = xmm0;
    /* d123b */ xmm0 = r13;
    /* d1240 */ rsi |= rcx;
    /* d1243 */ ecx = *(u32*)(rsp r14 * 4 + 0x114);
    /* d124b */ r14++;
    /* d124e */ xmm1 = rsi;
    /* d1253 */ esi = *(u32*)(rsp + 0x6C);
    /* d1257 */ fn_a3340(a0, a1, a2, a3, a4, a5);
    /* d125c */ /* cmp r14, 0x6 */
    /* d1260 */ xmm3 = *(f32*)(rsp + 0x7C);
    /* d1266 */ if (/* ne */ flags) goto L_ext_d10c9; /* outside */
    /* d126c */ xmm0 = *(f32*)(rsp + 0x84);
    /* d1275 */ /* asm: xmm0, xmm0 */
    /* d1279 */ /* asm: xmm0, dword ptr [rip + 0x1ea37] */
    /* d1281 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* d1286 */ *(f32*)(rsp + 0x20) = xmm0;
    /* d128c */ xmm0 = *(f32*)(rsp + 0x84);
    /* d1295 */ /* asm: xmm0, xmm0 */
    /* d1299 */ /* asm: xmm0, dword ptr [rip + 0x1ea17] */
    /* d12a1 */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* d12a6 */ xmm1 = *(f32*)(rsp + 0x24);
    /* d12ac */ xmm2 = *(f32*)(rsp + 0x20);
    /* d12b2 */ xmm3 = xmm0;
    /* d12b5 */ xmm4 = *(f32*)(g_efb54);
    /* d12bd */ /* asm: xmm1, xmm0 */
    /* d12c1 */ xmm0 = *(f32*)(rsp + 0x24);
    /* d12c7 */ /* asm: xmm0, xmm2 */
    /* d12cb */ /* asm: xmm1, xmm4 */
    /* d12cf */ /* asm: xmm1, dword ptr [rsp + 0xa8] */
    /* d12d8 */ /* asm: xmm0, xmm4 */
    /* d12dc */ /* asm: xmm0, dword ptr [rsp + 0xa4] */
    /* d12e5 */ *(f32*)(rsp + 0xD0) = xmm1;
    /* d12ee */ *(f32*)(rsp + 0xCC) = xmm0;
    /* d12f7 */ /* cmp *(u8*)(rsp + 0x18), 0x0 */
    /* d12fc */ if ((*(u8*)(rsp + 0x18) == 0x0)) goto L_ext_d1313; /* outside */
    /* d12fe */ xmm5 = *(f32*)(rsp + 0x2C);
    /* d1304 */ /* asm: xmm5, dword ptr [rip + 0x1e9b0] */
    /* d130c */ r13d = xmm5;
    /* d1311 */ goto L_ext_d1326;
    /* d1313 */ xmm6 = *(f32*)(rsp + 0x2C);
    /* d1319 */ /* asm: xmm6, dword ptr [rip + 0x1e99f] */
    /* d1321 */ r13d = xmm6;
    /* d1326 */ rdi = *(u64*)(rsp);
    /* d132a */ xmm0 = r13d;
    /* d132f */ *(f32*)(rsp + 0x20) = xmm3;
    /* d1335 */ *(f32*)(rsp + 0x18) = xmm2;
    /* d133b */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* d1340 */ edx = *(u32*)(rsp + 0x48);
    /* d1344 */ rdi = *(u64*)(rsp);
    /* d1348 */ rsi = (u64)(rsp + 0xCC);
    /* d1350 */ /* asm: r14d, eax */
    /* d1352 */ xmm0 = r13d;
    /* d1357 */ ecx = r14d;
    /* d135a */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* d135f */ edx = *(u32*)(rsp + 0x5C);
    /* d1363 */ rdi = *(u64*)(rsp);
    /* d1367 */ ecx = r14d;
    /* d136a */ xmm0 = r13d;
    /* d136f */ /* asm: xmm0, dword ptr [rip + 0x1e7d1] */
    /* d1377 */ xmm1 = *(f32*)(g_efb48);
    /* d137f */ rsi = (u64)(rsp + 0xCC);
    /* d1387 */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* d138c */ edx = *(u32*)(rsp + 0x30);
    /* d1390 */ rdi = *(u64*)(rsp);
    /* d1394 */ ecx = r14d;
    /* d1397 */ xmm1 = *(f32*)(g_efb48);
    /* d139f */ rsi = (u64)(rsp + 0xCC);
    /* d13a7 */ xmm0 = r13d;
    /* d13ac */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* d13b1 */ xmm3 = *(f32*)(rsp + 0x20);
    /* d13b7 */ xmm2 = *(f32*)(rsp + 0x18);
    /* d13bd */ xmm1 = *(f32*)(rsp + 0xB0);
    /* d13c6 */ xmm0 = *(f32*)(rsp + 0xAC);
    /* d13cf */ fn_b8040(a0, a1, a2, a3, a4, a5);
    /* d13d4 */ xmm3 = *(f32*)(rsp + 0x20);
    /* d13da */ xmm7 = *(f32*)(rsp + 0xA4);
    /* d13e3 */ xmm6 = *(f32*)(rsp + 0xA8);
    /* d13ec */ xmm5 = xmm0;
    /* d13ef */ xmm2 = *(f32*)(rsp + 0x18);
    /* d13f5 */ /* asm: xmm5, xmm5, 0x55 */
    /* d13f9 */ xmm1 = xmm5;
    /* d13fc */ /* asm: xmm0, xmm7 */
    /* d1400 */ /* asm: xmm1, xmm6 */
    /* d1404 */ *(f32*)(rsp + 0xD4) = xmm0;
    /* d140d */ xmm0 = *(f32*)(rsp + 0xB4);
    /* d1416 */ *(f32*)(rsp + 0xD8) = xmm1;
    /* d141f */ xmm1 = *(f32*)(rsp + 0xB8);
    /* d1428 */ fn_b8040(a0, a1, a2, a3, a4, a5);
    /* d142d */ xmm2 = *(f32*)(rsp + 0x18);
    /* d1433 */ xmm3 = *(f32*)(rsp + 0x20);
    /* d1439 */ xmm5 = xmm0;
    /* d143c */ /* asm: xmm0, xmm7 */
    /* d1440 */ /* asm: xmm5, xmm5, 0x55 */
    /* d1444 */ xmm1 = xmm5;
    /* d1447 */ /* asm: xmm1, xmm6 */
    /* d144b */ *(f32*)(rsp + 0xDC) = xmm0;
    /* d1454 */ xmm0 = *(f32*)(rsp + 0xBC);
    /* d145d */ *(f32*)(rsp + 0xE0) = xmm1;
    /* d1466 */ xmm1 = *(f32*)(rsp + 0xC0);
    /* d146f */ fn_b8040(a0, a1, a2, a3, a4, a5);
    /* d1474 */ xmm5 = xmm0;
    /* d1477 */ /* asm: xmm7, xmm0 */
    /* d147b */ /* asm: xmm5, xmm5, 0x55 */
    /* d147f */ /* asm: xmm6, xmm5 */
    /* d1483 */ *(f32*)(rsp + 0x104) = xmm7;
    /* d148c */ *(f32*)(rsp + 0x108) = xmm6;
    /* d1495 */ fn_89fe0(a0, a1, a2, a3, a4, a5);
    /* d149a */ *(f64*)(rsp + 0x18) = xmm0;
    /* d14a0 */ push(0x3);
    /* d14a2 */ pop(rdx);
    /* d14a3 */ push(0x3);
    /* d14a5 */ pop(rsi);
    /* d14a6 */ rdi = *(u64*)(rsp);
    /* d14aa */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* d14af */ rax = *(u64*)(rsp);
    /* d14b3 */ xmm0 = *(f64*)(rsp + 0x18);
    /* d14b9 */ rsi = *(u64*)(rsp + 0xD4);
    /* d14c1 */ edi = *(u32*)(rsp + 0x48);
    /* d14c5 */ edx = *(u32*)(rax + 0x34);
    /* d14c8 */ rcx = *(u64*)(rax + 0x48);
    /* d14cc */ rax = *(u64*)(rax + 0x40);
    /* d14d0 */ r8d = *(u32*)(rsp + 0x5C);
    /* d14d5 */ *(u16*)(rcx) = dx;
    /* d14d8 */ rcx += 0x6;
    /* d14dc */ *(u64*)(rax) = rsi;
    /* d14df */ esi = (u64)(rdx + 0x1);
    /* d14e2 */ rax += 0x3C;
    /* d14e6 */ *(f64*)(rax - 0x34) = xmm0;
    /* d14eb */ *(u32*)(rax - 0x2C) = edi;
    /* d14ee */ rdi = *(u64*)(rsp);
    /* d14f2 */ *(u16*)(rcx - 0x4) = si;
    /* d14f6 */ rsi = *(u64*)(rsp + 0xDC);
    /* d14fe */ *(f64*)(rax - 0x20) = xmm0;
    /* d1503 */ *(u64*)(rax - 0x28) = rsi;
    /* d1507 */ esi = (u64)(rdx + 0x2);
    /* d150a */ edx += 0x3;
    /* d150d */ *(u32*)(rax - 0x18) = r12d;
    /* d1511 */ *(u16*)(rcx - 0x2) = si;
    /* d1515 */ rsi = (u64)(rsp + 0xD4);
    /* d151d */ *(u64*)(rdi + 0x48) = rcx;
    /* d1521 */ rcx = *(u64*)(rsp + 0x104);
    /* d1529 */ *(f64*)(rax - 0xC) = xmm0;
    /* d152e */ xmm0 = *(f32*)(g_efbd8);
    /* d1536 */ *(u64*)(rax - 0x14) = rcx;
    /* d153a */ ecx = *(u32*)(rsp + 0x30);
    /* d153e */ *(u32*)(rax - 0x4) = ecx;
    /* d1541 */ rcx = (u64)(rsp + 0x104);
    /* d1549 */ *(u32*)(rdi + 0x34) = edx;
    /* d154c */ rdx = (u64)(rsp + 0xDC);
    /* d1554 */ *(u64*)(rdi + 0x40) = rax;
    /* d1558 */ fn_a79d0(a0, a1, a2, a3, a4, a5);
    /* d155d */ xmm0 = *(f32*)(g_efb48);
    /* d1565 */ /* asm: xmm0, dword ptr [rsp + 0x8c] */
    /* d156e */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d1573 */ xmm3 = xmm0;
    /* d1576 */ xmm0 = *(f32*)(rsp + 0x88);
    /* d157f */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d1584 */ xmm1 = *(f32*)(rsp + 0x108);
    /* d158d */ xmm2 = *(f32*)(rsp + 0xD8);
    /* d1596 */ xmm4 = xmm0;
    /* d1599 */ xmm0 = *(f32*)(rsp + 0x104);
    /* d15a2 */ /* asm: xmm2, xmm1 */
    /* d15a6 */ /* asm: xmm2, xmm4 */
    /* d15aa */ /* asm: xmm2, xmm1 */
    /* d15ae */ xmm1 = *(f32*)(rsp + 0xD4);
    /* d15b7 */ /* asm: xmm1, xmm0 */
    /* d15bb */ /* asm: xmm1, xmm4 */
    /* d15bf */ /* asm: xmm0, xmm1 */
    /* d15c3 */ xmm1 = *(f32*)(rsp + 0xE0);
    /* d15cc */ /* asm: xmm1, xmm2 */
    /* d15d0 */ /* asm: xmm1, xmm3 */
    /* d15d4 */ /* asm: xmm1, xmm2 */
    /* d15d8 */ xmm2 = *(f32*)(rsp + 0xDC);
    /* d15e1 */ /* asm: xmm2, xmm0 */
    /* d15e5 */ *(f32*)(rsp + 0xC8) = xmm1;
    /* d15ee */ /* asm: xmm2, xmm3 */
    /* d15f2 */ /* asm: xmm2, xmm0 */
    /* d15f6 */ *(f32*)(rsp + 0xC4) = xmm2;
    /* d15ff */ goto L_ext_d194e;
    /* d1604 */ /* r13d, 0x19 */
    /* d1609 */ if (/* ae */ flags) goto L_ext_d194e; /* outside */
    /* d160f */ xmm0 = *(f32*)(rsp + 0x10);
    /* d1615 */ xmm1 = *(f32*)(rsp + 0x10);
    /* d161b */ /* asm: xmm0, dword ptr [rsp + 0xa0] */
    /* d1624 */ /* asm: xmm1, dword ptr [rsp + 0x9c] */
    /* d162d */ *(f32*)(rsp + 0x108) = xmm0;
    /* d1636 */ *(f32*)(rsp + 0x104) = xmm1;
    /* d163f */ push(r10);
    /* d1641 */ eax = *(u32*)(rsp + 0x38);
    /* d1645 */ push(rax);
    /* d1646 */ r9d = *(u32*)(rsp + 0x58);
    /* d164b */ ecx = *(u32*)(rsp + 0x40);
    /* d164f */ rdi = *(u64*)(rsp + 0x10);
    /* d1654 */ r8d = r9d;
    /* d1657 */ rdx = (u64)(rsp + 0x114);
    /* d165f */ rsi = (u64)(rsp + 0xAC);
    /* d1667 */ fn_a9190(a0, a1, a2, a3, a4, a5);
    /* d166c */ xmm0 = *(f32*)(rsp + 0x20);
    /* d1672 */ r9d = r12d;
    /* d1675 */ ecx ^= ecx;
    /* d1677 */ /* asm: xmm0, dword ptr [rsp + 0xb0] */
    /* d1680 */ xmm1 = *(f32*)(rsp + 0x20);
    /* d1686 */ *(u32*)(rsp) = r12d;
    /* d168a */ r8d ^= r8d;
    /* d168d */ /* asm: xmm1, dword ptr [rsp + 0xac] */
    /* d1696 */ rdi = *(u64*)(rsp + 0x10);
    /* d169b */ rdx = (u64)(rsp + 0x114);
    /* d16a3 */ rsi = (u64)(rsp + 0xAC);
    /* d16ab */ *(f32*)(rsp + 0x118) = xmm0;
    /* d16b4 */ *(f32*)(rsp + 0x114) = xmm1;
    /* d16bd */ fn_a9190(a0, a1, a2, a3, a4, a5);
    /* d16c2 */ xmm6 = *(f32*)(rsp + 0x20);
    /* d16c8 */ xmm7 = *(f32*)(rsp + 0x20);
    /* d16ce */ xmm2 = 0;
    /* d16d1 */ /* asm: xmm6, dword ptr [rsp + 0xb0] */
    /* d16da */ /* asm: xmm7, dword ptr [rsp + 0xac] */
    /* d16e3 */ xmm0 = *(f64*)(rsp + 0xAC);
    /* d16ec */ edx = xmm6;
    /* d16f0 */ eax = xmm7;
    /* d16f4 */ rdx <<= 0x20;
    /* d16f8 */ rax |= rdx;
    /* d16fb */ xmm1 = rax;
    /* d1700 */ fn_87470(a0, a1, a2, a3, a4, a5);
    /* d1705 */ xmm5 = *(f32*)(g_efb58);
    /* d170d */ xmm0 = *(f32*)(rsp + 0x98);
    /* d1716 */ xmm3 = *(f32*)(rsp + 0xAC);
    /* d171f */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d1724 */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d172a */ pop(r11);
    /* d172c */ xmm4 = xmm3;
    /* d172f */ pop(r12);
    /* d1731 */ /* asm: xmm4, xmm5 */
    /* d1735 */ /* asm: xmm0, xmm3 */
    /* d1739 */ /* asm: xmm0, dword ptr [rip + 0x1e413] */
    /* d1741 */ /* asm: eax, xmm0 */
    /* d1745 */ /* asm: xmm0, eax */
    /* d1749 */ /* asm: xmm4, xmm0 */
    /* d174c */ if (/* a */ flags) goto L_ext_d175f; /* outside */
    /* d174e */ /* asm: xmm3, dword ptr [rsp + 0x10] */
    /* d1754 */ /* asm: xmm3, xmm5 */
    /* d1758 */ xmm4 = xmm3;
    /* d175b */ /* asm: xmm4, xmm0 */
    /* d175f */ xmm0 = *(f32*)(g_efb48);
    /* d1767 */ xmm5 = *(f32*)(g_efb58);
    /* d176f */ *(f32*)(rsp + 0xC4) = xmm4;
    /* d1778 */ /* asm: xmm0, dword ptr [rsp + 0x8c] */
    /* d1781 */ xmm3 = *(f32*)(rsp + 0xA0);
    /* d178a */ xmm4 = xmm3;
    /* d178d */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d1792 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* d1798 */ /* asm: xmm4, xmm5 */
    /* d179c */ /* asm: xmm0, xmm3 */
    /* d17a0 */ /* asm: xmm0, dword ptr [rip + 0x1e3ac] */
    /* d17a8 */ /* asm: eax, xmm0 */
    /* d17ac */ /* asm: xmm0, eax */
    /* d17b0 */ /* asm: xmm4, xmm0 */
    /* d17b3 */ if (/* a */ flags) goto L_ext_d17c6; /* outside */
    /* d17b5 */ /* asm: xmm3, dword ptr [rsp + 0x10] */
    /* d17bb */ /* asm: xmm3, xmm5 */
    /* d17bf */ xmm4 = xmm3;
    /* d17c2 */ /* asm: xmm4, xmm0 */
    /* d17c6 */ *(f32*)(rsp + 0xC8) = xmm4;
    /* d17cf */ xmm7 = *(f32*)(rsp + 0x10);
    /* d17d5 */ /* asm: xmm7, dword ptr [rip + 0x1e40b] */
    /* d17dd */ r13d = xmm7;
    /* d17e2 */ push(0x1);
    /* d17e4 */ pop(r12);
    /* d17e6 */ /* asm: xmm0, r12d */
    /* d17eb */ xmm5 = *(f32*)(rsp + 0x58);
    /* d17f1 */ eax = (u64)(r12 - 0x1);
    /* d17f6 */ ecx = r14d;
    /* d17f9 */ xmm1 = *(f32*)(rsp + 0xA0);
    /* d1802 */ r14d = *(u32*)(rsp r12 * 4 + 0x114);
    /* d180a */ r8d = ecx;
    /* d180d */ rsi = (u64)(rsp + 0xDC);
    /* d1815 */ *(f32*)(rsp + 0x104) = xmm5;
    /* d181e */ xmm5 = r13d;
    /* d1823 */ xmm7 = *(f32*)(rsp + 0x24);
    /* d1829 */ r12++;
    /* d182c */ r9d = r14d;
    /* d182f */ *(f32*)(rsp + 0xDC) = xmm7;
    /* d1838 */ /* asm: xmm0, xmm5 */
    /* d183c */ /* asm: xmm0, xmm1 */
    /* d1840 */ *(f32*)(rsp + 0x108) = xmm0;
    /* d1849 */ /* asm: xmm0, eax */
    /* d184d */ /* asm: xmm0, xmm5 */
    /* d1851 */ /* asm: xmm0, xmm1 */
    /* d1855 */ *(f32*)(rsp + 0xE0) = xmm0;
    /* d185e */ push(rdi);
    /* d185f */ push(r14);
    /* d1861 */ rdi = *(u64*)(rsp + 0x10);
    /* d1866 */ rdx = (u64)(rsp + 0x114);
    /* d186e */ fn_a9190(a0, a1, a2, a3, a4, a5);
    /* d1873 */ pop(r8);
    /* d1875 */ pop(r9);
    /* d1877 */ /* cmp r12, 0x7 */
    /* d187b */ if ((r12 != 0x7)) goto L_ext_d17e6; /* outside */
    /* d1881 */ xmm0 = *(f32*)(rsp + 0x10);
    /* d1887 */ xmm6 = *(f32*)(rsp + 0x10);
    /* d188d */ xmm2 = 0;
    /* d1890 */ /* asm: xmm0, dword ptr [rsp + 0x84] */
    /* d1899 */ ecx = *(u32*)(rsp + 0x24);
    /* d189d */ xmm1 = *(f32*)(rsp + 0xA0);
    /* d18a6 */ /* asm: xmm6, xmm1 */
    /* d18aa */ /* asm: xmm0, xmm1 */
    /* d18ae */ /* asm: xmm0, dword ptr [rip + 0x1e29e] */
    /* d18b6 */ edx = xmm6;
    /* d18ba */ rdx <<= 0x20;
    /* d18be */ /* asm: eax, xmm0 */
    /* d18c2 */ /* asm: xmm5, eax */
    /* d18c6 */ eax = *(u32*)(rsp + 0x58);
    /* d18ca */ rax |= rdx;
    /* d18cd */ edx = xmm1;
    /* d18d1 */ rdx <<= 0x20;
    /* d18d5 */ xmm1 = rax;
    /* d18da */ rcx |= rdx;
    /* d18dd */ r12d = xmm5;
    /* d18e2 */ xmm0 = rcx;
    /* d18e7 */ fn_87470(a0, a1, a2, a3, a4, a5);
    /* d18ec */ eax = *(u32*)(rsp + 0x40);
    /* d18f0 */ ecx = r12d;
    /* d18f3 */ rdi = *(u64*)(rsp);
    /* d18f7 */ xmm7 = *(f32*)(rsp + 0x40);
    /* d18fd */ xmm6 = *(f32*)(rsp + 0x24);
    /* d1903 */ rcx <<= 0x20;
    /* d1907 */ xmm1 = *(f32*)(g_efb48);
    /* d190f */ rax <<= 0x20;
    /* d1913 */ xmm2 = *(f32*)(rsp + 0x8);
    /* d1919 */ /* asm: xmm2, dword ptr [rip + 0x1e237] */
    /* d1921 */ xmm3 = *(f32*)(rbp + 0xC10);
    /* d1929 */ /* asm: xmm7, xmm1 */
    /* d192d */ /* asm: xmm6, xmm1 */
    /* d1931 */ edx = xmm7;
    /* d1935 */ rdx |= rax;
    /* d1938 */ eax = xmm6;
    /* d193c */ rax |= rcx;
    /* d193f */ xmm1 = rdx;
    /* d1944 */ xmm0 = rax;
    /* d1949 */ fn_b6870(a0, a1, a2, a3, a4, a5);
    /* d194e */ /* cmp *(u8*)(rsp + 0x14), 0x0 */
    /* d1953 */ if ((*(u8*)(rsp + 0x14) == 0x0)) goto L_ext_d196a; /* outside */
    /* d1955 */ xmm7 = *(f32*)(rsp + 0x2C);
    /* d195b */ /* asm: xmm7, dword ptr [rip + 0x1e35d] */
    /* d1963 */ r12d = xmm7;
    /* d1968 */ goto L_ext_d197d;
    /* d196a */ xmm5 = *(f32*)(rsp + 0x2C);
    /* d1970 */ /* asm: xmm5, dword ptr [rip + 0x1e284] */
    /* d1978 */ r12d = xmm5;
    /* d197d */ rdi = *(u64*)(rsp);
    /* d1981 */ xmm0 = r12d;
    /* d1986 */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* d198b */ edx = *(u32*)(rsp + 0x4C);
    /* d198f */ rdi = *(u64*)(rsp);
    /* d1993 */ xmm0 = r12d;
    /* d1998 */ /* asm: r13d, eax */
    /* d199a */ rsi = (u64)(rsp + 0xC4);
    /* d19a2 */ ecx = r13d;
    /* d19a5 */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* d19aa */ edx = *(u32*)(rsp + 0x5C);
    /* d19ae */ rdi = *(u64*)(rsp);
    /* d19b2 */ ecx = r13d;
    /* d19b5 */ r14d = *(u32*)(g_efb48);
    /* d19bc */ xmm0 = r12d;
    /* d19c1 */ rsi = (u64)(rsp + 0xC4);
    /* d19c9 */ xmm6 = r14d;
    /* d19ce */ xmm1 = r14d;
    /* d19d3 */ /* asm: xmm0, xmm6 */
    /* d19d7 */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* d19dc */ edx = *(u32*)(rsp + 0x30);
    /* d19e0 */ rdi = *(u64*)(rsp);
    /* d19e4 */ ecx = r13d;
    /* d19e7 */ xmm1 = r14d;
    /* d19ec */ xmm0 = r12d;
    /* d19f1 */ rsi = (u64)(rsp + 0xC4);
    /* d19f9 */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* d19fe */ /* cmp *(u32*)(rsp + 0x3C), 0x10000 */
    /* d1a06 */ if ((*(u32*)(rsp + 0x3C) != 0x10000)) goto L_ext_d1b71; /* outside */
    /* d1a0c */ xmm0 = *(f32*)(rbx + 0xC);
    /* d1a11 */ xmm3 = 0;
    /* d1a14 */ edx ^= edx;
    /* d1a16 */ esi ^= esi;
    /* d1a18 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d1a1d */ xmm2 = *(f32*)(rsp + 0x8);
    /* d1a23 */ /* asm: xmm2, dword ptr [rsp + 0x28] */
    /* d1a29 */ xmm4 = *(f32*)(rsp + 0x28);
    /* d1a2f */ r12d = xmm0;
    /* d1a34 */ rdi = *(u64*)(rsp);
    /* d1a38 */ xmm0 = *(f32*)(rsp + 0xA0);
    /* d1a41 */ *(f32*)(rsp + 0x10C) = xmm2;
    /* d1a4a */ /* asm: xmm2, xmm4 */
    /* d1a4e */ /* asm: xmm2, dword ptr [rip + 0x1e0fe] */
    /* d1a56 */ *(f32*)(rsp + 0x108) = xmm0;
    /* d1a5f */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* d1a65 */ *(f32*)(rsp + 0x104) = xmm4;
    /* d1a6e */ xmm4 = 0;
    /* d1a71 */ *(f32*)(rsp + 0x110) = xmm0;
    /* d1a7a */ xmm0 = *(f64*)(rsp + 0x104);
    /* d1a83 */ xmm1 = *(f64*)(rsp + 0x10C);
    /* d1a8c */ fn_a8f30(a0, a1, a2, a3, a4, a5);
    /* d1a91 */ r9d = *(u32*)(rsp + 0x4C);
    /* d1a96 */ rsi = (u64)(rsp + 0x104);
    /* d1a9e */ rdx = (u64)(rsp + 0x10C);
    /* d1aa6 */ push(rax);
    /* d1aa7 */ r9d &= 0xFFFFFF;
    /* d1aae */ push(r9);
    /* d1ab0 */ r8d = *(u32*)(rsp + 0x5C);
    /* d1ab5 */ rdi = *(u64*)(rsp + 0x10);
    /* d1aba */ ecx = r8d;
    /* d1abd */ fn_a9190(a0, a1, a2, a3, a4, a5);
    /* d1ac2 */ xmm7 = r12d;
    /* d1ac7 */ xmm0 = r14d;
    /* d1acc */ xmm2 = 0;
    /* d1acf */ xmm1 = *(f64*)(rsp + 0x11C);
    /* d1ad8 */ /* asm: xmm0, xmm7 */
    /* d1adc */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d1ae2 */ /* asm: xmm0, dword ptr [rsp + 0xb0] */
    /* d1aeb */ /* asm: xmm0, dword ptr [rip + 0x1e061] */
    /* d1af3 */ /* asm: eax, xmm0 */
    /* d1af7 */ xmm0 = *(f64*)(rsp + 0x114);
    /* d1b00 */ /* asm: xmm5, eax */
    /* d1b04 */ r12d = xmm5;
    /* d1b09 */ fn_87470(a0, a1, a2, a3, a4, a5);
    /* d1b0e */ xmm6 = r14d;
    /* d1b13 */ eax = *(u32*)(rsp + 0x50);
    /* d1b17 */ ecx = r12d;
    /* d1b1a */ /* asm: xmm6, dword ptr [rsp + 0x50] */
    /* d1b20 */ xmm7 = *(f32*)(rsp + 0x38);
    /* d1b26 */ rcx <<= 0x20;
    /* d1b2a */ rax <<= 0x20;
    /* d1b2e */ xmm2 = *(f32*)(rsp + 0x18);
    /* d1b34 */ /* asm: xmm2, dword ptr [rip + 0x1e01c] */
    /* d1b3c */ rdi = *(u64*)(rsp + 0x10);
    /* d1b41 */ xmm3 = *(f32*)(rbp + 0xC10);
    /* d1b49 */ edx = xmm6;
    /* d1b4d */ xmm6 = r14d;
    /* d1b52 */ /* asm: xmm7, xmm6 */
    /* d1b56 */ rdx |= rax;
    /* d1b59 */ xmm1 = rdx;
    /* d1b5e */ eax = xmm7;
    /* d1b62 */ rax |= rcx;
    /* d1b65 */ xmm0 = rax;
    /* d1b6a */ fn_b6870(a0, a1, a2, a3, a4, a5);
    /* d1b6f */ pop(rdx);
    /* d1b70 */ pop(rcx);
    /* d1b71 */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* d1b76 */ /* test r15b, r15b */
    /* d1b79 */ if (((r15b & r15b) == 0)) goto L_ext_d1b9e; /* outside */
    /* d1b7b */ rdx = *(u64*)(rsp + 0x50);
    /* d1b80 */ rdi = (u64)(rsp + 0xE4);
    /* d1b88 */ rsi = rbx;
    /* d1b8b */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* d1b90 */ /* test eax, eax */
    /* d1b92 */ if (((eax & eax) == 0)) goto L_ext_d1bac; /* outside */
    /* d1b94 */ edi = *(u32*)(rbp + 0x1D70);
    /* d1b9a */ /* test edi, edi */
    /* d1b9c */ if (((edi & edi) != 0)) goto L_ext_d1ba5; /* outside */
    /* d1b9e */ *(u8*)(rsp + 0x47) = r15b;
    /* d1ba3 */ goto L_ext_d1bac;
    /* d1ba5 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* d1baa */ goto L_ext_d1b9e;
    /* d1bac */ /* cmp *(u32*)(rsp + 0x68), 0x0 */
    /* d1bb1 */ if ((*(u32*)(rsp + 0x68) != 0x0)) goto L_ext_d1bba; /* outside */
    /* d1bb3 */ *(u32*)(rbp + 0x2478) &= 0x0;
    /* d1bba */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d1bbf */ goto L_ext_d1bc6;
    /* d1bc1 */ *(u8*)(rsp + 0x47) = 0x0;
    /* d1bc6 */ al = *(u8*)(rsp + 0x47);
    /* d1bca */ rsp += 0x138;
    /* d1bd1 */ pop(rbx);
    /* d1bd2 */ pop(rbp);
    /* d1bd3 */ pop(r12);
    /* d1bd5 */ pop(r13);
    /* d1bd7 */ pop(r14);
    /* d1bd9 */ pop(r15);
    /* d1bdb */ return rax;
}
