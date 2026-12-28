// fn_95620_333
// address 0x95620  size 0x470  instructions 339
// callers: fn_95c90, fn_962d0, fn_965b0_collapse, fn_ae760, fn_afb40_call_should_only_done_while, fn_b31c0, fn_b4060_endtable_call_should_only_done, fn_b8a50, fn_b91c0, fn_b9480, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_ba2e0, fn_ba5b0, fn_ba850, fn_bae80, fn_bb0e0, fn_bb3e0, fn_bbc70, fn_bbf70, fn_bce50_combopopup, fn_be970_col3f, fn_bfc10, fn_bfe90_d_8_4g, fn_c3dc0, fn_c8560, fn_c8b70, fn_ca7e0_333, fn_ce840, fn_d32f0, fn_d36c0, fn_d4d80_close
// calls:   fn_83bf0, fn_840f0, fn_84160, fn_84600, fn_846d0, fn_8a4d0, fn_8b380, fn_8cc70, fn_8ccb0, fn_8ce10, fn_93f00, fn_95580
// str 0xe8660 "333?"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_95620_333(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 95620 */ push(r15);
    /* 95622 */ push(r14);
    /* 95624 */ push(r13);
    /* 95626 */ r13 = rdi;
    /* 95629 */ push(r12);
    /* 9562b */ push(rbp);
    /* 9562c */ ebp = esi;
    /* 9562e */ push(rbx);
    /* 9562f */ rsp -= 0x48;
    /* 95633 */ /* test rdx, rdx */
    /* 95636 */ r12 = *(u64*)(g_143850);
    /* 9563d */ xmm0 = *(v4f32*)(rdi);
    /* 95640 */ if (/* e */ flags) rdx = rdi;
    /* 95644 */ rbx = *(u64*)(r12 + 0x1390);
    /* 9564c */ eax = *(u32*)(r12 + 0x1D30);
    /* 95654 */ *(v4f32*)(r12 + 0x1D7C) = xmm0;
    /* 9565d */ eax |= *(u32*)(r12 + 0x1D3C);
    /* 95665 */ xmm0 = *(v4f32*)(rdx);
    /* 95668 */ *(u32*)(r12 + 0x1D78) &= 0x0;
    /* 95671 */ eax |= ecx;
    /* 95673 */ /* test esi, esi */
    /* 95675 */ *(u32*)(r12 + 0x1D70) = esi;
    /* 9567d */ *(u32*)(r12 + 0x1D74) = eax;
    /* 95685 */ rax = (u64)(rbx + 0x258);
    /* 9568c */ *(u64*)(rsp + 0x18) = rax;
    /* 95691 */ *(v4f32*)(r12 + 0x1D8C) = xmm0;
    /* 9569a */ if (/* e */ flags) goto L_ext_95bc7; /* outside */
    /* 956a0 */ edi = esi;
    /* 956a2 */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* 956a7 */ eax = *(u32*)(r12 + 0x1D74);
    /* 956af */ /* test al, 0x2 */
    /* 956b1 */ if (((al & 0x2) != 0)) goto L_ext_95b4d; /* outside */
    /* 956b7 */ r15d = *(u32*)(rbx + 0x170);
    /* 956be */ push(0x1);
    /* 956c0 */ r11d = *(u32*)(r12 + 0x1EE4);
    /* 956c8 */ pop(rdx);
    /* 956c9 */ ecx = r15d;
    /* 956cc */ edx <<= cl;
    /* 956ce */ *(u16*)(rbx + 0x176) |= dx;
    /* 956d5 */ /* cmp r11d, esi */
    /* 956d8 */ if ((r11d == esi)) goto L_956e9;
    /* 956da */ /* cmp *(u8*)(r12 + 0x1F39), 0x0 */
    /* 956e3 */ if ((*(u8*)(r12 + 0x1F39) == 0x0)) goto L_ext_95b4d; /* outside */

    L_956e9:
    /* 956e9 */ rdx = *(u64*)(r12 + 0x1EE8);
    /* 956f1 */ rsi = *(u64*)(rbx + 0x3C8);
    /* 956f8 */ /* cmp *(u64*)(rdx + 0x3C8), rsi */
    /* 956ff */ if ((*(u64*)(rdx + 0x3C8) != rsi)) goto L_ext_95b4d; /* outside */
    /* 95705 */ /* cmp rdx, rbx */
    /* 95708 */ if ((rdx == rbx)) goto L_9571a;
    /* 9570a */ ecx = *(u32*)(rbx + 0x18);
    /* 9570d */ ecx |= *(u32*)(rdx + 0x18);
    /* 95710 */ /* ecx, 8 */
    /* 95714 */ if (/* ae */ flags) goto L_ext_95b4d; /* outside */

    L_9571a:
    /* 9571a */ r14d = *(u32*)(r12 + 0x1D70);
    /* 95722 */ /* cmp *(u8*)(rbx + 0x178), 0x0 */
    /* 95729 */ if ((*(u8*)(rbx + 0x178) != 0x0)) goto L_9578b;
    /* 9572b */ xmm0 = *(f32*)(rbx + 0x258);
    /* 95733 */ xmm1 = *(f32*)(r12 + 0x1D8C);
    /* 9573d */ /* asm: xmm0, xmm1 */
    /* 95740 */ if (/* a */ flags) goto L_95751;
    /* 95742 */ xmm2 = *(f32*)(rbx + 0x260);
    /* 9574a */ /* asm: xmm2, xmm1 */
    /* 9574e */ xmm0 = xmm2;

    L_95751:
    /* 95751 */ xmm1 = *(f32*)(r12 + 0x1D94);
    /* 9575b */ *(f32*)(r12 + 0x1D8C) = xmm0;
    /* 95765 */ xmm0 = *(f32*)(rbx + 0x258);
    /* 9576d */ /* asm: xmm0, xmm1 */
    /* 95770 */ if (/* a */ flags) goto L_95781;
    /* 95772 */ xmm2 = *(f32*)(rbx + 0x260);
    /* 9577a */ /* asm: xmm2, xmm1 */
    /* 9577e */ xmm0 = xmm2;

    L_95781:
    /* 95781 */ *(f32*)(r12 + 0x1D94) = xmm0;

    L_9578b:
    /* 9578b */ xmm0 = *(v4f32*)(r12 + 0x1D8C);
    /* 95794 */ xmm3 = *(f32*)(r12 + 0x1D90);
    /* 9579e */ xmm4 = *(f32*)(r12 + 0x1D98);
    /* 957a8 */ *(v4f32*)(rsp + 0x30) = xmm0;
    /* 957ad */ *(f32*)(rsp + 0x8) = xmm3;
    /* 957b3 */ *(f32*)(rsp + 0xC) = xmm4;
    /* 957b9 */ /* cmp *(u8*)(r12 + 0x1F3A), 0x0 */
    /* 957c2 */ if ((*(u8*)(r12 + 0x1F3A) == 0x0)) goto L_95830;
    /* 957c4 */ /* cmp r15d, *(u32*)(r12 + 0x1EF4) */
    /* 957cc */ if ((r15d != *(u32*)(r12 + 0x1EF4))) goto L_95830;
    /* 957ce */ /* eax, 0xa */
    /* 957d2 */ if (/* b */ flags) goto L_95830;
    /* 957d4 */ ecx = eax;
    /* 957d6 */ ecx &= 0x4;
    /* 957d9 */ *(u32*)(rsp + 0x10) = ecx;
    /* 957dd */ if (/* e */ flags) goto L_957ea;
    /* 957df */ /* cmp *(u32*)(r12 + 0x1F48), 0x0 */
    /* 957e8 */ if ((*(u32*)(r12 + 0x1F48) != 0x0)) goto L_95830;

    L_957ea:
    /* 957ea */ rdi = (u64)(r12 + 0x1F40);
    /* 957f2 */ *(u64*)(rsp + 0x28) = rdx;
    /* 957f7 */ *(u32*)(rsp + 0x20) = eax;
    /* 957fb */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 95800 */ /* cmp *(u32*)(rsp + 0x10), 0x0 */
    /* 95805 */ eax = *(u32*)(rsp + 0x20);
    /* 95809 */ rdx = *(u64*)(rsp + 0x28);
    /* 9580e */ if (/* ne */ flags) goto L_95830;
    /* 95810 */ *(u8*)(r12 + 0x1F3A) = 0x0;
    /* 95819 */ *(u64*)(rsp + 0x20) = rdx;
    /* 9581e */ *(u32*)(rsp + 0x10) = eax;
    /* 95822 */ fn_83bf0(a0, a1, a2, a3, a4, a5);
    /* 95827 */ rdx = *(u64*)(rsp + 0x20);
    /* 9582c */ eax = *(u32*)(rsp + 0x10);

    L_95830:
    /* 95830 */ cl = *(u8*)(r12 + 0x1F79);
    /* 95838 */ /* test cl, cl */
    /* 9583a */ if (((cl & cl) == 0)) goto L_ext_95a95; /* outside */
    /* 95840 */ /* eax, 0xa */
    /* 95844 */ if (/* b */ flags) goto L_ext_95a95; /* outside */
    /* 9584a */ esi = *(u32*)(r12 + 0x1F7C);
    /* 95852 */ edi = esi;
    /* 95854 */ edi &= 0x200;
    /* 9585a */ if (/* ne */ flags) goto L_95866;
    /* 9585c */ /* test *(u8*)(rbx + 0x16), 0x1 */
    /* 95860 */ if (((*(u8*)(rbx + 0x16) & 0x1) != 0)) goto L_ext_95a95; /* outside */

    L_95866:
    /* 95866 */ /* esi, 0xa */
    /* 9586a */ if (/* ae */ flags) goto L_959a4;
    /* 95870 */ /* test edi, edi */
    /* 95872 */ if (((edi & edi) != 0)) goto L_958b0;
    /* 95874 */ /* cmp r15d, *(u32*)(r12 + 0x1EF4) */
    /* 9587c */ if ((r15d != *(u32*)(r12 + 0x1EF4))) goto L_ext_95a95; /* outside */
    /* 95882 */ ecx = *(u32*)(r12 + 0x1D2C);
    /* 9588a */ /* cmp *(u32*)(r12 + 0x1EF0), ecx */
    /* 95892 */ if ((*(u32*)(r12 + 0x1EF0) != ecx)) goto L_ext_95a95; /* outside */
    /* 95898 */ ecx ^= ecx;
    /* 9589a */ /* test al, 0x1 */
    /* 9589c */ if (((al & 0x1) != 0)) goto L_958b0;
    /* 9589e */ edx = *(u32*)(r12 + 0x8);
    /* 958a3 */ eax &= 0x100000;
    /* 958a8 */ edx &= 0x1;
    /* 958ab */ edx |= eax;
    /* 958ad */ cl = (/* ne */ flags ? 1 : 0); /* setne */

    L_958b0:
    /* 958b0 */ eax = *(u32*)(r12 + 0x1FB8);
    /* 958b8 */ rdx = (u64)(r12 + 0x1FC0);
    /* 958c0 */ /* cmp eax, 0x1 */
    /* 958c3 */ if ((eax != 0x1)) goto L_9592a;
    /* 958c5 */ /* test cl, cl */
    /* 958c7 */ if (((cl & cl) == 0)) goto L_95903;
    /* 958c9 */ /* cmp *(u32*)(r12 + 0x2070), 0x0 */
    /* 958d2 */ if ((*(u32*)(r12 + 0x2070) != 0x0)) goto L_958eb;
    /* 958d4 */ rdi = (u64)(r12 + 0x2068);
    /* 958dc */ *(u64*)(rsp + 0x10) = rdx;
    /* 958e1 */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 958e6 */ rdx = *(u64*)(rsp + 0x10);

    L_958eb:
    /* 958eb */ eax = *(u32*)(r12 + 0x1FBC);
    /* 958f3 */ /* test eax, eax */
    /* 958f5 */ if (((eax & eax) /* le */)) goto L_95903;
    /* 958f7 */ eax--;
    /* 958f9 */ *(u32*)(r12 + 0x1FBC) = eax;
    /* 95901 */ if (/* e */ flags) goto L_9591d;

    L_95903:
    /* 95903 */ /* cmp r11d, r14d */
    /* 95906 */ if ((r11d != r14d)) goto L_ext_95b4d; /* outside */
    /* 9590c */ *(u32*)(r12 + 0x1FBC) = 0x1;
    /* 95918 */ goto L_ext_95aa3;

    L_9591d:
    /* 9591d */ rdi = rdx;
    /* 95920 */ fn_8ce10(a0, a1, a2, a3, a4, a5);
    /* 95925 */ goto L_ext_95a95;

    L_9592a:
    /* 9592a */ /* cmp eax, -0x1 */
    /* 9592d */ if ((eax != -0x1)) goto L_9596b;
    /* 9592f */ /* cmp r11d, r14d */
    /* 95932 */ if ((r11d != r14d)) goto L_95956;
    /* 95934 */ /* cmp *(u32*)(r12 + 0x1FC8), 0x0 */
    /* 9593d */ if ((*(u32*)(r12 + 0x1FC8) == 0x0)) goto L_ext_95aa3; /* outside */
    /* 95943 */ *(u8*)(r12 + 0x1F79) = 0x0;
    /* 9594c */ fn_83bf0(a0, a1, a2, a3, a4, a5);
    /* 95951 */ goto L_ext_95aa3;

    L_95956:
    /* 95956 */ /* test cl, cl */
    /* 95958 */ if (((cl & cl) == 0)) goto L_ext_95b4d; /* outside */
    /* 9595e */ rdi = rdx;
    /* 95961 */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 95966 */ goto L_ext_95b4d;

    L_9596b:
    /* 9596b */ /* test eax, eax */
    /* 9596d */ if (((eax & eax) != 0)) goto L_ext_95a95; /* outside */
    /* 95973 */ /* test cl, cl */
    /* 95975 */ if (((cl & cl) == 0)) goto L_ext_95a95; /* outside */
    /* 9597b */ /* cmp r11d, r14d */
    /* 9597e */ if ((r11d != r14d)) goto L_95988;
    /* 95980 */ rdi = rdx;
    /* 95983 */ fn_8ce10(a0, a1, a2, a3, a4, a5);

    L_95988:
    /* 95988 */ rdi = (u64)(r12 + 0x2068);
    /* 95990 */ /* cmp *(u32*)(r12 + 0x2070), 0x0 */
    /* 95999 */ if ((*(u32*)(r12 + 0x2070) != 0x0)) goto L_ext_95a95; /* outside */
    /* 9599f */ goto L_ext_95a90;

    L_959a4:
    /* 959a4 */ /* cmp r11d, r14d */
    /* 959a7 */ if ((r11d != r14d)) goto L_959b2;
    /* 959a9 */ esi &= 0x10;
    /* 959ac */ if (/* e */ flags) goto L_ext_95aa3; /* outside */

    L_959b2:
    /* 959b2 */ /* cmp rdx, rbx */
    /* 959b5 */ rax = (u64)(r12 + 0x1FC0);
    /* 959bd */ rdi = (u64)(r12 + 0x2030);
    /* 959c5 */ if (/* e */ flags) rdi = rax;
    /* 959c9 */ *(u64*)(rsp + 0x10) = rdi;
    /* 959ce */ fn_846d0(a0, a1, a2, a3, a4, a5);
    /* 959d3 */ rdi = *(u64*)(rsp + 0x10);
    /* 959d8 */ /* test al, al */
    /* 959da */ if (((al & al) == 0)) goto L_959e1;
    /* 959dc */ fn_84160(a0, a1, a2, a3, a4, a5);

    L_959e1:
    /* 959e1 */ /* test *(u8*)(r12 + 0x1F7C), 0x20 */
    /* 959ea */ if (((*(u8*)(r12 + 0x1F7C) & 0x20) == 0)) goto L_ext_95a95; /* outside */
    /* 959f0 */ xmm5 = *(f32*)(rsp + 0x8);
    /* 959f6 */ xmm6 = *(f32*)(rsp + 0xC);
    /* 959fc */ rsi = (u64)(rsp + 0x30);
    /* 95a01 */ rdi = (u64)(rbx + 0x258);
    /* 95a08 */ *(f32*)(rsp + 0x34) = xmm5;
    /* 95a0e */ *(f32*)(rsp + 0x3C) = xmm6;
    /* 95a14 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 95a19 */ /* test al, al */
    /* 95a1b */ if (((al & al) == 0)) goto L_ext_95a95; /* outside */
    /* 95a1d */ xmm0 = *(f32*)(rbx + 0x25C);
    /* 95a25 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* 95a2a */ xmm2 = *(f32*)(rbx + 0x264);
    /* 95a32 */ xmm1 = xmm0;
    /* 95a35 */ if (/* a */ flags) goto L_95a44;
    /* 95a37 */ xmm3 = *(f32*)(rsp + 0xC);
    /* 95a3d */ xmm1 = xmm2;
    /* 95a40 */ /* asm: xmm1, xmm3 */

    L_95a44:
    /* 95a44 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* 95a49 */ if (/* a */ flags) goto L_95a58;
    /* 95a4b */ xmm6 = *(f32*)(rsp + 0x8);
    /* 95a51 */ /* asm: xmm2, xmm6 */
    /* 95a55 */ xmm0 = xmm2;

    L_95a58:
    /* 95a58 */ /* asm: xmm1, xmm0 */
    /* 95a5c */ xmm0 = *(f32*)(rsp + 0xC);
    /* 95a62 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* 95a68 */ /* asm: xmm0, dword ptr [rip + 0x52bf0] */
    /* 95a70 */ /* asm: xmm1, xmm0 */
    /* 95a73 */ if (/* b */ flags) goto L_ext_95a95; /* outside */
    /* 95a75 */ rdi = (u64)(r12 + 0x1FF8);
    /* 95a7d */ *(u64*)(rsp + 0x10) = rdi;
    /* 95a82 */ fn_846d0(a0, a1, a2, a3, a4, a5);
    /* 95a87 */ rdi = *(u64*)(rsp + 0x10);
    /* 95a8c */ /* test al, al */
    /* 95a8e */ if (((al & al) == 0)) goto L_ext_95a95; /* outside */
    /* 95a90 */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 95a95 */ /* cmp r14d, *(u32*)(r12 + 0x1EE4) */
    /* 95a9d */ if ((r14d != *(u32*)(r12 + 0x1EE4))) goto L_ext_95b4d; /* outside */
    /* 95aa3 */ /* cmp rbx, *(u64*)(r12 + 0x1EE8) */
    /* 95aab */ if ((rbx == *(u64*)(r12 + 0x1EE8))) goto L_ext_95ab5; /* outside */
    /* 95aad */ rdi = rbx;
    /* 95ab0 */ fn_8cc70(a0, a1, a2, a3, a4, a5);
    /* 95ab5 */ *(u32*)(r12 + 0x1EF4) = r15d;
    /* 95abd */ edi = *(u32*)(r12 + 0x1D2C);
    /* 95ac5 */ fn_93f00(a0, a1, a2, a3, a4, a5);
    /* 95aca */ eax = *(u32*)(r12 + 0x1D2C);
    /* 95ad2 */ *(u8*)(r12 + 0x1EE3) = 0x1;
    /* 95adb */ *(u32*)(r12 + 0x1EF0) = eax;
    /* 95ae3 */ /* test *(u8*)(r12 + 0x1D76), 0x20 */
    /* 95aec */ if (((*(u8*)(r12 + 0x1D76) & 0x20) == 0)) goto L_ext_95afe; /* outside */
    /* 95aee */ rax = *(u64*)(r12 + 0x1D48);
    /* 95af6 */ *(u64*)(r12 + 0x1F30) = rax;
    /* 95afe */ r9 = (s32)*(u32*)(rbx + 0x170);
    /* 95b05 */ xmm0 = *(f32*)(rbx + 0x128);
    /* 95b0d */ rdi = (u64)(rsp + 0x30);
    /* 95b12 */ xmm1 = *(f32*)(rbx + 0x12C);
    /* 95b1a */ xmm4 = *(f32*)(rsp + 0x8);
    /* 95b20 */ xmm5 = *(f32*)(rsp + 0xC);
    /* 95b26 */ r9 += 0x3E;
    /* 95b2a */ r9 <<= 0x4;
    /* 95b2e */ *(f32*)(rsp + 0x34) = xmm4;
    /* 95b34 */ *(f32*)(rsp + 0x3C) = xmm5;
    /* 95b3a */ fn_840f0(a0, a1, a2, a3, a4, a5);
    /* 95b3f */ *(f64*)(rbx r9 + 0x8) = xmm0;
    /* 95b46 */ *(f64*)(rbx r9 + 0x10) = xmm1;
    /* 95b4d */ /* test *(u8*)(r12 + 0x1D38), 0x4 */
    /* 95b56 */ if (((*(u8*)(r12 + 0x1D38) & 0x4) == 0)) goto L_ext_95bc7; /* outside */
    /* 95b58 */ rbx = *(u64*)(g_143850);
    /* 95b5f */ /* test *(u8*)(rbx + 0x1D75), 0x4 */
    /* 95b66 */ if (((*(u8*)(rbx + 0x1D75) & 0x4) != 0)) goto L_ext_95bc7; /* outside */
    /* 95b68 */ esi = *(u32*)(rbx + 0x1D58);
    /* 95b6e */ edi = *(u32*)(rbx + 0x1D54);
    /* 95b74 */ /* esi, 0x12 */
    /* 95b78 */ if (/* ae */ flags) goto L_ext_95b8a; /* outside */
    /* 95b7a */ *(u32*)(rbx + 0x1D78) |= 0x400;
    /* 95b84 */ *(u32*)(rbx + 0x1DBC) = edi;
    /* 95b8a */ esi &= 0x3FCFF;
    /* 95b90 */ edx = ebp;
    /* 95b92 */ fn_95580(a0, a1, a2, a3, a4, a5);
    /* 95b97 */ /* test al, al */
    /* 95b99 */ if (((al & al) == 0)) goto L_ext_95bc7; /* outside */
    /* 95b9b */ /* cmp *(u32*)(rbx + 0x1EF8), 0x0 */
    /* 95ba2 */ if ((*(u32*)(rbx + 0x1EF8) != 0x0)) goto L_ext_95bc7; /* outside */
    /* 95ba4 */ *(u32*)(rbx + 0x1EF8) = ebp;
    /* 95baa */ edi = ebp;
    /* 95bac */ *(u32*)(rbx + 0x1F04) = 0x11;
    /* 95bb6 */ *(u32*)(rbx + 0x1F00) = ebp;
    /* 95bbc */ *(u32*)(rbx + 0x1EFC) = ebp;
    /* 95bc2 */ fn_8ccb0(a0, a1, a2, a3, a4, a5);
    /* 95bc7 */ rsi = *(u64*)(rsp + 0x18);
    /* 95bcc */ rdi = r13;
    /* 95bcf */ *(u64*)(r12 + 0x1D38) &= 0x0;
    /* 95bd8 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 95bdd */ edx = eax;
    /* 95bdf */ /* test al, al */
    /* 95be1 */ if (((al & al) != 0)) goto L_ext_95c1d; /* outside */
    /* 95be3 */ /* test ebp, ebp */
    /* 95be5 */ if (((ebp & ebp) == 0)) goto L_ext_95c0f; /* outside */
    /* 95be7 */ /* cmp *(u32*)(r12 + 0x1404), ebp */
    /* 95bef */ if ((*(u32*)(r12 + 0x1404) == ebp)) goto L_ext_95c21; /* outside */
    /* 95bf1 */ /* cmp *(u32*)(r12 + 0x1434), ebp */
    /* 95bf9 */ if ((*(u32*)(r12 + 0x1434) == ebp)) goto L_ext_95c21; /* outside */
    /* 95bfb */ /* cmp *(u32*)(r12 + 0x1EE4), ebp */
    /* 95c03 */ if ((*(u32*)(r12 + 0x1EE4) == ebp)) goto L_ext_95c21; /* outside */
    /* 95c05 */ /* cmp *(u32*)(r12 + 0x1EF8), ebp */
    /* 95c0d */ if ((*(u32*)(r12 + 0x1EF8) == ebp)) goto L_ext_95c21; /* outside */
    /* 95c0f */ al = *(u8*)(r12 + 0x1402);
    /* 95c17 */ /* test al, al */
    /* 95c19 */ if (((al & al) != 0)) goto L_ext_95c6d; /* outside */
    /* 95c1b */ goto L_ext_95c73;
    /* 95c1d */ /* test ebp, ebp */
    /* 95c1f */ if (((ebp & ebp) == 0)) goto L_ext_95c3f; /* outside */
    /* 95c21 */ /* cmp *(u32*)(r12 + 0x1438), ebp */
    /* 95c29 */ if ((*(u32*)(r12 + 0x1438) != ebp)) goto L_ext_95c3b; /* outside */
    /* 95c2b */ eax = *(u32*)(r12 + 0x12D8);
    /* 95c33 */ *(u32*)(r12 + 0x143C) = eax;
    /* 95c3b */ /* test dl, dl */
    /* 95c3d */ if (((dl & dl) == 0)) goto L_ext_95c4b; /* outside */
    /* 95c3f */ *(u32*)(r12 + 0x1D78) |= 0x100;
    /* 95c4b */ push(0x1);
    /* 95c4d */ rsi = (u64)(r13 + 0x8);
    /* 95c51 */ pop(rdx);
    /* 95c52 */ rdi = r13;
    /* 95c55 */ fn_8a4d0(a0, a1, a2, a3, a4, a5);
    /* 95c5a */ /* test al, al */
    /* 95c5c */ if (((al & al) == 0)) goto L_ext_95c69; /* outside */
    /* 95c5e */ *(u32*)(r12 + 0x1D78) |= 0x1;
    /* 95c67 */ goto L_ext_95c73;
    /* 95c69 */ al = 0x1;
    /* 95c6b */ goto L_ext_95c73;
    /* 95c6d */ /* test ebp, ebp */
    /* 95c6f */ if (((ebp & ebp) == 0)) goto L_ext_95c4b; /* outside */
    /* 95c71 */ goto L_ext_95c21;
    /* 95c73 */ rsp += 0x48;
    /* 95c77 */ pop(rbx);
    /* 95c78 */ pop(rbp);
    /* 95c79 */ pop(r12);
    /* 95c7b */ pop(r13);
    /* 95c7d */ pop(r14);
    /* 95c7f */ pop(r15);
    /* 95c81 */ return rax;
}
