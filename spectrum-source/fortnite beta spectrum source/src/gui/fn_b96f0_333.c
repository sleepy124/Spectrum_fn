// fn_b96f0_333
// address 0xb96f0  size 0x4e  instructions 402
// callers: fn_965b0_collapse, fn_ae760, fn_afb40_call_should_only_done_while, fn_b31c0, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_ba2e0, fn_ba5b0, fn_ba850, fn_bb0e0, fn_bb3e0, fn_bbc70, fn_bce50_combopopup, fn_be970_col3f, fn_bfe90_d_8_4g, fn_c8560, fn_c8b70, fn_ca7e0_333, fn_d4d80_close
// calls:   fn_84fb0, fn_877e0, fn_878f0, fn_87900, fn_8a1d0, fn_8a330, fn_8a810, fn_8aab0, fn_8aae0, fn_8ab70, fn_8ac80, fn_916f0_invalid_flags_isitemhovered, fn_94000, fn_94d60, fn_9d290
// str 0xefbd4 "333?"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b96f0_333(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b96f0 */ push(r15);
    /* b96f2 */ push(r14);
    /* b96f4 */ push(r13);
    /* b96f6 */ push(r12);
    /* b96f8 */ r12d = r8d;
    /* b96fb */ push(rbp);
    /* b96fc */ ebp = esi;
    /* b96fe */ push(rbx);
    /* b96ff */ rsp -= 0x48;
    /* b9703 */ rax = *(u64*)(g_ef650);
    /* b970a */ *(u64*)(rsp + 0x18) = rdi;
    /* b970f */ r13 = *(u64*)(rax);
    /* b9712 */ *(u64*)(rsp + 0x20) = rdx;
    /* b9717 */ *(u64*)(rsp + 0x28) = rcx;
    /* b971c */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b9721 */ *(u64*)(rsp) = rax;
    /* b9725 */ /* cmp *(u32*)(r13 + 0x1D70), ebp */
    /* b972c */ if ((*(u32*)(r13 + 0x1D70) != ebp)) goto L_b9737;
    /* b972e */ eax = *(u32*)(r13 + 0x1D74);
    /* b9735 */ goto L_ext_b973e;

    L_b9737:
    /* b9737 */ eax = *(u32*)(r13 + 0x1D30);
    /* b973e */ *(u32*)(rsp + 0xC) = eax;
    /* b9742 */ eax = *(u32*)(rsp + 0xC);
    /* b9746 */ ebx = r12d;
    /* b9749 */ ah |= 0x40;
    /* b974c */ /* test r12d, 0x1000 */
    /* b9753 */ if (((r12d & 0x1000) == 0)) eax = *(u32*)(rsp + 0xC);
    /* b9758 */ ebx |= 0x1;
    /* b975b */ /* test r12d, 0x7 */
    /* b9762 */ if (((r12d & 0x7) != 0)) ebx = r12d;
    /* b9766 */ *(u32*)(rsp + 0xC) = eax;
    /* b976a */ /* test ebx, 0x3F0 */
    /* b9770 */ if (((ebx & 0x3F0) != 0)) goto L_ext_b9782; /* outside */
    /* b9772 */ eax &= 0x8;
    /* b9775 */ /* cmp eax, 0x1 */
    /* b9778 */ /* asm: eax, eax */
    /* b977a */ eax &= 0x10;
    /* b977d */ eax += 0x10;
    /* b9780 */ ebx |= eax;
    /* b9782 */ r15 = *(u64*)(r13 + 0x1398);
    /* b9789 */ eax = ebx;
    /* b978b */ eax >>= 0xB;
    /* b978e */ /* test r15, r15 */
    /* b9791 */ r14b = (((r15 & r15) != 0) ? 1 : 0); /* setne */
    /* b9795 */ r14b &= al;
    /* b9798 */ if (/* e */ flags) goto L_ext_b97b3; /* outside */
    /* b979a */ rax = *(u64*)(rsp);
    /* b979e */ /* cmp *(u64*)(r15 + 0x3B0), rax */
    /* b97a5 */ if ((*(u64*)(r15 + 0x3B0) != rax)) goto L_ext_b97b0; /* outside */
    /* b97a7 */ *(u64*)(r13 + 0x1398) = rax;
    /* b97ae */ goto L_ext_b97b3;
    /* b97b0 */ r14d ^= r14d;
    /* b97b3 */ edx = *(u32*)(rsp + 0xC);
    /* b97b7 */ rdi = *(u64*)(rsp + 0x18);
    /* b97bc */ esi = ebp;
    /* b97be */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* b97c3 */ r12b = *(u8*)(r13 + 0x20FC);
    /* b97ca */ *(u8*)(rsp + 0x13) = al;
    /* b97ce */ /* test r12b, r12b */
    /* b97d1 */ if (((r12b & r12b) == 0)) goto L_ext_b9840; /* outside */
    /* b97d3 */ /* ebx, 9 */
    /* b97d7 */ if (/* ae */ flags) goto L_ext_b9824; /* outside */
    /* b97d9 */ /* test *(u8*)(r13 + 0x2100), 0x4 */
    /* b97e1 */ if (((*(u8*)(r13 + 0x2100) & 0x4) != 0)) goto L_ext_b9824; /* outside */
    /* b97e3 */ edi = 0x80;
    /* b97e8 */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* b97ed */ r12d = eax;
    /* b97f0 */ /* test al, al */
    /* b97f2 */ if (((al & al) == 0)) goto L_ext_b9840; /* outside */
    /* b97f4 */ edi = ebp;
    /* b97f6 */ fn_87900(a0, a1, a2, a3, a4, a5);
    /* b97fb */ xmm2 = *(f32*)(str_efbd4); /* "333?" */
    /* b9803 */ xmm0 = *(f32*)(r13 + 0x13F8);
    /* b980c */ xmm1 = xmm0;
    /* b980f */ /* asm: xmm1, dword ptr [r13 + 0x18] */
    /* b9815 */ /* asm: xmm2, xmm1 */
    /* b9818 */ if (/* b */ flags) goto L_ext_b981f; /* outside */
    /* b981a */ /* asm: xmm0, xmm2 */
    /* b981d */ if (/* ae */ flags) goto L_ext_b9829; /* outside */
    /* b981f */ *(u8*)(rsp + 0x13) = r12b;
    /* b9824 */ r12d ^= r12d;
    /* b9827 */ goto L_ext_b9840;
    /* b9829 */ *(u32*)(r13 + 0x2188) = ebp;
    /* b9830 */ rdi = *(u64*)(rsp);
    /* b9834 */ esi ^= esi;
    /* b9836 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* b983b */ *(u8*)(rsp + 0x13) = r12b;
    /* b9840 */ /* test r14b, r14b */
    /* b9843 */ if (((r14b & r14b) == 0)) goto L_ext_b984c; /* outside */
    /* b9845 */ *(u64*)(r13 + 0x1398) = r15;
    /* b984c */ eax ^= eax;
    /* b984e */ /* test ebx, 0x200000 */
    /* b9854 */ if (((ebx & 0x200000) == 0)) eax = ebp;
    /* b9857 */ *(u32*)(rsp + 0x14) = eax;
    /* b985b */ /* cmp *(u8*)(rsp + 0x13), 0x0 */
    /* b9860 */ if ((*(u8*)(rsp + 0x13) == 0x0)) goto L_ext_b9a52; /* outside */
    /* b9866 */ edi ^= edi;
    /* b9868 */ r15 |= -0x1;
    /* b986c */ r14d |= 0xFFFFFFFF;
    /* b9870 */ /* ebx, edi */
    /* b9873 */ if (/* ae */ flags) goto L_ext_b98b2; /* outside */
    /* b9875 */ edx = *(u32*)(rsp + 0x14);
    /* b9879 */ esi ^= esi;
    /* b987b */ *(u32*)(rsp + 0x30) = edi;
    /* b987f */ fn_8aae0(a0, a1, a2, a3, a4, a5);
    /* b9884 */ /* cmp r14d, -0x1 */
    /* b9888 */ edi = *(u32*)(rsp + 0x30);
    /* b988c */ if (/* ne */ flags) goto L_ext_b9894; /* outside */
    /* b988e */ /* test al, al */
    /* b9890 */ if (((al & al) != 0)) r14d = edi;
    /* b9894 */ esi = *(u32*)(rsp + 0x14);
    /* b9898 */ *(u32*)(rsp + 0x30) = edi;
    /* b989c */ fn_8ab70(a0, a1, a2, a3, a4, a5);
    /* b98a1 */ /* cmp r15d, -0x1 */
    /* b98a5 */ rdi = (s32)*(u32*)(rsp + 0x30);
    /* b98aa */ if (/* ne */ flags) goto L_ext_b98b2; /* outside */
    /* b98ac */ /* test al, al */
    /* b98ae */ if (((al & al) != 0)) r15 = rdi;
    /* b98b2 */ edi++;
    /* b98b4 */ /* cmp edi, 0x3 */
    /* b98b7 */ if ((edi != 0x3)) goto L_ext_b9870; /* outside */
    /* b98b9 */ /* ebx, 0x10 */
    /* b98bd */ if (/* ae */ flags) goto L_ext_b98e9; /* outside */
    /* b98bf */ /* cmp *(u8*)(r13 + 0x104), 0x0 */
    /* b98c7 */ if ((*(u8*)(r13 + 0x104) != 0x0)) goto L_ext_b9a35; /* outside */
    /* b98cd */ /* cmp *(u8*)(r13 + 0x105), 0x0 */
    /* b98d5 */ if ((*(u8*)(r13 + 0x105) != 0x0)) goto L_ext_b9a35; /* outside */
    /* b98db */ /* cmp *(u8*)(r13 + 0x106), 0x0 */
    /* b98e3 */ if ((*(u8*)(r13 + 0x106) != 0x0)) goto L_ext_b9a35; /* outside */
    /* b98e9 */ /* cmp r14d, -0x1 */
    /* b98ed */ if ((r14d == -0x1)) goto L_ext_b99af; /* outside */
    /* b98f3 */ /* cmp *(u32*)(r13 + 0x1404), ebp */
    /* b98fa */ if ((*(u32*)(r13 + 0x1404) == ebp)) goto L_ext_b99af; /* outside */
    /* b9900 */ /* ebx, 0x14 */
    /* b9904 */ if (/* b */ flags) goto L_ext_b9916; /* outside */
    /* b9906 */ edi = (u64)(r14 + 0x290);
    /* b990d */ edx ^= edx;
    /* b990f */ esi = ebp;
    /* b9911 */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* b9916 */ /* test bl, 0x60 */
    /* b9919 */ if (((bl & 0x60) == 0)) goto L_ext_b994e; /* outside */
    /* b991b */ rsi = *(u64*)(rsp);
    /* b991f */ edi = ebp;
    /* b9921 */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* b9926 */ /* ebx, 0x12 */
    /* b992a */ *(u8*)(r13 + 0x1418) = r14b;
    /* b9931 */ if (/* b */ flags) goto L_ext_b9942; /* outside */
    /* b9933 */ rsi = *(u64*)(rsp);
    /* b9937 */ edi = ebp;
    /* b9939 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* b993e */ esi ^= esi;
    /* b9940 */ goto L_ext_b9945;
    /* b9942 */ push(0x1);
    /* b9944 */ pop(rsi);
    /* b9945 */ rdi = *(u64*)(rsp);
    /* b9949 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* b994e */ /* test bl, 0x10 */
    /* b9951 */ if (((bl & 0x10) != 0)) goto L_ext_b9968; /* outside */
    /* b9953 */ /* ebx, 8 */
    /* b9957 */ if (/* ae */ flags) goto L_ext_b99af; /* outside */
    /* b9959 */ eax = r14d;
    /* b995c */ /* cmp *(u16*)(r13 rax * 2 + 0xB22), 0x2 */
    /* b9966 */ if ((*(u16*)(r13 rax * 2 + 0xB22) != 0x2)) goto L_ext_b99af; /* outside */
    /* b9968 */ /* ebx, 0x11 */
    /* b996c */ if (/* ae */ flags) goto L_ext_b9975; /* outside */
    /* b996e */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* b9973 */ goto L_ext_b9980;
    /* b9975 */ rsi = *(u64*)(rsp);
    /* b9979 */ edi = ebp;
    /* b997b */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* b9980 */ /* ebx, 0x12 */
    /* b9984 */ *(u8*)(r13 + 0x1418) = r14b;
    /* b998b */ if (/* b */ flags) goto L_ext_b99aa; /* outside */
    /* b998d */ rsi = *(u64*)(rsp);
    /* b9991 */ edi = ebp;
    /* b9993 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* b9998 */ esi ^= esi;
    /* b999a */ rdi = *(u64*)(rsp);
    /* b999e */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* b99a3 */ r12b = *(u8*)(rsp + 0x13);
    /* b99a8 */ goto L_ext_b99af;
    /* b99aa */ push(0x1);
    /* b99ac */ pop(rsi);
    /* b99ad */ goto L_ext_b999a;
    /* b99af */ r14d = ebx;
    /* b99b2 */ r14b >>= 0x7;
    /* b99b6 */ /* cmp r15d, -0x1 */
    /* b99ba */ al = ((r15d != -0x1) ? 1 : 0); /* setne */
    /* b99bd */ r14b &= al;
    /* b99c0 */ if (/* e */ flags) goto L_ext_b99f8; /* outside */
    /* b99c2 */ /* test *(u8*)(rsp + 0xC), 0x8 */
    /* b99c7 */ if (((*(u8*)(rsp + 0xC) & 0x8) == 0)) goto L_ext_b99df; /* outside */
    /* b99c9 */ xmm0 = *(f32*)(r13 r15 * 4 + 0xB88);
    /* b99d3 */ /* asm: xmm0, dword ptr [r13 + 0x7c] */
    /* b99d8 */ r14b = (/* b */ flags ? 1 : 0); /* setb */
    /* b99dc */ r14d |= r12d;
    /* b99df */ /* ebx, 0x12 */
    /* b99e3 */ if (/* b */ flags) goto L_ext_b99f0; /* outside */
    /* b99e5 */ rsi = *(u64*)(rsp);
    /* b99e9 */ edi = ebp;
    /* b99eb */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* b99f0 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* b99f5 */ r12d = r14d;
    /* b99f8 */ /* cmp *(u32*)(r13 + 0x1404), ebp */
    /* b99ff */ if ((*(u32*)(r13 + 0x1404) != ebp)) goto L_ext_b9a35; /* outside */
    /* b9a01 */ /* test *(u8*)(rsp + 0xC), 0x8 */
    /* b9a06 */ if (((*(u8*)(rsp + 0xC) & 0x8) == 0)) goto L_ext_b9a35; /* outside */
    /* b9a08 */ rax = (s8)*(u8*)(r13 + 0x1418);
    /* b9a10 */ xmm0 = 0;
    /* b9a13 */ xmm1 = *(f32*)(r13 rax * 4 + 0xB74);
    /* b9a1d */ rdi = rax;
    /* b9a20 */ /* asm: xmm1, xmm0 */
    /* b9a23 */ if (/* be */ flags) goto L_ext_b9a35; /* outside */
    /* b9a25 */ edx = *(u32*)(rsp + 0x14);
    /* b9a29 */ push(0x1);
    /* b9a2b */ pop(rsi);
    /* b9a2c */ fn_8aae0(a0, a1, a2, a3, a4, a5);
    /* b9a31 */ /* test al, al */
    /* b9a33 */ if (((al & al) != 0)) goto L_ext_b9a3a; /* outside */
    /* b9a35 */ /* test r12b, r12b */
    /* b9a38 */ if (((r12b & r12b) == 0)) goto L_ext_b9a52; /* outside */
    /* b9a3a */ r12b = *(u8*)(r13 + 0x5D);
    /* b9a3e */ /* test r12b, r12b */
    /* b9a41 */ if (((r12b & r12b) == 0)) goto L_ext_b9a4d; /* outside */
    /* b9a43 */ *(u8*)(r13 + 0x1EE0) = 0x0;
    /* b9a4b */ goto L_ext_b9a52;
    /* b9a4d */ r12b = *(u8*)(rsp + 0x13);
    /* b9a52 */ /* cmp *(u32*)(r13 + 0x1EE4), ebp */
    /* b9a59 */ if ((*(u32*)(r13 + 0x1EE4) != ebp)) goto L_ext_b9a87; /* outside */
    /* b9a5b */ /* cmp *(u8*)(r13 + 0x1EE0), 0x0 */
    /* b9a63 */ if ((*(u8*)(r13 + 0x1EE0) == 0x0)) goto L_ext_b9a87; /* outside */
    /* b9a65 */ eax = ebx;
    /* b9a67 */ cl = *(u8*)(rsp + 0x13);
    /* b9a6b */ eax >>= 0x13;
    /* b9a6e */ eax &= 0x1;
    /* b9a71 */ eax ^= 0x1;
    /* b9a74 */ al |= *(u8*)(rsp + 0x13);
    /* b9a78 */ /* cmp *(u8*)(r13 + 0x1EE1), 0x0 */
    /* b9a80 */ if ((*(u8*)(r13 + 0x1EE1) != 0x0)) ecx = eax;
    /* b9a83 */ *(u8*)(rsp + 0x13) = cl;
    /* b9a87 */ /* cmp *(u32*)(r13 + 0x1EFC), ebp */
    /* b9a8e */ if ((*(u32*)(r13 + 0x1EFC) != ebp)) goto L_ext_b9b96; /* outside */
    /* b9a94 */ /* cmp *(u32*)(r13 + 0x1F00), ebp */
    /* b9a9b */ if ((*(u32*)(r13 + 0x1F00) == ebp)) goto L_ext_b9b49; /* outside */
    /* b9aa1 */ /* cmp *(u32*)(r13 + 0x1EF8), ebp */
    /* b9aa8 */ r15b = ((*(u32*)(r13 + 0x1EF8) == ebp) ? 1 : 0); /* sete */
    /* b9aac */ /* test *(u8*)(rsp + 0xC), 0x8 */
    /* b9ab1 */ if (((*(u8*)(rsp + 0xC) & 0x8) == 0)) goto L_ext_b9b44; /* outside */
    /* b9ab7 */ r14 = *(u64*)(g_ef650);
    /* b9abe */ esi = 0x20C;
    /* b9ac3 */ rdi = *(u64*)(r14);
    /* b9ac6 */ fn_8a1d0(a0, a1, a2, a3, a4, a5);
    /* b9acb */ rdi = *(u64*)(r14);
    /* b9ace */ esi = 0x20D;
    /* b9ad3 */ *(u64*)(rsp + 0x30) = rax;
    /* b9ad8 */ fn_8a1d0(a0, a1, a2, a3, a4, a5);
    /* b9add */ /* cmp *(u8*)(r13 + 0x58), 0x1 */
    /* b9ae2 */ rdi = *(u64*)(r14);
    /* b9ae5 */ /* asm: esi, esi */
    /* b9ae7 */ *(u64*)(rsp + 0x38) = rax;
    /* b9aec */ esi &= 0x2;
    /* b9aef */ esi += 0x27B;
    /* b9af5 */ fn_8a1d0(a0, a1, a2, a3, a4, a5);
    /* b9afa */ xmm1 = *(f32*)(rax + 0x4);
    /* b9aff */ rax = *(u64*)(rsp + 0x38);
    /* b9b04 */ xmm0 = *(f32*)(rax + 0x4);
    /* b9b09 */ rax = *(u64*)(rsp + 0x30);
    /* b9b0e */ xmm2 = *(f32*)(rax + 0x4);
    /* b9b13 */ /* asm: xmm2, xmm0 */
    /* b9b16 */ if (/* b */ flags) goto L_ext_b9b1b; /* outside */
    /* b9b18 */ xmm0 = xmm2;
    /* b9b1b */ /* asm: xmm0, xmm1 */
    /* b9b1e */ if (/* b */ flags) goto L_ext_b9b23; /* outside */
    /* b9b20 */ xmm1 = xmm0;
    /* b9b23 */ xmm0 = xmm1;
    /* b9b26 */ /* asm: xmm0, dword ptr [r13 + 0x18] */
    /* b9b2c */ xmm3 = *(f32*)(r13 + 0x80);
    /* b9b35 */ xmm2 = *(f32*)(r13 + 0x7C);
    /* b9b3b */ fn_8a330(a0, a1, a2, a3, a4, a5);
    /* b9b40 */ /* test eax, eax */
    /* b9b42 */ if (((eax & eax) /* g */)) goto L_ext_b9b49; /* outside */
    /* b9b44 */ /* test r15b, r15b */
    /* b9b47 */ if (((r15b & r15b) == 0)) goto L_ext_b9b96; /* outside */
    /* b9b49 */ rsi = *(u64*)(rsp);
    /* b9b4d */ edi = ebp;
    /* b9b4f */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* b9b54 */ eax = *(u32*)(r13 + 0x1F28);
    /* b9b5b */ /* ebx, 0x12 */
    /* b9b5f */ *(u32*)(r13 + 0x1430) = eax;
    /* b9b66 */ if (/* b */ flags) goto L_ext_b9b7d; /* outside */
    /* b9b68 */ /* test *(u8*)(r13 + 0x1F04), 0x10 */
    /* b9b70 */ if (((*(u8*)(r13 + 0x1F04) & 0x10) != 0)) goto L_ext_b9b8c; /* outside */
    /* b9b72 */ rsi = *(u64*)(rsp);
    /* b9b76 */ edi = ebp;
    /* b9b78 */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* b9b7d */ /* test *(u8*)(r13 + 0x1F04), 0x10 */
    /* b9b85 */ if (((*(u8*)(r13 + 0x1F04) & 0x10) != 0)) goto L_ext_b9b8c; /* outside */
    /* b9b87 */ r12b = 0x1;
    /* b9b8a */ goto L_ext_b9b96;
    /* b9b8c */ *(u8*)(r13 + 0x1416) = 0x1;
    /* b9b94 */ goto L_ext_b9b87;
    /* b9b96 */ r15d ^= r15d;
    /* b9b99 */ /* cmp *(u32*)(r13 + 0x1404), ebp */
    /* b9ba0 */ if ((*(u32*)(r13 + 0x1404) != ebp)) goto L_ext_b9cf3; /* outside */
    /* b9ba6 */ eax = *(u32*)(r13 + 0x1430);
    /* b9bad */ /* cmp eax, 0x1 */
    /* b9bb0 */ if ((eax != 0x1)) goto L_ext_b9cca; /* outside */
    /* b9bb6 */ /* cmp *(u8*)(r13 + 0x1410), 0x0 */
    /* b9bbe */ if ((*(u8*)(r13 + 0x1410) == 0x0)) goto L_ext_b9bf2; /* outside */
    /* b9bc0 */ xmm0 = *(f32*)(r13 + 0xEC);
    /* b9bc9 */ rax = *(u64*)(rsp + 0x18);
    /* b9bce */ xmm1 = *(f32*)(r13 + 0xE8);
    /* b9bd7 */ /* asm: xmm0, dword ptr [rax + 4] */
    /* b9bdc */ /* asm: xmm1, dword ptr [rax] */
    /* b9be0 */ *(f32*)(r13 + 0x1420) = xmm0;
    /* b9be9 */ *(f32*)(r13 + 0x141C) = xmm1;
    /* b9bf2 */ edi = (s8)*(u8*)(r13 + 0x1418);
    /* b9bfa */ /* cmp edi, -0x1 */
    /* b9bfd */ if ((edi != -0x1)) goto L_ext_b9c0c; /* outside */
    /* b9bff */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* b9c04 */ r15d ^= r15d;
    /* b9c07 */ goto L_ext_b9cb3;
    /* b9c0c */ esi = *(u32*)(rsp + 0x14);
    /* b9c10 */ *(u32*)(rsp) = edi;
    /* b9c13 */ fn_8aab0(a0, a1, a2, a3, a4, a5);
    /* b9c18 */ r15d = eax;
    /* b9c1b */ /* test al, al */
    /* b9c1d */ if (((al & al) != 0)) goto L_ext_b9cb3; /* outside */
    /* b9c23 */ eax = ebx;
    /* b9c25 */ edi = *(u32*)(rsp);
    /* b9c28 */ eax >>= 0x5;
    /* b9c2b */ eax &= 0x1;
    /* b9c2e */ /* cmp *(u8*)(rsp + 0x13), 0x0 */
    /* b9c33 */ if ((*(u8*)(rsp + 0x13) == 0x0)) eax = r15d;
    /* b9c37 */ /* test bl, 0x40 */
    /* b9c3a */ if (((bl & 0x40) != 0)) goto L_ext_b9c40; /* outside */
    /* b9c3c */ /* test al, al */
    /* b9c3e */ if (((al & al) == 0)) goto L_ext_b9cae; /* outside */
    /* b9c40 */ dl = *(u8*)(r13 + 0x20FC);
    /* b9c47 */ /* test dl, dl */
    /* b9c49 */ if (((dl & dl) != 0)) goto L_ext_b9cae; /* outside */
    /* b9c4b */ r14d ^= r14d;
    /* b9c4e */ /* ebx, 8 */
    /* b9c52 */ if (/* ae */ flags) goto L_ext_b9c72; /* outside */
    /* b9c54 */ rax = (s32)edi;
    /* b9c57 */ r14b = *(u8*)(r13 rax + 0xB36);
    /* b9c5f */ /* test r14b, r14b */
    /* b9c62 */ if (((r14b & r14b) == 0)) goto L_ext_b9c72; /* outside */
    /* b9c64 */ /* cmp *(u16*)(r13 rax * 2 + 0xB2C), 0x2 */
    /* b9c6e */ r14b = ((*(u16*)(r13 rax * 2 + 0xB2C) == 0x2) ? 1 : 0); /* sete */
    /* b9c72 */ /* test *(u8*)(rsp + 0xC), 0x8 */
    /* b9c77 */ if (((*(u8*)(rsp + 0xC) & 0x8) == 0)) goto L_ext_b9c8e; /* outside */
    /* b9c79 */ rax = (s32)edi;
    /* b9c7c */ xmm0 = *(f32*)(r13 rax * 4 + 0xB88);
    /* b9c86 */ /* asm: xmm0, dword ptr [r13 + 0x7c] */
    /* b9c8b */ dl = (/* ae */ flags ? 1 : 0); /* setae */
    /* b9c8e */ esi = *(u32*)(rsp + 0x14);
    /* b9c92 */ edi += 0x290;
    /* b9c98 */ *(u8*)(rsp) = dl;
    /* b9c9b */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* b9ca0 */ r14d |= *(u32*)(rsp);
    /* b9ca4 */ r14d ^= 0x1;
    /* b9ca8 */ r14d &= eax;
    /* b9cab */ r12d |= r14d;
    /* b9cae */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* b9cb3 */ /* ebx, 0x12 */
    /* b9cb7 */ if (/* b */ flags) goto L_ext_b9ce6; /* outside */
    /* b9cb9 */ /* cmp *(u8*)(r13 + 0x5D), 0x0 */
    /* b9cbe */ if ((*(u8*)(r13 + 0x5D) == 0x0)) goto L_ext_b9ce6; /* outside */
    /* b9cc0 */ *(u8*)(r13 + 0x1EE0) = 0x0;
    /* b9cc8 */ goto L_ext_b9ce6;
    /* b9cca */ eax -= 0x2;
    /* b9ccd */ /* cmp eax, 0x1 */
    /* b9cd0 */ if (((u32)eax > (u32)0x1)) goto L_ext_b9ce6; /* outside */
    /* b9cd2 */ r15b = 0x1;
    /* b9cd5 */ /* cmp *(u32*)(r13 + 0x1EFC), ebp */
    /* b9cdc */ if ((*(u32*)(r13 + 0x1EFC) == ebp)) goto L_ext_b9ce6; /* outside */
    /* b9cde */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* b9ce3 */ r15d ^= r15d;
    /* b9ce6 */ /* test r12b, r12b */
    /* b9ce9 */ if (((r12b & r12b) == 0)) goto L_ext_b9cf3; /* outside */
    /* b9ceb */ *(u8*)(r13 + 0x1413) = 0x1;
    /* b9cf3 */ /* cmp *(u64*)(rsp + 0x20), 0x0 */
    /* b9cf9 */ if ((*(u64*)(rsp + 0x20) == 0x0)) goto L_ext_b9d10; /* outside */
    /* b9cfb */ /* cmp *(u32*)(r13 + 0x1F18), ebp */
    /* b9d02 */ rcx = *(u64*)(rsp + 0x20);
    /* b9d07 */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* b9d0a */ al |= *(u8*)(rsp + 0x13);
    /* b9d0e */ *(u8*)(rcx) = al;
    /* b9d10 */ /* cmp *(u64*)(rsp + 0x28), 0x0 */
    /* b9d16 */ if ((*(u64*)(rsp + 0x28) == 0x0)) goto L_ext_b9d20; /* outside */
    /* b9d18 */ rax = *(u64*)(rsp + 0x28);
    /* b9d1d */ *(u8*)(rax) = r15b;
    /* b9d20 */ rsp += 0x48;
    /* b9d24 */ eax = r12d;
    /* b9d27 */ pop(rbx);
    /* b9d28 */ pop(rbp);
    /* b9d29 */ pop(r12);
    /* b9d2b */ pop(r13);
    /* b9d2d */ pop(r14);
    /* b9d2f */ pop(r15);
    /* b9d31 */ return rax;
}
