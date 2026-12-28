// fn_965b0_collapse
// address 0x965b0  size 0x13a  instructions 2977
// callers: fn_99e40_navupdatewindowing, fn_9cbc0_s_s_08x, fn_9d010_tooltip_dragdrop_02d, fn_9d410_missing_text, fn_9db10_popup_08x, fn_9dd20_s_menu_02d, fn_9deb0_tooltip_hidden, fn_bcc30_combo_02d, fn_c0c20
// calls:   fn_83820, fn_83850, fn_83a10, fn_83b30, fn_83f40, fn_841d0, fn_84250, fn_84280, fn_842b0, fn_842f0, fn_84400, fn_84420, fn_84440, fn_84460, fn_84600, fn_84630, fn_84680, fn_84af0, fn_84b50, fn_84bb0, fn_84d40, fn_84f50, fn_86940, fn_86ef0, fn_87340, fn_878f0, fn_879f0, fn_87a80, fn_87ba0, fn_89080, fn_89140, fn_89800, fn_89870, fn_89ab0, fn_89b80, fn_89d20, fn_8a440, fn_8a4d0, fn_8a7c0, fn_8aed0, fn_8b340_calling_popid_too_many_times, fn_8d6a0, fn_8d710, fn_8d740, fn_8d8b0, fn_8db80, fn_8dbe0, fn_8de00, fn_8e070, fn_8e260, fn_8eba0, fn_8eed0, fn_8f570, fn_90e90, fn_90ef0, fn_91010, fn_91130, fn_913c0, fn_91410, fn_91450, fn_91540, fn_91640, fn_91c20, fn_91c70, fn_91f60, fn_92090, fn_93a60, fn_93b50, fn_93bf0, fn_93ec0, fn_94000, fn_94e30, fn_95610, fn_95620_333, fn_a5320, fn_a77e0, fn_a7890, fn_a7e00, fn_a8570, fn_a8680, fn_ad460, fn_ad570, fn_b96f0_333, fn_ba2e0, fn_ba5b0, fn_bad90, fn_c0860, fn_d59e0, fn_d5a20, fn_d5a50, fn_d5a90
// str 0xe7b79 "#RESIZE"
// str 0xe7fbe "#COLLAPSE"
// str 0xe7fc8 "#CLOSE"
// global g_e8648 (width 4)
// global g_e8650 (width 16)
// global g_e8664 (width 4)
// global g_e8668 (width 4)
// global g_e866c (width 4)
// global g_e8670 (width 4)
// global g_e8674 (width 4)
// global g_e8680 (width 16)
// global g_e8690 (width 4)
// global g_e86a8 (width 4)
// global g_e86ac (width 4)
// global g_e86f8 (width 4)
// global g_e871c (width 4)
// global g_e8720 (width 4)
// global g_e8724 (width 4)
// global g_e8728 (width 4)
// global g_e872c (width 4)
// global g_e8730 (width 4)
// global g_e8734 (width 4)
// global g_e8c50 (width 8)
// global g_e8cd0 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_965b0_collapse(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 965b0 */ push(r15);
    /* 965b2 */ r15d = edx;
    /* 965b5 */ push(r14);
    /* 965b7 */ push(r13);
    /* 965b9 */ push(r12);
    /* 965bb */ push(rbp);
    /* 965bc */ push(rbx);
    /* 965bd */ rsp -= 0x148;
    /* 965c4 */ rbx = *(u64*)(g_143850);
    /* 965cb */ *(u64*)(rsp + 0x30) = rdi;
    /* 965d0 */ *(u64*)(rsp + 0x78) = rsi;
    /* 965d5 */ fn_89800(a0, a1, a2, a3, a4, a5);
    /* 965da */ /* test rax, rax */
    /* 965dd */ *(u64*)(rsp + 0x28) = rax;
    /* 965e2 */ *(u64*)(rsp + 0xC8) = rax;
    /* 965ea */ *(u8*)(rsp + 0x10) = (/* e */ flags ? 1 : 0); /* sete */
    /* 965ef */ if (/* ne */ flags) goto L_ext_966fa; /* outside */
    /* 965f5 */ edi = 0x428;
    /* 965fa */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 965ff */ rdx = *(u64*)(rsp + 0x30);
    /* 96604 */ rsi = rbx;
    /* 96607 */ /* asm: rbp, rax */
    /* 96609 */ rdi = rbp;
    /* 9660c */ fn_91c70(a0, a1, a2, a3, a4, a5);
    /* 96611 */ *(u64*)(rsp + 0x130) = rbp;
    /* 96619 */ esi = *(u32*)(rbp + 0x10);
    /* 9661c */ rdx = rbp;
    /* 9661f */ *(u32*)(rbp + 0x14) = r15d;
    /* 96623 */ rdi = (u64)(rbx + 0x1370);
    /* 9662a */ fn_8eed0(a0, a1, a2, a3, a4, a5);
    /* 9662f */ esi ^= esi;
    /* 96631 */ /* r15d, 8 */
    /* 96636 */ r8 = *(u64*)(rsp + 0x130);
    /* 9663e */ if (/* b */ flags) goto L_96660;
    /* 96640 */ rdi = r8;
    /* 96643 */ fn_8db80(a0, a1, a2, a3, a4, a5);
    /* 96648 */ /* asm: rsi, rax */
    /* 9664a */ /* test rsi, rsi */
    /* 9664d */ if (((rsi & rsi) == 0)) goto L_96660;
    /* 9664f */ rax = rsi;
    /* 96652 */ rax -= *(u64*)(rbx + 0x25E0);
    /* 96659 */ *(u32*)(r8 + 0x2BC) = eax;

    L_96660:
    /* 96660 */ rdi = r8;
    /* 96663 */ fn_8e070(a0, a1, a2, a3, a4, a5);
    /* 96668 */ /* r15d, 0xd */
    /* 9666d */ rdi = (u64)(rbx + 0x1330);
    /* 96674 */ if (/* ae */ flags) goto L_96680;
    /* 96676 */ ecx = *(u32*)(rbx + 0x1330);
    /* 9667c */ /* test ecx, ecx */
    /* 9667e */ if (((ecx & ecx) != 0)) goto L_9668f;

    L_96680:
    /* 96680 */ rsi = (u64)(rsp + 0x130);
    /* 96688 */ fn_91450(a0, a1, a2, a3, a4, a5);
    /* 9668d */ goto L_ext_966ea;

    L_9668f:
    /* 9668f */ /* cmp ecx, *(u32*)(rbx + 0x1334) */
    /* 96695 */ if ((ecx != *(u32*)(rbx + 0x1334))) goto L_966af;
    /* 96697 */ eax = ecx;
    /* 96699 */ push(0x2);
    /* 9669b */ pop(rsi);
    /* 9669c */ /* sign extend for idiv */
    /* 9669d */ /* rax = rdx:rax s/ esi */
    /* 9669f */ eax += ecx;
    /* 966a1 */ ecx++;
    /* 966a3 */ /* cmp eax, ecx */
    /* 966a5 */ if (((s32)eax >= (s32)ecx)) ecx = eax;
    /* 966a8 */ esi = ecx;
    /* 966aa */ fn_913c0(a0, a1, a2, a3, a4, a5);

    L_966af:
    /* 966af */ edx = *(u32*)(rbx + 0x1330);
    /* 966b5 */ /* test edx, edx */
    /* 966b7 */ if (((edx & edx) /* le */)) goto L_966cd;
    /* 966b9 */ rsi = *(u64*)(rbx + 0x1338);
    /* 966c0 */ rdx <<= 0x3;
    /* 966c4 */ rdi = (u64)(rsi + 0x8);
    /* 966c8 */ fn_d5a20(a0, a1, a2, a3, a4, a5);

    L_966cd:
    /* 966cd */ rdi = *(u64*)(rbx + 0x1338);
    /* 966d4 */ push(0x8);
    /* 966d6 */ pop(rdx);
    /* 966d7 */ rsi = (u64)(rsp + 0x130);
    /* 966df */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 966e4 */ *(u32*)(rbx + 0x1330)++;
    /* 966ea */ rax = *(u64*)(rsp + 0x130);
    /* 966f2 */ *(u64*)(rsp + 0xC8) = rax;
    /* 966fa */ eax = *(u32*)(rax + 0x10);
    /* 966fd */ /* cmp *(u32*)(rbx + 0x1388), eax */
    /* 96703 */ if ((*(u32*)(rbx + 0x1388) != eax)) goto L_ext_96707; /* outside */
    /* 96707 */ edx = r15d;
    /* 9670a */ eax = r15d;
    /* 9670d */ r13 = *(u64*)(rsp + 0xC8);
    /* 96715 */ edx = ~edx;
    /* 96717 */ eax |= 0x6;
    /* 9671a */ edx &= 0x30200;
    /* 96720 */ if (/* e */ flags) r15d = eax;
    /* 96724 */ eax = *(u32*)(rbx + 0x12D8);
    /* 9672a */ *(u32*)(rsp + 0x14) = eax;
    /* 9672e */ eax = *(u32*)(r13 + 0x280);
    /* 96735 */ *(u32*)(rsp + 0x1C) = eax;
    /* 96739 */ eax ^= eax;
    /* 9673b */ /* cmp *(u32*)(rbx + 0x1360), 0x0 */
    /* 96742 */ if ((*(u32*)(rbx + 0x1360) != 0x0)) goto L_ext_9674a; /* outside */
    /* 96744 */ al = *(u8*)(rbx + 0x12E9);
    /* 9674a */ *(u8*)(r13 + 0xD5) = al;
    /* 96751 */ eax = *(u32*)(rsp + 0x14);
    /* 96755 */ eax--;
    /* 96757 */ /* cmp *(u32*)(rsp + 0x1C), eax */
    /* 9675b */ *(u8*)(rsp + 0x20) = (((s32)*(u32*)(rsp + 0x1C) < (s32)eax) ? 1 : 0); /* setl */
    /* 96760 */ /* r15d, 0x1a */
    /* 96765 */ if (/* ae */ flags) goto L_ext_96792; /* outside */
    /* 96767 */ rax = (s32)*(u32*)(rbx + 0x1EB0);
    /* 9676e */ /* asm: rax, rax, 0x38 */
    /* 96772 */ rax += *(u64*)(rbx + 0x1EA8);
    /* 96779 */ ecx = *(u32*)(rax);
    /* 9677b */ /* cmp *(u32*)(r13 + 0x94), ecx */
    /* 96782 */ dl = ((*(u32*)(r13 + 0x94) != ecx) ? 1 : 0); /* setne */
    /* 96785 */ /* cmp *(u64*)(rax + 0x8), r13 */
    /* 96789 */ al = ((*(u64*)(rax + 0x8) != r13) ? 1 : 0); /* setne */
    /* 9678c */ eax |= edx;
    /* 9678e */ *(u8*)(rsp + 0x20) |= al;
    /* 96792 */ al = *(u8*)(rsp + 0x20);
    /* 96796 */ *(u8*)(r13 + 0xD3) = al;
    /* 9679d */ /* test al, al */
    /* 9679f */ if (((al & al) == 0)) goto L_ext_967ac; /* outside */
    /* 967a1 */ *(u32*)(r13 + 0xF0) |= 0x80808;
    /* 967ac */ ecx = *(u32*)(rsp + 0x14);
    /* 967b0 */ /* cmp *(u32*)(rsp + 0x1C), ecx */
    /* 967b4 */ if ((*(u32*)(rsp + 0x1C) == ecx)) goto L_ext_9691f; /* outside */
    /* 967ba */ r12d ^= r12d;
    /* 967bd */ /* r15d, 0x18 */
    /* 967c2 */ *(u64*)(rsp + 0x130) = r13;
    /* 967ca */ rbp = *(u64*)(g_143850);
    /* 967d1 */ if (/* ae */ flags) goto L_ext_967e4; /* outside */
    /* 967d3 */ eax = r15d;
    /* 967d6 */ eax &= 0x14000000;
    /* 967db */ /* cmp eax, 0x4000000 */
    /* 967e0 */ r12b = ((eax != 0x4000000) ? 1 : 0); /* setne */
    /* 967e4 */ al = *(u8*)(r13 + 0xD6);
    /* 967eb */ dl = *(u8*)(rsp + 0x10);
    /* 967ef */ eax ^= r12d;
    /* 967f2 */ edx |= eax;
    /* 967f4 */ dl--;
    /* 967f6 */ if (/* ne */ flags) goto L_ext_9682e; /* outside */
    /* 967f8 */ /* test r12b, r12b */
    /* 967fb */ if (((r12b & r12b) != 0)) goto L_ext_9682e; /* outside */
    /* 967fd */ rsi = (u64)(rsp + 0x130);
    /* 96805 */ rdi = (u64)(rbp + 0x1340);
    /* 9680c */ fn_91450(a0, a1, a2, a3, a4, a5);
    /* 96811 */ eax = *(u32*)(rbp + 0x1340);
    /* 96817 */ r13 = *(u64*)(rsp + 0x130);
    /* 9681f */ eax--;
    /* 96821 */ *(u16*)(r13 + 0xE2) = ax;
    /* 96829 */ goto L_ext_968b7;
    /* 9682e */ /* cmp *(u64*)(rsp + 0x28), 0x0 */
    /* 96834 */ dl = ((*(u64*)(rsp + 0x28) != 0x0) ? 1 : 0); /* setne */
    /* 96837 */ /* test dl, r12b */
    /* 9683a */ if (((dl & r12b) == 0)) goto L_ext_968b7; /* outside */
    /* 9683c */ /* test al, al */
    /* 9683e */ if (((al & al) == 0)) goto L_ext_968b7; /* outside */
    /* 96840 */ rcx = (s16)*(u16*)(r13 + 0xE2);
    /* 96848 */ eax = *(u32*)(rbp + 0x1340);
    /* 9684e */ rdx = rcx;
    /* 96851 */ rdx <<= 0x3;
    /* 96855 */ ecx++;
    /* 96857 */ /* cmp eax, ecx */
    /* 96859 */ if (((s32)eax <= (s32)ecx)) goto L_ext_96873; /* outside */
    /* 9685b */ rsi = *(u64*)(rbp + 0x1348);
    /* 96862 */ rdx += 0x8;
    /* 96866 */ rsi = *(u64*)(rsi rdx);
    /* 9686a */ *(u16*)(rsi + 0xE2)--;
    /* 96871 */ goto L_ext_96855;
    /* 96873 */ rsi = (s16)*(u16*)(r13 + 0xE2);
    /* 9687b */ rdx = (s32)eax;
    /* 9687e */ rdi = *(u64*)(rbp + 0x1348);
    /* 96885 */ rdx--;
    /* 96888 */ /* asm: rcx, rsi, 8 */
    /* 9688c */ rdx -= rsi;
    /* 9688f */ rdx <<= 0x3;
    /* 96893 */ rsi = (u64)(rdi rcx + 0x8);
    /* 96898 */ rdi += rcx;
    /* 9689b */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 968a0 */ r13 = *(u64*)(rsp + 0x130);
    /* 968a8 */ *(u32*)(rbp + 0x1340)--;
    /* 968ae */ *(u16*)(r13 + 0xE2) |= 0xFFFF;
    /* 968b7 */ *(u8*)(r13 + 0xD6) = r12b;
    /* 968be */ r13 = *(u64*)(rsp + 0xC8);
    /* 968c6 */ *(u32*)(r13 + 0x14) = r15d;
    /* 968ca */ eax = *(u32*)(rbx + 0x1DC0);
    /* 968d0 */ eax &= 0x200;
    /* 968d5 */ if (/* e */ flags) goto L_ext_968dd; /* outside */
    /* 968d7 */ eax = *(u32*)(rbx + 0x1DFC);
    /* 968dd */ *(u32*)(r13 + 0x18) = eax;
    /* 968e1 */ eax = *(u32*)(rsp + 0x14);
    /* 968e5 */ /* asm: xmm0, qword ptr [rbx + 0x12d0] */
    /* 968ed */ *(u16*)(r13 + 0xDE) &= 0x0;
    /* 968f6 */ *(u32*)(r13 + 0x280) = eax;
    /* 968fd */ eax = *(u32*)(rbx + 0x1380);
    /* 96903 */ *(f32*)(r13 + 0x284) = xmm0;
    /* 9690c */ edx = (u64)(rax + 0x1);
    /* 9690f */ *(u32*)(rbx + 0x1380) = edx;
    /* 96915 */ *(u16*)(r13 + 0xE0) = ax;
    /* 9691d */ goto L_ext_96923;
    /* 9691f */ r15d = *(u32*)(r13 + 0x14);
    /* 96923 */ ebp ^= ebp;
    /* 96925 */ /* cmp *(u32*)(rbx + 0x1360), 0x0 */
    /* 9692c */ if ((*(u32*)(rbx + 0x1360) == 0x0)) goto L_ext_9693d; /* outside */
    /* 9692e */ rdi = (u64)(rbx + 0x1360);
    /* 96935 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 9693a */ rbp = *(u64*)(rax);
    /* 9693d */ ecx = *(u32*)(rsp + 0x14);
    /* 96941 */ /* cmp *(u32*)(rsp + 0x1C), ecx */
    /* 96945 */ if ((*(u32*)(rsp + 0x1C) == ecx)) goto L_ext_96956; /* outside */
    /* 96947 */ eax ^= eax;
    /* 96949 */ /* test r15d, 0x5000000 */
    /* 96950 */ if (((r15d & 0x5000000) != 0)) rax = rbp;
    /* 96954 */ goto L_ext_9695d;
    /* 96956 */ rax = *(u64*)(r13 + 0x3A0);
    /* 9695d */ *(u64*)(rsp) = rax;
    /* 96961 */ /* cmp *(u32*)(r13 + 0x108), 0x0 */
    /* 96969 */ if ((*(u32*)(r13 + 0x108) != 0x0)) goto L_ext_9697b; /* outside */
    /* 9696b */ rsi = (u64)(r13 + 0x10);
    /* 9696f */ rdi = (u64)(r13 + 0x108);
    /* 96976 */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 9697b */ rax = *(u64*)(rsp + 0xC8);
    /* 96983 */ rdi = (u64)(rbx + 0x1360);
    /* 9698a */ *(u64*)(rbx + 0x1390) = rax;
    /* 96991 */ eax = *(u32*)(rbx + 0x1360);
    /* 96997 */ esi = (u64)(rax + 0x1);
    /* 9699a */ fn_91130(a0, a1, a2, a3, a4, a5);
    /* 9699f */ rdi = (u64)(rbx + 0x1360);
    /* 969a6 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 969ab */ r8 = *(u64*)(rsp + 0xC8);
    /* 969b3 */ rsi = (u64)(rbx + 0x1D70);
    /* 969ba */ /* asm: r13, rax */
    /* 969bc */ eax ^= eax;
    /* 969be */ *(u64*)(r13) = r8;
    /* 969c2 */ rdi = (u64)(r13 + 0x8);
    /* 969c6 */ push(0x14);
    /* 969c8 */ pop(rcx);
    /* 969c9 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* 969cb */ ecx = r15d;
    /* 969ce */ ecx &= 0x2000000;
    /* 969d4 */ *(u32*)(rsp + 0x90) = ecx;
    /* 969db */ if (/* e */ flags) goto L_ext_969e9; /* outside */
    /* 969dd */ al = *(u8*)(rbx + 0x1D31);
    /* 969e3 */ al >>= 0x2;
    /* 969e6 */ eax &= 0x1;
    /* 969e9 */ *(u8*)(r13 + 0x6E) = al;
    /* 969ed */ rsi = (u64)(r13 + 0x58);
    /* 969f1 */ *(u32*)(r13 + 0x70) = 0x0;
    /* 969f9 */ rdi = rsi;
    /* 969fc */ fn_8aed0(a0, a1, a2, a3, a4, a5);
    /* 96a01 */ eax = r15d;
    /* 96a04 */ *(u64*)(rbx + 0x26E8) = rsi;
    /* 96a0b */ eax &= 0x10000000;
    /* 96a10 */ *(u32*)(rsp + 0x18) = eax;
    /* 96a14 */ if (/* e */ flags) goto L_ext_96a1c; /* outside */
    /* 96a16 */ *(u32*)(rbx + 0x246C)++;
    /* 96a1c */ ecx = *(u32*)(rsp + 0x14);
    /* 96a20 */ /* cmp *(u32*)(rsp + 0x1C), ecx */
    /* 96a24 */ if ((*(u32*)(rsp + 0x1C) == ecx)) goto L_ext_96a7e; /* outside */
    /* 96a26 */ rdx = *(u64*)(rsp);
    /* 96a2a */ esi = r15d;
    /* 96a2d */ rdi = r8;
    /* 96a30 */ fn_89870(a0, a1, a2, a3, a4, a5);
    /* 96a35 */ eax ^= eax;
    /* 96a37 */ /* test r15d, 0x1000000 */
    /* 96a3e */ *(u64*)(r8 + 0x3A8) = rbp;
    /* 96a45 */ if (/* ne */ flags) rax = rbp;
    /* 96a49 */ *(u64*)(r8 + 0x3D0) = rax;
    /* 96a50 */ /* cmp *(u64*)(rsp), 0x0 */
    /* 96a55 */ if ((*(u64*)(rsp) == 0x0)) goto L_ext_96a6d; /* outside */
    /* 96a57 */ rax = *(u64*)(rsp);
    /* 96a5b */ xmm0 = *(f32*)(rax + 0x2B4);
    /* 96a63 */ /* asm: xmm0, dword ptr [rax + 0x2b0] */
    /* 96a6b */ goto L_ext_96a75;
    /* 96a6d */ xmm0 = *(f32*)(g_e8648);
    /* 96a75 */ *(f32*)(r8 + 0x2B4) = xmm0;
    /* 96a7e */ /* test *(u8*)(r8 + 0x19), 0x1 */
    /* 96a83 */ if (((*(u8*)(r8 + 0x19) & 0x1) == 0)) goto L_ext_96a8d; /* outside */
    /* 96a85 */ edi = *(u32*)(rbx + 0x1D2C);
    /* 96a8b */ goto L_ext_96a91;
    /* 96a8d */ edi = *(u32*)(r8 + 0x10);
    /* 96a91 */ fn_93ec0(a0, a1, a2, a3, a4, a5);
    /* 96a96 */ eax = *(u32*)(rbx + 0x1D2C);
    /* 96a9c */ rdi = *(u64*)(rsp + 0xC8);
    /* 96aa4 */ *(u32*)(rdi + 0x418) = eax;
    /* 96aaa */ eax = r15d;
    /* 96aad */ eax &= 0x4000000;
    /* 96ab2 */ *(u32*)(rsp + 0x60) = eax;
    /* 96ab6 */ if (/* e */ flags) goto L_ext_96afb; /* outside */
    /* 96ab8 */ r12 = (s32)*(u32*)(rbx + 0x1EB0);
    /* 96abf */ eax = *(u32*)(rbp + 0x170);
    /* 96ac5 */ /* asm: r12, r12, 0x38 */
    /* 96ac9 */ r12 += *(u64*)(rbx + 0x1EA8);
    /* 96ad0 */ *(u64*)(r12 + 0x8) = rdi;
    /* 96ad5 */ rsi = r12;
    /* 96ad8 */ rdi = (u64)(rbx + 0x1EB0);
    /* 96adf */ *(u32*)(r12 + 0x18) = eax;
    /* 96ae4 */ fn_93b50(a0, a1, a2, a3, a4, a5);
    /* 96ae9 */ rdi = *(u64*)(rsp + 0xC8);
    /* 96af1 */ eax = *(u32*)(r12);
    /* 96af5 */ *(u32*)(rdi + 0x94) = eax;
    /* 96afb */ *(u8*)(rsp + 0xC) = 0x0;
    /* 96b00 */ /* test *(u8*)(rbx + 0x1DC0), 0x1 */
    /* 96b07 */ if (((*(u8*)(rbx + 0x1DC0) & 0x1) == 0)) goto L_ext_96b82; /* outside */
    /* 96b09 */ eax = (s8)*(u8*)(rdi + 0xF0);
    /* 96b10 */ ecx = *(u32*)(rbx + 0x1DC4);
    /* 96b16 */ edx = eax;
    /* 96b18 */ eax &= ecx;
    /* 96b1a */ if (/* e */ flags) goto L_ext_96b6d; /* outside */
    /* 96b1c */ xmm0 = *(f32*)(rbx + 0x1DD8);
    /* 96b24 */ xmm1 = *(f32*)(rbx + 0x1DDC);
    /* 96b2c */ /* asm: xmm0, xmm0 */
    /* 96b30 */ /* asm: xmm1, xmm1 */
    /* 96b34 */ /* asm: xmm0, xmm1 */
    /* 96b38 */ /* asm: xmm0, dword ptr [rip + 0x51bdd] */
    /* 96b3f */ if (/* be */ flags) goto L_ext_96b6d; /* outside */
    /* 96b41 */ rax = *(u64*)(rbx + 0x1DD0);
    /* 96b48 */ edx &= 0xFFFFFFF1;
    /* 96b4b */ *(u8*)(rsp + 0xC) = 0x1;
    /* 96b50 */ *(u64*)(rdi + 0xF4) = rax;
    /* 96b57 */ rax = *(u64*)(rbx + 0x1DD8);
    /* 96b5e */ *(u8*)(rdi + 0xF0) = dl;
    /* 96b64 */ *(u64*)(rdi + 0xFC) = rax;
    /* 96b6b */ goto L_ext_96b82;
    /* 96b6d */ /* test eax, eax */
    /* 96b6f */ rsi = (u64)(rbx + 0x1DD0);
    /* 96b76 */ edx = ecx;
    /* 96b78 */ *(u8*)(rsp + 0xC) = (/* ne */ flags ? 1 : 0); /* setne */
    /* 96b7d */ fn_8d740(a0, a1, a2, a3, a4, a5);
    /* 96b82 */ /* test *(u8*)(rbx + 0x1DC0), 0x2 */
    /* 96b89 */ if (((*(u8*)(rbx + 0x1DC0) & 0x2) == 0)) goto L_ext_96c07; /* outside */
    /* 96b8b */ eax = (s8)*(u8*)(rdi + 0xF1);
    /* 96b92 */ edx = *(u32*)(rbx + 0x1DC8);
    /* 96b98 */ ecx = eax;
    /* 96b9a */ /* test eax, edx */
    /* 96b9c */ if (((eax & edx) == 0)) goto L_ext_96bc1; /* outside */
    /* 96b9e */ xmm1 = *(f32*)(rbx + 0x1DE0);
    /* 96ba6 */ xmm0 = 0;
    /* 96ba9 */ /* asm: xmm1, xmm0 */
    /* 96bac */ xmm1 = *(f32*)(rbx + 0x1DE4);
    /* 96bb4 */ r12b = (/* a */ flags ? 1 : 0); /* seta */
    /* 96bb8 */ /* asm: xmm1, xmm0 */
    /* 96bbb */ bpl = (/* a */ flags ? 1 : 0); /* seta */
    /* 96bbf */ goto L_ext_96bc6;
    /* 96bc1 */ r12d ^= r12d;
    /* 96bc4 */ ebp ^= ebp;
    /* 96bc6 */ eax = *(u32*)(rdi + 0x18);
    /* 96bc9 */ /* test al, 0x4 */
    /* 96bcb */ if (((al & 0x4) == 0)) goto L_ext_96bdf; /* outside */
    /* 96bcd */ cl &= 0x4;
    /* 96bd0 */ if (/* ne */ flags) goto L_ext_96bdf; /* outside */
    /* 96bd2 */ xmm0 = *(f32*)(rdi + 0x38);
    /* 96bd7 */ *(f32*)(rbx + 0x1DE0) = xmm0;
    /* 96bdf */ /* test al, 0x8 */
    /* 96be1 */ if (((al & 0x8) == 0)) goto L_ext_96bf9; /* outside */
    /* 96be3 */ /* test *(u8*)(rdi + 0xF1), 0x4 */
    /* 96bea */ if (((*(u8*)(rdi + 0xF1) & 0x4) != 0)) goto L_ext_96bf9; /* outside */
    /* 96bec */ xmm0 = *(f32*)(rdi + 0x3C);
    /* 96bf1 */ *(f32*)(rbx + 0x1DE4) = xmm0;
    /* 96bf9 */ rsi = (u64)(rbx + 0x1DE0);
    /* 96c00 */ fn_8d8b0(a0, a1, a2, a3, a4, a5);
    /* 96c05 */ goto L_ext_96c0c;
    /* 96c07 */ ebp ^= ebp;
    /* 96c09 */ r12d ^= r12d;
    /* 96c0c */ eax = *(u32*)(rbx + 0x1DC0);
    /* 96c12 */ /* test al, 0x80 */
    /* 96c14 */ if (((al & 0x80) == 0)) goto L_ext_96c56; /* outside */
    /* 96c16 */ xmm0 = *(f32*)(rbx + 0x1DF0);
    /* 96c1e */ xmm1 = 0;
    /* 96c21 */ /* asm: xmm0, xmm1 */
    /* 96c24 */ if (/* b */ flags) goto L_ext_96c36; /* outside */
    /* 96c26 */ *(f32*)(rdi + 0xA8) = xmm0;
    /* 96c2e */ *(f32*)(rdi + 0xB0) = xmm1;
    /* 96c36 */ xmm0 = *(f32*)(rbx + 0x1DF4);
    /* 96c3e */ xmm1 = 0;
    /* 96c41 */ /* asm: xmm0, xmm1 */
    /* 96c44 */ if (/* b */ flags) goto L_ext_96c56; /* outside */
    /* 96c46 */ *(f32*)(rdi + 0xAC) = xmm0;
    /* 96c4e */ *(f32*)(rdi + 0xB4) = xmm1;
    /* 96c56 */ /* test al, 0x4 */
    /* 96c58 */ if (((al & 0x4) == 0)) goto L_ext_96c67; /* outside */
    /* 96c5a */ rdx = *(u64*)(rbx + 0x1DE8);
    /* 96c61 */ *(u64*)(rdi + 0x50) = rdx;
    /* 96c65 */ goto L_ext_96c76;
    /* 96c67 */ esi = *(u32*)(rsp + 0x14);
    /* 96c6b */ /* cmp *(u32*)(rsp + 0x1C), esi */
    /* 96c6f */ if ((*(u32*)(rsp + 0x1C) == esi)) goto L_ext_96c76; /* outside */
    /* 96c71 */ *(u64*)(rdi + 0x50) &= 0x0;
    /* 96c76 */ /* test al, 0x8 */
    /* 96c78 */ if (((al & 0x8) == 0)) goto L_ext_96c8c; /* outside */
    /* 96c7a */ edx = *(u32*)(rbx + 0x1DCC);
    /* 96c80 */ esi = (u8)*(u8*)(rbx + 0x1E00);
    /* 96c87 */ fn_89d20(a0, a1, a2, a3, a4, a5);
    /* 96c8c */ /* test *(u8*)(rbx + 0x1DC0), 0x20 */
    /* 96c93 */ if (((*(u8*)(rbx + 0x1DC0) & 0x20) == 0)) goto L_ext_96c9c; /* outside */
    /* 96c95 */ esi ^= esi;
    /* 96c97 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 96c9c */ r9 = *(u64*)(rsp + 0xC8);
    /* 96ca4 */ /* cmp *(u8*)(r9 + 0xD3), 0x0 */
    /* 96cac */ if ((*(u8*)(r9 + 0xD3) == 0x0)) goto L_ext_96cb9; /* outside */
    /* 96cae */ *(u32*)(r9 + 0xF0) &= 0xFFF7F7F7;
    /* 96cb9 */ rdi = r9;
    /* 96cbc */ fn_89b80(a0, a1, a2, a3, a4, a5);
    /* 96cc1 */ /* cmp *(u8*)(r13 + 0x6E), 0x0 */
    /* 96cc6 */ if ((*(u8*)(r13 + 0x6E) == 0x0)) goto L_ext_96cd6; /* outside */
    /* 96cc8 */ /* cmp r9, *(u64*)(r9 + 0x3B0) */
    /* 96ccf */ if ((r9 != *(u64*)(r9 + 0x3B0))) goto L_ext_96cd6; /* outside */
    /* 96cd1 */ fn_93a60(a0, a1, a2, a3, a4, a5);
    /* 96cd6 */ rcx = *(u64*)(rsp + 0xC8);
    /* 96cde */ esi = *(u32*)(rsp + 0x14);
    /* 96ce2 */ *(u64*)(rbx + 0x1390) &= 0x0;
    /* 96cea */ al = *(u8*)(rcx + 0xD2);
    /* 96cf0 */ *(u8*)(rsp + 0x88) = al;
    /* 96cf7 */ /* cmp *(u32*)(rsp + 0x1C), esi */
    /* 96cfb */ if ((*(u32*)(rsp + 0x1C) == esi)) goto L_ext_99b73; /* outside */
    /* 96d01 */ /* test al, al */
    /* 96d03 */ if (((al & al) != 0)) goto L_ext_99b7d; /* outside */
    /* 96d09 */ eax = r15d;
    /* 96d0c */ *(u8*)(rcx + 0xCC) = 0x1;
    /* 96d13 */ rdi = (u64)(rcx + 0x108);
    /* 96d1a */ eax &= 0x1000000;
    /* 96d1f */ *(u32*)(rsp + 0x44) = eax;
    /* 96d23 */ eax = r15d;
    /* 96d26 */ eax &= 0x3000000;
    /* 96d2b */ *(u32*)(rsp + 0x84) = eax;
    /* 96d32 */ /* cmp eax, 0x3000000 */
    /* 96d37 */ al = *(u8*)(rcx + 0xED);
    /* 96d3d */ *(u8*)(rsp + 0x8B) = (/* e */ flags ? 1 : 0); /* sete */
    /* 96d45 */ /* cmp *(u64*)(rsp + 0x78), 0x0 */
    /* 96d4b */ *(u8*)(rsp + 0x40) = al;
    /* 96d4f */ rax = -0x80000000800001;
    /* 96d59 */ *(u64*)(rcx + 0x258) = rax;
    /* 96d60 */ rax = 0x7F7FFFFF7F7FFFFF;
    /* 96d6a */ *(u64*)(rcx + 0x260) = rax;
    /* 96d71 */ *(u8*)(rcx + 0xD7) = (/* ne */ flags ? 1 : 0); /* setne */
    /* 96d78 */ push(0x1);
    /* 96d7a */ pop(rsi);
    /* 96d7b */ fn_92090(a0, a1, a2, a3, a4, a5);
    /* 96d80 */ rax = *(u64*)(rsp + 0xC8);
    /* 96d88 */ rdi = *(u64*)(rax + 0x2C0);
    /* 96d8f */ fn_ad460(a0, a1, a2, a3, a4, a5);
    /* 96d94 */ rdi = *(u64*)(rsp + 0xC8);
    /* 96d9c */ *(u32*)(rdi + 0x1C8) |= 0xFFFFFFFF;
    /* 96da3 */ /* cmp *(u8*)(rdi + 0x424), 0x0 */
    /* 96daa */ if ((*(u8*)(rdi + 0x424) == 0x0)) goto L_ext_96db1; /* outside */
    /* 96dac */ fn_91010(a0, a1, a2, a3, a4, a5);
    /* 96db1 */ eax ^= eax;
    /* 96db3 */ /* cmp *(u64*)(rbx + 0x20D0), 0x0 */
    /* 96dbb */ if ((*(u64*)(rbx + 0x20D0) == 0x0)) goto L_ext_96dc9; /* outside */
    /* 96dbd */ eax = r15d;
    /* 96dc0 */ eax >>= 0x11;
    /* 96dc3 */ eax &= 0x1;
    /* 96dc6 */ eax ^= 0x1;
    /* 96dc9 */ ecx = *(u32*)(rsp + 0x18);
    /* 96dcd */ ecx >>= 0x1C;
    /* 96dd0 */ edx = ecx;
    /* 96dd2 */ dl |= al;
    /* 96dd4 */ if (/* e */ flags) goto L_ext_96e3f; /* outside */
    /* 96dd6 */ /* cmp *(u64*)(rsp + 0x28), 0x0 */
    /* 96ddc */ if ((*(u64*)(rsp + 0x28) == 0x0)) goto L_ext_96e3f; /* outside */
    /* 96dde */ rax = *(u64*)(rsp + 0xC8);
    /* 96de6 */ rdi = *(u64*)(rsp + 0x30);
    /* 96deb */ rsi = *(u64*)(rax + 0x8);
    /* 96def */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* 96df4 */ /* test eax, eax */
    /* 96df6 */ if (((eax & eax) == 0)) goto L_ext_96e3f; /* outside */
    /* 96df8 */ r13 = *(u64*)(rsp + 0xC8);
    /* 96e00 */ rdx = *(u64*)(rsp + 0x30);
    /* 96e05 */ rsi = (u64)(rsp + 0x130);
    /* 96e0d */ rax = (s32)*(u32*)(r13 + 0x88);
    /* 96e14 */ rdi = *(u64*)(r13 + 0x8);
    /* 96e18 */ *(u64*)(rsp + 0x130) = rax;
    /* 96e20 */ fn_87ba0(a0, a1, a2, a3, a4, a5);
    /* 96e25 */ rdx = *(u64*)(rsp + 0x130);
    /* 96e2d */ *(u64*)(r13 + 0x8) = rax;
    /* 96e31 */ rax = *(u64*)(rsp + 0xC8);
    /* 96e39 */ *(u32*)(rax + 0x88) = edx;
    /* 96e3f */ rdi = *(u64*)(rsp + 0xC8);
    /* 96e47 */ rdx = (u64)(rdi + 0x48);
    /* 96e4b */ rsi = (u64)(rdi + 0x40);
    /* 96e4f */ fn_83a10(a0, a1, a2, a3, a4, a5);
    /* 96e54 */ al = *(u8*)(rdi + 0xEC);
    /* 96e5a */ /* test al, al */
    /* 96e5c */ if (((al & al) /* le */)) goto L_ext_96e66; /* outside */
    /* 96e5e */ eax--;
    /* 96e60 */ *(u8*)(rdi + 0xEC) = al;
    /* 96e66 */ al = *(u8*)(rdi + 0xED);
    /* 96e6c */ /* test al, al */
    /* 96e6e */ if (((al & al) /* le */)) goto L_ext_96e78; /* outside */
    /* 96e70 */ eax--;
    /* 96e72 */ *(u8*)(rdi + 0xED) = al;
    /* 96e78 */ al = *(u8*)(rdi + 0xEE);
    /* 96e7e */ /* test al, al */
    /* 96e80 */ if (((al & al) /* le */)) goto L_ext_96e8a; /* outside */
    /* 96e82 */ eax--;
    /* 96e84 */ *(u8*)(rdi + 0xEE) = al;
    /* 96e8a */ /* cmp *(u64*)(rsp + 0x28), 0x0 */
    /* 96e90 */ if ((*(u64*)(rsp + 0x28) != 0x0)) goto L_ext_96ea3; /* outside */
    /* 96e92 */ /* test r12b, r12b */
    /* 96e95 */ if (((r12b & r12b) == 0)) goto L_ext_96e9c; /* outside */
    /* 96e97 */ /* test bpl, bpl */
    /* 96e9a */ if (((bpl & bpl) != 0)) goto L_ext_96ea3; /* outside */
    /* 96e9c */ *(u8*)(rdi + 0xED) = 0x1;
    /* 96ea3 */ eax = r15d;
    /* 96ea6 */ eax &= 0x40;
    /* 96ea9 */ *(u32*)(rsp + 0x24) = eax;
    /* 96ead */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* 96eb2 */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_96ef8; /* outside */
    /* 96eb4 */ /* test r15d, 0x6000000 */
    /* 96ebb */ if (((r15d & 0x6000000) == 0)) goto L_ext_96ef8; /* outside */
    /* 96ebd */ *(u8*)(rdi + 0xED) = 0x1;
    /* 96ec4 */ /* test eax, eax */
    /* 96ec6 */ if (((eax & eax) == 0)) goto L_ext_96ef8; /* outside */
    /* 96ec8 */ /* test r12b, r12b */
    /* 96ecb */ if (((r12b & r12b) != 0)) goto L_ext_96edb; /* outside */
    /* 96ecd */ *(u32*)(rdi + 0x38) = 0x0;
    /* 96ed4 */ *(u32*)(rdi + 0x30) = 0x0;
    /* 96edb */ /* test bpl, bpl */
    /* 96ede */ if (((bpl & bpl) != 0)) goto L_ext_96eee; /* outside */
    /* 96ee0 */ *(u32*)(rdi + 0x3C) = 0x0;
    /* 96ee7 */ *(u32*)(rdi + 0x34) = 0x0;
    /* 96eee */ *(u64*)(rdi + 0x48) &= 0x0;
    /* 96ef3 */ *(u64*)(rdi + 0x40) &= 0x0;
    /* 96ef8 */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 96efd */ /* asm: r13, rax */
    /* 96eff */ *(u64*)(rdi + 0x20) = r13;
    /* 96f03 */ fn_90ef0(a0, a1, a2, a3, a4, a5);
    /* 96f08 */ eax = r15d;
    /* 96f0b */ r14 = *(u64*)(rsp + 0xC8);
    /* 96f13 */ eax &= 0x8000000;
    /* 96f18 */ *(u32*)(rsp + 0x9C) = eax;
    /* 96f1f */ /* cmp *(u32*)(rsp + 0x44), 0x0 */
    /* 96f24 */ if ((*(u32*)(rsp + 0x44) == 0x0)) goto L_ext_96f30; /* outside */
    /* 96f26 */ xmm0 = *(f32*)(rbx + 0xC44);
    /* 96f2e */ goto L_ext_96f55;
    /* 96f30 */ /* test r15d, 0x6000000 */
    /* 96f37 */ if (((r15d & 0x6000000) == 0)) goto L_ext_96f4d; /* outside */
    /* 96f39 */ /* cmp *(u32*)(rsp + 0x9C), 0x0 */
    /* 96f41 */ if ((*(u32*)(rsp + 0x9C) != 0x0)) goto L_ext_96f4d; /* outside */
    /* 96f43 */ xmm0 = *(f32*)(rbx + 0xC4C);
    /* 96f4b */ goto L_ext_96f55;
    /* 96f4d */ xmm0 = *(f32*)(rbx + 0xC24);
    /* 96f55 */ rax = *(u64*)(rbx + 0xC18);
    /* 96f5c */ *(f32*)(r14 + 0x64) = xmm0;
    /* 96f62 */ *(u64*)(r14 + 0x58) = rax;
    /* 96f66 */ eax = r15d;
    /* 96f69 */ eax &= 0x5000000;
    /* 96f6e */ *(u32*)(rsp + 0x8C) = eax;
    /* 96f75 */ eax = r15d;
    /* 96f78 */ eax &= 0x400;
    /* 96f7d */ /* cmp *(u32*)(rsp + 0x8C), 0x1000000 */
    /* 96f88 */ if ((*(u32*)(rsp + 0x8C) != 0x1000000)) goto L_ext_96fb8; /* outside */
    /* 96f8a */ /* test *(u8*)(r14 + 0x18), 0x2 */
    /* 96f8f */ if (((*(u8*)(r14 + 0x18) & 0x2) != 0)) goto L_ext_96fb8; /* outside */
    /* 96f91 */ xmm1 = 0;
    /* 96f94 */ /* asm: xmm0, xmm1 */
    /* 96f97 */ if (/* p */ flags) goto L_ext_96fb8; /* outside */
    /* 96f99 */ if (/* ne */ flags) goto L_ext_96fb8; /* outside */
    /* 96f9b */ xmm0 = xmm1;
    /* 96f9e */ /* test eax, eax */
    /* 96fa0 */ if (((eax & eax) == 0)) goto L_ext_96faa; /* outside */
    /* 96fa2 */ xmm0 = *(f32*)(rbx + 0xC1C);
    /* 96faa */ *(u32*)(r14 + 0x58) = 0x0;
    /* 96fb2 */ *(f32*)(r14 + 0x5C) = xmm0;
    /* 96fb8 */ xmm2 = *(f32*)(r14 + 0x58);
    /* 96fbe */ xmm0 = *(f32*)(rbx + 0xC60);
    /* 96fc6 */ xmm1 = *(f32*)(rbx + 0x1E2C);
    /* 96fce */ /* asm: xmm2, xmm0 */
    /* 96fd1 */ if (/* b */ flags) goto L_ext_96fd6; /* outside */
    /* 96fd3 */ xmm0 = xmm2;
    /* 96fd6 */ /* asm: xmm0, xmm1 */
    /* 96fd9 */ if (/* b */ flags) goto L_ext_96fde; /* outside */
    /* 96fdb */ xmm1 = xmm0;
    /* 96fde */ *(f32*)(r14 + 0x17C) = xmm1;
    /* 96fe7 */ ecx = r15d;
    /* 96fea */ xmm0 = 0;
    /* 96fed */ xmm1 = *(f32*)(rbx + 0x1E30);
    /* 96ff5 */ ecx &= 0x1;
    /* 96ff8 */ *(u32*)(rsp + 0xB0) = ecx;
    /* 96fff */ *(f32*)(r14 + 0x180) = xmm1;
    /* 97008 */ if (/* ne */ flags) goto L_ext_9701e; /* outside */
    /* 9700a */ xmm0 = *(f32*)(rbx + 0xC54);
    /* 97012 */ /* asm: xmm0, xmm0 */
    /* 97016 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* 9701e */ *(f32*)(r14 + 0x68) = xmm0;
    /* 97024 */ xmm0 = 0;
    /* 97027 */ /* test eax, eax */
    /* 97029 */ if (((eax & eax) == 0)) goto L_ext_97043; /* outside */
    /* 9702b */ xmm0 = *(f32*)(rbx + 0xC54);
    /* 97033 */ /* asm: xmm1, dword ptr [rbx + 0x10a8] */
    /* 9703b */ /* asm: xmm0, xmm0 */
    /* 9703f */ /* asm: xmm0, xmm1 */
    /* 97043 */ al = *(u8*)(rsp + 0x10);
    /* 97047 */ *(f32*)(r14 + 0x6C) = xmm0;
    /* 9704d */ xmm0 = *(f32*)(rbx + 0x10A8);
    /* 97055 */ *(u8*)(rsp + 0x48) = al;
    /* 97059 */ *(f32*)(r14 + 0x2B8) = xmm0;
    /* 97062 */ /* test r12b, r12b */
    /* 97065 */ if (((r12b & r12b) == 0)) goto L_ext_9707f; /* outside */
    /* 97067 */ xmm0 = 0;
    /* 9706a */ /* asm: xmm0, dword ptr [r14 + 0x50] */
    /* 9706f */ dl = 0x1;
    /* 97071 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 97074 */ if (/* ne */ flags) eax = edx;
    /* 97077 */ eax |= *(u32*)(rsp + 0x10);
    /* 9707b */ *(u8*)(rsp + 0x48) = al;
    /* 9707f */ /* test bpl, bpl */
    /* 97082 */ if (((bpl & bpl) == 0)) goto L_ext_97098; /* outside */
    /* 97084 */ xmm0 = 0;
    /* 97087 */ /* asm: xmm0, dword ptr [r14 + 0x54] */
    /* 9708c */ dl = 0x1;
    /* 9708e */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 97091 */ if (/* ne */ flags) eax = edx;
    /* 97094 */ *(u8*)(rsp + 0x10) |= al;
    /* 97098 */ /* test r15d, 0x21 */
    /* 9709f */ if (((r15d & 0x21) != 0)) goto L_ext_97142; /* outside */
    /* 970a5 */ rdi = r14;
    /* 970a8 */ fn_84f50(a0, a1, a2, a3, a4, a5);
    /* 970ad */ *(f64*)(rsp + 0x130) = xmm0;
    /* 970b6 */ *(f64*)(rsp + 0x138) = xmm1;
    /* 970bf */ /* cmp *(u64*)(rbx + 0x1398), r14 */
    /* 970c6 */ if ((*(u64*)(rbx + 0x1398) != r14)) goto L_ext_97117; /* outside */
    /* 970c8 */ /* cmp *(u32*)(rbx + 0x13EC), 0x0 */
    /* 970cf */ if ((*(u32*)(rbx + 0x13EC) != 0x0)) goto L_ext_97117; /* outside */
    /* 970d1 */ /* cmp *(u32*)(rbx + 0x13F0), 0x0 */
    /* 970d8 */ if ((*(u32*)(rbx + 0x13F0) != 0x0)) goto L_ext_97117; /* outside */
    /* 970da */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* 970e1 */ if ((*(u32*)(rbx + 0x1404) != 0x0)) goto L_ext_97117; /* outside */
    /* 970e3 */ rdi = (u64)(rsp + 0x130);
    /* 970eb */ rsi = (u64)(rsp + 0x138);
    /* 970f3 */ push(0x1);
    /* 970f5 */ pop(rdx);
    /* 970f6 */ fn_8a4d0(a0, a1, a2, a3, a4, a5);
    /* 970fb */ /* test al, al */
    /* 970fd */ if (((al & al) == 0)) goto L_ext_97117; /* outside */
    /* 970ff */ /* cmp *(u16*)(rbx + 0xB22), 0x2 */
    /* 97107 */ if ((*(u16*)(rbx + 0xB22) != 0x2)) goto L_ext_97117; /* outside */
    /* 97109 */ edi = 0x290;
    /* 9710e */ fn_8a7c0(a0, a1, a2, a3, a4, a5);
    /* 97113 */ eax++;
    /* 97115 */ if (/* e */ flags) goto L_ext_97121; /* outside */
    /* 97117 */ /* cmp *(u8*)(r14 + 0xD0), 0x0 */
    /* 9711f */ if ((*(u8*)(r14 + 0xD0) == 0x0)) goto L_ext_9714a; /* outside */
    /* 97121 */ al = *(u8*)(r14 + 0xCF);
    /* 97128 */ rdi = r14;
    /* 9712b */ *(u8*)(rsp + 0x10) |= al;
    /* 9712f */ edx = eax;
    /* 97131 */ edx ^= 0x1;
    /* 97134 */ *(u8*)(r14 + 0xCF) = dl;
    /* 9713b */ fn_8d710(a0, a1, a2, a3, a4, a5);
    /* 97140 */ goto L_ext_9714a;
    /* 97142 */ *(u8*)(r14 + 0xCF) = 0x0;
    /* 9714a */ xmm0 = *(f32*)(r14 + 0x68);
    /* 97150 */ rsi = (u64)(r14 + 0x48);
    /* 97154 */ rdi = r14;
    /* 97157 */ /* asm: xmm0, dword ptr [r14 + 0x6c] */
    /* 9715d */ xmm7 = *(f32*)(r14 + 0xC0);
    /* 97166 */ *(u64*)(r14 + 0x78) &= 0x0;
    /* 9716b */ xmm6 = *(f32*)(r14 + 0xC4);
    /* 97174 */ *(u8*)(r14 + 0xD0) = 0x0;
    /* 9717c */ *(u32*)(r14 + 0x70) = 0x0;
    /* 97184 */ *(f32*)(r14 + 0x74) = xmm0;
    /* 9718a */ *(u64*)(r14 + 0xC0) &= 0x0;
    /* 97192 */ *(f32*)(rsp + 0xB8) = xmm7;
    /* 9719b */ *(f32*)(rsp + 0xB4) = xmm6;
    /* 971a4 */ fn_8de00(a0, a1, a2, a3, a4, a5);
    /* 971a9 */ r14 = *(u64*)(rsp + 0xC8);
    /* 971b1 */ *(f64*)(rsp + 0x38) = xmm0;
    /* 971b7 */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* 971bc */ if ((*(u32*)(rsp + 0x24) == 0x0)) goto L_ext_971fa; /* outside */
    /* 971be */ /* cmp *(u8*)(r14 + 0xCF), 0x0 */
    /* 971c6 */ if ((*(u8*)(r14 + 0xCF) != 0x0)) goto L_ext_971fa; /* outside */
    /* 971c8 */ /* test r12b, r12b */
    /* 971cb */ if (((r12b & r12b) != 0)) goto L_ext_971da; /* outside */
    /* 971cd */ eax = *(u32*)(rsp + 0x38);
    /* 971d1 */ *(u8*)(rsp + 0x48) = 0x1;
    /* 971d6 */ *(u32*)(r14 + 0x38) = eax;
    /* 971da */ /* test bpl, bpl */
    /* 971dd */ if (((bpl & bpl) != 0)) goto L_ext_972ae; /* outside */
    /* 971e3 */ rdx = *(u64*)(rsp + 0x38);
    /* 971e8 */ *(u8*)(rsp + 0x10) = 0x1;
    /* 971ed */ rdx >>= 0x20;
    /* 971f1 */ *(u32*)(r14 + 0x3C) = edx;
    /* 971f5 */ goto L_ext_972ae;
    /* 971fa */ /* cmp *(u8*)(r14 + 0xE4), 0x0 */
    /* 97202 */ if (((s8)*(u8*)(r14 + 0xE4) > (s8)0x0)) goto L_ext_97217; /* outside */
    /* 97204 */ /* cmp *(u8*)(r14 + 0xE5), 0x0 */
    /* 9720c */ if (((s8)*(u8*)(r14 + 0xE5) > (s8)0x0)) goto L_ext_99e10; /* outside */
    /* 97212 */ goto L_ext_972ae;
    /* 97217 */ /* test r12b, r12b */
    /* 9721a */ if (((r12b & r12b) != 0)) goto L_ext_97251; /* outside */
    /* 9721c */ xmm0 = *(f32*)(rsp + 0x38);
    /* 97222 */ /* cmp *(u8*)(r14 + 0xE6), 0x0 */
    /* 9722a */ if ((*(u8*)(r14 + 0xE6) == 0x0)) goto L_ext_97246; /* outside */
    /* 9722c */ xmm1 = *(f32*)(r14 + 0x38);
    /* 97232 */ xmm2 = xmm0;
    /* 97235 */ /* asm: xmm2, xmm1 */
    /* 9723a */ /* asm: xmm1, xmm2 */
    /* 9723d */ /* asm: xmm2, xmm0 */
    /* 97240 */ /* asm: xmm2, xmm1 */
    /* 97243 */ xmm0 = xmm2;
    /* 97246 */ *(u8*)(rsp + 0x48) = 0x1;
    /* 9724b */ *(f32*)(r14 + 0x38) = xmm0;
    /* 97251 */ /* test bpl, bpl */
    /* 97254 */ if (((bpl & bpl) != 0)) goto L_ext_9729c; /* outside */
    /* 97256 */ /* cmp *(u8*)(r14 + 0xE5), 0x0 */
    /* 9725e */ if (((s8)*(u8*)(r14 + 0xE5) <= (s8)0x0)) goto L_ext_9729c; /* outside */
    /* 97260 */ xmm7 = *(f64*)(rsp + 0x38);
    /* 97266 */ /* asm: xmm7, xmm7, 0x55 */
    /* 9726a */ xmm0 = xmm7;
    /* 9726d */ /* cmp *(u8*)(r14 + 0xE6), 0x0 */
    /* 97275 */ if ((*(u8*)(r14 + 0xE6) == 0x0)) goto L_ext_97291; /* outside */
    /* 97277 */ xmm1 = *(f32*)(r14 + 0x3C);
    /* 9727d */ xmm2 = xmm7;
    /* 97280 */ /* asm: xmm2, xmm1 */
    /* 97285 */ /* asm: xmm1, xmm2 */
    /* 97288 */ /* asm: xmm2, xmm7 */
    /* 9728b */ /* asm: xmm2, xmm1 */
    /* 9728e */ xmm0 = xmm2;
    /* 97291 */ *(u8*)(rsp + 0x10) = 0x1;
    /* 97296 */ *(f32*)(r14 + 0x3C) = xmm0;
    /* 9729c */ /* cmp *(u8*)(r14 + 0xCF), 0x0 */
    /* 972a4 */ if ((*(u8*)(r14 + 0xCF) != 0x0)) goto L_ext_972ae; /* outside */
    /* 972a6 */ rdi = r14;
    /* 972a9 */ fn_8d710(a0, a1, a2, a3, a4, a5);
    /* 972ae */ xmm0 = *(f64*)(r14 + 0x38);
    /* 972b4 */ rdi = r14;
    /* 972b7 */ fn_842f0(a0, a1, a2, a3, a4, a5);
    /* 972bc */ eax = *(u32*)(rsp + 0x44);
    /* 972c0 */ rbp = *(u64*)(rsp + 0xC8);
    /* 972c8 */ *(f64*)(r14 + 0x38) = xmm0;
    /* 972ce */ eax >>= 0x18;
    /* 972d1 */ /* asm: r12d, eax */
    /* 972d3 */ /* cmp *(u8*)(rbp + 0xCF), 0x0 */
    /* 972da */ if ((*(u8*)(rbp + 0xCF) == 0x0)) goto L_ext_97306; /* outside */
    /* 972dc */ eax = r12d;
    /* 972df */ al ^= 0x1;
    /* 972e1 */ if (/* e */ flags) goto L_ext_97306; /* outside */
    /* 972e3 */ rdi = rbp;
    /* 972e6 */ fn_84f50(a0, a1, a2, a3, a4, a5);
    /* 972eb */ xmm7 = xmm1;
    /* 972ee */ /* asm: xmm1, xmm0 */
    /* 972f2 */ /* asm: xmm7, xmm7, 0x55 */
    /* 972f6 */ xmm2 = xmm7;
    /* 972f9 */ xmm7 = xmm0;
    /* 972fc */ /* asm: xmm7, xmm7, 0x55 */
    /* 97300 */ /* asm: xmm2, xmm7 */
    /* 97304 */ goto L_ext_97310;
    /* 97306 */ xmm1 = *(f32*)(rbp + 0x38);
    /* 9730b */ xmm2 = *(f32*)(rbp + 0x3C);
    /* 97310 */ *(f32*)(rbp + 0x30) = xmm1;
    /* 97315 */ *(f32*)(rbp + 0x34) = xmm2;
    /* 9731a */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* 9731f */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_9735b; /* outside */
    /* 97321 */ eax = r15d;
    /* 97324 */ *(u32*)(rbp + 0xE8) |= 0xFFFFFFFF;
    /* 9732b */ eax &= 0xC000000;
    /* 97330 */ /* cmp eax, 0x4000000 */
    /* 97335 */ if ((eax != 0x4000000)) goto L_ext_9735b; /* outside */
    /* 97337 */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* 9733c */ if ((*(u8*)(rsp + 0xC) != 0x0)) goto L_ext_9735b; /* outside */
    /* 9733e */ rax = (s32)*(u32*)(rbx + 0x1EB0);
    /* 97345 */ rax--;
    /* 97348 */ /* asm: rax, rax, 0x38 */
    /* 9734c */ rax += *(u64*)(rbx + 0x1EB8);
    /* 97353 */ rax = *(u64*)(rax + 0x24);
    /* 97357 */ *(u64*)(rbp + 0x28) = rax;
    /* 9735b */ /* cmp *(u32*)(rsp + 0x44), 0x0 */
    /* 97360 */ if ((*(u32*)(rsp + 0x44) == 0x0)) goto L_ext_973ba; /* outside */
    /* 97362 */ rax = *(u64*)(rsp);
    /* 97366 */ rsi = (u64)(rsp + 0xC8);
    /* 9736e */ eax = *(u32*)(rax + 0x1A8);
    /* 97374 */ *(u16*)(rbp + 0xDE) = ax;
    /* 9737b */ rax = *(u64*)(rsp);
    /* 9737f */ rdi = (u64)(rax + 0x1A8);
    /* 97386 */ fn_91450(a0, a1, a2, a3, a4, a5);
    /* 9738b */ /* cmp *(u32*)(rsp + 0x60), 0x0 */
    /* 97390 */ if ((*(u32*)(rsp + 0x60) != 0x0)) goto L_ext_973ba; /* outside */
    /* 97392 */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* 97397 */ if ((*(u8*)(rsp + 0xC) != 0x0)) goto L_ext_973ba; /* outside */
    /* 97399 */ /* cmp *(u8*)(rsp + 0x8B), 0x0 */
    /* 973a1 */ if ((*(u8*)(rsp + 0x8B) != 0x0)) goto L_ext_973ba; /* outside */
    /* 973a3 */ rax = *(u64*)(rsp);
    /* 973a7 */ rdx = *(u64*)(rax + 0x118);
    /* 973ae */ rax = *(u64*)(rsp + 0xC8);
    /* 973b6 */ *(u64*)(rax + 0x28) = rdx;
    /* 973ba */ rbp = *(u64*)(rsp + 0xC8);
    /* 973c2 */ xmm0 = *(f32*)(rbp + 0xF4);
    /* 973ca */ /* asm: xmm0, dword ptr [rip + 0x51293] */
    /* 973d1 */ if (/* p */ flags) goto L_ext_973d5; /* outside */
    /* 973d3 */ if (/* e */ flags) goto L_ext_973de; /* outside */
    /* 973d5 */ /* cmp *(u8*)(rbp + 0xED), 0x0 */
    /* 973dc */ if ((*(u8*)(rbp + 0xED) == 0x0)) goto L_ext_973e7; /* outside */
    /* 973de */ /* cmp *(u32*)(rsp + 0x18), 0x0 */
    /* 973e3 */ if ((*(u32*)(rsp + 0x18) == 0x0)) goto L_ext_9742b; /* outside */
    /* 973e5 */ goto L_ext_9745b;
    /* 973e7 */ xmm3 = *(f32*)(rbp + 0x34);
    /* 973ec */ xmm2 = *(f32*)(rbp + 0x30);
    /* 973f1 */ rsi = (u64)(rsp + 0x130);
    /* 973f9 */ rdi = rbp;
    /* 973fc */ /* asm: xmm3, dword ptr [rbp + 0x100] */
    /* 97404 */ xmm1 = *(f32*)(rbp + 0xF8);
    /* 9740c */ /* asm: xmm2, dword ptr [rbp + 0xfc] */
    /* 97414 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 97419 */ edx ^= edx;
    /* 9741b */ *(f64*)(rsp + 0x130) = xmm0;
    /* 97424 */ fn_8d740(a0, a1, a2, a3, a4, a5);
    /* 97429 */ goto L_ext_97468;
    /* 9742b */ /* cmp *(u32*)(rsp + 0x60), 0x0 */
    /* 97430 */ if ((*(u32*)(rsp + 0x60) == 0x0)) goto L_ext_97440; /* outside */
    /* 97432 */ /* cmp *(u8*)(rsp + 0x40), 0x0 */
    /* 97437 */ if (((s8)*(u8*)(rsp + 0x40) <= (s8)0x0)) goto L_ext_97440; /* outside */
    /* 97439 */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* 9743e */ if ((*(u8*)(rsp + 0xC) == 0x0)) goto L_ext_9745b; /* outside */
    /* 97440 */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 97448 */ if ((*(u32*)(rsp + 0x90) == 0x0)) goto L_ext_97468; /* outside */
    /* 9744a */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* 9744f */ if ((*(u8*)(rsp + 0xC) != 0x0)) goto L_ext_97468; /* outside */
    /* 97451 */ /* cmp *(u8*)(rsp + 0x8B), 0x0 */
    /* 97459 */ if ((*(u8*)(rsp + 0x8B) != 0x0)) goto L_ext_97468; /* outside */
    /* 9745b */ rdi = rbp;
    /* 9745e */ fn_8e260(a0, a1, a2, a3, a4, a5);
    /* 97463 */ *(f64*)(rbp + 0x28) = xmm0;
    /* 97468 */ rdi = r13;
    /* 9746b */ fn_84af0(a0, a1, a2, a3, a4, a5);
    /* 97470 */ xmm7 = *(f32*)(r13 + 0x1C);
    /* 97476 */ xmm6 = *(f32*)(r13 + 0x18);
    /* 9747c */ xmm9 = *(f32*)(r13 + 0x24);
    /* 97482 */ xmm8 = *(f32*)(r13 + 0x20);
    /* 97488 */ *(f64*)(rsp + 0xA0) = xmm0;
    /* 97491 */ xmm5 = xmm0;
    /* 97494 */ *(f64*)(rsp + 0xA8) = xmm1;
    /* 9749d */ xmm0 = *(f32*)(rbx + 0xCEC);
    /* 974a5 */ rcx = xmm1;
    /* 974aa */ xmm3 = *(f32*)(rbx + 0xCF8);
    /* 974b2 */ xmm1 = *(f32*)(rbx + 0xCF0);
    /* 974ba */ /* asm: xmm9, xmm7 */
    /* 974bf */ /* asm: xmm8, xmm6 */
    /* 974c4 */ xmm2 = *(f32*)(rbx + 0xCF4);
    /* 974cc */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 974d1 */ xmm1 = xmm0;
    /* 974d4 */ /* asm: xmm0, xmm0, 0x55 */
    /* 974d8 */ /* asm: xmm9, xmm0 */
    /* 974dd */ /* asm: xmm0, xmm7 */
    /* 974e1 */ /* asm: xmm8, xmm1 */
    /* 974e6 */ /* asm: xmm1, xmm6 */
    /* 974ea */ *(f32*)(rsp + 0x58) = xmm9;
    /* 974f1 */ *(f32*)(rsp + 0x80) = xmm8;
    /* 974fb */ *(f32*)(rsp + 0x18) = xmm0;
    /* 97501 */ *(f32*)(rsp + 0x54) = xmm1;
    /* 97507 */ /* cmp *(u8*)(rsp + 0xC), 0x0 */
    /* 9750c */ if ((*(u8*)(rsp + 0xC) != 0x0)) goto L_ext_975a1; /* outside */
    /* 97512 */ r12b ^= 0x1;
    /* 97516 */ if (/* e */ flags) goto L_ext_975a1; /* outside */
    /* 9751c */ xmm0 = ecx;
    /* 97520 */ xmm1 = 0;
    /* 97523 */ /* asm: xmm0, xmm5 */
    /* 97527 */ /* asm: xmm0, xmm1 */
    /* 9752a */ if (/* be */ flags) goto L_ext_975a1; /* outside */
    /* 9752c */ xmm7 = rcx;
    /* 97531 */ /* asm: xmm5, xmm5, 0x55 */
    /* 97535 */ /* asm: xmm7, xmm7, 0x55 */
    /* 97539 */ xmm0 = xmm7;
    /* 9753c */ /* asm: xmm0, xmm5 */
    /* 97540 */ /* asm: xmm0, xmm1 */
    /* 97543 */ if (/* be */ flags) goto L_ext_975a1; /* outside */
    /* 97545 */ rax = *(u64*)(g_143850);
    /* 9754c */ xmm2 = *(f32*)(rbp + 0x30);
    /* 97551 */ xmm1 = *(f32*)(rbp + 0x34);
    /* 97556 */ /* cmp *(u8*)(rax + 0x66), 0x0 */
    /* 9755a */ if ((*(u8*)(rax + 0x66) == 0x0)) goto L_ext_97567; /* outside */
    /* 9755c */ /* test *(u8*)(rbp + 0x14), 0x1 */
    /* 97560 */ if (((*(u8*)(rbp + 0x14) & 0x1) != 0)) goto L_ext_97567; /* outside */
    /* 97562 */ xmm1 = *(f32*)(rbp + 0x68);
    /* 97567 */ xmm7 = *(f32*)(rsp + 0x54);
    /* 9756d */ xmm3 = *(f32*)(rsp + 0x18);
    /* 97573 */ xmm0 = *(f32*)(rbp + 0x28);
    /* 97578 */ xmm5 = *(f32*)(rsp + 0x58);
    /* 9757e */ /* asm: xmm7, xmm2 */
    /* 97582 */ /* asm: xmm3, xmm1 */
    /* 97586 */ xmm4 = *(f32*)(rsp + 0x80);
    /* 9758f */ xmm1 = *(f32*)(rbp + 0x2C);
    /* 97594 */ xmm2 = xmm7;
    /* 97597 */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 9759c */ *(f64*)(rbp + 0x28) = xmm0;
    /* 975a1 */ xmm0 = *(f32*)(rbp + 0x28);
    /* 975a6 */ xmm1 = *(f32*)(rbp + 0x2C);
    /* 975ab */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 975b0 */ *(f64*)(rbp + 0x28) = xmm0;
    /* 975b5 */ /* cmp *(u32*)(rsp + 0x44), 0x0 */
    /* 975ba */ if ((*(u32*)(rsp + 0x44) == 0x0)) goto L_ext_975c6; /* outside */
    /* 975bc */ xmm0 = *(f32*)(rbx + 0xC40);
    /* 975c4 */ goto L_ext_975eb;
    /* 975c6 */ edx = r15d;
    /* 975c9 */ rax = (u64)(rbx + 0xC20);
    /* 975d0 */ rcx = (u64)(rbx + 0xC48);
    /* 975d7 */ edx &= 0xC000000;
    /* 975dd */ /* cmp edx, 0x4000000 */
    /* 975e3 */ if ((edx == 0x4000000)) rax = rcx;
    /* 975e7 */ xmm0 = *(f32*)(rax);
    /* 975eb */ *(u8*)(rsp + 0x4F) = 0x0;
    /* 975f0 */ *(f32*)(rbp + 0x60) = xmm0;
    /* 975f5 */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* 975fa */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_9761b; /* outside */
    /* 975fc */ /* r15d, 0xc */
    /* 97601 */ if (/* b */ flags) goto L_ext_9761b; /* outside */
    /* 97603 */ eax = *(u32*)(rsp + 0x60);
    /* 97607 */ /* cmp *(u32*)(rsp + 0x84), 0x0 */
    /* 9760f */ dl = ((*(u32*)(rsp + 0x84) == 0x0) ? 1 : 0); /* sete */
    /* 97612 */ eax >>= 0x1A;
    /* 97615 */ edx |= eax;
    /* 97617 */ *(u8*)(rsp + 0x4F) = dl;
    /* 9761b */ xmm1 = 0;
    /* 9761e */ *(u32*)(rsp + 0x64) &= 0x0;
    /* 97623 */ *(v4f32*)(rsp + 0xF0) = xmm1;
    /* 9762b */ /* cmp *(u32*)(rsp + 0x8C), 0x1000000 */
    /* 97636 */ if ((*(u32*)(rsp + 0x8C) == 0x1000000)) goto L_ext_97642; /* outside */
    /* 97638 */ eax = (u8)*(u8*)(rbx + 0x65);
    /* 9763c */ eax++;
    /* 9763e */ *(u32*)(rsp + 0x64) = eax;
    /* 97642 */ /* asm: xmm0, dword ptr [rip + 0x50ffe] */
    /* 9764a */ xmm7 = *(f32*)(rbx + 0x10A8);
    /* 97652 */ *(f32*)(rsp + 0x98) = xmm7;
    /* 9765b */ *(f32*)(rsp + 0x94) = xmm0;
    /* 97664 */ /* cmp *(u8*)(rbp + 0xCF), 0x0 */
    /* 9766b */ if ((*(u8*)(rbp + 0xCF) == 0x0)) goto L_ext_9767c; /* outside */
    /* 9766d */ *(u32*)(rsp + 0x40) |= 0xFFFFFFFF;
    /* 97672 */ *(u32*)(rsp + 0x74) |= 0xFFFFFFFF;
    /* 97677 */ goto L_ext_9841d;
    /* 9767c */ eax = *(u32*)(rbp + 0x14);
    /* 9767f */ *(u32*)(rsp + 0x6C) = eax;
    /* 97683 */ /* test al, 0x2 */
    /* 97685 */ if (((al & 0x2) != 0)) goto L_ext_9766d; /* outside */
    /* 97687 */ eax &= 0x40;
    /* 9768a */ *(u32*)(rsp + 0xC) = eax;
    /* 9768e */ if (/* ne */ flags) goto L_ext_9766d; /* outside */
    /* 97690 */ /* cmp *(u8*)(rbp + 0xE4), 0x0 */
    /* 97697 */ if (((s8)*(u8*)(rbp + 0xE4) > (s8)0x0)) goto L_ext_9766d; /* outside */
    /* 97699 */ /* cmp *(u8*)(rbp + 0xE5), 0x0 */
    /* 976a0 */ if (((s8)*(u8*)(rbp + 0xE5) > (s8)0x0)) goto L_ext_9766d; /* outside */
    /* 976a2 */ al = *(u8*)(rbp + 0xCD);
    /* 976a8 */ *(u8*)(rsp + 0x8A) = al;
    /* 976af */ /* test al, al */
    /* 976b1 */ if (((al & al) == 0)) goto L_ext_9766d; /* outside */
    /* 976b3 */ *(u32*)(rsp + 0x5C) = 0x0;
    /* 976bb */ r12 = *(u64*)(g_143850);
    /* 976c2 */ /* cmp *(u32*)(rsp + 0x64), 0x0 */
    /* 976c7 */ if ((*(u32*)(rsp + 0x64) == 0x0)) goto L_ext_97716; /* outside */
    /* 976c9 */ xmm1 = *(f32*)(r12 + 0x10A8);
    /* 976d3 */ xmm0 = *(f32*)(g_e8670);
    /* 976db */ /* asm: xmm0, xmm1 */
    /* 976df */ /* asm: xmm1, dword ptr [rip + 0x51039] */
    /* 976e7 */ /* asm: xmm0, dword ptr [rsp + 0x94] */
    /* 976f0 */ /* asm: xmm1, xmm0 */
    /* 976f3 */ if (/* b */ flags) goto L_ext_976f8; /* outside */
    /* 976f5 */ xmm0 = xmm1;
    /* 976f8 */ /* asm: eax, xmm0 */
    /* 976fc */ /* asm: xmm0, eax */
    /* 97700 */ /* asm: xmm0, dword ptr [rip + 0x5101c] */
    /* 97708 */ /* asm: eax, xmm0 */
    /* 9770c */ /* asm: xmm7, eax */
    /* 97710 */ *(f32*)(rsp + 0x5C) = xmm7;
    /* 97716 */ xmm5 = *(f32*)(r12 + 0x1384);
    /* 97720 */ al = *(u8*)(r12 + 0x66);
    /* 97725 */ *(f32*)(rsp + 0x70) = xmm5;
    /* 9772b */ *(u8*)(rsp + 0x89) = al;
    /* 97732 */ /* test al, al */
    /* 97734 */ if (((al & al) == 0)) goto L_ext_97758; /* outside */
    /* 97736 */ /* test *(u8*)(rsp + 0x6C), 0x1 */
    /* 9773b */ if (((*(u8*)(rsp + 0x6C) & 0x1) != 0)) goto L_ext_97750; /* outside */
    /* 9773d */ xmm6 = *(f32*)(rsp + 0x18);
    /* 97743 */ /* asm: xmm6, dword ptr [rbp + 0x68] */
    /* 97748 */ *(f32*)(rsp + 0x18) = xmm6;
    /* 9774e */ goto L_ext_97758;
    /* 97750 */ *(u8*)(rsp + 0x89) = 0x0;
    /* 97758 */ rax = 0x7F7FFFFF7F7FFFFF;
    /* 97762 */ rdi = (u64)&str_e7b79; /* "#RESIZE" */
    /* 97769 */ r13 = (u64)&g_e8cd0;
    /* 97770 */ r14d ^= r14d;
    /* 97773 */ *(u64*)(rsp + 0xE8) = rax;
    /* 9777b */ *(u32*)(rbp + 0x170) = 0x1;
    /* 97785 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* 9778a */ xmm6 = *(f32*)(g_e8664);
    /* 97792 */ *(u32*)(rsp + 0x50) &= 0x0;
    /* 97797 */ *(f32*)(rsp + 0x24) = xmm6;
    /* 9779d */ *(f32*)(rsp + 0x68) = xmm6;
    /* 977a3 */ /* cmp *(u32*)(rsp + 0x64), r14d */
    /* 977a8 */ if (((s32)*(u32*)(rsp + 0x64) <= (s32)r14d)) goto L_ext_97b77; /* outside */
    /* 977ae */ xmm6 = *(f32*)(rbp + 0x28);
    /* 977b3 */ xmm1 = *(f32*)(rbp + 0x2C);
    /* 977b8 */ esi = r14d;
    /* 977bb */ xmm3 = *(f32*)(rbp + 0x34);
    /* 977c0 */ xmm2 = *(f32*)(rbp + 0x30);
    /* 977c5 */ xmm0 = xmm6;
    /* 977c8 */ *(f32*)(rsp + 0x40) = xmm1;
    /* 977ce */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 977d3 */ xmm1 = *(f32*)(rsp + 0x40);
    /* 977d9 */ xmm5 = *(f32*)(r13 + 0x4);
    /* 977df */ xmm7 = xmm0;
    /* 977e2 */ xmm4 = *(f32*)(r13);
    /* 977e8 */ xmm2 = xmm0;
    /* 977eb */ xmm0 = xmm6;
    /* 977ee */ /* asm: xmm7, xmm7, 0x55 */
    /* 977f2 */ xmm3 = xmm7;
    /* 977f5 */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 977fa */ xmm5 = *(f32*)(r13 + 0x8);
    /* 97800 */ xmm1 = *(f32*)(r13 + 0xC);
    /* 97806 */ xmm2 = *(f32*)(rsp + 0x5C);
    /* 9780c */ xmm3 = xmm0;
    /* 9780f */ xmm0 = xmm5;
    /* 97812 */ *(f32*)(rsp + 0x40) = xmm5;
    /* 97818 */ xmm6 = xmm3;
    /* 9781b */ /* asm: xmm3, xmm3, 0x55 */
    /* 9781f */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 97824 */ xmm2 = *(f32*)(rsp + 0x70);
    /* 9782a */ xmm7 = xmm0;
    /* 9782d */ xmm5 = xmm0;
    /* 97830 */ xmm0 = *(f32*)(rsp + 0x40);
    /* 97836 */ /* asm: xmm7, xmm7, 0x55 */
    /* 9783a */ /* asm: xmm7, xmm3 */
    /* 9783e */ /* asm: xmm5, xmm6 */
    /* 97842 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 97847 */ xmm2 = xmm0;
    /* 9784a */ /* asm: xmm6, xmm0 */
    /* 9784e */ *(f32*)(rsp + 0x138) = xmm5;
    /* 97857 */ /* asm: xmm2, xmm2, 0x55 */
    /* 9785b */ /* asm: xmm3, xmm2 */
    /* 9785f */ *(f32*)(rsp + 0x13C) = xmm7;
    /* 97868 */ eax = xmm6;
    /* 9786c */ edx = xmm3;
    /* 97870 */ rdx <<= 0x20;
    /* 97874 */ rax |= rdx;
    /* 97877 */ /* asm: xmm6, xmm5 */
    /* 9787a */ *(u64*)(rsp + 0x130) = rax;
    /* 97882 */ if (/* be */ flags) goto L_ext_97896; /* outside */
    /* 97884 */ *(f32*)(rsp + 0x130) = xmm5;
    /* 9788d */ *(f32*)(rsp + 0x138) = xmm6;
    /* 97896 */ /* asm: xmm3, xmm7 */
    /* 97899 */ if (/* be */ flags) goto L_ext_978ad; /* outside */
    /* 9789b */ *(f32*)(rsp + 0x134) = xmm7;
    /* 978a4 */ *(f32*)(rsp + 0x13C) = xmm3;
    /* 978ad */ *(f32*)(rsp + 0xBC) = xmm4;
    /* 978b6 */ rdi = rbp;
    /* 978b9 */ fn_91640(a0, a1, a2, a3, a4, a5);
    /* 978be */ push(0x2);
    /* 978c0 */ pop(rcx);
    /* 978c1 */ edx ^= edx;
    /* 978c3 */ /* asm: esi, eax */
    /* 978c4 */ rdi = (u64)(rsp + 0x130);
    /* 978cc */ *(u32*)(rsp + 0x74) = esi;
    /* 978d0 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* 978d5 */ esi = *(u32*)(rsp + 0x74);
    /* 978d9 */ rdx = (u64)(rsp + 0x100);
    /* 978e1 */ rcx = (u64)(rsp + 0x110);
    /* 978e9 */ r8d = 0x40800;
    /* 978ef */ rdi = (u64)(rsp + 0x130);
    /* 978f7 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* 978fc */ /* cmp *(u8*)(rsp + 0x100), 0x0 */
    /* 97904 */ dl = *(u8*)(rsp + 0x110);
    /* 9790b */ xmm4 = *(f32*)(rsp + 0xBC);
    /* 97914 */ if (/* ne */ flags) goto L_ext_9791e; /* outside */
    /* 97916 */ /* test dl, dl */
    /* 97918 */ if (((dl & dl) == 0)) goto L_ext_97b30; /* outside */
    /* 9791e */ push(0x5);
    /* 97920 */ rcx = *(u64*)(g_143850);
    /* 97927 */ /* cmp r14, 0x1 */
    /* 9792b */ pop(rax);
    /* 9792c */ /* asm: eax, 0 */
    /* 9792f */ *(u32*)(rcx + 0x2348) = eax;
    /* 97935 */ /* test dl, dl */
    /* 97937 */ if (((dl & dl) == 0)) goto L_ext_97b30; /* outside */
    /* 9793d */ /* cmp *(u8*)(r12 + 0xB1D), 0x0 */
    /* 97946 */ if ((*(u8*)(r12 + 0xB1D) == 0x0)) goto L_ext_97971; /* outside */
    /* 97948 */ xmm0 = *(f64*)(rsp + 0x38);
    /* 9794e */ rdi = rbp;
    /* 97951 */ fn_842f0(a0, a1, a2, a3, a4, a5);
    /* 97956 */ *(f64*)(rsp + 0xE8) = xmm0;
    /* 9795f */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 97964 */ *(u32*)(rsp + 0x50) = 0x3;
    /* 9796c */ goto L_ext_97b1c;
    /* 97971 */ xmm5 = *(f32*)(r13 + 0x4);
    /* 97977 */ /* asm: xmm5, dword ptr [rip + 0x50cca] */
    /* 9797e */ if (/* p */ flags) goto L_ext_97989; /* outside */
    /* 97980 */ xmm9 = *(f32*)(rsp + 0x18);
    /* 97987 */ if (/* e */ flags) goto L_ext_979b5; /* outside */
    /* 97989 */ xmm0 = 0;
    /* 9798c */ dl = 0x0;
    /* 9798e */ /* asm: xmm5, xmm0 */
    /* 97991 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* 97994 */ if (/* ne */ flags) eax = edx;
    /* 97997 */ /* test al, al */
    /* 97999 */ if (((al & al) == 0)) goto L_ext_979ac; /* outside */
    /* 9799b */ xmm9 = *(f32*)(rsp + 0x18);
    /* 979a2 */ /* cmp *(u8*)(rsp + 0x89), 0x0 */
    /* 979aa */ if ((*(u8*)(rsp + 0x89) != 0x0)) goto L_ext_979b5; /* outside */
    /* 979ac */ xmm9 = *(f32*)(g_e86ac);
    /* 979b5 */ /* asm: xmm4, dword ptr [rip + 0x50c8c] */
    /* 979bc */ xmm0 = 0;
    /* 979bf */ if (/* p */ flags) goto L_ext_979c3; /* outside */
    /* 979c1 */ if (/* e */ flags) goto L_ext_979ff; /* outside */
    /* 979c3 */ /* asm: xmm5, xmm0 */
    /* 979c6 */ if (/* p */ flags) goto L_ext_979d0; /* outside */
    /* 979c8 */ xmm7 = *(f32*)(rsp + 0x58);
    /* 979ce */ if (/* e */ flags) goto L_ext_979d8; /* outside */
    /* 979d0 */ xmm7 = *(f32*)(g_e8664);
    /* 979d8 */ xmm0 = 0;
    /* 979db */ /* asm: xmm4, xmm0 */
    /* 979de */ if (/* p */ flags) goto L_ext_979f4; /* outside */
    /* 979e0 */ xmm6 = *(f32*)(rsp + 0x80);
    /* 979e9 */ xmm8 = *(f32*)(g_e86ac);
    /* 979f2 */ if (/* e */ flags) goto L_ext_97a23; /* outside */
    /* 979f4 */ xmm8 = *(f32*)(g_e86ac);
    /* 979fd */ goto L_ext_97a1b;
    /* 979ff */ /* asm: xmm5, xmm0 */
    /* 97a02 */ if (/* p */ flags) goto L_ext_99dc9; /* outside */
    /* 97a08 */ if (/* ne */ flags) goto L_ext_99dc9; /* outside */
    /* 97a0e */ xmm7 = *(f32*)(rsp + 0x58);
    /* 97a14 */ xmm8 = *(f32*)(rsp + 0x54);
    /* 97a1b */ xmm6 = *(f32*)(g_e8664);
    /* 97a23 */ xmm1 = *(f32*)(r13 + 0xC);
    /* 97a29 */ xmm2 = *(f32*)(rsp + 0x5C);
    /* 97a2f */ rcx = (u64)(rsp + 0xD0);
    /* 97a37 */ rsi = (u64)(rsp + 0x120);
    /* 97a3f */ /* asm: xmm2, xmmword ptr [rip + 0x50c3a] */
    /* 97a46 */ xmm0 = *(f32*)(rsp + 0x40);
    /* 97a4c */ r8 = (u64)(rsp + 0xE8);
    /* 97a54 */ rdi = rbp;
    /* 97a57 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 97a5c */ xmm2 = *(f32*)(rsp + 0x70);
    /* 97a62 */ xmm10 = xmm0;
    /* 97a66 */ xmm0 = *(f32*)(rsp + 0x40);
    /* 97a6c */ xmm3 = xmm10;
    /* 97a70 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 97a75 */ /* asm: xmm3, xmm3, 0x55 */
    /* 97a79 */ xmm2 = xmm0;
    /* 97a7c */ /* asm: xmm2, xmm2, 0x55 */
    /* 97a80 */ xmm1 = xmm2;
    /* 97a83 */ xmm2 = xmm10;
    /* 97a87 */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 97a8c */ xmm3 = *(f32*)(r12 + 0x1420);
    /* 97a96 */ xmm2 = *(f32*)(r12 + 0x141C);
    /* 97aa0 */ xmm1 = *(f32*)(r12 + 0xEC);
    /* 97aaa */ xmm4 = xmm0;
    /* 97aad */ xmm0 = *(f32*)(r12 + 0xE8);
    /* 97ab7 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 97abc */ xmm3 = xmm9;
    /* 97ac0 */ xmm2 = xmm8;
    /* 97ac4 */ xmm5 = xmm0;
    /* 97ac7 */ /* asm: xmm0, xmm4 */
    /* 97acb */ /* asm: xmm5, xmm5, 0x55 */
    /* 97acf */ xmm10 = xmm5;
    /* 97ad3 */ xmm5 = xmm4;
    /* 97ad6 */ xmm4 = xmm6;
    /* 97ad9 */ /* asm: xmm5, xmm5, 0x55 */
    /* 97add */ xmm1 = xmm5;
    /* 97ae0 */ xmm5 = xmm7;
    /* 97ae3 */ /* asm: xmm1, xmm10 */
    /* 97ae8 */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 97aed */ rdx = r13;
    /* 97af0 */ *(f64*)(rsp + 0x120) = xmm0;
    /* 97af9 */ fn_84460(a0, a1, a2, a3, a4, a5);
    /* 97afe */ xmm6 = *(f32*)(rsp + 0xD0);
    /* 97b07 */ xmm7 = *(f32*)(rsp + 0xD4);
    /* 97b10 */ *(f32*)(rsp + 0x68) = xmm6;
    /* 97b16 */ *(f32*)(rsp + 0x24) = xmm7;
    /* 97b1c */ /* test r14, r14 */
    /* 97b1f */ if (((r14 & r14) == 0)) goto L_ext_97b41; /* outside */
    /* 97b21 */ /* cmp *(u8*)(rsp + 0x110), 0x0 */
    /* 97b29 */ if ((*(u8*)(rsp + 0x110) == 0x0)) goto L_ext_97b35; /* outside */
    /* 97b2b */ push(0x20);
    /* 97b2d */ pop(rdi);
    /* 97b2e */ goto L_ext_97b56;
    /* 97b30 */ /* test r14, r14 */
    /* 97b33 */ if (((r14 & r14) == 0)) goto L_ext_97b4b; /* outside */
    /* 97b35 */ /* cmp *(u8*)(rsp + 0x100), 0x0 */
    /* 97b3d */ if ((*(u8*)(rsp + 0x100) != 0x0)) goto L_ext_97b4b; /* outside */
    /* 97b3f */ goto L_ext_97b6b;
    /* 97b41 */ /* cmp *(u8*)(rsp + 0x110), 0x0 */
    /* 97b49 */ if ((*(u8*)(rsp + 0x110) != 0x0)) goto L_ext_97b2b; /* outside */
    /* 97b4b */ edi = (u8)*(u8*)(rsp + 0x100);
    /* 97b53 */ edi += 0x1E;
    /* 97b56 */ xmm0 = *(f32*)(g_e8648);
    /* 97b5e */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 97b63 */ *(u32*)(rsp r14 * 4 + 0xF0) = eax;
    /* 97b6b */ r14++;
    /* 97b6e */ r13 += 0x18;
    /* 97b72 */ goto L_ext_977a3;
    /* 97b77 */ eax = *(u32*)(rbp + 0x14);
    /* 97b7a */ eax &= 0x1000000;
    /* 97b7f */ *(u32*)(rsp + 0x70) = eax;
    /* 97b83 */ if (/* e */ flags) goto L_ext_97b9f; /* outside */
    /* 97b85 */ eax = *(u32*)(rbp + 0x18);
    /* 97b88 */ r13d = eax;
    /* 97b8b */ eax &= 0x8;
    /* 97b8e */ r13d >>= 0x1;
    /* 97b91 */ r13d &= 0x2;
    /* 97b95 */ r13d |= eax;
    /* 97b98 */ *(u32*)(rsp + 0x70) = r13d;
    /* 97b9d */ goto L_ext_97bb1;
    /* 97b9f */ /* cmp *(u8*)(r12 + 0x65), 0x0 */
    /* 97ba5 */ push(0xF);
    /* 97ba7 */ pop(rax);
    /* 97ba8 */ if ((*(u8*)(r12 + 0x65) == 0x0)) eax = *(u32*)(rsp + 0x70);
    /* 97bad */ *(u32*)(rsp + 0x70) = eax;
    /* 97bb1 */ r13 = (u64)&g_e8c50;
    /* 97bb8 */ *(u32*)(rsp + 0x40) |= 0xFFFFFFFF;
    /* 97bbd */ *(u32*)(rsp + 0x74) |= 0xFFFFFFFF;
    /* 97bc2 */ eax = *(u32*)(rsp + 0x70);
    /* 97bc6 */ cl = *(u8*)(rsp + 0xC);
    /* 97bca */ /* eax, ecx */
    /* 97bcd */ if (/* ae */ flags) goto L_ext_98071; /* outside */
    /* 97bd3 */ xmm0 = *(f32*)(rsp + 0x5C);
    /* 97bd9 */ esi = *(u32*)(rsp + 0xC);
    /* 97bdd */ rdi = rbp;
    /* 97be0 */ xmm1 = *(f32*)(r12 + 0x1384);
    /* 97bea */ fn_84bb0(a0, a1, a2, a3, a4, a5);
    /* 97bef */ eax = *(u32*)(rsp + 0xC);
    /* 97bf3 */ rdi = rbp;
    /* 97bf6 */ *(f64*)(rsp + 0x130) = xmm0;
    /* 97bff */ *(f64*)(rsp + 0x138) = xmm1;
    /* 97c08 */ esi = (u64)(rax + 0x4);
    /* 97c0b */ fn_91640(a0, a1, a2, a3, a4, a5);
    /* 97c10 */ push(0x2);
    /* 97c12 */ pop(rcx);
    /* 97c13 */ edx ^= edx;
    /* 97c15 */ /* asm: r14d, eax */
    /* 97c17 */ esi = r14d;
    /* 97c1a */ rdi = (u64)(rsp + 0x130);
    /* 97c22 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* 97c27 */ rcx = (u64)(rsp + 0xE0);
    /* 97c2f */ rdx = (u64)(rsp + 0xD8);
    /* 97c37 */ r8d = 0x40800;
    /* 97c3d */ esi = r14d;
    /* 97c40 */ rdi = (u64)(rsp + 0x130);
    /* 97c48 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* 97c4d */ /* cmp *(u8*)(rsp + 0xD8), 0x0 */
    /* 97c55 */ if ((*(u8*)(rsp + 0xD8) == 0x0)) goto L_ext_97c72; /* outside */
    /* 97c57 */ xmm5 = *(f32*)(g_e8728);
    /* 97c5f */ /* asm: xmm5, dword ptr [r12 + 0x13f8] */
    /* 97c68 */ if (/* b */ flags) goto L_ext_97c80; /* outside */
    /* 97c6a */ *(u8*)(rsp + 0xD8) = 0x0;
    /* 97c72 */ /* cmp *(u8*)(rsp + 0xE0), 0x0 */
    /* 97c7a */ if ((*(u8*)(rsp + 0xE0) == 0x0)) goto L_ext_98047; /* outside */
    /* 97c80 */ eax ^= eax;
    /* 97c82 */ /* cmp *(u32*)(rsp + 0xC), 0x2 */
    /* 97c87 */ rdx = *(u64*)(g_143850);
    /* 97c8e */ al = (/* l */ flags ? 1 : 0); /* setl */
    /* 97c91 */ eax += 0x3;
    /* 97c94 */ *(u32*)(rdx + 0x2348) = eax;
    /* 97c9a */ /* cmp *(u8*)(rsp + 0xE0), 0x0 */
    /* 97ca2 */ if ((*(u8*)(rsp + 0xE0) == 0x0)) goto L_ext_98047; /* outside */
    /* 97ca8 */ al = *(u8*)(r12 + 0xB1D);
    /* 97cb0 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* 97cb5 */ r14b = (((s32)*(u32*)(rsp + 0xC) > (s32)0x1) ? 1 : 0); /* setg */
    /* 97cb9 */ /* test al, al */
    /* 97cbb */ if (((al & al) == 0)) goto L_ext_97d27; /* outside */
    /* 97cbd */ eax = *(u32*)(rsp + 0xC);
    /* 97cc1 */ eax &= 0xFFFFFFFD;
    /* 97cc4 */ /* cmp eax, 0x1 */
    /* 97cc7 */ if ((eax != 0x1)) goto L_ext_97d1d; /* outside */
    /* 97cc9 */ xmm0 = *(f64*)(rsp + 0x38);
    /* 97ccf */ rdi = rbp;
    /* 97cd2 */ *(u32*)(rsp + 0xBC) = eax;
    /* 97cd9 */ fn_842f0(a0, a1, a2, a3, a4, a5);
    /* 97cde */ eax = *(u32*)(rsp + 0xBC);
    /* 97ce5 */ ecx = r14d;
    /* 97ce8 */ edx = (u8)r14b;
    /* 97cec */ *(f64*)(rsp + 0x120) = xmm0;
    /* 97cf5 */ xmm0 = *(f32*)(rsp rdx * 4 + 0x120);
    /* 97cfe */ eax <<= cl;
    /* 97d00 */ *(u32*)(rsp + 0x50) |= eax;
    /* 97d04 */ *(u8*)(rsp + 0xE0) = 0x0;
    /* 97d0c */ *(u8*)(rsp + 0xD8) = 0x0;
    /* 97d14 */ *(f32*)(rsp rdx * 4 + 0xE8) = xmm0;
    /* 97d1d */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 97d22 */ goto L_ext_98047;
    /* 97d27 */ rsi = *(u64*)(r12 + 0x13B8);
    /* 97d2f */ /* test rsi, rsi */
    /* 97d32 */ if (((rsi & rsi) == 0)) goto L_ext_97d50; /* outside */
    /* 97d34 */ ecx = *(u32*)(r12 + 0x12D8);
    /* 97d3c */ /* cmp *(u32*)(r12 + 0x13CC), ecx */
    /* 97d44 */ if ((*(u32*)(r12 + 0x13CC) != ecx)) goto L_ext_97d50; /* outside */
    /* 97d46 */ edx ^= edx;
    /* 97d48 */ rdi = rbp;
    /* 97d4b */ fn_89ab0(a0, a1, a2, a3, a4, a5);
    /* 97d50 */ /* cmp *(u8*)(r12 + 0x1410), 0x0 */
    /* 97d59 */ if ((*(u8*)(r12 + 0x1410) != 0x0)) goto L_ext_97d5f; /* outside */
    /* 97d5b */ /* test al, al */
    /* 97d5d */ if (((al & al) == 0)) goto L_ext_97d79; /* outside */
    /* 97d5f */ xmm0 = *(v4f32*)(rsp + 0x130);
    /* 97d67 */ *(u8*)(r12 + 0x24DC) = 0x0;
    /* 97d70 */ *(v4f32*)(r12 + 0x24CC) = xmm0;
    /* 97d79 */ /* test *(u8*)(rbp + 0x17), 0x1 */
    /* 97d7d */ if (((*(u8*)(rbp + 0x17) & 0x1) == 0)) goto L_ext_97da4; /* outside */
    /* 97d7f */ rsi = (u64)(rsp + 0x130);
    /* 97d87 */ push(0x10);
    /* 97d89 */ rdi = (u64)(r12 + 0x24CC);
    /* 97d91 */ pop(rdx);
    /* 97d92 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* 97d97 */ /* test eax, eax */
    /* 97d99 */ if (((eax & eax) == 0)) goto L_ext_97da4; /* outside */
    /* 97d9b */ *(u8*)(r12 + 0x24DC) = 0x1;
    /* 97da4 */ xmm0 = *(f32*)(r13 + 0x8);
    /* 97daa */ xmm2 = *(f32*)(r13 + 0xC);
    /* 97db0 */ r14d = (u8)r14b;
    /* 97db4 */ xmm1 = *(f32*)(r13 + 0x10);
    /* 97dba */ xmm3 = *(f32*)(r13 + 0x14);
    /* 97dc0 */ xmm6 = xmm2;
    /* 97dc3 */ xmm7 = xmm0;
    /* 97dc6 */ xmm2 = *(f32*)(rbp + 0x30);
    /* 97dcb */ xmm0 = *(f32*)(rbp + 0x28);
    /* 97dd0 */ /* asm: xmm6, xmm3 */
    /* 97dd4 */ /* asm: xmm7, xmm1 */
    /* 97dd8 */ xmm3 = *(f32*)(rbp + 0x34);
    /* 97ddd */ xmm1 = *(f32*)(rbp + 0x2C);
    /* 97de2 */ /* asm: xmm3, xmm6 */
    /* 97de6 */ /* asm: xmm2, xmm7 */
    /* 97dea */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 97def */ cl = *(u8*)(r12 + 0x24DC);
    /* 97df7 */ *(f64*)(rsp + 0x100) = xmm0;
    /* 97e00 */ rax = *(u64*)(rbp + 0x28);
    /* 97e04 */ xmm0 = *(f32*)(r12 r14 * 4 + 0xE8);
    /* 97e0e */ /* asm: xmm0, dword ptr [r12 + r14*4 + 0x141c] */
    /* 97e18 */ /* asm: xmm0, dword ptr [r12 + 0x1384] */
    /* 97e22 */ xmm2 = *(f32*)(r12 r14 * 4 + 0xD4);
    /* 97e2c */ xmm3 = *(f32*)(rsp r14 * 4 + 0x100);
    /* 97e36 */ *(u64*)(rsp + 0x110) = rax;
    /* 97e3e */ rax = (u64)(rsp r14 * 4 + 0x110);
    /* 97e46 */ xmm1 = xmm0;
    /* 97e49 */ /* test cl, cl */
    /* 97e4b */ if (((cl & cl) == 0)) goto L_ext_97e72; /* outside */
    /* 97e4d */ /* asm: xmm3, xmm2 */
    /* 97e51 */ xmm1 = xmm3;
    /* 97e54 */ xmm3 = 0;
    /* 97e57 */ /* asm: xmm2, xmm3 */
    /* 97e5a */ if (/* p */ flags) goto L_ext_97e5e; /* outside */
    /* 97e5c */ if (/* e */ flags) goto L_ext_97e72; /* outside */
    /* 97e5e */ xmm3 = 0;
    /* 97e61 */ /* asm: xmm2, xmm3 */
    /* 97e64 */ cl = (/* a */ flags ? 1 : 0); /* seta */
    /* 97e67 */ /* asm: xmm1, xmm0 */
    /* 97e6a */ dl = (/* a */ flags ? 1 : 0); /* seta */
    /* 97e6d */ /* cmp cl, dl */
    /* 97e6f */ cl = ((cl == dl) ? 1 : 0); /* sete */
    /* 97e72 */ *(f32*)(rax) = xmm1;
    /* 97e76 */ /* cmp *(u32*)(rsp + 0xC), 0x3 */
    /* 97e7b */ if ((*(u32*)(rsp + 0xC) == 0x3)) goto L_ext_97eaf; /* outside */
    /* 97e7d */ /* cmp *(u32*)(rsp + 0xC), 0x2 */
    /* 97e82 */ if ((*(u32*)(rsp + 0xC) != 0x2)) goto L_ext_97e8e; /* outside */
    /* 97e84 */ /* cmp *(u8*)(rsp + 0x89), 0x0 */
    /* 97e8c */ if ((*(u8*)(rsp + 0x89) != 0x0)) goto L_ext_97ebf; /* outside */
    /* 97e8e */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* 97e93 */ if ((*(u32*)(rsp + 0xC) == 0x1)) goto L_ext_97edd; /* outside */
    /* 97e95 */ /* cmp *(u32*)(rsp + 0xC), 0x2 */
    /* 97e9a */ if ((*(u32*)(rsp + 0xC) != 0x2)) goto L_ext_97ef8; /* outside */
    /* 97e9c */ xmm3 = *(f32*)(g_e86ac);
    /* 97ea4 */ xmm5 = *(f32*)(rsp + 0x58);
    /* 97eaa */ xmm2 = xmm3;
    /* 97ead */ goto L_ext_97ed3;
    /* 97eaf */ xmm3 = *(f32*)(rsp + 0x18);
    /* 97eb5 */ xmm2 = *(f32*)(g_e86ac);
    /* 97ebd */ goto L_ext_97eeb;
    /* 97ebf */ xmm3 = *(f32*)(rsp + 0x18);
    /* 97ec5 */ xmm5 = *(f32*)(rsp + 0x58);
    /* 97ecb */ xmm2 = *(f32*)(g_e86ac);
    /* 97ed3 */ xmm4 = *(f32*)(g_e8664);
    /* 97edb */ goto L_ext_97f14;
    /* 97edd */ xmm2 = *(f32*)(rsp + 0x54);
    /* 97ee3 */ xmm3 = *(f32*)(g_e86ac);
    /* 97eeb */ xmm5 = *(f32*)(g_e8664);
    /* 97ef3 */ xmm4 = xmm5;
    /* 97ef6 */ goto L_ext_97f14;
    /* 97ef8 */ xmm3 = *(f32*)(g_e86ac);
    /* 97f00 */ xmm5 = *(f32*)(g_e8664);
    /* 97f08 */ xmm4 = *(f32*)(rsp + 0x80);
    /* 97f11 */ xmm2 = xmm3;
    /* 97f14 */ xmm1 = *(f32*)(rsp + 0x114);
    /* 97f1d */ xmm0 = *(f32*)(rsp + 0x110);
    /* 97f26 */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 97f2b */ /* dword ptr [rsp + 0x6c], 0x18 */
    /* 97f31 */ *(f64*)(rsp + 0x110) = xmm0;
    /* 97f3a */ if (/* ae */ flags) goto L_ext_97feb; /* outside */
    /* 97f40 */ rax = *(u64*)(rbp + 0x3A0);
    /* 97f47 */ edx = *(u32*)(rax + 0x14);
    /* 97f4a */ xmm0 = *(f32*)(rax + 0x64);
    /* 97f4f */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* 97f54 */ if (((s32)*(u32*)(rsp + 0xC) > (s32)0x1)) goto L_ext_97fa6; /* outside */
    /* 97f56 */ /* test dh, 0x88 */
    /* 97f59 */ if (((dh & 0x88) == 0)) goto L_ext_97f64; /* outside */
    /* 97f5b */ dl &= 0x8;
    /* 97f5e */ if (/* e */ flags) goto L_ext_97feb; /* outside */
    /* 97f64 */ xmm1 = *(f32*)(rax + 0x58);
    /* 97f69 */ /* asm: xmm1, xmm0 */
    /* 97f6c */ if (/* b */ flags) goto L_ext_97f71; /* outside */
    /* 97f6e */ xmm0 = xmm1;
    /* 97f71 */ xmm1 = *(f32*)(rax + 0x218);
    /* 97f79 */ xmm2 = *(f32*)(rsp + 0x110);
    /* 97f82 */ /* asm: xmm1, xmm0 */
    /* 97f86 */ /* asm: xmm1, xmm2 */
    /* 97f89 */ if (/* a */ flags) goto L_ext_97f9b; /* outside */
    /* 97f8b */ xmm1 = *(f32*)(rax + 0x220);
    /* 97f93 */ /* asm: xmm1, xmm0 */
    /* 97f97 */ /* asm: xmm1, xmm2 */
    /* 97f9b */ *(f32*)(rsp + 0x110) = xmm1;
    /* 97fa4 */ goto L_ext_97feb;
    /* 97fa6 */ dl &= 0x8;
    /* 97fa9 */ if (/* e */ flags) goto L_ext_97feb; /* outside */
    /* 97fab */ xmm1 = *(f32*)(rax + 0x5C);
    /* 97fb0 */ /* asm: xmm1, xmm0 */
    /* 97fb3 */ if (/* b */ flags) goto L_ext_97fb8; /* outside */
    /* 97fb5 */ xmm0 = xmm1;
    /* 97fb8 */ xmm1 = *(f32*)(rax + 0x21C);
    /* 97fc0 */ xmm2 = *(f32*)(rsp + 0x114);
    /* 97fc9 */ /* asm: xmm1, xmm0 */
    /* 97fcd */ /* asm: xmm1, xmm2 */
    /* 97fd0 */ if (/* a */ flags) goto L_ext_97fe2; /* outside */
    /* 97fd2 */ xmm1 = *(f32*)(rax + 0x224);
    /* 97fda */ /* asm: xmm1, xmm0 */
    /* 97fde */ /* asm: xmm1, xmm2 */
    /* 97fe2 */ *(f32*)(rsp + 0x114) = xmm1;
    /* 97feb */ /* test cl, cl */
    /* 97fed */ if (((cl & cl) != 0)) goto L_ext_98047; /* outside */
    /* 97fef */ rcx = (u64)(rsp + 0xD0);
    /* 97ff7 */ rdx = (u64)(rsp + 0x120);
    /* 97fff */ rdi = rbp;
    /* 98002 */ *(f32*)(rsp + 0x120) = xmm7;
    /* 9800b */ rsi = (u64)(rsp + 0x110);
    /* 98013 */ r8 = (u64)(rsp + 0xE8);
    /* 9801b */ *(f32*)(rsp + 0x124) = xmm6;
    /* 98024 */ fn_84460(a0, a1, a2, a3, a4, a5);
    /* 98029 */ xmm6 = *(f32*)(rsp + 0xD0);
    /* 98032 */ xmm7 = *(f32*)(rsp + 0xD4);
    /* 9803b */ *(f32*)(rsp + 0x68) = xmm6;
    /* 98041 */ *(f32*)(rsp + 0x24) = xmm7;
    /* 98047 */ eax = *(u32*)(rsp + 0x74);
    /* 9804b */ /* cmp *(u8*)(rsp + 0xD8), 0x0 */
    /* 98053 */ if ((*(u8*)(rsp + 0xD8) != 0x0)) eax = *(u32*)(rsp + 0xC);
    /* 98058 */ /* cmp *(u8*)(rsp + 0xE0), 0x0 */
    /* 98060 */ *(u32*)(rsp + 0x74) = eax;
    /* 98064 */ eax = *(u32*)(rsp + 0x40);
    /* 98068 */ if (/* ne */ flags) eax = *(u32*)(rsp + 0xC);
    /* 9806d */ *(u32*)(rsp + 0x40) = eax;
    /* 98071 */ *(u32*)(rsp + 0xC)++;
    /* 98075 */ r13 += 0x1C;
    /* 98079 */ /* cmp *(u32*)(rsp + 0xC), 0x4 */
    /* 9807e */ if ((*(u32*)(rsp + 0xC) != 0x4)) goto L_ext_97bc2; /* outside */
    /* 98084 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 98089 */ rax = *(u64*)(r12 + 0x20C0);
    /* 98091 */ *(u32*)(rbp + 0x170) &= 0x0;
    /* 98098 */ /* test rax, rax */
    /* 9809b */ if (((rax & rax) == 0)) goto L_ext_98291; /* outside */
    /* 980a1 */ /* cmp rbp, *(u64*)(rax + 0x3B0) */
    /* 980a8 */ if ((rbp != *(u64*)(rax + 0x3B0))) goto L_ext_98291; /* outside */
    /* 980ae */ eax = *(u32*)(r12 + 0x1F28);
    /* 980b6 */ /* cmp eax, 0x2 */
    /* 980b9 */ if ((eax != 0x2)) goto L_ext_980e0; /* outside */
    /* 980bb */ /* cmp *(u8*)(r12 + 0x105), 0x0 */
    /* 980c4 */ if ((*(u8*)(r12 + 0x105) == 0x0)) goto L_ext_98291; /* outside */
    /* 980ca */ ecx = 0x204;
    /* 980cf */ edx = 0x203;
    /* 980d4 */ esi = 0x202;
    /* 980d9 */ edi = 0x201;
    /* 980de */ goto L_ext_980fd;
    /* 980e0 */ /* cmp eax, 0x3 */
    /* 980e3 */ if ((eax != 0x3)) goto L_ext_98291; /* outside */
    /* 980e9 */ ecx = 0x281;
    /* 980ee */ edx = 0x280;
    /* 980f3 */ esi = 0x27F;
    /* 980f8 */ edi = 0x27E;
    /* 980fd */ fn_8a440(a0, a1, a2, a3, a4, a5);
    /* 98102 */ xmm2 = 0;
    /* 98105 */ xmm1 = xmm0;
    /* 98108 */ /* asm: xmm0, xmm0, 0x55 */
    /* 9810c */ /* asm: xmm1, xmm2 */
    /* 9810f */ if (/* p */ flags) goto L_ext_9811e; /* outside */
    /* 98111 */ if (/* ne */ flags) goto L_ext_9811e; /* outside */
    /* 98113 */ /* asm: xmm0, xmm2 */
    /* 98116 */ if (/* p */ flags) goto L_ext_9811e; /* outside */
    /* 98118 */ if (/* e */ flags) goto L_ext_98291; /* outside */
    /* 9811e */ xmm2 = *(f32*)(g_e872c);
    /* 98126 */ /* asm: xmm2, dword ptr [r12 + 0x18] */
    /* 9812d */ xmm3 = *(f32*)(r12 + 0x50);
    /* 98134 */ /* asm: xmm3, dword ptr [r12 + 0x54] */
    /* 9813b */ xmm5 = *(f32*)(r12 + 0x20F0);
    /* 98145 */ xmm4 = *(f32*)(r12 + 0x20F4);
    /* 9814f */ /* asm: xmm2, xmm3 */
    /* 98153 */ /* asm: xmm1, xmm2 */
    /* 98157 */ /* asm: xmm0, xmm2 */
    /* 9815b */ /* asm: xmm5, xmm1 */
    /* 9815f */ xmm1 = *(f32*)(rsp + 0x18);
    /* 98165 */ /* asm: xmm4, xmm0 */
    /* 98169 */ xmm0 = *(f32*)(rsp + 0x54);
    /* 9816f */ *(f32*)(r12 + 0x20F0) = xmm5;
    /* 98179 */ *(f32*)(r12 + 0x20F4) = xmm4;
    /* 98183 */ xmm3 = *(f32*)(rbp + 0x2C);
    /* 98188 */ xmm2 = *(f32*)(rbp + 0x28);
    /* 9818d */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 98192 */ xmm3 = *(f32*)(rbp + 0x34);
    /* 98197 */ xmm2 = *(f32*)(rbp + 0x30);
    /* 9819c */ xmm6 = xmm0;
    /* 9819f */ /* asm: xmm6, xmm6, 0x55 */
    /* 981a3 */ xmm1 = xmm6;
    /* 981a6 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 981ab */ xmm1 = xmm4;
    /* 981ae */ xmm6 = xmm0;
    /* 981b1 */ xmm2 = xmm0;
    /* 981b4 */ xmm0 = xmm5;
    /* 981b7 */ /* asm: xmm6, xmm6, 0x55 */
    /* 981bb */ xmm3 = xmm6;
    /* 981be */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 981c3 */ *(u8*)(r12 + 0x20E0) = 0x0;
    /* 981cc */ *(f64*)(r12 + 0x20F0) = xmm0;
    /* 981d6 */ xmm0 = *(f32*)(g_e8648);
    /* 981de */ *(u8*)(r12 + 0x1EE1) = 0x1;
    /* 981e7 */ push(0x20);
    /* 981e9 */ pop(rdi);
    /* 981ea */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 981ef */ xmm0 = *(f32*)(r12 + 0x20F0);
    /* 981f9 */ xmm1 = *(f32*)(r12 + 0x20F4);
    /* 98203 */ *(u32*)(rsp + 0xF0) = eax;
    /* 9820a */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 9820f */ rcx = xmm0;
    /* 98214 */ xmm2 = xmm0;
    /* 98217 */ xmm0 = 0;
    /* 9821a */ rcx >>= 0x20;
    /* 9821e */ /* asm: xmm2, xmm0 */
    /* 98221 */ xmm3 = rcx;
    /* 98226 */ if (/* p */ flags) goto L_ext_98231; /* outside */
    /* 98228 */ if (/* ne */ flags) goto L_ext_98231; /* outside */
    /* 9822a */ /* asm: xmm3, xmm0 */
    /* 9822d */ if (/* p */ flags) goto L_ext_98231; /* outside */
    /* 9822f */ if (/* e */ flags) goto L_ext_98291; /* outside */
    /* 98231 */ xmm0 = *(f32*)(rbp + 0x38);
    /* 98236 */ xmm1 = *(f32*)(rbp + 0x3C);
    /* 9823b */ *(f32*)(rsp + 0x18) = xmm3;
    /* 98241 */ rdi = rbp;
    /* 98244 */ *(f32*)(rsp + 0xC) = xmm2;
    /* 9824a */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9824f */ fn_842f0(a0, a1, a2, a3, a4, a5);
    /* 98254 */ *(f64*)(rsp + 0xE8) = xmm0;
    /* 9825d */ xmm0 = *(f32*)(r12 + 0x20F0);
    /* 98267 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* 9826d */ *(f32*)(r12 + 0x20F0) = xmm0;
    /* 98277 */ xmm0 = *(f32*)(r12 + 0x20F4);
    /* 98281 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* 98287 */ *(f32*)(r12 + 0x20F4) = xmm0;
    /* 98291 */ xmm1 = *(f32*)(rsp + 0xE8);
    /* 9829a */ /* asm: xmm1, dword ptr [rip + 0x503c3] */
    /* 982a1 */ xmm0 = *(f32*)(rbp + 0x28);
    /* 982a6 */ xmm2 = *(f32*)(rbp + 0x2C);
    /* 982ab */ xmm3 = *(f32*)(rbp + 0x38);
    /* 982b0 */ xmm4 = *(f32*)(rbp + 0x3C);
    /* 982b5 */ if (/* p */ flags) goto L_ext_982b9; /* outside */
    /* 982b7 */ if (/* e */ flags) goto L_ext_982e0; /* outside */
    /* 982b9 */ /* asm: xmm1, dword ptr [rbp + 0x30] */
    /* 982bd */ dl = 0x1;
    /* 982bf */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 982c2 */ if (/* ne */ flags) eax = edx;
    /* 982c5 */ /* test al, al */
    /* 982c7 */ if (((al & al) != 0)) goto L_ext_982d6; /* outside */
    /* 982c9 */ /* asm: xmm3, xmm1 */
    /* 982cc */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 982cf */ if (/* ne */ flags) eax = edx;
    /* 982d2 */ /* test al, al */
    /* 982d4 */ if (((al & al) == 0)) goto L_ext_982e0; /* outside */
    /* 982d6 */ *(f32*)(rbp + 0x38) = xmm1;
    /* 982db */ *(f32*)(rbp + 0x30) = xmm1;
    /* 982e0 */ xmm1 = *(f32*)(rsp + 0xEC);
    /* 982e9 */ /* asm: xmm1, dword ptr [rip + 0x50374] */
    /* 982f0 */ if (/* p */ flags) goto L_ext_982f4; /* outside */
    /* 982f2 */ if (/* e */ flags) goto L_ext_9831b; /* outside */
    /* 982f4 */ /* asm: xmm1, dword ptr [rbp + 0x34] */
    /* 982f8 */ dl = 0x1;
    /* 982fa */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 982fd */ if (/* ne */ flags) eax = edx;
    /* 98300 */ /* test al, al */
    /* 98302 */ if (((al & al) != 0)) goto L_ext_98311; /* outside */
    /* 98304 */ /* asm: xmm4, xmm1 */
    /* 98307 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 9830a */ if (/* ne */ flags) eax = edx;
    /* 9830d */ /* test al, al */
    /* 9830f */ if (((al & al) == 0)) goto L_ext_9831b; /* outside */
    /* 98311 */ *(f32*)(rbp + 0x3C) = xmm1;
    /* 98316 */ *(f32*)(rbp + 0x34) = xmm1;
    /* 9831b */ xmm5 = *(f32*)(rsp + 0x68);
    /* 98321 */ /* asm: xmm5, dword ptr [rip + 0x5033c] */
    /* 98328 */ if (/* p */ flags) goto L_ext_9832c; /* outside */
    /* 9832a */ if (/* e */ flags) goto L_ext_98355; /* outside */
    /* 9832c */ /* asm: eax, dword ptr [rsp + 0x68] */
    /* 98332 */ /* asm: xmm1, eax */
    /* 98336 */ /* asm: xmm0, xmm1 */
    /* 98339 */ if (/* p */ flags) goto L_ext_9833d; /* outside */
    /* 9833b */ if (/* e */ flags) goto L_ext_98368; /* outside */
    /* 9833d */ xmm6 = *(f32*)(rsp + 0x24);
    /* 98343 */ /* asm: xmm6, dword ptr [rip + 0x5031a] */
    /* 9834a */ *(f32*)(rbp + 0x28) = xmm1;
    /* 9834f */ if (/* p */ flags) goto L_ext_9837e; /* outside */
    /* 98351 */ if (/* e */ flags) goto L_ext_983ac; /* outside */
    /* 98353 */ goto L_ext_9837e;
    /* 98355 */ xmm7 = *(f32*)(rsp + 0x24);
    /* 9835b */ /* asm: xmm7, dword ptr [rip + 0x50302] */
    /* 98362 */ if (/* p */ flags) goto L_ext_9837b; /* outside */
    /* 98364 */ if (/* e */ flags) goto L_ext_98396; /* outside */
    /* 98366 */ goto L_ext_9837b;
    /* 98368 */ xmm7 = *(f32*)(rsp + 0x24);
    /* 9836e */ /* asm: xmm7, dword ptr [rip + 0x502ef] */
    /* 98375 */ if (/* np */ flags) goto L_ext_99e05; /* outside */
    /* 9837b */ xmm1 = xmm0;
    /* 9837e */ /* asm: eax, dword ptr [rsp + 0x24] */
    /* 98384 */ /* asm: xmm5, eax */
    /* 98388 */ /* asm: xmm2, xmm5 */
    /* 9838b */ if (/* p */ flags) goto L_ext_9838f; /* outside */
    /* 9838d */ if (/* e */ flags) goto L_ext_983a1; /* outside */
    /* 9838f */ *(f32*)(rbp + 0x2C) = xmm5;
    /* 98394 */ goto L_ext_983ac;
    /* 98396 */ /* asm: xmm0, xmm0 */
    /* 98399 */ if (/* p */ flags) goto L_ext_983ac; /* outside */
    /* 9839b */ /* asm: xmm2, dword ptr [rbp + 0x2c] */
    /* 9839f */ goto L_ext_983a4;
    /* 983a1 */ /* asm: xmm0, xmm1 */
    /* 983a4 */ if (/* p */ flags) goto L_ext_983ac; /* outside */
    /* 983a6 */ if (/* e */ flags) goto L_ext_99de0; /* outside */
    /* 983ac */ rdi = rbp;
    /* 983af */ fn_8d710(a0, a1, a2, a3, a4, a5);
    /* 983b4 */ /* cmp *(u32*)(rsp + 0x40), -0x1 */
    /* 983b9 */ if ((*(u32*)(rsp + 0x40) == -0x1)) goto L_ext_983eb; /* outside */
    /* 983bb */ xmm0 = *(f32*)(rsp + 0x5C);
    /* 983c1 */ esi = *(u32*)(rsp + 0x40);
    /* 983c5 */ rdi = rbp;
    /* 983c8 */ xmm1 = *(f32*)(r12 + 0x1384);
    /* 983d2 */ fn_84bb0(a0, a1, a2, a3, a4, a5);
    /* 983d7 */ *(f64*)(r12 + 0x24CC) = xmm0;
    /* 983e1 */ *(f64*)(r12 + 0x24D4) = xmm1;
    /* 983eb */ /* cmp *(u32*)(rsp + 0x50), 0x0 */
    /* 983f0 */ if ((*(u32*)(rsp + 0x50) == 0x0)) goto L_ext_9841d; /* outside */
    /* 983f2 */ /* test *(u8*)(rsp + 0x50), 0x1 */
    /* 983f7 */ if (((*(u8*)(rsp + 0x50) & 0x1) == 0)) goto L_ext_98412; /* outside */
    /* 983f9 */ /* cmp *(u32*)(rsp + 0x50), 0x1 */
    /* 983fe */ al = ((*(u32*)(rsp + 0x50) != 0x1) ? 1 : 0); /* setne */
    /* 98401 */ *(u8*)(rsp + 0x10) |= al;
    /* 98405 */ al = *(u8*)(rsp + 0x8A);
    /* 9840c */ *(u8*)(rsp + 0x48) = al;
    /* 98410 */ goto L_ext_9841d;
    /* 98412 */ al = *(u8*)(rsp + 0x8A);
    /* 98419 */ *(u8*)(rsp + 0x10) = al;
    /* 9841d */ r14 = *(u64*)(rsp + 0xC8);
    /* 98425 */ al = *(u8*)(rsp + 0x74);
    /* 98429 */ cl = *(u8*)(r14 + 0xCF);
    /* 98430 */ *(u8*)(r14 + 0xD8) = al;
    /* 98437 */ al = *(u8*)(rsp + 0x40);
    /* 9843b */ *(u8*)(r14 + 0xD9) = al;
    /* 98442 */ /* test cl, cl */
    /* 98444 */ if (((cl & cl) != 0)) goto L_ext_9862e; /* outside */
    /* 9844a */ xmm10 = *(f32*)(r14 + 0x3C);
    /* 98450 */ xmm7 = *(f32*)(r14 + 0x74);
    /* 98456 */ xmm5 = *(f32*)(r14 + 0x7C);
    /* 9845c */ xmm6 = *(f32*)(r14 + 0x38);
    /* 98462 */ xmm4 = *(f32*)(r14 + 0x224);
    /* 9846b */ xmm9 = *(f32*)(r14 + 0x21C);
    /* 98474 */ xmm8 = *(f32*)(r14 + 0x220);
    /* 9847d */ xmm11 = *(f32*)(r14 + 0x218);
    /* 98486 */ /* cmp *(u64*)(rsp + 0x28), 0x0 */
    /* 9848c */ if ((*(u64*)(rsp + 0x28) == 0x0)) goto L_ext_984cb; /* outside */
    /* 9848e */ xmm2 = *(f32*)(g_e86a8);
    /* 98496 */ xmm1 = *(f32*)(r14 + 0x5C);
    /* 9849c */ xmm0 = *(f32*)(r14 + 0x58);
    /* 984a2 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 984a7 */ xmm1 = *(f32*)(r14 + 0x44);
    /* 984ad */ xmm2 = xmm0;
    /* 984b0 */ xmm3 = xmm0;
    /* 984b3 */ xmm0 = *(f32*)(r14 + 0x40);
    /* 984b9 */ /* asm: xmm3, xmm3, 0x55 */
    /* 984bd */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 984c2 */ xmm3 = xmm0;
    /* 984c5 */ /* asm: xmm0, xmm0, 0x55 */
    /* 984c9 */ goto L_ext_984d1;
    /* 984cb */ xmm0 = 0;
    /* 984ce */ xmm3 = xmm0;
    /* 984d1 */ /* cmp *(u8*)(rsp + 0x48), 0x0 */
    /* 984d6 */ if ((*(u8*)(rsp + 0x48) != 0x0)) goto L_ext_984eb; /* outside */
    /* 984d8 */ xmm6 = *(f32*)(rsp + 0xB8);
    /* 984e1 */ /* asm: xmm8, xmm11 */
    /* 984e6 */ /* asm: xmm6, xmm8 */
    /* 984eb */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* 984f0 */ if ((*(u8*)(rsp + 0x10) == 0x0)) goto L_ext_98500; /* outside */
    /* 984f2 */ /* asm: xmm7, xmm5 */
    /* 984f6 */ xmm1 = xmm10;
    /* 984fa */ /* asm: xmm1, xmm7 */
    /* 984fe */ goto L_ext_98512;
    /* 98500 */ xmm1 = *(f32*)(rsp + 0xB4);
    /* 98509 */ /* asm: xmm4, xmm9 */
    /* 9850e */ /* asm: xmm1, xmm4 */
    /* 98512 */ esi = r15d;
    /* 98515 */ dil = *(u8*)(r14 + 0xC8);
    /* 9851c */ dl = 0x1;
    /* 9851e */ esi &= 0x8;
    /* 98521 */ /* r15d, 0xe */
    /* 98526 */ if (/* b */ flags) goto L_ext_98538; /* outside */
    /* 98528 */ /* asm: xmm0, xmm1 */
    /* 9852b */ eax = esi;
    /* 9852d */ dl = (/* a */ flags ? 1 : 0); /* seta */
    /* 98530 */ eax >>= 0x3;
    /* 98533 */ eax ^= 0x1;
    /* 98536 */ edx &= eax;
    /* 98538 */ /* r15d, 0xf */
    /* 9853d */ *(u8*)(r14 + 0xC9) = dl;
    /* 98544 */ if (/* b */ flags) goto L_ext_98570; /* outside */
    /* 98546 */ xmm4 = 0;
    /* 98549 */ /* test dl, dl */
    /* 9854b */ if (((dl & dl) == 0)) goto L_ext_98555; /* outside */
    /* 9854d */ xmm4 = *(f32*)(rbx + 0xC88);
    /* 98555 */ /* asm: xmm6, xmm4 */
    /* 98559 */ /* asm: xmm3, xmm6 */
    /* 9855c */ if (/* be */ flags) goto L_ext_98572; /* outside */
    /* 9855e */ eax = r15d;
    /* 98561 */ eax &= 0x808;
    /* 98566 */ /* cmp eax, 0x800 */
    /* 9856b */ cl = ((eax == 0x800) ? 1 : 0); /* sete */
    /* 9856e */ goto L_ext_98572;
    /* 98570 */ cl = 0x1;
    /* 98572 */ al = *(u8*)(r14 + 0xCB);
    /* 98579 */ edi ^= ecx;
    /* 9857b */ *(u8*)(r14 + 0xC8) = cl;
    /* 98582 */ eax += eax;
    /* 98584 */ al |= dil;
    /* 98587 */ *(u8*)(r14 + 0xCB) = al;
    /* 9858e */ if (/* e */ flags) goto L_ext_985b7; /* outside */
    /* 98590 */ eax = (u8)al;
    /* 98593 */ edi ^= edi;
    /* 98595 */ r8d = (u64)(rax - 0x1);
    /* 98599 */ edi++;
    /* 9859b */ eax &= r8d;
    /* 9859e */ if (/* ne */ flags) goto L_ext_98595; /* outside */
    /* 985a0 */ /* cmp edi, 0x3 */
    /* 985a3 */ if (((u32)edi <= (u32)0x3)) goto L_ext_985b7; /* outside */
    /* 985a5 */ *(u8*)(r14 + 0xC8) = 0x1;
    /* 985ad */ *(u8*)(r14 + 0xCA) = 0x1;
    /* 985b5 */ goto L_ext_985c6;
    /* 985b7 */ *(u8*)(r14 + 0xCA) = 0x0;
    /* 985bf */ xmm2 = 0;
    /* 985c2 */ /* test cl, cl */
    /* 985c4 */ if (((cl & cl) == 0)) goto L_ext_985f7; /* outside */
    /* 985c6 */ xmm2 = *(f32*)(rbx + 0xC88);
    /* 985ce */ /* test dl, dl */
    /* 985d0 */ if (((dl & dl) != 0)) goto L_ext_985fe; /* outside */
    /* 985d2 */ /* asm: xmm1, xmm2 */
    /* 985d6 */ /* asm: xmm0, xmm1 */
    /* 985d9 */ if (/* a */ flags) goto L_ext_985e8; /* outside */
    /* 985db */ *(u8*)(r14 + 0xC9) = 0x0;
    /* 985e3 */ xmm0 = 0;
    /* 985e6 */ goto L_ext_98606;
    /* 985e8 */ esi >>= 0x3;
    /* 985eb */ edx = esi;
    /* 985ed */ edx ^= 0x1;
    /* 985f0 */ *(u8*)(r14 + 0xC9) = dl;
    /* 985f7 */ xmm0 = 0;
    /* 985fa */ /* test dl, dl */
    /* 985fc */ if (((dl & dl) == 0)) goto L_ext_98606; /* outside */
    /* 985fe */ xmm0 = *(f32*)(rbx + 0xC88);
    /* 98606 */ *(f32*)(r14 + 0xC0) = xmm0;
    /* 9860f */ /* asm: xmm0, dword ptr [r14 + 0x78] */
    /* 98615 */ *(f32*)(r14 + 0xC4) = xmm2;
    /* 9861e */ /* asm: xmm2, xmm5 */
    /* 98622 */ *(f32*)(r14 + 0x78) = xmm0;
    /* 98628 */ *(f32*)(r14 + 0x7C) = xmm2;
    /* 9862e */ /* cmp *(u32*)(rsp + 0x44), 0x0 */
    /* 98633 */ if ((*(u32*)(rsp + 0x44) != 0x0)) goto L_ext_98647; /* outside */
    /* 98635 */ xmm5 = *(v4f32*)(rsp + 0xA0);
    /* 9863d */ *(v4f32*)(rsp + 0x100) = xmm5;
    /* 98645 */ goto L_ext_9866e;
    /* 98647 */ /* cmp *(u32*)(rsp + 0x60), 0x0 */
    /* 9864c */ if ((*(u32*)(rsp + 0x60) != 0x0)) goto L_ext_98635; /* outside */
    /* 9864e */ /* cmp *(u32*)(rsp + 0x84), 0x3000000 */
    /* 98659 */ if ((*(u32*)(rsp + 0x84) == 0x3000000)) goto L_ext_98635; /* outside */
    /* 9865b */ rax = *(u64*)(rsp);
    /* 9865f */ xmm0 = *(v4f32*)(rax + 0x258);
    /* 98666 */ *(v4f32*)(rsp + 0x100) = xmm0;
    /* 9866e */ rdi = r14;
    /* 98671 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 98676 */ rdi = r14;
    /* 98679 */ rax = xmm1;
    /* 9867e */ r12 = xmm0;
    /* 98683 */ /* asm: r13, rax */
    /* 98685 */ fn_84f50(a0, a1, a2, a3, a4, a5);
    /* 9868a */ rsi = (u64)(rsp + 0x100);
    /* 98692 */ rdi = (u64)(r14 + 0x208);
    /* 98699 */ *(f64*)(rsp + 0x110) = xmm0;
    /* 986a2 */ *(f64*)(rsp + 0x118) = xmm1;
    /* 986ab */ *(u64*)(r14 + 0x208) = r12;
    /* 986b2 */ *(u64*)(r14 + 0x210) = r13;
    /* 986b9 */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* 986be */ xmm3 = *(f32*)(r14 + 0x28);
    /* 986c4 */ eax = r15d;
    /* 986c7 */ xmm2 = *(f32*)(r14 + 0x70);
    /* 986cd */ xmm1 = *(f32*)(r14 + 0x30);
    /* 986d3 */ xmm0 = *(f32*)(r14 + 0x2C);
    /* 986d9 */ eax &= 0x401;
    /* 986de */ /* asm: xmm2, xmm3 */
    /* 986e2 */ xmm7 = *(f32*)(r14 + 0x74);
    /* 986e8 */ eax--;
    /* 986ea */ /* asm: xmm3, xmm1 */
    /* 986ee */ /* asm: xmm3, dword ptr [r14 + 0x78] */
    /* 986f4 */ /* asm: xmm7, xmm0 */
    /* 986f8 */ /* asm: xmm0, dword ptr [r14 + 0x34] */
    /* 986fe */ *(f32*)(r14 + 0x218) = xmm2;
    /* 98707 */ /* asm: xmm0, dword ptr [r14 + 0x7c] */
    /* 9870d */ *(f32*)(r14 + 0x220) = xmm3;
    /* 98716 */ r13d = xmm3;
    /* 9871b */ xmm3 = *(f32*)(r14 + 0x64);
    /* 98721 */ *(f32*)(r14 + 0x21C) = xmm7;
    /* 9872a */ ebp = xmm7;
    /* 9872e */ r12d = xmm0;
    /* 98733 */ xmm4 = xmm3;
    /* 98736 */ *(f32*)(r14 + 0x224) = xmm0;
    /* 9873f */ if (/* e */ flags) goto L_ext_98749; /* outside */
    /* 98741 */ xmm4 = *(f32*)(rbx + 0xC5C);
    /* 98749 */ xmm0 = xmm2;
    /* 9874c */ xmm5 = *(f32*)(g_e8668);
    /* 98754 */ *(f32*)(rsp + 0xC) = xmm2;
    /* 9875a */ rsi = (u64)(rsp + 0x100);
    /* 98762 */ *(f32*)(rsp + 0x10) = xmm1;
    /* 98768 */ rdi = (u64)(r14 + 0x228);
    /* 9876f */ /* asm: xmm3, xmm5 */
    /* 98773 */ /* asm: xmm0, xmm5 */
    /* 98777 */ /* asm: xmm4, xmm5 */
    /* 9877b */ /* asm: xmm0, xmm3 */
    /* 9877f */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 98784 */ *(f32*)(r14 + 0x228) = xmm0;
    /* 9878d */ xmm0 = ebp;
    /* 98791 */ /* asm: xmm0, xmm5 */
    /* 98795 */ /* asm: xmm0, xmm4 */
    /* 98799 */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 9879e */ *(f32*)(r14 + 0x22C) = xmm0;
    /* 987a7 */ xmm0 = r13d;
    /* 987ac */ /* asm: xmm0, xmm3 */
    /* 987b0 */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 987b5 */ *(f32*)(r14 + 0x230) = xmm0;
    /* 987be */ xmm0 = r12d;
    /* 987c3 */ /* asm: xmm0, xmm3 */
    /* 987c7 */ fn_83850(a0, a1, a2, a3, a4, a5);
    /* 987cc */ *(f32*)(r14 + 0x234) = xmm0;
    /* 987d5 */ fn_84680(a0, a1, a2, a3, a4, a5);
    /* 987da */ /* test r15d, 0x2000040 */
    /* 987e1 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 987e7 */ if (/* ne */ flags) goto L_ext_98801; /* outside */
    /* 987e9 */ xmm1 = *(f32*)(rsp + 0x10);
    /* 987ef */ xmm0 = 0;
    /* 987f2 */ /* asm: xmm1, xmm0 */
    /* 987f5 */ if (/* be */ flags) goto L_ext_98801; /* outside */
    /* 987f7 */ /* asm: xmm1, dword ptr [rip + 0x4ff31] */
    /* 987ff */ goto L_ext_98811;
    /* 98801 */ xmm1 = *(f32*)(g_e86f8);
    /* 98809 */ /* asm: xmm1, dword ptr [rbx + 0x10a8] */
    /* 98811 */ /* asm: eax, xmm1 */
    /* 98815 */ xmm1 = r13d;
    /* 9881a */ xmm6 = ebp;
    /* 9881e */ rdi = r14;
    /* 98821 */ /* asm: xmm1, xmm2 */
    /* 98825 */ xmm2 = 0;
    /* 98828 */ /* asm: xmm0, eax */
    /* 9882c */ *(f32*)(r14 + 0x288) = xmm0;
    /* 98835 */ xmm0 = *(f32*)(r14 + 0x58);
    /* 9883b */ /* asm: xmm0, xmm0 */
    /* 9883f */ /* asm: xmm0, dword ptr [r14 + 0x40] */
    /* 98845 */ /* asm: xmm0, xmm1 */
    /* 98849 */ xmm1 = xmm0;
    /* 9884c */ /* asm: xmm1, xmm2 */
    /* 98851 */ /* asm: xmm1, xmm0 */
    /* 98854 */ xmm0 = *(f32*)(r14 + 0x5C);
    /* 9885a */ *(f32*)(r14 + 0xA0) = xmm1;
    /* 98863 */ xmm1 = r12d;
    /* 98868 */ /* asm: xmm1, xmm6 */
    /* 9886c */ /* asm: xmm0, xmm0 */
    /* 98870 */ /* asm: xmm0, dword ptr [r14 + 0x44] */
    /* 98876 */ /* asm: xmm0, xmm1 */
    /* 9887a */ xmm1 = xmm0;
    /* 9887d */ /* asm: xmm1, xmm2 */
    /* 98882 */ /* asm: xmm1, xmm0 */
    /* 98885 */ *(f32*)(r14 + 0xA4) = xmm1;
    /* 9888e */ fn_83f40(a0, a1, a2, a3, a4, a5);
    /* 98893 */ rdi = *(u64*)(r14 + 0x2C0);
    /* 9889a */ rax = 0x7F7FFFFF7F7FFFFF;
    /* 988a4 */ *(u64*)(r14 + 0x80) &= 0x0;
    /* 988ac */ *(u64*)(r14 + 0xA8) = rax;
    /* 988b3 */ rax = *(u64*)(rbx + 0x10A0);
    /* 988ba */ *(f64*)(r14 + 0x98) = xmm0;
    /* 988c3 */ rax = *(u64*)(rax + 0x40);
    /* 988c7 */ rsi = *(u64*)(rax + 0x8);
    /* 988cb */ fn_ad570(a0, a1, a2, a3, a4, a5);
    /* 988d0 */ edx ^= edx;
    /* 988d2 */ rdi = (u64)(rsp + 0x100);
    /* 988da */ rsi = (u64)(rsp + 0x108);
    /* 988e2 */ fn_89080(a0, a1, a2, a3, a4, a5);
    /* 988e7 */ r14 = *(u64*)(rsp + 0xC8);
    /* 988ef */ /* cmp *(u32*)(rsp + 0x8C), 0x1000000 */
    /* 988fa */ al = ((*(u32*)(rsp + 0x8C) != 0x1000000) ? 1 : 0); /* setne */
    /* 988fd */ al |= *(u8*)(rsp + 0x8B);
    /* 98904 */ *(u8*)(rsp + 0x10) = al;
    /* 98908 */ if (/* ne */ flags) goto L_ext_989bf; /* outside */
    /* 9890e */ rax = *(u64*)(rsp);
    /* 98912 */ eax = *(u32*)(rax + 0x1A8);
    /* 98918 */ /* cmp eax, 0x1 */
    /* 9891b */ if (((s32)eax <= (s32)0x1)) goto L_ext_98934; /* outside */
    /* 9891d */ edx = (u64)(rax - 0x2);
    /* 98920 */ rax = *(u64*)(rsp);
    /* 98924 */ rax = *(u64*)(rax + 0x1B0);
    /* 9892b */ rdi = *(u64*)(rax rdx * 8);
    /* 9892f */ /* test rdi, rdi */
    /* 98932 */ if (((rdi & rdi) != 0)) goto L_ext_98938; /* outside */
    /* 98934 */ eax ^= eax;
    /* 98936 */ goto L_ext_9897e;
    /* 98938 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 9893d */ rdi = r14;
    /* 98940 */ *(f64*)(rsp + 0x120) = xmm0;
    /* 98949 */ *(f64*)(rsp + 0x128) = xmm1;
    /* 98952 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 98957 */ rsi = (u64)(rsp + 0x130);
    /* 9895f */ rdi = (u64)(rsp + 0x120);
    /* 98967 */ *(f64*)(rsp + 0x130) = xmm0;
    /* 98970 */ *(f64*)(rsp + 0x138) = xmm1;
    /* 98979 */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 9897e */ rcx = *(u64*)(r14 + 0x2C0);
    /* 98985 */ rdx = (s32)*(u32*)(rcx);
    /* 98988 */ rdx--;
    /* 9898b */ rdx <<= 0x6;
    /* 9898f */ rdx += *(u64*)(rcx + 0x8);
    /* 98993 */ /* cmp *(u32*)(rdx + 0x20), 0x0 */
    /* 98997 */ if ((*(u32*)(rdx + 0x20) != 0x0)) goto L_ext_989c4; /* outside */
    /* 98999 */ rcx = *(u64*)(rsp);
    /* 9899d */ rdx = *(u64*)(rcx + 0x2C0);
    /* 989a4 */ /* cmp *(u32*)(rdx + 0x20), 0x0 */
    /* 989a8 */ cl = ((*(u32*)(rdx + 0x20) != 0x0) ? 1 : 0); /* setne */
    /* 989ab */ eax ^= 0x1;
    /* 989ae */ cl &= al;
    /* 989b0 */ *(u8*)(rsp + 0x10) = cl;
    /* 989b4 */ if (/* e */ flags) goto L_ext_989c4; /* outside */
    /* 989b6 */ *(u64*)(r14 + 0x2C0) = rdx;
    /* 989bd */ goto L_ext_989c4;
    /* 989bf */ *(u8*)(rsp + 0x10) = 0x0;
    /* 989c4 */ rax = *(u64*)(rbx + 0x20C0);
    /* 989cb */ /* test rax, rax */
    /* 989ce */ if (((rax & rax) != 0)) goto L_ext_99db4; /* outside */
    /* 989d4 */ /* cmp *(u8*)(rsp + 0x4F), 0x0 */
    /* 989d9 */ if ((*(u8*)(rsp + 0x4F) != 0x0)) goto L_ext_99dbf; /* outside */
    /* 989df */ rax = *(u64*)(rbx + 0x1EE8);
    /* 989e6 */ /* test rax, rax */
    /* 989e9 */ if (((rax & rax) == 0)) goto L_ext_99dbf; /* outside */
    /* 989ef */ rax = *(u64*)(rax + 0x3C0);
    /* 989f6 */ /* cmp *(u64*)(r14 + 0x3C0), rax */
    /* 989fd */ r12b = ((*(u64*)(r14 + 0x3C0) == rax) ? 1 : 0); /* sete */
    /* 98a01 */ xmm5 = *(f32*)(r14 + 0x60);
    /* 98a07 */ ebp = *(u32*)(r14 + 0x14);
    /* 98a0b */ *(u8*)(r14 + 0xD1) = 0x0;
    /* 98a13 */ xmm6 = *(f32*)(r14 + 0x64);
    /* 98a19 */ r13 = *(u64*)(g_143850);
    /* 98a20 */ *(u32*)(r14 + 0x170) = 0x1;
    /* 98a2b */ *(f32*)(rsp + 0xC) = xmm5;
    /* 98a31 */ *(f32*)(rsp + 0x18) = xmm6;
    /* 98a37 */ /* cmp *(u8*)(r14 + 0xCF), 0x0 */
    /* 98a3f */ if ((*(u8*)(r14 + 0xCF) == 0x0)) goto L_ext_98a9d; /* outside */
    /* 98a41 */ ebp = *(u32*)(r13 + 0xC5C);
    /* 98a48 */ *(f32*)(r13 + 0xC5C) = xmm6;
    /* 98a51 */ push(0xC);
    /* 98a53 */ pop(rdi);
    /* 98a54 */ /* test r12b, r12b */
    /* 98a57 */ if (((r12b & r12b) == 0)) goto L_ext_98a63; /* outside */
    /* 98a59 */ eax = (u8)*(u8*)(r13 + 0x1EE0);
    /* 98a61 */ edi -= eax;
    /* 98a63 */ xmm0 = *(f32*)(g_e8648);
    /* 98a6b */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 98a70 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 98a76 */ push(0x1);
    /* 98a78 */ pop(rsi);
    /* 98a79 */ /* asm: edi, eax */
    /* 98a7a */ xmm1 = *(f64*)(rsp + 0x118);
    /* 98a83 */ xmm0 = *(f64*)(rsp + 0x110);
    /* 98a8c */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* 98a91 */ *(u32*)(r13 + 0xC5C) = ebp;
    /* 98a98 */ goto L_ext_99161;
    /* 98a9d */ r8d = ebp;
    /* 98aa0 */ r8d &= 0x80;
    /* 98aa7 */ if (/* ne */ flags) goto L_ext_98b8c; /* outside */
    /* 98aad */ push(0x4);
    /* 98aaf */ pop(rdi);
    /* 98ab0 */ /* test ebp, 0x6000000 */
    /* 98ab6 */ if (((ebp & 0x6000000) != 0)) goto L_ext_98ac7; /* outside */
    /* 98ab8 */ edi ^= edi;
    /* 98aba */ /* test ebp, 0x1000000 */
    /* 98ac0 */ dil = (((ebp & 0x1000000) != 0) ? 1 : 0); /* setne */
    /* 98ac4 */ edi += 0x2;
    /* 98ac7 */ xmm0 = *(f32*)(g_e8648);
    /* 98acf */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 98ad4 */ /* asm: ecx, eax */
    /* 98ad5 */ /* test *(u8*)(r13 + 0x1DC0), 0x40 */
    /* 98add */ if (((*(u8*)(r13 + 0x1DC0) & 0x40) == 0)) goto L_ext_98b0c; /* outside */
    /* 98adf */ xmm0 = *(f32*)(r13 + 0x1E28);
    /* 98ae8 */ ecx &= 0xFFFFFF;
    /* 98aee */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 98af3 */ /* asm: xmm0, dword ptr [rip + 0x4fb95] */
    /* 98afb */ /* asm: xmm0, dword ptr [rip + 0x4fb65] */
    /* 98b03 */ /* asm: eax, xmm0 */
    /* 98b07 */ eax <<= 0x18;
    /* 98b0a */ ecx |= eax;
    /* 98b0c */ xmm4 = *(f32*)(r14 + 0x28);
    /* 98b12 */ xmm1 = *(f32*)(r14 + 0x2C);
    /* 98b18 */ /* test ebp, 0x1 */
    /* 98b1e */ eax = 0xC0;
    /* 98b23 */ xmm3 = *(f32*)(r14 + 0x34);
    /* 98b29 */ xmm2 = *(f32*)(r14 + 0x30);
    /* 98b2f */ if (/* e */ flags) r8d = eax;
    /* 98b33 */ rsi = (u64)(rsp + 0x130);
    /* 98b3b */ xmm0 = xmm4;
    /* 98b3e */ *(f32*)(rsp + 0x24) = xmm1;
    /* 98b44 */ rdi = *(u64*)(r14 + 0x2C0);
    /* 98b4b */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 98b50 */ xmm3 = *(f32*)(r14 + 0x68);
    /* 98b56 */ xmm1 = *(f32*)(rsp + 0x24);
    /* 98b5c */ xmm2 = 0;
    /* 98b5f */ *(f64*)(rsp + 0x120) = xmm0;
    /* 98b68 */ xmm0 = xmm4;
    /* 98b6b */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 98b70 */ rdx = (u64)(rsp + 0x120);
    /* 98b78 */ *(f64*)(rsp + 0x130) = xmm0;
    /* 98b81 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 98b87 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* 98b8c */ eax = ebp;
    /* 98b8e */ eax &= 0x1;
    /* 98b91 */ *(u32*)(rsp + 0x24) = eax;
    /* 98b95 */ if (/* ne */ flags) goto L_ext_98bd2; /* outside */
    /* 98b97 */ xmm0 = *(f32*)(g_e8648);
    /* 98b9f */ edi = (u8)r12b;
    /* 98ba3 */ rsi = (u64)(rsp + 0x110);
    /* 98bab */ edi += 0xA;
    /* 98bae */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 98bb3 */ rdx = (u64)(rsp + 0x118);
    /* 98bbb */ rdi = *(u64*)(r14 + 0x2C0);
    /* 98bc2 */ push(0x30);
    /* 98bc4 */ pop(r8);
    /* 98bc6 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 98bcc */ /* asm: ecx, eax */
    /* 98bcd */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* 98bd2 */ /* ebp, 0xa */
    /* 98bd6 */ if (/* ae */ flags) goto L_ext_98d51; /* outside */
    /* 98bdc */ xmm0 = *(f32*)(r14 + 0x2C);
    /* 98be2 */ /* asm: xmm0, dword ptr [r14 + 0x68] */
    /* 98be8 */ rdi = r14;
    /* 98beb */ xmm1 = *(f32*)(r14 + 0x28);
    /* 98bf1 */ xmm2 = *(f32*)(r14 + 0x6C);
    /* 98bf7 */ xmm3 = *(f32*)(r14 + 0x38);
    /* 98bfd */ *(f32*)(rsp + 0x120) = xmm1;
    /* 98c06 */ /* asm: xmm2, xmm0 */
    /* 98c0a */ *(f32*)(rsp + 0x124) = xmm0;
    /* 98c13 */ /* asm: xmm3, xmm1 */
    /* 98c17 */ *(f32*)(rsp + 0x12C) = xmm2;
    /* 98c20 */ *(f32*)(rsp + 0x128) = xmm3;
    /* 98c29 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 98c2e */ rsi = (u64)(rsp + 0x130);
    /* 98c36 */ rdi = (u64)(rsp + 0x120);
    /* 98c3e */ *(f64*)(rsp + 0x130) = xmm0;
    /* 98c47 */ *(f64*)(rsp + 0x138) = xmm1;
    /* 98c50 */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* 98c55 */ r10 = *(u64*)(r14 + 0x2C0);
    /* 98c5c */ xmm6 = 0;
    /* 98c5f */ /* cmp *(u32*)(rsp + 0x24), 0x0 */
    /* 98c64 */ if ((*(u32*)(rsp + 0x24) == 0x0)) goto L_ext_98c6c; /* outside */
    /* 98c66 */ xmm6 = *(f32*)(rsp + 0xC);
    /* 98c6c */ push(0xD);
    /* 98c6e */ xmm0 = *(f32*)(g_e8648);
    /* 98c76 */ pop(rdi);
    /* 98c77 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 98c7c */ rsi = (u64)(rsp + 0x120);
    /* 98c84 */ xmm0 = xmm6;
    /* 98c87 */ rdi = r10;
    /* 98c8a */ rdx = (u64)(rsp + 0x128);
    /* 98c92 */ push(0x30);
    /* 98c94 */ /* asm: ecx, eax */
    /* 98c95 */ pop(r8);
    /* 98c97 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* 98c9c */ xmm8 = 0;
    /* 98ca0 */ xmm7 = *(f32*)(r13 + 0xC5C);
    /* 98ca9 */ /* asm: xmm7, xmm8 */
    /* 98cad */ if (/* be */ flags) goto L_ext_98d51; /* outside */
    /* 98cb3 */ xmm6 = *(f32*)(rsp + 0x12C);
    /* 98cbc */ xmm0 = *(f32*)(r14 + 0x2C);
    /* 98cc2 */ /* asm: xmm0, dword ptr [r14 + 0x34] */
    /* 98cc8 */ /* asm: xmm0, xmm6 */
    /* 98ccb */ if (/* be */ flags) goto L_ext_98d51; /* outside */
    /* 98cd1 */ r8 = *(u64*)(r14 + 0x2C0);
    /* 98cd8 */ push(0x5);
    /* 98cda */ xmm0 = *(f32*)(g_e8648);
    /* 98ce2 */ pop(rdi);
    /* 98ce3 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 98ce8 */ xmm0 = *(f32*)(rsp + 0x18);
    /* 98cee */ /* asm: xmm0, dword ptr [rip + 0x4f972] */
    /* 98cf6 */ rdi = r8;
    /* 98cf9 */ xmm1 = *(f32*)(rsp + 0x128);
    /* 98d02 */ rdx = (u64)(rsp + 0xE8);
    /* 98d0a */ /* asm: ecx, eax */
    /* 98d0b */ *(f32*)(rsp + 0xEC) = xmm6;
    /* 98d14 */ /* asm: xmm6, xmm8 */
    /* 98d19 */ rsi = (u64)(rsp + 0x130);
    /* 98d21 */ *(f32*)(rsp + 0x134) = xmm6;
    /* 98d2a */ /* asm: xmm1, xmm0 */
    /* 98d2e */ /* asm: xmm0, dword ptr [rsp + 0x120] */
    /* 98d37 */ *(f32*)(rsp + 0x130) = xmm0;
    /* 98d40 */ xmm0 = xmm7;
    /* 98d43 */ *(f32*)(rsp + 0xE8) = xmm1;
    /* 98d4c */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* 98d51 */ /* cmp *(u8*)(r14 + 0xC8), 0x0 */
    /* 98d59 */ if ((*(u8*)(r14 + 0xC8) == 0x0)) goto L_ext_98d62; /* outside */
    /* 98d5b */ edi ^= edi;
    /* 98d5d */ fn_bad90(a0, a1, a2, a3, a4, a5);
    /* 98d62 */ /* cmp *(u8*)(r14 + 0xC9), 0x0 */
    /* 98d6a */ if ((*(u8*)(r14 + 0xC9) == 0x0)) goto L_ext_98d74; /* outside */
    /* 98d6c */ push(0x1);
    /* 98d6e */ pop(rdi);
    /* 98d6f */ fn_bad90(a0, a1, a2, a3, a4, a5);
    /* 98d74 */ ebp &= 0x2;
    /* 98d77 */ if (/* ne */ flags) goto L_ext_98fba; /* outside */
    /* 98d7d */ xmm1 = *(f32*)(rsp + 0x98);
    /* 98d86 */ /* asm: xmm1, dword ptr [rip + 0x4f9a6] */
    /* 98d8e */ xmm0 = *(f32*)(rsp + 0x98);
    /* 98d97 */ /* asm: xmm0, dword ptr [rip + 0x4f8d1] */
    /* 98d9f */ /* asm: xmm0, dword ptr [rsp + 0x94] */
    /* 98da8 */ /* asm: xmm1, xmm0 */
    /* 98dab */ if (/* b */ flags) goto L_ext_98db0; /* outside */
    /* 98dad */ xmm0 = xmm1;
    /* 98db0 */ /* asm: eax, xmm0 */
    /* 98db4 */ r13 = (u64)&g_e8cd0;
    /* 98dbb */ r12d ^= r12d;
    /* 98dbe */ /* asm: xmm6, eax */
    /* 98dc2 */ *(f32*)(rsp + 0x40) = xmm6;
    /* 98dc8 */ /* cmp *(u32*)(rsp + 0x64), r12d */
    /* 98dcd */ if (((s32)*(u32*)(rsp + 0x64) <= (s32)r12d)) goto L_ext_98fba; /* outside */
    /* 98dd3 */ eax = *(u32*)(rsp r12 * 4 + 0xF0);
    /* 98ddb */ *(u32*)(rsp + 0x38) = eax;
    /* 98ddf */ /* cmp eax, 0xFFFFFF */
    /* 98de4 */ if (((u32)eax <= (u32)0xFFFFFF)) goto L_ext_98fae; /* outside */
    /* 98dea */ xmm6 = *(f32*)(r14 + 0x28);
    /* 98df0 */ xmm1 = *(f32*)(r14 + 0x2C);
    /* 98df6 */ xmm3 = *(f32*)(r14 + 0x34);
    /* 98dfc */ xmm2 = *(f32*)(r14 + 0x30);
    /* 98e02 */ xmm0 = xmm6;
    /* 98e05 */ *(f32*)(rsp + 0x24) = xmm1;
    /* 98e0b */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 98e10 */ xmm1 = *(f32*)(rsp + 0x24);
    /* 98e16 */ xmm5 = *(f32*)(r13 + 0x4);
    /* 98e1c */ xmm7 = xmm0;
    /* 98e1f */ xmm4 = *(f32*)(r13);
    /* 98e25 */ xmm2 = xmm0;
    /* 98e28 */ xmm0 = xmm6;
    /* 98e2b */ /* asm: xmm7, xmm7, 0x55 */
    /* 98e2f */ xmm3 = xmm7;
    /* 98e32 */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 98e37 */ xmm1 = *(f32*)(g_e8668);
    /* 98e3f */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* 98e45 */ /* asm: xmm1, dword ptr [rip + 0x4f81b] */
    /* 98e4d */ rdi = *(u64*)(r14 + 0x2C0);
    /* 98e54 */ /* asm: edx, xmm1 */
    /* 98e58 */ /* asm: xmm1, edx */
    /* 98e5c */ /* test r12, r12 */
    /* 98e5f */ if (((r12 & r12) == 0)) goto L_ext_98e6c; /* outside */
    /* 98e61 */ xmm3 = *(f32*)(rsp + 0x40);
    /* 98e67 */ xmm2 = xmm1;
    /* 98e6a */ goto L_ext_98e75;
    /* 98e6c */ xmm2 = *(f32*)(rsp + 0x40);
    /* 98e72 */ xmm3 = xmm1;
    /* 98e75 */ *(f32*)(rsp + 0x28) = xmm0;
    /* 98e7b */ /* asm: xmm0, xmm0, 0x55 */
    /* 98e7f */ ebp = xmm0;
    /* 98e83 */ xmm0 = xmm3;
    /* 98e86 */ /* asm: xmm0, dword ptr [r13 + 0xc] */
    /* 98e8c */ xmm5 = *(f32*)(r13 + 0x8);
    /* 98e92 */ xmm6 = ebp;
    /* 98e96 */ rdi += 0x50;
    /* 98e9a */ rsi = (u64)(rsp + 0x130);
    /* 98ea2 */ *(f32*)(rsp + 0x50) = xmm1;
    /* 98ea8 */ xmm4 = xmm5;
    /* 98eab */ *(f32*)(rsp + 0x24) = xmm5;
    /* 98eb1 */ /* asm: xmm4, xmm2 */
    /* 98eb5 */ *(f32*)(rsp + 0x48) = xmm3;
    /* 98ebb */ /* asm: xmm4, dword ptr [rsp + 0x28] */
    /* 98ec1 */ *(f32*)(rsp + 0x44) = xmm2;
    /* 98ec7 */ /* asm: xmm0, xmm6 */
    /* 98ecb */ *(f32*)(rsp + 0x130) = xmm4;
    /* 98ed4 */ *(f32*)(rsp + 0x134) = xmm0;
    /* 98edd */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* 98ee2 */ xmm2 = *(f32*)(rsp + 0x44);
    /* 98ee8 */ xmm5 = ebp;
    /* 98eec */ xmm3 = *(f32*)(rsp + 0x48);
    /* 98ef2 */ /* asm: xmm2, dword ptr [r13 + 0xc] */
    /* 98ef8 */ rdi = *(u64*)(r14 + 0x2C0);
    /* 98eff */ rsi = (u64)(rsp + 0x130);
    /* 98f07 */ /* asm: xmm3, dword ptr [rsp + 0x24] */
    /* 98f0d */ /* asm: xmm3, dword ptr [rsp + 0x28] */
    /* 98f13 */ rdi += 0x50;
    /* 98f17 */ *(f32*)(rsp + 0x130) = xmm3;
    /* 98f20 */ /* asm: xmm2, xmm5 */
    /* 98f24 */ *(f32*)(rsp + 0x134) = xmm2;
    /* 98f2d */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* 98f32 */ xmm1 = *(f32*)(rsp + 0x50);
    /* 98f38 */ xmm6 = ebp;
    /* 98f3c */ /* asm: xmm1, dword ptr [rsp + 0xc] */
    /* 98f42 */ ecx = *(u32*)(r13 + 0x14);
    /* 98f46 */ edx = *(u32*)(r13 + 0x10);
    /* 98f4a */ rsi = (u64)(rsp + 0x130);
    /* 98f52 */ xmm0 = *(f32*)(r13 + 0xC);
    /* 98f58 */ rdi = *(u64*)(r14 + 0x2C0);
    /* 98f5f */ /* asm: xmm0, xmm1 */
    /* 98f63 */ /* asm: xmm1, dword ptr [rsp + 0x24] */
    /* 98f69 */ /* asm: xmm1, dword ptr [rsp + 0x28] */
    /* 98f6f */ *(f32*)(rsp + 0x130) = xmm1;
    /* 98f78 */ /* asm: xmm0, xmm6 */
    /* 98f7c */ *(f32*)(rsp + 0x134) = xmm0;
    /* 98f85 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 98f8b */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* 98f90 */ rbp = *(u64*)(r14 + 0x2C0);
    /* 98f97 */ ecx = *(u32*)(rsp + 0x38);
    /* 98f9b */ edx = *(u32*)(rbp + 0x50);
    /* 98f9e */ rsi = *(u64*)(rbp + 0x58);
    /* 98fa2 */ rdi = rbp;
    /* 98fa5 */ fn_a7e00(a0, a1, a2, a3, a4, a5);
    /* 98faa */ *(u32*)(rbp + 0x50) &= 0x0;
    /* 98fae */ r12++;
    /* 98fb1 */ r13 += 0x18;
    /* 98fb5 */ goto L_ext_98dc8;
    /* 98fba */ ebp = *(u32*)(r14 + 0x64);
    /* 98fbe */ r13 = *(u64*)(g_143850);
    /* 98fc5 */ push(0x5);
    /* 98fc7 */ xmm0 = *(f32*)(g_e8648);
    /* 98fcf */ pop(rdi);
    /* 98fd0 */ xmm6 = ebp;
    /* 98fd4 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 98fd9 */ xmm0 = 0;
    /* 98fdc */ /* asm: xmm6, xmm0 */
    /* 98fdf */ /* asm: r12d, eax */
    /* 98fe1 */ if (/* be */ flags) goto L_ext_99073; /* outside */
    /* 98fe7 */ /* test *(u8*)(r14 + 0x14), 0x80 */
    /* 98fec */ if (((*(u8*)(r14 + 0x14) & 0x80) != 0)) goto L_ext_99041; /* outside */
    /* 98fee */ xmm1 = *(f32*)(r14 + 0x2C);
    /* 98ff4 */ xmm0 = *(f32*)(r14 + 0x28);
    /* 98ffa */ rsi = (u64)(r14 + 0x28);
    /* 98ffe */ r8d ^= r8d;
    /* 99001 */ xmm3 = *(f32*)(r14 + 0x34);
    /* 99007 */ xmm2 = *(f32*)(r14 + 0x30);
    /* 9900d */ ecx = r12d;
    /* 99010 */ xmm4 = *(f32*)(r14 + 0x60);
    /* 99016 */ rdi = *(u64*)(r14 + 0x2C0);
    /* 9901d */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 99022 */ rdx = (u64)(rsp + 0x130);
    /* 9902a */ xmm1 = ebp;
    /* 9902e */ *(f64*)(rsp + 0x130) = xmm0;
    /* 99037 */ xmm0 = xmm4;
    /* 9903a */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 9903f */ goto L_ext_99073;
    /* 99041 */ /* test *(u8*)(r14 + 0x18), 0x4 */
    /* 99046 */ if (((*(u8*)(r14 + 0x18) & 0x4) == 0)) goto L_ext_9905a; /* outside */
    /* 99048 */ push(0x1);
    /* 9904a */ xmm0 = ebp;
    /* 9904e */ edx = r12d;
    /* 99051 */ pop(rsi);
    /* 99052 */ rdi = r14;
    /* 99055 */ fn_84d40(a0, a1, a2, a3, a4, a5);
    /* 9905a */ /* test *(u8*)(r14 + 0x18), 0x8 */
    /* 9905f */ if (((*(u8*)(r14 + 0x18) & 0x8) == 0)) goto L_ext_99073; /* outside */
    /* 99061 */ push(0x3);
    /* 99063 */ xmm0 = ebp;
    /* 99067 */ edx = r12d;
    /* 9906a */ pop(rsi);
    /* 9906b */ rdi = r14;
    /* 9906e */ fn_84d40(a0, a1, a2, a3, a4, a5);
    /* 99073 */ eax = (s8)*(u8*)(r14 + 0xD8);
    /* 9907b */ esi = (s8)*(u8*)(r14 + 0xD9);
    /* 99083 */ edx = eax;
    /* 99085 */ edx &= esi;
    /* 99087 */ dl++;
    /* 99089 */ if (/* e */ flags) goto L_ext_990c7; /* outside */
    /* 9908b */ /* cmp sil, 0xFF */
    /* 9908f */ push(0x1D);
    /* 99091 */ pop(rdi);
    /* 99092 */ if ((sil == 0xFF)) esi = eax;
    /* 99095 */ push(0x1C);
    /* 99097 */ pop(rax);
    /* 99098 */ if ((sil == 0xFF)) edi = eax;
    /* 9909b */ xmm0 = *(f32*)(g_e8648);
    /* 990a3 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 990a8 */ xmm1 = *(f32*)(g_e86a8);
    /* 990b0 */ xmm0 = *(f32*)(r14 + 0x64);
    /* 990b6 */ /* asm: xmm1, xmm0 */
    /* 990b9 */ if (/* b */ flags) goto L_ext_990be; /* outside */
    /* 990bb */ xmm0 = xmm1;
    /* 990be */ /* asm: edx, eax */
    /* 990bf */ rdi = r14;
    /* 990c2 */ fn_84d40(a0, a1, a2, a3, a4, a5);
    /* 990c7 */ xmm4 = *(f32*)(r13 + 0xC5C);
    /* 990d0 */ xmm0 = 0;
    /* 990d3 */ /* asm: xmm4, xmm0 */
    /* 990d6 */ if (/* be */ flags) goto L_ext_99161; /* outside */
    /* 990dc */ /* test *(u8*)(r14 + 0x14), 0x1 */
    /* 990e1 */ if (((*(u8*)(r14 + 0x14) & 0x1) != 0)) goto L_ext_99161; /* outside */
    /* 990e3 */ xmm2 = *(f32*)(r14 + 0x28);
    /* 990e9 */ xmm3 = *(f32*)(r14 + 0x30);
    /* 990ef */ ecx = r12d;
    /* 990f2 */ xmm0 = ebp;
    /* 990f6 */ /* asm: xmm0, dword ptr [rip + 0x4f56a] */
    /* 990fe */ xmm1 = *(f32*)(r14 + 0x2C);
    /* 99104 */ rdx = (u64)(rsp + 0x130);
    /* 9910c */ rsi = (u64)(rsp + 0x120);
    /* 99114 */ /* asm: xmm3, xmm2 */
    /* 99118 */ /* asm: xmm1, dword ptr [r14 + 0x68] */
    /* 9911e */ rdi = *(u64*)(r14 + 0x2C0);
    /* 99125 */ /* asm: xmm1, dword ptr [rip + 0x4f51b] */
    /* 9912d */ /* asm: xmm3, xmm0 */
    /* 99131 */ /* asm: xmm2, xmm0 */
    /* 99135 */ xmm0 = xmm4;
    /* 99138 */ *(f32*)(rsp + 0x134) = xmm1;
    /* 99141 */ *(f32*)(rsp + 0x124) = xmm1;
    /* 9914a */ *(f32*)(rsp + 0x130) = xmm3;
    /* 99153 */ *(f32*)(rsp + 0x120) = xmm2;
    /* 9915c */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* 99161 */ rdi = *(u64*)(rsp + 0xC8);
    /* 99169 */ *(u32*)(r14 + 0x170) &= 0x0;
    /* 99171 */ /* cmp *(u8*)(rsp + 0x10), 0x0 */
    /* 99176 */ if ((*(u8*)(rsp + 0x10) == 0x0)) goto L_ext_99186; /* outside */
    /* 99178 */ rax = (u64)(rdi + 0x2C8);
    /* 9917f */ *(u64*)(rdi + 0x2C0) = rax;
    /* 99186 */ xmm9 = *(f32*)(rdi + 0x50);
    /* 9918c */ xmm0 = 0;
    /* 9918f */ xmm4 = *(f32*)(rdi + 0x58);
    /* 99194 */ xmm7 = *(f32*)(rdi + 0x70);
    /* 99199 */ /* asm: xmm9, xmm0 */
    /* 9919d */ if (/* p */ flags) goto L_ext_991e2; /* outside */
    /* 9919f */ if (/* ne */ flags) goto L_ext_991e2; /* outside */
    /* 991a1 */ xmm1 = xmm4;
    /* 991a4 */ xmm0 = *(f32*)(rdi + 0x30);
    /* 991a9 */ eax = r15d;
    /* 991ac */ /* asm: xmm1, xmm4 */
    /* 991b0 */ eax &= 0x808;
    /* 991b5 */ /* asm: xmm0, xmm1 */
    /* 991b9 */ xmm1 = *(f32*)(rdi + 0x78);
    /* 991be */ /* asm: xmm1, xmm7 */
    /* 991c2 */ /* asm: xmm0, xmm1 */
    /* 991c6 */ xmm1 = 0;
    /* 991c9 */ /* cmp eax, 0x800 */
    /* 991ce */ if ((eax != 0x800)) goto L_ext_991d5; /* outside */
    /* 991d0 */ xmm1 = *(f32*)(rdi + 0x40);
    /* 991d5 */ /* asm: xmm1, xmm0 */
    /* 991d8 */ if (/* b */ flags) goto L_ext_991dd; /* outside */
    /* 991da */ xmm0 = xmm1;
    /* 991dd */ xmm3 = xmm0;
    /* 991e0 */ goto L_ext_991e6;
    /* 991e2 */ xmm3 = xmm9;
    /* 991e6 */ xmm6 = *(f32*)(rdi + 0x54);
    /* 991eb */ xmm0 = 0;
    /* 991ee */ xmm5 = *(f32*)(rdi + 0x5C);
    /* 991f3 */ xmm8 = *(f32*)(rdi + 0x74);
    /* 991f9 */ /* asm: xmm6, xmm0 */
    /* 991fc */ if (/* p */ flags) goto L_ext_99239; /* outside */
    /* 991fe */ if (/* ne */ flags) goto L_ext_99239; /* outside */
    /* 99200 */ xmm1 = xmm5;
    /* 99203 */ xmm0 = *(f32*)(rdi + 0x34);
    /* 99208 */ /* asm: xmm1, xmm5 */
    /* 9920c */ /* asm: xmm0, xmm1 */
    /* 99210 */ xmm1 = *(f32*)(rdi + 0x7C);
    /* 99215 */ /* asm: xmm1, xmm8 */
    /* 9921a */ /* asm: xmm0, xmm1 */
    /* 9921e */ xmm1 = 0;
    /* 99221 */ /* test r15d, 0x8 */
    /* 99228 */ if (((r15d & 0x8) != 0)) goto L_ext_9922f; /* outside */
    /* 9922a */ xmm1 = *(f32*)(rdi + 0x44);
    /* 9922f */ /* asm: xmm1, xmm0 */
    /* 99232 */ if (/* b */ flags) goto L_ext_9923c; /* outside */
    /* 99234 */ xmm0 = xmm1;
    /* 99237 */ goto L_ext_9923c;
    /* 99239 */ xmm0 = xmm6;
    /* 9923c */ xmm1 = *(f32*)(rdi + 0x64);
    /* 99241 */ xmm2 = *(f32*)(rdi + 0x218);
    /* 99249 */ xmm11 = *(f32*)(rdi + 0x98);
    /* 99252 */ /* asm: xmm4, xmm1 */
    /* 99255 */ xmm10 = xmm1;
    /* 99259 */ /* asm: xmm2, xmm11 */
    /* 9925e */ if (/* b */ flags) goto L_ext_99264; /* outside */
    /* 99260 */ xmm10 = xmm4;
    /* 99264 */ /* asm: xmm2, xmm10 */
    /* 99269 */ /* asm: xmm5, xmm1 */
    /* 9926c */ xmm10 = *(f32*)(rdi + 0x9C);
    /* 99275 */ /* asm: eax, xmm2 */
    /* 99279 */ xmm2 = *(f32*)(rdi + 0x21C);
    /* 99281 */ /* asm: xmm2, xmm10 */
    /* 99286 */ /* asm: xmm12, eax */
    /* 9928b */ *(f32*)(rdi + 0x238) = xmm12;
    /* 99294 */ if (/* b */ flags) goto L_ext_99299; /* outside */
    /* 99296 */ xmm1 = xmm5;
    /* 99299 */ /* asm: xmm2, xmm1 */
    /* 9929d */ /* asm: xmm3, xmm12 */
    /* 992a2 */ xmm12 = 0;
    /* 992a6 */ /* asm: xmm9, xmm12 */
    /* 992aa */ /* asm: eax, xmm2 */
    /* 992ae */ *(f32*)(rdi + 0x240) = xmm3;
    /* 992b6 */ xmm2 = *(f32*)(rdi + 0x2C);
    /* 992bb */ /* asm: xmm1, eax */
    /* 992bf */ /* asm: xmm0, xmm1 */
    /* 992c3 */ *(f32*)(rdi + 0x23C) = xmm1;
    /* 992cb */ xmm1 = *(f32*)(rdi + 0x28);
    /* 992d0 */ xmm3 = xmm1;
    /* 992d3 */ *(f32*)(rdi + 0x244) = xmm0;
    /* 992db */ xmm0 = *(v4f32*)(rdi + 0x238);
    /* 992e2 */ /* asm: xmm3, xmm11 */
    /* 992e7 */ *(v4f32*)(rdi + 0x248) = xmm0;
    /* 992ee */ xmm0 = xmm2;
    /* 992f1 */ /* asm: xmm0, xmm10 */
    /* 992f6 */ /* asm: xmm3, xmm4 */
    /* 992fa */ /* asm: xmm0, xmm5 */
    /* 992fe */ /* asm: xmm3, xmm7 */
    /* 99302 */ /* asm: xmm0, xmm8 */
    /* 99307 */ *(f32*)(rdi + 0x268) = xmm3;
    /* 9930f */ *(f32*)(rdi + 0x26C) = xmm0;
    /* 99317 */ if (/* p */ flags) goto L_ext_9933f; /* outside */
    /* 99319 */ if (/* ne */ flags) goto L_ext_9933f; /* outside */
    /* 9931b */ xmm12 = xmm4;
    /* 9931f */ xmm9 = *(f32*)(rdi + 0x30);
    /* 99325 */ /* asm: xmm12, xmm4 */
    /* 9932a */ /* asm: xmm9, xmm12 */
    /* 9932f */ xmm12 = *(f32*)(rdi + 0x78);
    /* 99335 */ /* asm: xmm12, xmm7 */
    /* 9933a */ /* asm: xmm9, xmm12 */
    /* 9933f */ /* asm: xmm3, xmm9 */
    /* 99344 */ *(f32*)(rdi + 0x270) = xmm3;
    /* 9934c */ xmm3 = 0;
    /* 9934f */ /* asm: xmm6, xmm3 */
    /* 99352 */ if (/* p */ flags) goto L_ext_99374; /* outside */
    /* 99354 */ if (/* ne */ flags) goto L_ext_99374; /* outside */
    /* 99356 */ xmm3 = xmm5;
    /* 99359 */ xmm6 = *(f32*)(rdi + 0x34);
    /* 9935e */ /* asm: xmm3, xmm5 */
    /* 99362 */ /* asm: xmm6, xmm3 */
    /* 99366 */ xmm3 = *(f32*)(rdi + 0x7C);
    /* 9936b */ /* asm: xmm3, xmm8 */
    /* 99370 */ /* asm: xmm6, xmm3 */
    /* 99374 */ /* asm: xmm0, xmm6 */
    /* 99378 */ /* asm: xmm5, xmm5 */
    /* 9937c */ /* asm: xmm10, xmm10 */
    /* 99381 */ /* asm: xmm8, xmm8 */
    /* 99386 */ *(u64*)(rdi + 0x160) &= 0x0;
    /* 9938e */ esi = (u8)*(u8*)(rsp + 0x20);
    /* 99393 */ *(u64*)(rdi + 0x148) &= 0x0;
    /* 9939b */ *(f32*)(rdi + 0x274) = xmm0;
    /* 993a3 */ xmm0 = xmm4;
    /* 993a6 */ /* asm: xmm4, xmm4 */
    /* 993aa */ /* asm: xmm0, xmm7 */
    /* 993ae */ /* asm: xmm7, xmm7 */
    /* 993b2 */ *(u64*)(rdi + 0x150) &= 0x0;
    /* 993ba */ *(u64*)(rdi + 0x140) &= 0x0;
    /* 993c2 */ *(u16*)(rdi + 0x158) &= 0x0;
    /* 993ca */ /* asm: xmm0, xmm11 */
    /* 993cf */ /* asm: xmm11, xmm11 */
    /* 993d4 */ *(u32*)(rdi + 0x170) &= 0x0;
    /* 993db */ *(u8*)(rdi + 0x17B) = 0x0;
    /* 993e2 */ *(f32*)(rdi + 0x15C) = xmm0;
    /* 993ea */ /* asm: xmm0, xmm1 */
    /* 993ee */ /* asm: xmm0, xmm4 */
    /* 993f2 */ xmm1 = 0;
    /* 993f5 */ /* asm: xmm0, xmm11 */
    /* 993fa */ /* asm: xmm0, xmm7 */
    /* 993fe */ /* asm: xmm0, xmm1 */
    /* 99402 */ /* asm: xmm1, xmm2 */
    /* 99406 */ /* asm: xmm1, xmm5 */
    /* 9940a */ /* asm: xmm1, xmm10 */
    /* 9940f */ /* asm: xmm3, xmm0 */
    /* 99413 */ *(f32*)(rdi + 0x128) = xmm3;
    /* 9941b */ /* asm: xmm3, xmm3 */
    /* 9941f */ /* asm: xmm0, xmm3 */
    /* 99423 */ /* asm: xmm1, xmm8 */
    /* 99428 */ /* asm: xmm0, xmm0 */
    /* 9942c */ *(f32*)(rdi + 0x168) = xmm0;
    /* 99434 */ xmm0 = 0;
    /* 99437 */ /* asm: xmm2, xmm1 */
    /* 9943b */ *(f32*)(rdi + 0x12C) = xmm2;
    /* 99443 */ /* asm: xmm2, xmm2 */
    /* 99447 */ /* asm: xmm1, xmm2 */
    /* 9944b */ rax = *(u64*)(rdi + 0x128);
    /* 99452 */ /* asm: xmm1, xmm1 */
    /* 99456 */ *(f32*)(rdi + 0x16C) = xmm1;
    /* 9945e */ xmm1 = *(f32*)(rdi + 0xA4);
    /* 99466 */ *(u64*)(rdi + 0x118) = rax;
    /* 9946d */ *(u64*)(rdi + 0x120) = rax;
    /* 99474 */ /* asm: xmm1, xmm0 */
    /* 99477 */ *(u64*)(rdi + 0x130) = rax;
    /* 9947e */ *(u64*)(rdi + 0x138) = rax;
    /* 99485 */ ax = *(u16*)(rdi + 0x176);
    /* 9948c */ *(u32*)(rdi + 0x176) = 0x10000;
    /* 99496 */ xmm0 = *(f32*)(rbx + 0xC60);
    /* 9949e */ *(u16*)(rdi + 0x174) = ax;
    /* 994a5 */ *(u8*)(rdi + 0x17A) = (/* a */ flags ? 1 : 0); /* seta */
    /* 994ac */ rdi += 0x184;
    /* 994b3 */ fn_c0860(a0, a1, a2, a3, a4, a5);
    /* 994b8 */ rdi = *(u64*)(rsp + 0xC8);
    /* 994c0 */ esi ^= esi;
    /* 994c2 */ *(u64*)(rdi + 0x1A0) &= 0x0;
    /* 994ca */ rdi += 0x1A8;
    /* 994d1 */ fn_91410(a0, a1, a2, a3, a4, a5);
    /* 994d6 */ rdi = *(u64*)(rsp + 0xC8);
    /* 994de */ rax = (u64)(rdi + 0x290);
    /* 994e5 */ *(u64*)(rdi + 0x1C0) &= 0x0;
    /* 994ed */ *(u64*)(rdi + 0x1B8) = rax;
    /* 994f4 */ *(u32*)(rdi + 0x1CC) = 0x1;
    /* 994fe */ push(0x1);
    /* 99500 */ pop(rax);
    /* 99501 */ /* cmp *(u64*)(rsp), 0x0 */
    /* 99506 */ if ((*(u64*)(rsp) == 0x0)) goto L_ext_99512; /* outside */
    /* 99508 */ rax = *(u64*)(rsp);
    /* 9950c */ eax = *(u32*)(rax + 0x1CC);
    /* 99512 */ xmm0 = *(f32*)(rdi + 0x288);
    /* 9951a */ *(u32*)(rdi + 0x1D0) = eax;
    /* 99520 */ esi ^= esi;
    /* 99522 */ rdi += 0x1E8;
    /* 99529 */ *(u32*)(rdi - 0x4) = 0xBF800000;
    /* 99530 */ *(f32*)(rdi - 0x8) = xmm0;
    /* 99535 */ fn_93bf0(a0, a1, a2, a3, a4, a5);
    /* 9953a */ rax = *(u64*)(rsp + 0xC8);
    /* 99542 */ esi ^= esi;
    /* 99544 */ rdi = (u64)(rax + 0x1F8);
    /* 9954b */ fn_93bf0(a0, a1, a2, a3, a4, a5);
    /* 99550 */ r8 = *(u64*)(rsp + 0xC8);
    /* 99558 */ /* cmp *(u32*)(rsp + 0x9C), 0x0 */
    /* 99560 */ if ((*(u32*)(rsp + 0x9C) == 0x0)) goto L_ext_9957c; /* outside */
    /* 99562 */ rax = *(u64*)(g_143850);
    /* 99569 */ rdi = (u64)(rax + 0x107C);
    /* 99570 */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* 99575 */ *(u32*)(r8 + 0x1D4) = eax;
    /* 9957c */ al = *(u8*)(r8 + 0xE4);
    /* 99583 */ /* test al, al */
    /* 99585 */ if (((al & al) /* le */)) goto L_ext_99590; /* outside */
    /* 99587 */ eax--;
    /* 99589 */ *(u8*)(r8 + 0xE4) = al;
    /* 99590 */ al = *(u8*)(r8 + 0xE5);
    /* 99597 */ /* test al, al */
    /* 99599 */ if (((al & al) /* le */)) goto L_ext_995a4; /* outside */
    /* 9959b */ eax--;
    /* 9959d */ *(u8*)(r8 + 0xE5) = al;
    /* 995a4 */ /* cmp *(u8*)(rsp + 0x4F), 0x0 */
    /* 995a9 */ if ((*(u8*)(rsp + 0x4F) == 0x0)) goto L_ext_995ce; /* outside */
    /* 995ab */ push(0x2);
    /* 995ad */ rdi = r8;
    /* 995b0 */ pop(rsi);
    /* 995b1 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 995b6 */ rdi = *(u64*)(rsp + 0xC8);
    /* 995be */ /* cmp *(u64*)(rbx + 0x1EE8), rdi */
    /* 995c5 */ if ((*(u64*)(rbx + 0x1EE8) != rdi)) goto L_ext_995ce; /* outside */
    /* 995c7 */ esi ^= esi;
    /* 995c9 */ fn_94e30(a0, a1, a2, a3, a4, a5);
    /* 995ce */ /* cmp *(u8*)(rbx + 0x67), 0x0 */
    /* 995d2 */ if ((*(u8*)(rbx + 0x67) == 0x0)) goto L_ext_99611; /* outside */
    /* 995d4 */ rax = *(u64*)(rbx + 0x1EE8);
    /* 995db */ /* test rax, rax */
    /* 995de */ if (((rax & rax) == 0)) goto L_ext_99611; /* outside */
    /* 995e0 */ rcx = *(u64*)(rsp + 0xC8);
    /* 995e8 */ /* cmp *(u64*)(rax + 0x3B0), rcx */
    /* 995ef */ if ((*(u64*)(rax + 0x3B0) != rcx)) goto L_ext_99611; /* outside */
    /* 995f1 */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* 995f8 */ if ((*(u32*)(rbx + 0x1404) != 0x0)) goto L_ext_99611; /* outside */
    /* 995fa */ esi ^= esi;
    /* 995fc */ edi = 0x1224;
    /* 99601 */ fn_95610(a0, a1, a2, a3, a4, a5);
    /* 99606 */ /* test al, al */
    /* 99608 */ if (((al & al) == 0)) goto L_ext_99611; /* outside */
    /* 9960a */ edi ^= edi;
    /* 9960c */ fn_8d6a0(a0, a1, a2, a3, a4, a5);
    /* 99611 */ /* cmp *(u32*)(rsp + 0xB0), 0x0 */
    /* 99619 */ if ((*(u32*)(rsp + 0xB0) != 0x0)) goto L_ext_99b0f; /* outside */
    /* 9961f */ r12 = *(u64*)(rsp + 0xC8);
    /* 99627 */ r14 = *(u64*)(g_143850);
    /* 9962e */ xmm1 = *(f32*)(rsp + 0x118);
    /* 99637 */ ebp = *(u32*)(rsp + 0x114);
    /* 9963e */ xmm0 = *(f32*)(r12 + 0x64);
    /* 99645 */ r13d = *(u32*)(r12 + 0x14);
    /* 9964a */ xmm7 = *(f32*)(rsp + 0x11C);
    /* 99653 */ /* asm: xmm1, xmm0 */
    /* 99657 */ /* asm: xmm0, dword ptr [rsp + 0x110] */
    /* 99660 */ *(f32*)(rsp + 0x10) = xmm7;
    /* 99666 */ *(f32*)(rsp + 0xC) = xmm1;
    /* 9966c */ *(f32*)(rsp + 0x18) = xmm0;
    /* 99672 */ /* test r13d, 0x20 */
    /* 99679 */ if (((r13d & 0x20) != 0)) goto L_ext_9968b; /* outside */
    /* 9967b */ /* cmp *(u32*)(r14 + 0xC3C), -0x1 */
    /* 99683 */ *(u8*)(rsp + 0x88) = ((*(u32*)(r14 + 0xC3C) != -0x1) ? 1 : 0); /* setne */
    /* 9968b */ xmm1 = *(f32*)(r14 + 0xC50);
    /* 99694 */ eax = *(u32*)(r14 + 0x1D30);
    /* 9969b */ xmm0 = *(f32*)(r14 + 0x10A8);
    /* 996a4 */ *(u32*)(rsp + 0x20) = eax;
    /* 996a8 */ eax |= 0x4;
    /* 996ab */ *(u32*)(r14 + 0x1D30) = eax;
    /* 996b2 */ *(u32*)(r12 + 0x170) = 0x1;
    /* 996be */ *(u64*)(rsp + 0xD8) &= 0x0;
    /* 996c7 */ *(u64*)(rsp + 0xE0) &= 0x0;
    /* 996d0 */ /* cmp *(u64*)(rsp + 0x78), 0x0 */
    /* 996d6 */ if ((*(u64*)(rsp + 0x78) == 0x0)) goto L_ext_99d9e; /* outside */
    /* 996dc */ xmm2 = *(f32*)(rsp + 0xC);
    /* 996e2 */ xmm3 = ebp;
    /* 996e6 */ /* asm: xmm3, dword ptr [r14 + 0xc54] */
    /* 996ef */ /* asm: xmm2, xmm1 */
    /* 996f3 */ *(f32*)(rsp + 0xDC) = xmm3;
    /* 996fc */ /* asm: xmm2, xmm0 */
    /* 99700 */ *(f32*)(rsp + 0xD8) = xmm2;
    /* 99709 */ xmm4 = *(f32*)(r14 + 0xC68);
    /* 99712 */ /* asm: xmm4, xmm0 */
    /* 99716 */ /* asm: xmm4, xmm1 */
    /* 9971a */ /* cmp *(u8*)(rsp + 0x88), 0x0 */
    /* 99722 */ if ((*(u8*)(rsp + 0x88) == 0x0)) goto L_ext_9980a; /* outside */
    /* 99728 */ eax = *(u32*)(r14 + 0xC3C);
    /* 9972f */ /* cmp eax, 0x1 */
    /* 99732 */ if ((eax != 0x1)) goto L_ext_99774; /* outside */
    /* 99734 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 9973a */ xmm3 = ebp;
    /* 9973e */ /* asm: xmm3, dword ptr [r14 + 0xc54] */
    /* 99747 */ /* asm: xmm2, xmm4 */
    /* 9974b */ *(f32*)(rsp + 0xE4) = xmm3;
    /* 99754 */ /* asm: xmm2, xmm0 */
    /* 99758 */ *(f32*)(rsp + 0xE0) = xmm2;
    /* 99761 */ xmm2 = *(f32*)(r14 + 0xC68);
    /* 9976a */ /* asm: xmm2, xmm0 */
    /* 9976e */ /* asm: xmm4, xmm2 */
    /* 99772 */ goto L_ext_997b2;
    /* 99774 */ /* test eax, eax */
    /* 99776 */ if (((eax & eax) != 0)) goto L_ext_997b2; /* outside */
    /* 99778 */ xmm3 = *(f32*)(rsp + 0x18);
    /* 9977e */ xmm2 = ebp;
    /* 99782 */ /* asm: xmm2, dword ptr [r14 + 0xc54] */
    /* 9978b */ /* asm: xmm3, xmm1 */
    /* 9978f */ *(f32*)(rsp + 0xE4) = xmm2;
    /* 99798 */ *(f32*)(rsp + 0xE0) = xmm3;
    /* 997a1 */ xmm2 = *(f32*)(r14 + 0xC68);
    /* 997aa */ /* asm: xmm2, xmm0 */
    /* 997ae */ /* asm: xmm1, xmm2 */
    /* 997b2 */ edx ^= edx;
    /* 997b4 */ rsi = (u64)&str_e7fbe; /* "#COLLAPSE" */
    /* 997bb */ rdi = r12;
    /* 997be */ *(f32*)(rsp + 0x40) = xmm0;
    /* 997c4 */ *(f32*)(rsp + 0x28) = xmm1;
    /* 997ca */ *(f32*)(rsp + 0x24) = xmm4;
    /* 997d0 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 997d5 */ rsi = (u64)(rsp + 0xE0);
    /* 997dd */ /* asm: edi, eax */
    /* 997de */ fn_ba5b0(a0, a1, a2, a3, a4, a5);
    /* 997e3 */ xmm4 = *(f32*)(rsp + 0x24);
    /* 997e9 */ xmm1 = *(f32*)(rsp + 0x28);
    /* 997ef */ /* test al, al */
    /* 997f1 */ xmm0 = *(f32*)(rsp + 0x40);
    /* 997f7 */ if (/* e */ flags) goto L_ext_99802; /* outside */
    /* 997f9 */ *(u8*)(r12 + 0xD0) = 0x1;
    /* 99802 */ /* cmp *(u64*)(rsp + 0x78), 0x0 */
    /* 99808 */ if ((*(u64*)(rsp + 0x78) == 0x0)) goto L_ext_99859; /* outside */
    /* 9980a */ edx ^= edx;
    /* 9980c */ rsi = (u64)&str_e7fc8; /* "#CLOSE" */
    /* 99813 */ rdi = r12;
    /* 99816 */ *(f32*)(rsp + 0x40) = xmm0;
    /* 9981c */ *(f32*)(rsp + 0x28) = xmm1;
    /* 99822 */ *(f32*)(rsp + 0x24) = xmm4;
    /* 99828 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 9982d */ rsi = (u64)(rsp + 0xD8);
    /* 99835 */ /* asm: edi, eax */
    /* 99836 */ fn_ba2e0(a0, a1, a2, a3, a4, a5);
    /* 9983b */ xmm4 = *(f32*)(rsp + 0x24);
    /* 99841 */ xmm1 = *(f32*)(rsp + 0x28);
    /* 99847 */ /* test al, al */
    /* 99849 */ xmm0 = *(f32*)(rsp + 0x40);
    /* 9984f */ if (/* e */ flags) goto L_ext_99859; /* outside */
    /* 99851 */ rax = *(u64*)(rsp + 0x78);
    /* 99856 */ *(u8*)(rax) = 0x0;
    /* 99859 */ *(u32*)(r12 + 0x170) &= 0x0;
    /* 99862 */ eax = *(u32*)(rsp + 0x20);
    /* 99866 */ *(u32*)(rsp + 0x20) = 0x0;
    /* 9986e */ *(u32*)(r14 + 0x1D30) = eax;
    /* 99875 */ r13d &= 0x40000;
    /* 9987c */ if (/* e */ flags) goto L_ext_9988c; /* outside */
    /* 9987e */ /* asm: xmm0, dword ptr [rip + 0x4edee] */
    /* 99886 */ *(f32*)(rsp + 0x20) = xmm0;
    /* 9988c */ *(f32*)(rsp + 0x28) = xmm1;
    /* 99892 */ xmm0 = *(f32*)(g_e866c);
    /* 9989a */ esi ^= esi;
    /* 9989c */ *(f32*)(rsp + 0x24) = xmm4;
    /* 998a2 */ push(0x1);
    /* 998a4 */ pop(rdx);
    /* 998a5 */ rdi = *(u64*)(rsp + 0x30);
    /* 998aa */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* 998af */ xmm7 = *(f32*)(rsp + 0x20);
    /* 998b5 */ xmm3 = 0;
    /* 998b8 */ xmm1 = *(f32*)(rsp + 0x28);
    /* 998be */ xmm6 = xmm0;
    /* 998c1 */ xmm4 = *(f32*)(rsp + 0x24);
    /* 998c7 */ /* asm: xmm7, xmm0 */
    /* 998cb */ /* asm: xmm6, xmm6, 0x55 */
    /* 998cf */ xmm2 = xmm6;
    /* 998d2 */ /* asm: xmm2, xmm3 */
    /* 998d6 */ *(f32*)(rsp + 0xE8) = xmm7;
    /* 998df */ xmm0 = *(f32*)(r14 + 0xC50);
    /* 998e8 */ *(f32*)(rsp + 0xEC) = xmm2;
    /* 998f1 */ xmm6 = *(f32*)(r14 + 0xC68);
    /* 998fa */ /* asm: xmm1, xmm0 */
    /* 998fd */ if (/* be */ flags) goto L_ext_99903; /* outside */
    /* 998ff */ /* asm: xmm1, xmm6 */
    /* 99903 */ /* asm: xmm4, xmm0 */
    /* 99906 */ if (/* be */ flags) goto L_ext_9990c; /* outside */
    /* 99908 */ /* asm: xmm4, xmm6 */
    /* 9990c */ xmm8 = *(f32*)(r14 + 0xC34);
    /* 99915 */ xmm0 = 0;
    /* 99918 */ /* asm: xmm8, xmm0 */
    /* 9991c */ if (/* be */ flags) goto L_ext_999b9; /* outside */
    /* 99922 */ xmm0 = *(f32*)(g_e8648);
    /* 9992a */ /* asm: xmm0, xmm8 */
    /* 9992e */ if (/* be */ flags) goto L_ext_999b9; /* outside */
    /* 99934 */ xmm2 = xmm8;
    /* 99938 */ /* asm: xmm2, dword ptr [rip + 0x4ed28] */
    /* 99940 */ *(f32*)(rsp + 0x24) = xmm1;
    /* 99946 */ /* asm: xmm2, xmmword ptr [rip + 0x4ed03] */
    /* 9994d */ /* asm: xmm2, xmm2 */
    /* 99951 */ /* asm: xmm0, xmm2 */
    /* 99955 */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 9995a */ xmm5 = *(f32*)(rsp + 0xC);
    /* 99960 */ /* asm: xmm5, dword ptr [rsp + 0x18] */
    /* 99966 */ xmm2 = xmm4;
    /* 99969 */ xmm1 = *(f32*)(rsp + 0x24);
    /* 9996f */ /* asm: xmm5, xmm1 */
    /* 99973 */ /* asm: xmm2, xmm1 */
    /* 99978 */ xmm9 = xmm1;
    /* 9997c */ /* asm: xmm5, xmm4 */
    /* 99980 */ /* asm: xmm9, xmm2 */
    /* 99984 */ /* asm: xmm2, xmm4 */
    /* 99987 */ /* asm: xmm2, xmm9 */
    /* 9998b */ /* asm: xmm5, xmm7 */
    /* 9998f */ /* asm: xmm2, xmm5 */
    /* 99993 */ /* asm: xmm2, xmm0 */
    /* 99997 */ xmm0 = xmm2;
    /* 9999a */ /* asm: xmm0, xmm1 */
    /* 9999f */ /* asm: xmm1, xmm0 */
    /* 999a2 */ /* asm: xmm0, xmm2 */
    /* 999a5 */ /* asm: xmm1, xmm0 */
    /* 999a8 */ xmm0 = xmm2;
    /* 999ab */ /* asm: xmm0, xmm4 */
    /* 999b0 */ /* asm: xmm4, xmm0 */
    /* 999b3 */ /* asm: xmm0, xmm2 */
    /* 999b6 */ /* asm: xmm4, xmm0 */
    /* 999b9 */ xmm3 = *(f32*)(rsp + 0xC);
    /* 999bf */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* 999c5 */ *(u32*)(rsp + 0x124) = ebp;
    /* 999cc */ xmm5 = *(f32*)(rsp + 0x10);
    /* 999d2 */ *(u32*)(rsp + 0x134) = ebp;
    /* 999d9 */ /* asm: xmm3, xmm4 */
    /* 999dd */ *(f32*)(rsp + 0x120) = xmm1;
    /* 999e6 */ *(f32*)(rsp + 0x12C) = xmm5;
    /* 999ef */ *(f32*)(rsp + 0x128) = xmm3;
    /* 999f8 */ /* asm: xmm6, xmm3 */
    /* 999fc */ *(f32*)(rsp + 0x130) = xmm1;
    /* 99a05 */ *(f32*)(rsp + 0x13C) = xmm5;
    /* 99a0e */ xmm4 = xmm6;
    /* 99a11 */ /* asm: xmm4, dword ptr [rsp + 0xc] */
    /* 99a17 */ *(f32*)(rsp + 0x138) = xmm4;
    /* 99a20 */ /* test r13d, r13d */
    /* 99a23 */ if (((r13d & r13d) == 0)) goto L_ext_99ad8; /* outside */
    /* 99a29 */ xmm0 = xmm3;
    /* 99a2c */ r13d = xmm1;
    /* 99a31 */ /* asm: xmm0, xmm1 */
    /* 99a35 */ /* asm: xmm0, xmm7 */
    /* 99a39 */ /* asm: xmm0, xmm8 */
    /* 99a3e */ /* asm: xmm0, xmm1 */
    /* 99a42 */ /* asm: xmm0, xmm7 */
    /* 99a46 */ /* asm: xmm1, xmm0 */
    /* 99a49 */ if (/* a */ flags) goto L_ext_99a54; /* outside */
    /* 99a4b */ /* asm: xmm3, xmm0 */
    /* 99a4f */ r13d = xmm3;
    /* 99a54 */ xmm0 = ebp;
    /* 99a58 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* 99a5e */ xmm7 = r13d;
    /* 99a63 */ /* asm: xmm0, dword ptr [rip + 0x4ebfd] */
    /* 99a6b */ ebp = xmm0;
    /* 99a6f */ rbp <<= 0x20;
    /* 99a73 */ /* asm: xmm7, xmm1 */
    /* 99a76 */ if (/* be */ flags) goto L_ext_99ad8; /* outside */
    /* 99a78 */ xmm0 = *(f32*)(g_e8648);
    /* 99a80 */ edi ^= edi;
    /* 99a82 */ *(f32*)(rsp + 0xC) = xmm4;
    /* 99a88 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 99a8d */ rdi = *(u64*)(r12 + 0x2C0);
    /* 99a95 */ /* asm: esi, eax */
    /* 99a96 */ eax = r13d;
    /* 99a99 */ rbp |= rax;
    /* 99a9c */ xmm0 = rbp;
    /* 99aa1 */ fn_a8570(a0, a1, a2, a3, a4, a5);
    /* 99aa6 */ xmm0 = *(f32*)(g_e8668);
    /* 99aae */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* 99ab4 */ xmm4 = *(f32*)(rsp + 0xC);
    /* 99aba */ /* asm: eax, xmm0 */
    /* 99abe */ xmm0 = r13d;
    /* 99ac3 */ /* asm: xmm1, eax */
    /* 99ac7 */ /* asm: xmm0, xmm1 */
    /* 99acb */ /* asm: xmm4, xmm0 */
    /* 99acf */ *(f32*)(rsp + 0x138) = xmm4;
    /* 99ad8 */ rdi = (u64)(rsp + 0x120);
    /* 99ae0 */ ecx ^= ecx;
    /* 99ae2 */ rsi = (u64)(rsp + 0x128);
    /* 99aea */ push(rax);
    /* 99aeb */ r9 = (u64)(r14 + 0xC34);
    /* 99af2 */ rax = (u64)(rsp + 0x138);
    /* 99afa */ push(rax);
    /* 99afb */ rdx = *(u64*)(rsp + 0x40);
    /* 99b00 */ r8 = (u64)(rsp + 0xF8);
    /* 99b08 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* 99b0d */ pop(rdx);
    /* 99b0e */ pop(rcx);
    /* 99b0f */ rbp = *(u64*)(rsp + 0xC8);
    /* 99b17 */ *(u32*)(rbp + 0x278) &= 0x0;
    /* 99b1e */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 99b26 */ if ((*(u32*)(rsp + 0x90) == 0x0)) goto L_ext_99b2f; /* outside */
    /* 99b28 */ *(u64*)(rbx + 0x2500) = rbp;
    /* 99b2f */ rsi = (u64)(rsp + 0x118);
    /* 99b37 */ edx ^= edx;
    /* 99b39 */ rdi = (u64)(rsp + 0x110);
    /* 99b41 */ *(u32*)(rbp + 0x1D8) &= 0x0;
    /* 99b48 */ fn_8a4d0(a0, a1, a2, a3, a4, a5);
    /* 99b4d */ edi = *(u32*)(rbp + 0x8C);
    /* 99b53 */ rcx = (u64)(rsp + 0x110);
    /* 99b5b */ edx = (u8)al;
    /* 99b5e */ rax = *(u64*)(g_143850);
    /* 99b65 */ *(u32*)(rbp + 0x1D8) = edx;
    /* 99b6b */ esi = *(u32*)(rax + 0x1D30);
    /* 99b71 */ goto L_ext_99bd0;
    /* 99b73 */ /* cmp *(u8*)(rsp + 0x88), 0x0 */
    /* 99b7b */ if ((*(u8*)(rsp + 0x88) == 0x0)) goto L_ext_99b85; /* outside */
    /* 99b7d */ rdi = rcx;
    /* 99b80 */ fn_83b30(a0, a1, a2, a3, a4, a5);
    /* 99b85 */ rdi = rcx;
    /* 99b88 */ fn_90ef0(a0, a1, a2, a3, a4, a5);
    /* 99b8d */ rbp = *(u64*)(rsp + 0xC8);
    /* 99b95 */ rdi = rbp;
    /* 99b98 */ fn_84f50(a0, a1, a2, a3, a4, a5);
    /* 99b9d */ rax = *(u64*)(g_143850);
    /* 99ba4 */ edx = *(u32*)(rbp + 0x1D8);
    /* 99baa */ rcx = (u64)(rsp + 0x130);
    /* 99bb2 */ *(f64*)(rsp + 0x130) = xmm0;
    /* 99bbb */ edi = *(u32*)(rbp + 0x8C);
    /* 99bc1 */ *(f64*)(rsp + 0x138) = xmm1;
    /* 99bca */ esi = *(u32*)(rax + 0x1D30);
    /* 99bd0 */ fn_879f0(a0, a1, a2, a3, a4, a5);
    /* 99bd5 */ /* cmp *(u8*)(rbp + 0xD2), 0x0 */
    /* 99bdc */ if ((*(u8*)(rbp + 0xD2) != 0x0)) goto L_ext_99bf4; /* outside */
    /* 99bde */ push(0x1);
    /* 99be0 */ rsi = (u64)(rbp + 0x230);
    /* 99be7 */ rdi = (u64)(rbp + 0x228);
    /* 99bee */ pop(rdx);
    /* 99bef */ fn_89080(a0, a1, a2, a3, a4, a5);
    /* 99bf4 */ rax = *(u64*)(rsp + 0xC8);
    /* 99bfc */ esi = *(u32*)(rsp + 0x14);
    /* 99c00 */ *(u16*)(rax + 0xDA)++;
    /* 99c07 */ *(u8*)(rax + 0xCE) = 0x0;
    /* 99c0e */ *(u32*)(rbx + 0x1DC0) &= 0x0;
    /* 99c15 */ /* cmp *(u32*)(rsp + 0x1C), esi */
    /* 99c19 */ if ((*(u32*)(rsp + 0x1C) == esi)) goto L_ext_99e1e; /* outside */
    /* 99c1f */ /* cmp *(u8*)(rax + 0xD2), 0x0 */
    /* 99c26 */ if ((*(u8*)(rax + 0xD2) != 0x0)) goto L_ext_99d92; /* outside */
    /* 99c2c */ edx = r15d;
    /* 99c2f */ edx &= 0x11000000;
    /* 99c35 */ /* cmp edx, 0x1000000 */
    /* 99c3b */ if ((edx != 0x1000000)) goto L_ext_99cfb; /* outside */
    /* 99c41 */ /* test *(u8*)(rax + 0x19), 0x1 */
    /* 99c45 */ if (((*(u8*)(rax + 0x19) & 0x1) != 0)) goto L_ext_99c4b; /* outside */
    /* 99c47 */ edx ^= edx;
    /* 99c49 */ goto L_ext_99c72;
    /* 99c4b */ dl = *(u8*)(rbx + 0x1F39);
    /* 99c51 */ /* test dl, dl */
    /* 99c53 */ if (((dl & dl) == 0)) goto L_ext_99c72; /* outside */
    /* 99c55 */ rdx = *(u64*)(rbx + 0x1EE8);
    /* 99c5c */ /* test rdx, rdx */
    /* 99c5f */ if (((rdx & rdx) == 0)) goto L_ext_99c47; /* outside */
    /* 99c61 */ rcx = *(u64*)(rax + 0x3C8);
    /* 99c68 */ /* cmp *(u64*)(rdx + 0x3C8), rcx */
    /* 99c6f */ dl = ((*(u64*)(rdx + 0x3C8) == rcx) ? 1 : 0); /* sete */
    /* 99c72 */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* 99c79 */ if ((*(u8*)(rbx + 0x2660) != 0x0)) goto L_ext_99cc3; /* outside */
    /* 99c7b */ /* test dl, dl */
    /* 99c7d */ if (((dl & dl) != 0)) goto L_ext_99cc3; /* outside */
    /* 99c7f */ xmm0 = *(f32*)(rax + 0x208);
    /* 99c87 */ /* asm: xmm0, dword ptr [rax + 0x210] */
    /* 99c8e */ if (/* ae */ flags) goto L_ext_99ca1; /* outside */
    /* 99c90 */ xmm0 = *(f32*)(rax + 0x20C);
    /* 99c98 */ /* asm: xmm0, dword ptr [rax + 0x214] */
    /* 99c9f */ if (/* b */ flags) goto L_ext_99cc3; /* outside */
    /* 99ca1 */ /* cmp *(u8*)(rax + 0xE4), 0x0 */
    /* 99ca8 */ if (((s8)*(u8*)(rax + 0xE4) > (s8)0x0)) goto L_ext_99cb3; /* outside */
    /* 99caa */ /* cmp *(u8*)(rax + 0xE5), 0x0 */
    /* 99cb1 */ if (((s8)*(u8*)(rax + 0xE5) <= (s8)0x0)) goto L_ext_99cbc; /* outside */
    /* 99cb3 */ *(u8*)(rax + 0xED) = 0x1;
    /* 99cba */ goto L_ext_99cc3;
    /* 99cbc */ *(u8*)(rax + 0xEC) = 0x1;
    /* 99cc3 */ /* cmp *(u64*)(rsp), 0x0 */
    /* 99cc8 */ if ((*(u64*)(rsp) == 0x0)) goto L_ext_99cfb; /* outside */
    /* 99cca */ rcx = *(u64*)(rsp);
    /* 99cce */ /* cmp *(u8*)(rcx + 0xCF), 0x0 */
    /* 99cd5 */ if ((*(u8*)(rcx + 0xCF) != 0x0)) goto L_ext_99ce0; /* outside */
    /* 99cd7 */ /* cmp *(u8*)(rcx + 0xEC), 0x0 */
    /* 99cde */ if (((s8)*(u8*)(rcx + 0xEC) <= (s8)0x0)) goto L_ext_99ce7; /* outside */
    /* 99ce0 */ *(u8*)(rax + 0xEC) = 0x1;
    /* 99ce7 */ rcx = *(u64*)(rsp);
    /* 99ceb */ /* cmp *(u8*)(rcx + 0xED), 0x0 */
    /* 99cf2 */ if (((s8)*(u8*)(rcx + 0xED) <= (s8)0x0)) goto L_ext_99cfb; /* outside */
    /* 99cf4 */ *(u8*)(rax + 0xED) = 0x1;
    /* 99cfb */ xmm0 = 0;
    /* 99cfe */ /* asm: xmm0, dword ptr [rbx + 0xc10] */
    /* 99d05 */ if (/* b */ flags) goto L_ext_99d14; /* outside */
    /* 99d07 */ *(u8*)(rax + 0xEC) = 0x1;
    /* 99d0e */ cl = 0x1;
    /* 99d10 */ dl = 0x1;
    /* 99d12 */ goto L_ext_99d32;
    /* 99d14 */ /* cmp *(u8*)(rax + 0xEC), 0x0 */
    /* 99d1b */ if (((s8)*(u8*)(rax + 0xEC) > (s8)0x0)) goto L_ext_99d0e; /* outside */
    /* 99d1d */ /* cmp *(u8*)(rax + 0xED), 0x0 */
    /* 99d24 */ if (((s8)*(u8*)(rax + 0xED) > (s8)0x0)) goto L_ext_99d0e; /* outside */
    /* 99d26 */ /* cmp *(u8*)(rax + 0xEE), 0x0 */
    /* 99d2d */ dl = (((s8)*(u8*)(rax + 0xEE) > (s8)0x0) ? 1 : 0); /* setg */
    /* 99d30 */ ecx ^= ecx;
    /* 99d32 */ *(u8*)(rax + 0xD4) = dl;
    /* 99d38 */ dl = *(u8*)(rax + 0xEF);
    /* 99d3e */ /* test dl, dl */
    /* 99d40 */ if (((dl & dl) /* le */)) goto L_ext_99d51; /* outside */
    /* 99d42 */ edx--;
    /* 99d44 */ *(u32*)(rax + 0x14) |= 0x30200;
    /* 99d4b */ *(u8*)(rax + 0xEF) = dl;
    /* 99d51 */ /* cmp *(u8*)(rax + 0xCF), 0x0 */
    /* 99d58 */ if ((*(u8*)(rax + 0xCF) != 0x0)) goto L_ext_99d67; /* outside */
    /* 99d5a */ dl = *(u8*)(rax + 0xCC);
    /* 99d60 */ edx ^= 0x1;
    /* 99d63 */ dl |= cl;
    /* 99d65 */ if (/* e */ flags) goto L_ext_99d87; /* outside */
    /* 99d67 */ /* cmp *(u8*)(rax + 0xE4), 0x0 */
    /* 99d6e */ if (((s8)*(u8*)(rax + 0xE4) <= (s8)0x0)) goto L_ext_99d74; /* outside */
    /* 99d70 */ edx ^= edx;
    /* 99d72 */ goto L_ext_99d87;
    /* 99d74 */ /* cmp *(u8*)(rax + 0xE5), 0x0 */
    /* 99d7b */ if (((s8)*(u8*)(rax + 0xE5) > (s8)0x0)) goto L_ext_99d70; /* outside */
    /* 99d7d */ /* cmp *(u8*)(rax + 0xED), 0x0 */
    /* 99d84 */ dl = (((s8)*(u8*)(rax + 0xED) <= (s8)0x0) ? 1 : 0); /* setle */
    /* 99d87 */ *(u8*)(rax + 0xD1) = dl;
    /* 99d8d */ goto L_ext_99e1e;
    /* 99d92 */ *(u8*)(rax + 0xD1) = 0x1;
    /* 99d99 */ goto L_ext_99e1e;
    /* 99d9e */ xmm4 = xmm1;
    /* 99da1 */ /* cmp *(u8*)(rsp + 0x88), 0x0 */
    /* 99da9 */ if ((*(u8*)(rsp + 0x88) == 0x0)) goto L_ext_99859; /* outside */
    /* 99daf */ goto L_ext_99728;
    /* 99db4 */ /* cmp *(u8*)(rsp + 0x4F), 0x0 */
    /* 99db9 */ if ((*(u8*)(rsp + 0x4F) == 0x0)) goto L_ext_989ef; /* outside */
    /* 99dbf */ r12b = *(u8*)(rsp + 0x4F);
    /* 99dc4 */ goto L_ext_98a01;
    /* 99dc9 */ xmm7 = *(f32*)(g_e8664);
    /* 99dd1 */ xmm8 = *(f32*)(rsp + 0x54);
    /* 99dd8 */ xmm6 = xmm7;
    /* 99ddb */ goto L_ext_97a23;
    /* 99de0 */ /* asm: xmm3, dword ptr [rbp + 0x38] */
    /* 99de4 */ if (/* p */ flags) goto L_ext_983ac; /* outside */
    /* 99dea */ if (/* ne */ flags) goto L_ext_983ac; /* outside */
    /* 99df0 */ /* asm: xmm4, dword ptr [rbp + 0x3c] */
    /* 99df4 */ if (/* p */ flags) goto L_ext_983ac; /* outside */
    /* 99dfa */ if (/* e */ flags) goto L_ext_983b4; /* outside */
    /* 99e00 */ goto L_ext_983ac;
    /* 99e05 */ if (/* e */ flags) goto L_ext_9839b; /* outside */
    /* 99e0b */ goto L_ext_9837b;
    /* 99e10 */ /* test bpl, bpl */
    /* 99e13 */ if (((bpl & bpl) != 0)) goto L_ext_9729c; /* outside */
    /* 99e19 */ goto L_ext_97260;
    /* 99e1e */ al = *(u8*)(rax + 0xD1);
    /* 99e24 */ rsp += 0x148;
    /* 99e2b */ pop(rbx);
    /* 99e2c */ pop(rbp);
    /* 99e2d */ eax ^= 0x1;
    /* 99e30 */ pop(r12);
    /* 99e32 */ pop(r13);
    /* 99e34 */ pop(r14);
    /* 99e36 */ pop(r15);
    /* 99e38 */ return rax;
}
