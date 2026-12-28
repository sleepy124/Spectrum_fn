// fn_68750_spread_hook_ranged_class_unavailable
// address 0x68750  size 0x198  instructions 512
// callers: fn_6a9d0, fn_70120_loaded_config_02d, fn_dc8f0_press_controller_keyboard_key
// calls:   fn_6de11, fn_6dee6, fn_6f23e, fn_6f260, fn_6f366
// str 0x3d8c4 "r.ScreenPercentage"
// str 0x73c94 "FortWeaponRanged"
// str 0x73ca5 "Spread hook or ranged class unavailable; No bullet spread stays OFF."
// str 0x73cea "Pickaxe timing hook unavailable; speed mod stays OFF."
// str 0x73d20 "Aim hook failed; mode unchanged."
// global g_3d810 (width 8)
// global g_3d89c (width 8)
// global g_3d8b0 (width 8)
// global g_3d8d8 (width 8)
// global g_74430 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_68750_spread_hook_ranged_class_unavailable(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 68750 */ push(r15);
    /* 68752 */ push(r14);
    /* 68754 */ push(r13);
    /* 68756 */ push(r12);
    /* 68758 */ r12d = esi;
    /* 6875b */ push(rbp);
    /* 6875c */ ebp = edi;
    /* 6875e */ push(rbx);
    /* 6875f */ rsp -= 0x18;
    /* 68763 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 68768 */ /* asm: rbx, rax */
    /* 6876a */ /* cmp edi, 0xA9 */
    /* 68770 */ if ((edi != 0xA9)) goto L_68856;
    /* 68776 */ /* cmp *(u32*)(rbx + 0xF9F0), 0x0 */
    /* 6877d */ if ((*(u32*)(rbx + 0xF9F0) != 0x0)) goto L_ext_688e8; /* outside */
    /* 68783 */ rdi = *(u64*)(rbx + 0xFA48);
    /* 6878a */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6878f */ /* test eax, eax */
    /* 68791 */ if (((eax & eax) != 0)) goto L_687b0;
    /* 68793 */ rdi = (u64)&str_73c94; /* "FortWeaponRanged" */
    /* 6879a */ rax = (u64)&g_3d810;
    /* 687a1 */ rax -= 0x2A930;
    /* 687a7 */ call rax;
    /* 687a9 */ *(u64*)(rbx + 0xFA48) = rax;

    L_687b0:
    /* 687b0 */ rdi = *(u64*)(rbx + 0xFA48);
    /* 687b7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 687bc */ /* test eax, eax */
    /* 687be */ if (((eax & eax) == 0)) goto L_68829;
    /* 687c0 */ /* cmp *(u64*)(rbx + 0xFA40), 0x0 */
    /* 687c8 */ if ((*(u64*)(rbx + 0xFA40) != 0x0)) goto L_ext_688e8; /* outside */
    /* 687ce */ fn_6dee6(a0, a1, a2, a3, a4, a5);
    /* 687d3 */ /* test eax, eax */
    /* 687d5 */ if (((eax & eax) == 0)) goto L_68829;
    /* 687d7 */ r13 = (u64)&g_3d810;
    /* 687de */ esi ^= esi;
    /* 687e0 */ rax = (u64)(r13 - 0x21E80);
    /* 687e7 */ rdi = (u64)(rbx + 0xF9F4);
    /* 687ee */ r13 -= 0x223A0;
    /* 687f5 */ call rax;
    /* 687f7 */ rax = *(u64*)(r13 + 0x2D2B0);
    /* 687fe */ rdi = (u64)(rbx + 0xF9F4);
    /* 68805 */ r14 = (u64)&g_3d8d8;
    /* 6880c */ rsi = (u64)(rax + 0x8F1BF68);
    /* 68813 */ rdx = r14;
    /* 68816 */ call r13;
    /* 68819 */ *(u64*)(rbx + 0xFA40) = rax;
    /* 68820 */ /* test rax, rax */
    /* 68823 */ if (((rax & rax) != 0)) goto L_ext_688e8; /* outside */

    L_68829:
    /* 68829 */ rsp += 0x18;
    /* 6882d */ edx = 0x80;
    /* 68832 */ rsi = (u64)&str_73ca5; /* "Spread hook or ranged class unavailable;" */
    /* 68839 */ pop(rbx);
    /* 6883a */ pop(rbp);
    /* 6883b */ rdi = (u64)&g_3d810;
    /* 68842 */ pop(r12);
    /* 68844 */ rdi += 0xBB80;
    /* 6884b */ pop(r13);
    /* 6884d */ pop(r14);
    /* 6884f */ pop(r15);
    /* 68851 */ return fn_6f260(a0, a1, a2, a3, a4, a5); /* tail */

    L_68856:
    /* 68856 */ /* cmp edi, 0xA6 */
    /* 6885c */ if ((edi != 0xA6)) goto L_ext_688e8; /* outside */
    /* 68862 */ /* cmp *(u32*)(rbx + 0xF8E0), 0x0 */
    /* 68869 */ if ((*(u32*)(rbx + 0xF8E0) != 0x0)) goto L_ext_688e8; /* outside */
    /* 6886b */ /* cmp *(u64*)(rbx + 0xF938), 0x0 */
    /* 68873 */ if ((*(u64*)(rbx + 0xF938) != 0x0)) goto L_ext_688e8; /* outside */
    /* 68875 */ r13 = (u64)&g_3d810;
    /* 6887c */ esi ^= esi;
    /* 6887e */ rax = (u64)(r13 - 0x21E80);
    /* 68885 */ rdi = (u64)(rbx + 0xF8F0);
    /* 6888c */ call rax;
    /* 6888e */ rax = *(u64*)(r13 + 0xAF10);
    /* 68895 */ rdi = (u64)(rbx + 0xF8F0);
    /* 6889c */ r15 = (u64)&str_3d8c4; /* "r.ScreenPercentage" */
    /* 688a3 */ rsi = (u64)(rax + 0x8EC21E0);
    /* 688aa */ rdx = r15;
    /* 688ad */ rax = (u64)(r13 - 0x223A0);
    /* 688b4 */ call rax;
    /* 688b6 */ *(u64*)(rbx + 0xF938) = rax;
    /* 688bd */ /* test rax, rax */
    /* 688c0 */ if (((rax & rax) != 0)) goto L_ext_688e8; /* outside */
    /* 688c2 */ rdi = (u64)(r13 + 0xBB80);
    /* 688c9 */ edx = 0x80;
    /* 688ce */ rsi = (u64)&str_73cea; /* "Pickaxe timing hook unavailable; speed m" */
    /* 688d5 */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 688da */ /* cmp *(u64*)(rbx + 0xF938), 0x0 */
    /* 688e2 */ if ((*(u64*)(rbx + 0xF938) == 0x0)) goto L_ext_68ee2; /* outside */
    /* 688e8 */ edi = ebp;
    /* 688ea */ fn_6de11(a0, a1, a2, a3, a4, a5);
    /* 688ef */ /* test rax, rax */
    /* 688f2 */ if (((rax & rax) == 0)) goto L_ext_68920; /* outside */
    /* 688f4 */ *(u32*)(rax) ^= 0x1;
    /* 688f7 */ if (/* e */ flags) goto L_ext_68907; /* outside */
    /* 688f9 */ /* cmp ebp, 0x76 */
    /* 688fc */ if ((ebp != 0x76)) goto L_ext_68907; /* outside */
    /* 688fe */ *(u32*)(rbx + 0xF8AC) &= 0x0;
    /* 68905 */ goto L_ext_68913;
    /* 68907 */ ebp -= 0x76;
    /* 6890a */ ebp &= 0xFFFFFFFD;
    /* 6890d */ if (/* ne */ flags) goto L_ext_68ee2; /* outside */
    /* 68913 */ *(u64*)(rbx + 0xAD90) &= 0x0;
    /* 6891b */ goto L_ext_68ee2;
    /* 68920 */ /* cmp ebp, 0xA1 */
    /* 68926 */ if ((ebp != 0xA1)) goto L_ext_6893f; /* outside */
    /* 68928 */ /* cmp *(u32*)(rbx + 0x28), 0x1 */
    /* 6892c */ eax = 0x2B54;
    /* 68931 */ /* asm: rax, -1 */
    /* 68935 */ *(u32*)(rbx rax * 4 + 0x4) ^= 0x1;
    /* 6893a */ goto L_ext_68bef;
    /* 6893f */ /* cmp ebp, 0xA3 */
    /* 68945 */ if ((ebp != 0xA3)) goto L_ext_68963; /* outside */
    /* 68947 */ eax = *(u32*)(rbx + 0xF8B4);
    /* 6894d */ push(0x3);
    /* 6894f */ pop(rcx);
    /* 68950 */ eax = (u64)(rax r12 + 0x3);
    /* 68955 */ /* sign extend for idiv */
    /* 68956 */ /* rax = rdx:rax s/ ecx */
    /* 68958 */ *(u32*)(rbx + 0xF8B4) = edx;
    /* 6895e */ goto L_ext_68bef;
    /* 68963 */ /* cmp ebp, 0xA4 */
    /* 68969 */ if ((ebp != 0xA4)) goto L_ext_68988; /* outside */
    /* 6896b */ eax = *(u32*)(rbx + 0xF8B8);
    /* 68971 */ eax += r12d;
    /* 68974 */ /* cmp eax, 0xA */
    /* 68977 */ if (((s32)eax <= (s32)0xA)) goto L_ext_689d2; /* outside */
    /* 68979 */ *(u32*)(rbx + 0xF8B8) = 0xA;
    /* 68983 */ goto L_ext_68bef;
    /* 68988 */ /* cmp ebp, 0xA7 */
    /* 6898e */ if ((ebp != 0xA7)) goto L_ext_689b1; /* outside */
    /* 68990 */ eax = *(u32*)(rbx + 0xF8E4);
    /* 68996 */ eax += r12d;
    /* 68999 */ /* cmp eax, 0x14 */
    /* 6899c */ if (((s32)eax <= (s32)0x14)) goto L_ext_68a23; /* outside */
    /* 689a2 */ *(u32*)(rbx + 0xF8E4) = 0x14;
    /* 689ac */ goto L_ext_68bef;
    /* 689b1 */ /* cmp ebp, 0x65 */
    /* 689b4 */ if ((ebp != 0x65)) goto L_ext_689e5; /* outside */
    /* 689b6 */ eax = *(u32*)(rbx + 0xCC);
    /* 689bc */ push(0x4);
    /* 689be */ pop(rcx);
    /* 689bf */ eax = (u64)(rax r12 + 0x4);
    /* 689c4 */ /* sign extend for idiv */
    /* 689c5 */ /* rax = rdx:rax s/ ecx */
    /* 689c7 */ *(u32*)(rbx + 0xCC) = edx;
    /* 689cd */ goto L_ext_68bef;
    /* 689d2 */ push(0x1);
    /* 689d4 */ /* test eax, eax */
    /* 689d6 */ pop(rdx);
    /* 689d7 */ if (((eax & eax) /* le */)) eax = edx;
    /* 689da */ *(u32*)(rbx + 0xF8B8) = eax;
    /* 689e0 */ goto L_ext_68bef;
    /* 689e5 */ /* cmp ebp, 0x68 */
    /* 689e8 */ if ((ebp != 0x68)) goto L_ext_68a36; /* outside */
    /* 689ea */ /* asm: eax, r12d, 0x32 */
    /* 689ee */ xmm2 = 0;
    /* 689f1 */ /* asm: xmm1, eax */
    /* 689f5 */ /* asm: xmm1, qword ptr [rbx + 0xe0] */
    /* 689fd */ xmm0 = xmm1;
    /* 68a00 */ /* asm: xmm0, xmm2 */
    /* 68a05 */ /* asm: xmm0, xmm1 */
    /* 68a08 */ xmm1 = *(f64*)(g_74430);
    /* 68a10 */ /* asm: xmm0, xmm1 */
    /* 68a14 */ if (/* be */ flags) goto L_ext_68a6f; /* outside */
    /* 68a16 */ *(f64*)(rbx + 0xE0) = xmm1;
    /* 68a1e */ goto L_ext_68bef;
    /* 68a23 */ push(0x4);
    /* 68a25 */ pop(rdx);
    /* 68a26 */ /* cmp eax, edx */
    /* 68a28 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* 68a2b */ *(u32*)(rbx + 0xF8E4) = eax;
    /* 68a31 */ goto L_ext_68bef;
    /* 68a36 */ /* cmp ebp, 0x69 */
    /* 68a39 */ if ((ebp != 0x69)) goto L_ext_68a51; /* outside */
    /* 68a3b */ eax = *(u32*)(rbx + 0x1C);
    /* 68a3e */ push(0x3);
    /* 68a40 */ pop(rcx);
    /* 68a41 */ eax = (u64)(rax r12 + 0x3);
    /* 68a46 */ /* sign extend for idiv */
    /* 68a47 */ /* rax = rdx:rax s/ ecx */
    /* 68a49 */ *(u32*)(rbx + 0x1C) = edx;
    /* 68a4c */ goto L_ext_68bef;
    /* 68a51 */ /* cmp ebp, 0x6A */
    /* 68a54 */ if ((ebp != 0x6A)) goto L_ext_68a7c; /* outside */
    /* 68a56 */ eax = *(u32*)(rbx + 0x20);
    /* 68a59 */ push(0x5);
    /* 68a5b */ pop(rcx);
    /* 68a5c */ eax = (u64)(rax r12 + 0x5);
    /* 68a61 */ /* sign extend for idiv */
    /* 68a62 */ /* rax = rdx:rax s/ ecx */
    /* 68a64 */ *(u32*)(rbx + 0x20) = edx;
    /* 68a67 */ push(0x6A);
    /* 68a69 */ pop(rcx);
    /* 68a6a */ goto L_ext_68c6e;
    /* 68a6f */ *(f64*)(rbx + 0xE0) = xmm0;
    /* 68a77 */ goto L_ext_68bef;
    /* 68a7c */ /* cmp ebp, 0x6C */
    /* 68a7f */ if ((ebp != 0x6C)) goto L_ext_68b80; /* outside */
    /* 68a85 */ r14d = *(u32*)(rbx + 0x28);
    /* 68a89 */ /* test r14d, r14d */
    /* 68a8c */ if (((r14d & r14d) != 0)) goto L_ext_68b4c; /* outside */
    /* 68a92 */ /* cmp *(u64*)(rbx + 0x130), 0x0 */
    /* 68a9a */ if ((*(u64*)(rbx + 0x130) != 0x0)) goto L_ext_68ae7; /* outside */
    /* 68a9c */ r13 = (u64)&g_3d810;
    /* 68aa3 */ esi ^= esi;
    /* 68aa5 */ rax = (u64)(r13 - 0x21E80);
    /* 68aac */ rdi = (u64)(rbx + 0xE8);
    /* 68ab3 */ r13 -= 0x223A0;
    /* 68aba */ call rax;
    /* 68abc */ rax = *(u64*)(r13 + 0x2D2B0);
    /* 68ac3 */ rdi = (u64)(rbx + 0xE8);
    /* 68aca */ rdx = (u64)&g_3d89c;
    /* 68ad1 */ rsi = (u64)(rax + 0x8EDDD80);
    /* 68ad8 */ call r13;
    /* 68adb */ *(u64*)(rbx + 0x130) = rax;
    /* 68ae2 */ /* test rax, rax */
    /* 68ae5 */ if (((rax & rax) == 0)) goto L_ext_68b5c; /* outside */
    /* 68ae7 */ /* cmp *(u64*)(rbx + 0xAD48), 0x0 */
    /* 68aef */ if ((*(u64*)(rbx + 0xAD48) != 0x0)) goto L_ext_68b4c; /* outside */
    /* 68af1 */ rdi = (u64)(rbx + 0xAD00);
    /* 68af8 */ esi ^= esi;
    /* 68afa */ r13 = (u64)&g_3d810;
    /* 68b01 */ *(u64*)(rsp + 0x8) = rdi;
    /* 68b06 */ rax = (u64)(r13 - 0x21E80);
    /* 68b0d */ r13 -= 0x223A0;
    /* 68b14 */ call rax;
    /* 68b16 */ rax = *(u64*)(r13 + 0x2D2B0);
    /* 68b1d */ rdi = *(u64*)(rsp + 0x8);
    /* 68b22 */ r15 = (u64)&g_3d8b0;
    /* 68b29 */ rsi = (u64)(rax + 0x8EDDEDA);
    /* 68b30 */ rdx = r15;
    /* 68b33 */ call r13;
    /* 68b36 */ *(u64*)(rbx + 0xAD48) = rax;
    /* 68b3d */ /* cmp *(u64*)(rbx + 0x130), 0x0 */
    /* 68b45 */ if ((*(u64*)(rbx + 0x130) == 0x0)) goto L_ext_68b5c; /* outside */
    /* 68b47 */ /* test rax, rax */
    /* 68b4a */ if (((rax & rax) == 0)) goto L_ext_68b5c; /* outside */
    /* 68b4c */ eax ^= eax;
    /* 68b4e */ /* test r14d, r14d */
    /* 68b51 */ al = (((r14d & r14d) == 0) ? 1 : 0); /* sete */
    /* 68b54 */ *(u32*)(rbx + 0x28) = eax;
    /* 68b57 */ goto L_ext_68c39;
    /* 68b5c */ rdi = (u64)&g_3d810;
    /* 68b63 */ edx = 0x80;
    /* 68b68 */ rdi += 0xBB80;
    /* 68b6f */ rsi = (u64)&str_73d20; /* "Aim hook failed; mode unchanged." */
    /* 68b76 */ fn_6f260(a0, a1, a2, a3, a4, a5);
    /* 68b7b */ goto L_ext_68c39;
    /* 68b80 */ /* cmp ebp, 0x6F */
    /* 68b83 */ if ((ebp != 0x6F)) goto L_ext_68ba8; /* outside */
    /* 68b85 */ eax = (u64)(r12 r12 * 4);
    /* 68b89 */ eax += *(u32*)(rbx + 0x140);
    /* 68b8f */ /* cmp eax, 0x8C */
    /* 68b94 */ if (((s32)eax <= (s32)0x8C)) goto L_ext_68bdf; /* outside */
    /* 68b96 */ *(u32*)(rbx + 0x140) = 0x8C;
    /* 68ba0 */ push(0x6F);
    /* 68ba2 */ pop(rcx);
    /* 68ba3 */ goto L_ext_68c6e;
    /* 68ba8 */ /* cmp ebp, 0x71 */
    /* 68bab */ if ((ebp != 0x71)) goto L_ext_68bef; /* outside */
    /* 68bad */ /* asm: eax, r12d, 0x32 */
    /* 68bb1 */ eax += *(u32*)(rbx + 0x19C);
    /* 68bb7 */ /* cmp eax, 0x7D0 */
    /* 68bbc */ if (((s32)eax > (s32)0x7D0)) goto L_ext_68bd3; /* outside */
    /* 68bbe */ edx ^= edx;
    /* 68bc0 */ /* test eax, eax */
    /* 68bc2 */ if (((eax & eax) /* s */)) eax = edx;
    /* 68bc5 */ *(u32*)(rbx + 0x19C) = eax;
    /* 68bcb */ push(0x71);
    /* 68bcd */ pop(rcx);
    /* 68bce */ goto L_ext_68c6e;
    /* 68bd3 */ *(u32*)(rbx + 0x19C) = 0x7D0;
    /* 68bdd */ goto L_ext_68bcb;
    /* 68bdf */ push(0x3C);
    /* 68be1 */ pop(rdx);
    /* 68be2 */ /* cmp eax, edx */
    /* 68be4 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* 68be7 */ *(u32*)(rbx + 0x140) = eax;
    /* 68bed */ goto L_ext_68ba0;
    /* 68bef */ eax = (u64)(rbp - 0x73);
    /* 68bf2 */ ecx = ebp;
    /* 68bf4 */ /* cmp eax, 0x1 */
    /* 68bf7 */ if (((u32)eax > (u32)0x1)) goto L_ext_68c3e; /* outside */
    /* 68bf9 */ /* cmp ebp, 0x73 */
    /* 68bfc */ if ((ebp != 0x73)) goto L_ext_68c0d; /* outside */
    /* 68bfe */ eax = *(u32*)(rbx + 0x1A4);
    /* 68c04 */ rsi = (u64)(rbx + 0x1A4);
    /* 68c0b */ goto L_ext_68c1a;
    /* 68c0d */ eax = *(u32*)(rbx + 0x1A8);
    /* 68c13 */ rsi = (u64)(rbx + 0x1A8);
    /* 68c1a */ eax = (u64)(rax r12 + 0x7);
    /* 68c1f */ push(0x7);
    /* 68c21 */ pop(rdi);
    /* 68c22 */ /* sign extend for idiv */
    /* 68c23 */ /* rax = rdx:rax s/ edi */
    /* 68c25 */ *(u32*)(rsi) = edx;
    /* 68c27 */ *(u64*)(rbx + 0xAD90) &= 0x0;
    /* 68c2f */ *(u64*)(rbx + 0xACF0) &= 0x0;
    /* 68c37 */ goto L_ext_68c6e;
    /* 68c39 */ push(0x6C);
    /* 68c3b */ pop(rcx);
    /* 68c3c */ goto L_ext_68c6e;
    /* 68c3e */ /* cmp ebp, 0x75 */
    /* 68c41 */ if ((ebp != 0x75)) goto L_ext_68c6e; /* outside */
    /* 68c43 */ eax = *(u32*)(rbx + 0x1AC);
    /* 68c49 */ eax += r12d;
    /* 68c4c */ /* cmp eax, 0xA */
    /* 68c4f */ if (((s32)eax > (s32)0xA)) goto L_ext_68c61; /* outside */
    /* 68c51 */ push(0x1);
    /* 68c53 */ /* test eax, eax */
    /* 68c55 */ pop(rdx);
    /* 68c56 */ if (((eax & eax) /* le */)) eax = edx;
    /* 68c59 */ *(u32*)(rbx + 0x1AC) = eax;
    /* 68c5f */ goto L_ext_68c6b;
    /* 68c61 */ *(u32*)(rbx + 0x1AC) = 0xA;
    /* 68c6b */ push(0x75);
    /* 68c6d */ pop(rcx);
    /* 68c6e */ /* cmp ebp, 0x79 */
    /* 68c71 */ if ((ebp == 0x79)) goto L_ext_68c7d; /* outside */
    /* 68c73 */ /* cmp ebp, 0x7E */
    /* 68c76 */ if ((ebp != 0x7E)) goto L_ext_68cac; /* outside */
    /* 68c78 */ /* cmp ebp, 0x79 */
    /* 68c7b */ if ((ebp != 0x79)) goto L_ext_68c8c; /* outside */
    /* 68c7d */ eax = *(u32*)(rbx + 0x1BC);
    /* 68c83 */ rdx = (u64)(rbx + 0x1BC);
    /* 68c8a */ goto L_ext_68c99;
    /* 68c8c */ eax = *(u32*)(rbx + 0x1D0);
    /* 68c92 */ rdx = (u64)(rbx + 0x1D0);
    /* 68c99 */ eax += r12d;
    /* 68c9c */ /* cmp eax, 0xA */
    /* 68c9f */ if (((s32)eax <= (s32)0xA)) goto L_ext_68cf0; /* outside */
    /* 68ca1 */ *(u32*)(rdx) = 0xA;
    /* 68ca7 */ goto L_ext_68d52;
    /* 68cac */ /* cmp ebp, 0x7B */
    /* 68caf */ if ((ebp != 0x7B)) goto L_ext_68ccd; /* outside */
    /* 68cb1 */ eax = *(u32*)(rbx + 0x1C4);
    /* 68cb7 */ push(0x3);
    /* 68cb9 */ pop(rsi);
    /* 68cba */ eax = (u64)(rax r12 + 0x3);
    /* 68cbf */ /* sign extend for idiv */
    /* 68cc0 */ /* rax = rdx:rax s/ esi */
    /* 68cc2 */ *(u32*)(rbx + 0x1C4) = edx;
    /* 68cc8 */ goto L_ext_68e18;
    /* 68ccd */ /* cmp ebp, 0x7C */
    /* 68cd0 */ if ((ebp != 0x7C)) goto L_ext_68cfc; /* outside */
    /* 68cd2 */ eax = *(u32*)(rbx + 0x1C8);
    /* 68cd8 */ eax = (u64)(rax r12 * 2);
    /* 68cdc */ /* cmp eax, 0x20 */
    /* 68cdf */ if (((s32)eax <= (s32)0x20)) goto L_ext_68d3f; /* outside */
    /* 68ce1 */ *(u32*)(rbx + 0x1C8) = 0x20;
    /* 68ceb */ goto L_ext_68e18;
    /* 68cf0 */ push(0x1);
    /* 68cf2 */ /* test eax, eax */
    /* 68cf4 */ pop(rsi);
    /* 68cf5 */ if (((eax & eax) /* le */)) eax = esi;
    /* 68cf8 */ *(u32*)(rdx) = eax;
    /* 68cfa */ goto L_ext_68d52;
    /* 68cfc */ /* cmp ebp, 0x7D */
    /* 68cff */ if ((ebp != 0x7D)) goto L_ext_68d1e; /* outside */
    /* 68d01 */ eax = *(u32*)(rbx + 0x1CC);
    /* 68d07 */ eax += r12d;
    /* 68d0a */ /* cmp eax, 0x10 */
    /* 68d0d */ if (((s32)eax <= (s32)0x10)) goto L_ext_68d7a; /* outside */
    /* 68d0f */ *(u32*)(rbx + 0x1CC) = 0x10;
    /* 68d19 */ goto L_ext_68e18;
    /* 68d1e */ /* cmp ebp, 0x7F */
    /* 68d21 */ if ((ebp != 0x7F)) goto L_ext_68d52; /* outside */
    /* 68d23 */ eax = *(u32*)(rbx + 0x1D4);
    /* 68d29 */ push(0x8);
    /* 68d2b */ pop(rsi);
    /* 68d2c */ eax = (u64)(rax r12 + 0x8);
    /* 68d31 */ /* sign extend for idiv */
    /* 68d32 */ /* rax = rdx:rax s/ esi */
    /* 68d34 */ *(u32*)(rbx + 0x1D4) = edx;
    /* 68d3a */ goto L_ext_68e18;
    /* 68d3f */ push(0x2);
    /* 68d41 */ pop(rdx);
    /* 68d42 */ /* cmp eax, edx */
    /* 68d44 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* 68d47 */ *(u32*)(rbx + 0x1C8) = eax;
    /* 68d4d */ goto L_ext_68e18;
    /* 68d52 */ /* cmp ebp, 0x99 */
    /* 68d58 */ if ((ebp != 0x99)) goto L_ext_68d8c; /* outside */
    /* 68d5a */ /* asm: eax, r12d, 0x19 */
    /* 68d5e */ eax += *(u32*)(rbx + 0x6360);
    /* 68d64 */ /* cmp eax, 0x1F4 */
    /* 68d69 */ if (((s32)eax <= (s32)0x1F4)) goto L_ext_68dce; /* outside */
    /* 68d6b */ *(u32*)(rbx + 0x6360) = 0x1F4;
    /* 68d75 */ goto L_ext_68e18;
    /* 68d7a */ edx ^= edx;
    /* 68d7c */ /* test eax, eax */
    /* 68d7e */ if (((eax & eax) /* s */)) eax = edx;
    /* 68d81 */ *(u32*)(rbx + 0x1CC) = eax;
    /* 68d87 */ goto L_ext_68e18;
    /* 68d8c */ /* cmp ebp, 0x9D */
    /* 68d92 */ if ((ebp != 0x9D)) goto L_ext_68dad; /* outside */
    /* 68d94 */ eax = *(u32*)(rbx + 0x6370);
    /* 68d9a */ push(0x8);
    /* 68d9c */ pop(rsi);
    /* 68d9d */ eax = (u64)(rax r12 + 0x8);
    /* 68da2 */ /* sign extend for idiv */
    /* 68da3 */ /* rax = rdx:rax s/ esi */
    /* 68da5 */ *(u32*)(rbx + 0x6370) = edx;
    /* 68dab */ goto L_ext_68e18;
    /* 68dad */ /* cmp ebp, 0x80 */
    /* 68db3 */ if ((ebp != 0x80)) goto L_ext_68dde; /* outside */
    /* 68db5 */ eax = *(u32*)(rbx + 0x6210);
    /* 68dbb */ push(0x3);
    /* 68dbd */ pop(rsi);
    /* 68dbe */ eax = (u64)(rax r12 + 0x3);
    /* 68dc3 */ /* sign extend for idiv */
    /* 68dc4 */ /* rax = rdx:rax s/ esi */
    /* 68dc6 */ *(u32*)(rbx + 0x6210) = edx;
    /* 68dcc */ goto L_ext_68e18;
    /* 68dce */ push(0x19);
    /* 68dd0 */ pop(rdx);
    /* 68dd1 */ /* cmp eax, edx */
    /* 68dd3 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* 68dd6 */ *(u32*)(rbx + 0x6360) = eax;
    /* 68ddc */ goto L_ext_68e18;
    /* 68dde */ /* cmp ebp, 0x86 */
    /* 68de4 */ if ((ebp != 0x86)) goto L_ext_68e18; /* outside */
    /* 68de6 */ r12d += *(u32*)(rbx + 0x6228);
    /* 68ded */ /* cmp r12d, 0x6 */
    /* 68df1 */ if (((s32)r12d > (s32)0x6)) goto L_ext_68e09; /* outside */
    /* 68df3 */ push(0x2);
    /* 68df5 */ pop(rax);
    /* 68df6 */ /* cmp r12d, eax */
    /* 68df9 */ if (((s32)r12d < (s32)eax)) r12d = eax;
    /* 68dfd */ *(u32*)(rbx + 0x6228) = r12d;
    /* 68e04 */ goto L_ext_68ee2;
    /* 68e09 */ *(u32*)(rbx + 0x6228) = 0x6;
    /* 68e13 */ goto L_ext_68ee2;
    /* 68e18 */ ecx -= 0x87;
    /* 68e1e */ /* cmp ecx, 0xE */
    /* 68e21 */ if (((u32)ecx > (u32)0xE)) goto L_ext_68ee2; /* outside */
    /* 68e27 */ rax = (s32)ebp;
    /* 68e2a */ rsi = (u64)(rbx rax * 4 + 0x609C);
    /* 68e32 */ edi = *(u32*)(rsi);
    /* 68e34 */ /* cmp ebp, 0x8A */
    /* 68e3a */ if ((ebp == 0x8A)) goto L_ext_68ea6; /* outside */
    /* 68e3c */ if (/* g */ flags) goto L_ext_68e60; /* outside */
    /* 68e3e */ /* cmp ebp, 0x88 */
    /* 68e44 */ if ((ebp == 0x88)) goto L_ext_68eb1; /* outside */
    /* 68e46 */ /* cmp ebp, 0x89 */
    /* 68e4c */ if ((ebp == 0x89)) goto L_ext_68e8f; /* outside */
    /* 68e4e */ /* cmp ebp, 0x87 */
    /* 68e54 */ if ((ebp != 0x87)) goto L_ext_68ec3; /* outside */
    /* 68e56 */ push(0x32);
    /* 68e58 */ edx = 0x82;
    /* 68e5d */ pop(rcx);
    /* 68e5e */ goto L_ext_68eac;
    /* 68e60 */ /* cmp ebp, 0x94 */
    /* 68e66 */ if ((ebp == 0x94)) goto L_ext_68e99; /* outside */
    /* 68e68 */ if (/* g */ flags) goto L_ext_68e7e; /* outside */
    /* 68e6a */ ebp -= 0x8B;
    /* 68e70 */ edx = 0x7D0;
    /* 68e75 */ ecx ^= ecx;
    /* 68e77 */ /* cmp ebp, 0x4 */
    /* 68e7a */ if (((u32)ebp <= (u32)0x4)) goto L_ext_68ebe; /* outside */
    /* 68e7c */ goto L_ext_68eca;
    /* 68e7e */ /* cmp ebp, 0x95 */
    /* 68e84 */ if ((ebp != 0x95)) goto L_ext_68ec3; /* outside */
    /* 68e86 */ edx = 0x3E8;
    /* 68e8b */ ecx ^= ecx;
    /* 68e8d */ goto L_ext_68ebe;
    /* 68e8f */ push(0x9);
    /* 68e91 */ eax = (u64)(rdi r12 + 0x9);
    /* 68e96 */ pop(rcx);
    /* 68e97 */ goto L_ext_68ea1;
    /* 68e99 */ push(0x8);
    /* 68e9b */ eax = (u64)(rdi r12 + 0x8);
    /* 68ea0 */ pop(rcx);
    /* 68ea1 */ /* sign extend for idiv */
    /* 68ea2 */ /* rax = rdx:rax s/ ecx */
    /* 68ea4 */ goto L_ext_68ee0;
    /* 68ea6 */ push(0x64);
    /* 68ea8 */ pop(rdx);
    /* 68ea9 */ push(0x14);
    /* 68eab */ pop(rcx);
    /* 68eac */ push(0x5);
    /* 68eae */ pop(rax);
    /* 68eaf */ goto L_ext_68ecd;
    /* 68eb1 */ push(0x50);
    /* 68eb3 */ edx = 0xB4;
    /* 68eb8 */ pop(rcx);
    /* 68eb9 */ push(0xA);
    /* 68ebb */ pop(rax);
    /* 68ebc */ goto L_ext_68ecd;
    /* 68ebe */ push(0x32);
    /* 68ec0 */ pop(rax);
    /* 68ec1 */ goto L_ext_68ecd;
    /* 68ec3 */ edx = 0x7D0;
    /* 68ec8 */ ecx ^= ecx;
    /* 68eca */ push(0x1);
    /* 68ecc */ pop(rax);
    /* 68ecd */ eax *= r12d;
    /* 68ed1 */ eax += edi;
    /* 68ed3 */ /* cmp eax, ecx */
    /* 68ed5 */ if (((s32)eax < (s32)ecx)) eax = ecx;
    /* 68ed8 */ /* cmp edx, eax */
    /* 68eda */ if (((s32)edx < (s32)eax)) goto L_ext_68ee0; /* outside */
    /* 68edc */ *(u32*)(rsi) = eax;
    /* 68ede */ goto L_ext_68ee2;
    /* 68ee0 */ *(u32*)(rsi) = edx;
    /* 68ee2 */ rsp += 0x18;
    /* 68ee6 */ pop(rbx);
    /* 68ee7 */ pop(rbp);
    /* 68ee8 */ pop(r12);
    /* 68eea */ pop(r13);
    /* 68eec */ pop(r14);
    /* 68eee */ pop(r15);
    /* 68ef0 */ return rax;
}
