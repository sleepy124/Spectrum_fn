// fn_9420_file_fortnitegame_plugins_gamefeatures_s
// address 0x9420  size 0x1ae  instructions 361
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_7090, fn_a7b0
// calls:   fn_11d30, fn_11db0_file_s_s_s_uplugin, fn_11e80_file_fortnitegame_plugins_gamefeatures_s, fn_15ab0, fn_15ac0, fn_15b20, fn_15b30, fn_15b80, fn_15ba0, fn_6200, fn_9420_file_fortnitegame_plugins_gamefeatures_s
// str 0x2d5d0 "file:../../../FortniteGame/Plugins/GameFeatures/SaveTheWorld/SaveTheWorld.uplugin"
// str 0x322cf "SaveTheWorld"
// str 0x32466 "SaveTheWorld needs SaveTheWorldRoot - loading that first"
// str 0x32e30 "asked GameFeatures to mount '%s' (Loaded, not activated)"
// str 0x336d2 "STW_"
// str 0x33d0f "SaveTheWorldRoot"
// str 0x33d20 "file:../../../FortniteGame/Plugins/GameFeatures/STW/%s/%s.uplugin"
// global g_11b10 (width 8)
// global g_11b20 (width 8)
// global g_3b350 (width 8)
// global g_3b358 (width 8)
// global g_3bb5e (width 8)
// global g_3bf25 (width 8)
// global g_3c220 (width 8)
// global g_3c38e (width 8)
// global g_3c397 (width 8)
// global g_3cb46 (width 8)
// global g_3d251 (width 8)
// global g_3d261 (width 8)
// global g_3e87d (width 8)
// global g_40104 (width 8)
// global g_403ed (width 8)
// global g_40414 (width 8)
// global g_40dc0 (width 8)
// global g_41820 (width 8)
// global g_4be60 (width 8)
// global g_4beb0 (width 8)
// global g_4bec0 (width 8)
// global g_4bff0 (width 8)
// global g_4bff8 (width 1)
// global g_4bff9 (width 1)
// global g_4c000 (width 8)
// global g_4c200 (width 8)
// global g_4c208 (width 4)
// global g_4c20c (width 4)
// global g_4c210 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9420_file_fortnitegame_plugins_gamefeatures_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 09420 */ push(rbp);
    /* 09421 */ rbp = rsp;
    /* 09424 */ rsp -= 0x2C0;
    /* 0942b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0942f */ *(u64*)(rbp - 0x18) = rsi;
    /* 09433 */ /* cmp *(u64*)(g_4be60), 0x0 */
    /* 0943b */ if ((*(u64*)(g_4be60) != 0x0)) goto L_9487;
    /* 0943d */ *(u32*)(rbp - 0x1C) = 0x0;

    L_9444:
    /* 09444 */ /* cmp *(u32*)(rbp - 0x1C), 0x28 */
    /* 09448 */ if (((s32)*(u32*)(rbp - 0x1C) >= (s32)0x28)) goto L_946b;
    /* 0944a */ rcx = (s32)*(u32*)(rbp - 0x1C);
    /* 0944e */ rax = (u64)&g_4beb0;
    /* 09455 */ rdx = (u64)&g_11b10;
    /* 0945c */ *(u64*)(rax rcx * 8) = rdx;
    /* 09460 */ eax = *(u32*)(rbp - 0x1C);
    /* 09463 */ eax += 0x1;
    /* 09466 */ *(u32*)(rbp - 0x1C) = eax;
    /* 09469 */ goto L_9444;

    L_946b:
    /* 0946b */ rax = (u64)&g_11b20;
    /* 09472 */ *(u64*)(g_4bec0) = rax;
    /* 09479 */ rax = (u64)&g_4beb0;
    /* 09480 */ *(u64*)(g_4be60) = rax;

    L_9487:
    /* 09487 */ rax = *(u64*)(rbp - 0x10);
    /* 0948b */ *(u64*)(g_4bff0) = rax;
    /* 09492 */ /* test *(u8*)(g_4bff8), 0x1 */
    /* 09499 */ if (((*(u8*)(g_4bff8) & 0x1) != 0)) goto L_94e0;
    /* 0949b */ rdi = *(u64*)(rbp - 0x18);
    /* 0949f */ rsi = (u64)&str_322cf; /* "SaveTheWorld" */
    /* 094a6 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 094ab */ /* cmp eax, 0x0 */
    /* 094ae */ if ((eax != 0x0)) goto L_94e0;
    /* 094b0 */ *(u8*)(g_4bff8) = 0x1;
    /* 094b7 */ rdi = *(u64*)(rbp - 0x10);
    /* 094bb */ rsi = (u64)&str_32466; /* "SaveTheWorld needs SaveTheWorldRoot - lo" */
    /* 094c2 */ al = 0x0;
    /* 094c4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 094c9 */ rdi = *(u64*)(rbp - 0x10);
    /* 094cd */ rsi = (u64)&str_33d0f; /* "SaveTheWorldRoot" */
    /* 094d4 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 094d9 */ *(u8*)(g_4bff8) = 0x0;

    L_94e0:
    /* 094e0 */ rdi = *(u64*)(rbp - 0x18);
    /* 094e4 */ esi = 0x3A;
    /* 094e9 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 094ee */ /* cmp rax, 0x0 */
    /* 094f2 */ if ((rax != 0x0)) goto L_9532;
    /* 094f4 */ rdi = *(u64*)(rbp - 0x18);
    /* 094f8 */ esi = 0x2F;
    /* 094fd */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 09502 */ /* cmp rax, 0x0 */
    /* 09506 */ if ((rax != 0x0)) goto L_9532;
    /* 09508 */ rdi = *(u64*)(rbp - 0x18);
    /* 0950c */ fn_11d30(a0, a1, a2, a3, a4, a5);
    /* 09511 */ *(u64*)(rbp - 0x128) = rax;
    /* 09518 */ /* cmp *(u64*)(rbp - 0x128), 0x0 */
    /* 09520 */ if ((*(u64*)(rbp - 0x128) == 0x0)) goto L_952d;
    /* 09522 */ rax = *(u64*)(rbp - 0x128);
    /* 09529 */ *(u64*)(rbp - 0x18) = rax;

    L_952d:
    /* 0952d */ goto L_ext_95db;

    L_9532:
    /* 09532 */ rdi = *(u64*)(rbp - 0x18);
    /* 09536 */ esi = 0x3A;
    /* 0953b */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 09540 */ /* cmp rax, 0x0 */
    /* 09544 */ if ((rax != 0x0)) goto L_ext_95d9; /* outside */
    /* 0954a */ rdi = *(u64*)(rbp - 0x18);
    /* 0954e */ rsi = (u64)&g_3c38e;
    /* 09555 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0955a */ /* cmp rax, 0x0 */
    /* 0955e */ if ((rax == 0x0)) goto L_95b9;
    /* 09560 */ rax = (u64)(rbp - 0x120);
    /* 09567 */ *(u64*)(rbp - 0x2A8) = rax;
    /* 0956e */ rax = *(u64*)(rbp - 0x18);
    /* 09572 */ eax = (s8)*(u8*)(rax);
    /* 09575 */ /* cmp eax, 0x2F */
    /* 09578 */ if ((eax != 0x2F)) goto L_958b;
    /* 0957a */ rax = *(u64*)(rbp - 0x18);
    /* 0957e */ rax += 0x1;
    /* 09582 */ *(u64*)(rbp - 0x2B0) = rax;
    /* 09589 */ goto L_9596;

    L_958b:
    /* 0958b */ rax = *(u64*)(rbp - 0x18);
    /* 0958f */ *(u64*)(rbp - 0x2B0) = rax;

    L_9596:
    /* 09596 */ rdi = *(u64*)(rbp - 0x2A8);
    /* 0959d */ rcx = *(u64*)(rbp - 0x2B0);
    /* 095a4 */ esi = 0x100;
    /* 095a9 */ rdx = (u64)&g_3bb5e;
    /* 095b0 */ al = 0x0;
    /* 095b2 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 095b7 */ goto L_ext_95ce;

    L_95b9:
    /* 095b9 */ rdi = *(u64*)(rbp - 0x18);
    /* 095bd */ rsi = (u64)(rbp - 0x120);
    /* 095c4 */ edx = 0x100;
    /* 095c9 */ fn_11db0_file_s_s_s_uplugin(a0, a1, a2, a3, a4, a5);
    /* 095ce */ rax = (u64)(rbp - 0x120);
    /* 095d5 */ *(u64*)(rbp - 0x18) = rax;
    /* 095d9 */ goto L_ext_95db;
    /* 095db */ *(u8*)(g_4bff9) = 0x0;
    /* 095e2 */ *(u32*)(rbp - 0x12C) = 0x0;
    /* 095ec */ rax = *(u64*)(rbp - 0x18);
    /* 095f0 */ rcx = (s32)*(u32*)(rbp - 0x12C);
    /* 095f7 */ ecx = (s8)*(u8*)(rax rcx);
    /* 095fb */ eax ^= eax;
    /* 095fd */ /* cmp ecx, 0x0 */
    /* 09600 */ *(u8*)(rbp - 0x2B1) = al;
    /* 09606 */ if (/* e */ flags) goto L_ext_961b; /* outside */
    /* 09608 */ /* cmp *(u32*)(rbp - 0x12C), 0xFF */
    /* 09612 */ al = (((s32)*(u32*)(rbp - 0x12C) < (s32)0xFF) ? 1 : 0); /* setl */
    /* 09615 */ *(u8*)(rbp - 0x2B1) = al;
    /* 0961b */ al = *(u8*)(rbp - 0x2B1);
    /* 09621 */ /* test al, 0x1 */
    /* 09623 */ if (((al & 0x1) != 0)) goto L_ext_9627; /* outside */
    /* 09625 */ goto L_ext_965c;
    /* 09627 */ rax = *(u64*)(rbp - 0x18);
    /* 0962b */ rcx = (s32)*(u32*)(rbp - 0x12C);
    /* 09632 */ eax = (u8)*(u8*)(rax rcx);
    /* 09636 */ dx = ax;
    /* 09639 */ rcx = (s32)*(u32*)(rbp - 0x12C);
    /* 09640 */ rax = (u64)&g_4c000;
    /* 09647 */ *(u16*)(rax rcx * 2) = dx;
    /* 0964b */ eax = *(u32*)(rbp - 0x12C);
    /* 09651 */ eax += 0x1;
    /* 09654 */ *(u32*)(rbp - 0x12C) = eax;
    /* 0965a */ goto L_ext_95ec;
    /* 0965c */ rcx = (s32)*(u32*)(rbp - 0x12C);
    /* 09663 */ rax = (u64)&g_4c000;
    /* 0966a */ *(u16*)(rax rcx * 2) = 0x0;
    /* 09670 */ rax = (u64)&g_4c000;
    /* 09677 */ *(u64*)(g_4c200) = rax;
    /* 0967e */ eax = *(u32*)(rbp - 0x12C);
    /* 09684 */ eax += 0x1;
    /* 09687 */ *(u32*)(g_4c208) = eax;
    /* 0968d */ eax = *(u32*)(rbp - 0x12C);
    /* 09693 */ eax += 0x1;
    /* 09696 */ *(u32*)(g_4c20c) = eax;
    /* 0969c */ rax = *(u64*)(g_3b350);
    /* 096a3 */ *(u64*)(rbp - 0x140) = rax;
    /* 096aa */ rax = *(u64*)(g_3b358);
    /* 096b1 */ *(u64*)(rbp - 0x138) = rax;
    /* 096b8 */ rax = *(u64*)(g_41820);
    /* 096bf */ rax += *(u64*)(g_40dc0);
    /* 096c6 */ rdi = (u64)(rbp - 0x140);
    /* 096cd */ rsi = (u64)&g_4be60;
    /* 096d4 */ call rax;
    /* 096d6 */ /* test *(u8*)(g_4bff9), 0x1 */
    /* 096dd */ if (((*(u8*)(g_4bff9) & 0x1) == 0)) goto L_ext_9a92; /* outside */
    /* 096e3 */ /* test *(u8*)(g_4c210), 0x1 */
    /* 096ea */ if (((*(u8*)(g_4c210) & 0x1) != 0)) goto L_ext_9a92; /* outside */
    /* 096f0 */ rdi = *(u64*)(rbp - 0x18);
    /* 096f4 */ esi = 0x3A;
    /* 096f9 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 096fe */ /* cmp rax, 0x0 */
    /* 09702 */ if ((rax != 0x0)) goto L_ext_9a92; /* outside */
    /* 09708 */ rdi = *(u64*)(rbp - 0x18);
    /* 0970c */ esi = 0x2F;
    /* 09711 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 09716 */ /* cmp rax, 0x0 */
    /* 0971a */ if ((rax != 0x0)) goto L_ext_9a92; /* outside */
    /* 09720 */ rdi = *(u64*)(rbp - 0x18);
    /* 09724 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 09729 */ *(u64*)(rbp - 0x288) = rax;
    /* 09730 */ /* cmp *(u64*)(rbp - 0x288), 0x4 */
    /* 09738 */ if (((u64)*(u64*)(rbp - 0x288) < (u64)0x4)) goto L_ext_975e; /* outside */
    /* 0973a */ rdi = *(u64*)(rbp - 0x18);
    /* 0973e */ rdi += *(u64*)(rbp - 0x288);
    /* 09745 */ rdi += -0x4;
    /* 09749 */ rsi = (u64)&g_3cb46;
    /* 09750 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 09755 */ /* cmp eax, 0x0 */
    /* 09758 */ if ((eax == 0x0)) goto L_ext_97eb; /* outside */
    /* 0975e */ rdi = *(u64*)(rbp - 0x18);
    /* 09762 */ rsi = (u64)&str_322cf; /* "SaveTheWorld" */
    /* 09769 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0976e */ /* cmp eax, 0x0 */
    /* 09771 */ if ((eax == 0x0)) goto L_ext_97eb; /* outside */
    /* 09773 */ rdi = (u64)(rbp - 0x240);
    /* 0977a */ rcx = *(u64*)(rbp - 0x18);
    /* 0977e */ esi = 0x100;
    /* 09783 */ rdx = (u64)&g_3c397;
    /* 0978a */ al = 0x0;
    /* 0978c */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 09791 */ rdi = *(u64*)(rbp - 0x10);
    /* 09795 */ rdx = (u64)(rbp - 0x240);
    /* 0979c */ rsi = (u64)&g_403ed;
    /* 097a3 */ al = 0x0;
    /* 097a5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 097aa */ *(u8*)(g_4c210) = 0x1;
    /* 097b1 */ rdi = *(u64*)(rbp - 0x10);
    /* 097b5 */ rsi = (u64)(rbp - 0x240);
    /* 097bc */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 097c1 */ al &= 0x1;
    /* 097c3 */ *(u8*)(rbp - 0x289) = al;
    /* 097c9 */ *(u8*)(g_4c210) = 0x0;
    /* 097d0 */ /* test *(u8*)(g_4bff9), 0x1 */
    /* 097d7 */ if (((*(u8*)(g_4bff9) & 0x1) != 0)) goto L_ext_97e9; /* outside */
    /* 097d9 */ al = *(u8*)(rbp - 0x289);
    /* 097df */ al &= 0x1;
    /* 097e1 */ *(u8*)(rbp - 0x1) = al;
    /* 097e4 */ goto L_ext_9ace;
    /* 097e9 */ goto L_ext_97eb;
    /* 097eb */ rdi = *(u64*)(rbp - 0x18);
    /* 097ef */ rsi = (u64)&str_33d0f; /* "SaveTheWorldRoot" */
    /* 097f6 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 097fb */ /* cmp eax, 0x0 */
    /* 097fe */ if ((eax == 0x0)) goto L_ext_984e; /* outside */
    /* 09800 */ rdi = *(u64*)(rbp - 0x18);
    /* 09804 */ rsi = (u64)(rbp - 0x240);
    /* 0980b */ edx = 0x100;
    /* 09810 */ fn_11e80_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 09815 */ /* test al, 0x1 */
    /* 09817 */ if (((al & 0x1) != 0)) goto L_ext_981b; /* outside */
    /* 09819 */ goto L_ext_984e;
    /* 0981b */ rdi = *(u64*)(rbp - 0x10);
    /* 0981f */ rdx = (u64)(rbp - 0x240);
    /* 09826 */ rsi = (u64)&g_3d251;
    /* 0982d */ al = 0x0;
    /* 0982f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09834 */ rdi = *(u64*)(rbp - 0x10);
    /* 09838 */ rsi = (u64)(rbp - 0x240);
    /* 0983f */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 09844 */ al &= 0x1;
    /* 09846 */ *(u8*)(rbp - 0x1) = al;
    /* 09849 */ goto L_ext_9ace;
    /* 0984e */ rdi = *(u64*)(rbp - 0x18);
    /* 09852 */ rsi = (u64)&str_33d0f; /* "SaveTheWorldRoot" */
    /* 09859 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0985e */ /* cmp eax, 0x0 */
    /* 09861 */ if ((eax != 0x0)) goto L_ext_98b0; /* outside */
    /* 09863 */ rdi = (u64)(rbp - 0x240);
    /* 0986a */ esi = 0x100;
    /* 0986f */ rdx = (u64)&g_3e87d;
    /* 09876 */ al = 0x0;
    /* 09878 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0987d */ rdi = *(u64*)(rbp - 0x10);
    /* 09881 */ rdx = (u64)(rbp - 0x240);
    /* 09888 */ rsi = (u64)&g_40104;
    /* 0988f */ al = 0x0;
    /* 09891 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09896 */ rdi = *(u64*)(rbp - 0x10);
    /* 0989a */ rsi = (u64)(rbp - 0x240);
    /* 098a1 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 098a6 */ al &= 0x1;
    /* 098a8 */ *(u8*)(rbp - 0x1) = al;
    /* 098ab */ goto L_ext_9ace;
    /* 098b0 */ rdi = *(u64*)(rbp - 0x18);
    /* 098b4 */ rsi = (u64)&str_322cf; /* "SaveTheWorld" */
    /* 098bb */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 098c0 */ /* cmp eax, 0x0 */
    /* 098c3 */ if ((eax != 0x0)) goto L_ext_9912; /* outside */
    /* 098c5 */ rdi = (u64)(rbp - 0x240);
    /* 098cc */ esi = 0x100;
    /* 098d1 */ rdx = (u64)&str_2d5d0; /* "file:../../../FortniteGame/Plugins/GameF" */
    /* 098d8 */ al = 0x0;
    /* 098da */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 098df */ rdi = *(u64*)(rbp - 0x10);
    /* 098e3 */ rdx = (u64)(rbp - 0x240);
    /* 098ea */ rsi = (u64)&g_40104;
    /* 098f1 */ al = 0x0;
    /* 098f3 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 098f8 */ rdi = *(u64*)(rbp - 0x10);
    /* 098fc */ rsi = (u64)(rbp - 0x240);
    /* 09903 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 09908 */ al &= 0x1;
    /* 0990a */ *(u8*)(rbp - 0x1) = al;
    /* 0990d */ goto L_ext_9ace;
    /* 09912 */ rdi = *(u64*)(rbp - 0x18);
    /* 09916 */ rsi = (u64)&str_336d2; /* "STW_" */
    /* 0991d */ edx = 0x4;
    /* 09922 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 09927 */ /* cmp eax, 0x0 */
    /* 0992a */ if ((eax != 0x0)) goto L_ext_9981; /* outside */
    /* 0992c */ rdi = (u64)(rbp - 0x240);
    /* 09933 */ rcx = *(u64*)(rbp - 0x18);
    /* 09937 */ r8 = *(u64*)(rbp - 0x18);
    /* 0993b */ esi = 0x100;
    /* 09940 */ rdx = (u64)&str_33d20; /* "file:../../../FortniteGame/Plugins/GameF" */
    /* 09947 */ al = 0x0;
    /* 09949 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0994e */ rdi = *(u64*)(rbp - 0x10);
    /* 09952 */ rdx = (u64)(rbp - 0x240);
    /* 09959 */ rsi = (u64)&g_40104;
    /* 09960 */ al = 0x0;
    /* 09962 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09967 */ rdi = *(u64*)(rbp - 0x10);
    /* 0996b */ rsi = (u64)(rbp - 0x240);
    /* 09972 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 09977 */ al &= 0x1;
    /* 09979 */ *(u8*)(rbp - 0x1) = al;
    /* 0997c */ goto L_ext_9ace;
    /* 09981 */ rdi = (u64)(rbp - 0x280);
    /* 09988 */ rcx = *(u64*)(rbp - 0x18);
    /* 0998c */ esi = 0x40;
    /* 09991 */ rdx = (u64)&g_3c220;
    /* 09998 */ al = 0x0;
    /* 0999a */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0999f */ rdi = (u64)(rbp - 0x280);
    /* 099a6 */ esi = 0x5F;
    /* 099ab */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 099b0 */ *(u64*)(rbp - 0x298) = rax;
    /* 099b7 */ /* cmp *(u64*)(rbp - 0x298), 0x0 */
    /* 099bf */ if ((*(u64*)(rbp - 0x298) == 0x0)) goto L_ext_9a40; /* outside */
    /* 099c1 */ rax = *(u64*)(rbp - 0x298);
    /* 099c8 */ *(u8*)(rax) = 0x0;
    /* 099cb */ rdi = (u64)(rbp - 0x240);
    /* 099d2 */ rcx = (u64)(rbp - 0x280);
    /* 099d9 */ r8 = *(u64*)(rbp - 0x18);
    /* 099dd */ r9 = *(u64*)(rbp - 0x18);
    /* 099e1 */ esi = 0x100;
    /* 099e6 */ rdx = (u64)&g_40414;
    /* 099ed */ al = 0x0;
    /* 099ef */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 099f4 */ rdi = *(u64*)(rbp - 0x10);
    /* 099f8 */ rdx = (u64)(rbp - 0x240);
    /* 099ff */ rsi = (u64)&g_40104;
    /* 09a06 */ al = 0x0;
    /* 09a08 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09a0d */ rdi = *(u64*)(rbp - 0x10);
    /* 09a11 */ rsi = (u64)(rbp - 0x240);
    /* 09a18 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 09a1d */ al &= 0x1;
    /* 09a1f */ *(u8*)(rbp - 0x299) = al;
    /* 09a25 */ /* test *(u8*)(g_4bff9), 0x1 */
    /* 09a2c */ if (((*(u8*)(g_4bff9) & 0x1) != 0)) goto L_ext_9a3e; /* outside */
    /* 09a2e */ al = *(u8*)(rbp - 0x299);
    /* 09a34 */ al &= 0x1;
    /* 09a36 */ *(u8*)(rbp - 0x1) = al;
    /* 09a39 */ goto L_ext_9ace;
    /* 09a3e */ goto L_ext_9a40;
    /* 09a40 */ rdi = (u64)(rbp - 0x240);
    /* 09a47 */ rcx = *(u64*)(rbp - 0x18);
    /* 09a4b */ r8 = *(u64*)(rbp - 0x18);
    /* 09a4f */ esi = 0x100;
    /* 09a54 */ rdx = (u64)&g_3bf25;
    /* 09a5b */ al = 0x0;
    /* 09a5d */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 09a62 */ rdi = *(u64*)(rbp - 0x10);
    /* 09a66 */ rdx = (u64)(rbp - 0x240);
    /* 09a6d */ rsi = (u64)&g_40104;
    /* 09a74 */ al = 0x0;
    /* 09a76 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09a7b */ rdi = *(u64*)(rbp - 0x10);
    /* 09a7f */ rsi = (u64)(rbp - 0x240);
    /* 09a86 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 09a8b */ al &= 0x1;
    /* 09a8d */ *(u8*)(rbp - 0x1) = al;
    /* 09a90 */ goto L_ext_9ace;
    /* 09a92 */ rdi = *(u64*)(rbp - 0x10);
    /* 09a96 */ rcx = *(u64*)(g_40dc0);
    /* 09a9d */ rsi = (u64)&str_32e30; /* "asked GameFeatures to mount '%s' (Loaded" */
    /* 09aa4 */ rax = (u64)&g_3d261;
    /* 09aab */ /* cmp rcx, 0x3DADEE0 */
    /* 09ab2 */ if ((rcx == 0x3DADEE0)) rsi = rax;
    /* 09ab6 */ rdx = *(u64*)(rbp - 0x18);
    /* 09aba */ al = 0x0;
    /* 09abc */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09ac1 */ al = *(u8*)(g_4bff9);
    /* 09ac7 */ al ^= 0xFF;
    /* 09ac9 */ al &= 0x1;
    /* 09acb */ *(u8*)(rbp - 0x1) = al;
    /* 09ace */ al = *(u8*)(rbp - 0x1);
    /* 09ad1 */ al &= 0x1;
    /* 09ad3 */ rsp += 0x2C0;
    /* 09ada */ pop(rbp);
    /* 09adb */ return rax;
}
