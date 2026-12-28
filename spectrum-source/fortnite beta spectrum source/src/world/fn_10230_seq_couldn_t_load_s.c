// fn_10230_seq_couldn_t_load_s
// address 0x10230  size 0x109  instructions 222
// callers: fn_8010_fn_seq_stop_pause_rate
// calls:   fn_101b0_seq_nothing_playing, fn_10690, fn_107f0, fn_10870, fn_10a70, fn_15a90, fn_15ab0, fn_15b80, fn_6200, fn_bc80_default_kismetsystemlibrary, fn_bfe0, fn_cc00, fn_cef0_p_live, fn_e8b0, fn_f2f0_begindeferredactorspawnfromclass, fn_fd40_seq_level_sequence_matching_s, imp_-1590
// str 0x2d8b6 "/Script/LevelSequence"
// str 0x317a5 "Play"
// str 0x31bb3 ", camera cuts off"
// str 0x31fc4 "LevelSequence"
// str 0x323d8 "[seq] couldn't load %s (wrong path, or its plugin isn't mounted)"
// str 0x32419 "PlayLooping"
// str 0x33336 "[seq] %s isn't a level sequence"
// str 0x3e13e "CharacterPart"
// global g_3b6d8 (width 8)
// global g_3b6df (width 8)
// global g_3bae4 (width 8)
// global g_3bf10 (width 8)
// global g_3c220 (width 8)
// global g_3c319 (width 8)
// global g_3c77d (width 8)
// global g_3c789 (width 8)
// global g_3c78f (width 8)
// global g_3cb10 (width 8)
// global g_3db0c (width 8)
// global g_3dd87 (width 8)
// global g_3e544 (width 8)
// global g_403bc (width 8)
// global g_41830 (width 8)
// global g_4b8a0 (width 1)
// global g_4b8a8 (width 8)
// global g_4b8b0 (width 8)
// global g_4b8b8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10230_seq_couldn_t_load_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10230 */ push(rbp);
    /* 10231 */ rbp = rsp;
    /* 10234 */ rsp -= 0x230;
    /* 1023b */ al = dl;
    /* 1023d */ *(u64*)(rbp - 0x8) = rdi;
    /* 10241 */ *(u64*)(rbp - 0x10) = rsi;
    /* 10245 */ al &= 0x1;
    /* 10247 */ *(u8*)(rbp - 0x11) = al;
    /* 1024a */ rdi = (u64)(rbp - 0xE0);
    /* 10251 */ rcx = *(u64*)(rbp - 0x10);
    /* 10255 */ esi = 0xC8;
    /* 1025a */ rdx = (u64)&g_3c220;
    /* 10261 */ al = 0x0;
    /* 10263 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 10268 */ rdi = (u64)(rbp - 0xE0);
    /* 1026f */ rsi = (u64)&str_3e13e; /* "CharacterPart" */
    /* 10276 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 1027b */ *(u64*)(rbp - 0xE8) = rax;
    /* 10282 */ /* cmp *(u64*)(rbp - 0xE8), 0x0 */
    /* 1028a */ if ((*(u64*)(rbp - 0xE8) == 0x0)) goto L_10296;
    /* 1028c */ rax = *(u64*)(rbp - 0xE8);
    /* 10293 */ *(u8*)(rax) = 0x0;

    L_10296:
    /* 10296 */ *(u64*)(rbp - 0xF0) = 0x0;
    /* 102a1 */ eax = (s8)*(u8*)(rbp - 0xE0);
    /* 102a8 */ /* cmp eax, 0x2F */
    /* 102ab */ if ((eax != 0x2F)) goto L_102c5;
    /* 102ad */ rdi = (u64)(rbp - 0xE0);
    /* 102b4 */ fn_bc80_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 102b9 */ *(u64*)(rbp - 0xF0) = rax;
    /* 102c0 */ goto L_ext_10357;

    L_102c5:
    /* 102c5 */ rdi = (u64)(rbp - 0xE0);
    /* 102cc */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 102d1 */ *(u64*)(rbp - 0xF8) = rax;
    /* 102d8 */ /* cmp *(u64*)(rbp - 0xF8), 0x0 */
    /* 102e0 */ if ((*(u64*)(rbp - 0xF8) == 0x0)) goto L_ext_10339; /* outside */
    /* 102e2 */ rdi = *(u64*)(rbp - 0xF8);
    /* 102e9 */ rsi = (u64)&str_31fc4; /* "LevelSequence" */
    /* 102f0 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 102f5 */ /* test al, 0x1 */
    /* 102f7 */ if (((al & 0x1) != 0)) goto L_102fb;
    /* 102f9 */ goto L_ext_10339;

    L_102fb:
    /* 102fb */ rdi = *(u64*)(rbp - 0xF8);
    /* 10302 */ rsi = (u64)&g_3c789;
    /* 10309 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 1030e */ /* test al, 0x1 */
    /* 10310 */ if (((al & 0x1) != 0)) goto L_ext_10339; /* outside */
    /* 10312 */ rdi = *(u64*)(rbp - 0xF8);
    /* 10319 */ rsi = (u64)&g_3b6d8;
    /* 10320 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 10325 */ /* test al, 0x1 */
    /* 10327 */ if (((al & 0x1) != 0)) goto L_ext_10339; /* outside */
    /* 10329 */ rax = *(u64*)(rbp - 0xF8);
    /* 10330 */ *(u64*)(rbp - 0xF0) = rax;
    /* 10337 */ goto L_ext_10355;
    /* 10339 */ rdi = *(u64*)(rbp - 0x8);
    /* 1033d */ rsi = (u64)(rbp - 0xE0);
    /* 10344 */ edx = 0x1;
    /* 10349 */ fn_fd40_seq_level_sequence_matching_s(a0, a1, a2, a3, a4, a5);
    /* 1034e */ *(u64*)(rbp - 0xF0) = rax;
    /* 10355 */ goto L_ext_10357;
    /* 10357 */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 1035f */ if ((*(u64*)(rbp - 0xF0) != 0x0)) goto L_ext_1038b; /* outside */
    /* 10361 */ eax = (s8)*(u8*)(rbp - 0xE0);
    /* 10368 */ /* cmp eax, 0x2F */
    /* 1036b */ if ((eax != 0x2F)) goto L_ext_10386; /* outside */
    /* 1036d */ rdi = *(u64*)(rbp - 0x8);
    /* 10371 */ rdx = (u64)(rbp - 0xE0);
    /* 10378 */ rsi = (u64)&str_323d8; /* "[seq] couldn't load %s (wrong path, or i" */
    /* 1037f */ al = 0x0;
    /* 10381 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10386 */ goto L_ext_10687;
    /* 1038b */ rdi = *(u64*)(rbp - 0xF0);
    /* 10392 */ rsi = (u64)&g_3db0c;
    /* 10399 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 1039e */ /* test al, 0x1 */
    /* 103a0 */ if (((al & 0x1) != 0)) goto L_ext_103e2; /* outside */
    /* 103a2 */ rax = *(u64*)(rbp - 0x8);
    /* 103a6 */ *(u64*)(rbp - 0x210) = rax;
    /* 103ad */ rdi = *(u64*)(rbp - 0xF0);
    /* 103b4 */ rsi = (u64)(rbp - 0x1A0);
    /* 103bb */ edx = 0xA0;
    /* 103c0 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 103c5 */ rdi = *(u64*)(rbp - 0x210);
    /* 103cc */ rdx = rax;
    /* 103cf */ rsi = (u64)&str_33336; /* "[seq] %s isn't a level sequence" */
    /* 103d6 */ al = 0x0;
    /* 103d8 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 103dd */ goto L_ext_10687;
    /* 103e2 */ eax ^= eax;
    /* 103e4 */ edi = eax;
    /* 103e6 */ fn_101b0_seq_nothing_playing(a0, a1, a2, a3, a4, a5);
    /* 103eb */ /* cmp *(u64*)(g_4b8b0), 0x0 */
    /* 103f3 */ if ((*(u64*)(g_4b8b0) != 0x0)) goto L_ext_1040f; /* outside */
    /* 103f5 */ rdi = (u64)&g_3c78f;
    /* 103fc */ rsi = (u64)&str_2d8b6; /* "/Script/LevelSequence" */
    /* 10403 */ fn_10a70(a0, a1, a2, a3, a4, a5);
    /* 10408 */ *(u64*)(g_4b8b0) = rax;
    /* 1040f */ /* cmp *(u64*)(g_4b8b8), 0x0 */
    /* 10417 */ if ((*(u64*)(g_4b8b8) != 0x0)) goto L_ext_10433; /* outside */
    /* 10419 */ rdi = (u64)&g_3c78f;
    /* 10420 */ rsi = (u64)&g_3bae4;
    /* 10427 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 1042c */ *(u64*)(g_4b8b8) = rax;
    /* 10433 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 10438 */ *(u64*)(rbp - 0x1A8) = rax;
    /* 1043f */ /* cmp *(u64*)(rbp - 0x1A8), 0x0 */
    /* 10447 */ if ((*(u64*)(rbp - 0x1A8) == 0x0)) goto L_ext_1045d; /* outside */
    /* 10449 */ /* cmp *(u64*)(g_4b8b0), 0x0 */
    /* 10451 */ if ((*(u64*)(g_4b8b0) == 0x0)) goto L_ext_1045d; /* outside */
    /* 10453 */ /* cmp *(u64*)(g_4b8b8), 0x0 */
    /* 1045b */ if ((*(u64*)(g_4b8b8) != 0x0)) goto L_ext_10489; /* outside */
    /* 1045d */ rdi = *(u64*)(rbp - 0x8);
    /* 10461 */ rdx = *(u64*)(rbp - 0x1A8);
    /* 10468 */ rcx = *(u64*)(g_4b8b0);
    /* 1046f */ r8 = *(u64*)(g_4b8b8);
    /* 10476 */ rsi = (u64)&g_403bc;
    /* 1047d */ al = 0x0;
    /* 1047f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10484 */ goto L_ext_10687;
    /* 10489 */ rdi = (u64)(rbp - 0x1C0);
    /* 10490 */ esi ^= esi;
    /* 10492 */ edx = 0x18;
    /* 10497 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 1049c */ rdi = *(u64*)(rbp - 0x1A8);
    /* 104a3 */ rsi = *(u64*)(g_4b8b0);
    /* 104aa */ rax = (u64)(rbp - 0x1C0);
    /* 104b1 */ xmm0 = 0;
    /* 104b4 */ rcx = *(u64*)(rax);
    /* 104b7 */ *(u64*)(rsp) = rcx;
    /* 104bb */ rcx = *(u64*)(rax + 0x8);
    /* 104bf */ *(u64*)(rsp + 0x8) = rcx;
    /* 104c4 */ rax = *(u64*)(rax + 0x10);
    /* 104c8 */ *(u64*)(rsp + 0x10) = rax;
    /* 104cd */ fn_f2f0_begindeferredactorspawnfromclass(a0, a1, a2, a3, a4, a5);
    /* 104d2 */ *(u64*)(rbp - 0x1C8) = rax;
    /* 104d9 */ /* cmp *(u64*)(rbp - 0x1C8), 0x0 */
    /* 104e1 */ if ((*(u64*)(rbp - 0x1C8) != 0x0)) goto L_ext_104fa; /* outside */
    /* 104e3 */ rdi = *(u64*)(rbp - 0x8);
    /* 104e7 */ rsi = (u64)&g_3b6df;
    /* 104ee */ al = 0x0;
    /* 104f0 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 104f5 */ goto L_ext_10687;
    /* 104fa */ rax = *(u64*)(rbp - 0x1C8);
    /* 10501 */ *(u64*)(g_4b8a8) = rax;
    /* 10508 */ rdi = (u64)(rbp - 0x1E0);
    /* 1050f */ esi ^= esi;
    /* 10511 */ edx = 0x10;
    /* 10516 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 1051b */ rax = *(u64*)(rbp - 0xF0);
    /* 10522 */ *(u64*)(rbp - 0x1E0) = rax;
    /* 10529 */ rax = *(u64*)(g_41830);
    /* 10530 */ rdi = *(u64*)(rbp - 0x1C8);
    /* 10537 */ rsi = *(u64*)(g_4b8b8);
    /* 1053e */ rdx = (u64)(rbp - 0x1E0);
    /* 10545 */ call rax;
    /* 10547 */ fn_107f0(a0, a1, a2, a3, a4, a5);
    /* 1054c */ /* cmp rax, 0x0 */
    /* 10550 */ if ((rax != 0x0)) goto L_ext_10572; /* outside */
    /* 10552 */ rdi = *(u64*)(rbp - 0x8);
    /* 10556 */ rsi = (u64)&g_3e544;
    /* 1055d */ al = 0x0;
    /* 1055f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10564 */ eax ^= eax;
    /* 10566 */ edi = eax;
    /* 10568 */ fn_101b0_seq_nothing_playing(a0, a1, a2, a3, a4, a5);
    /* 1056d */ goto L_ext_10687;
    /* 10572 */ rdi = (u64)(rbp - 0x1F0);
    /* 10579 */ esi ^= esi;
    /* 1057b */ edx = 0x10;
    /* 10580 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 10585 */ dl = *(u8*)(g_4b8a0);
    /* 1058b */ eax ^= eax;
    /* 1058d */ ecx = 0x1;
    /* 10592 */ /* test dl, 0x1 */
    /* 10595 */ if (((dl & 0x1) != 0)) eax = ecx;
    /* 10598 */ *(u8*)(rbp - 0x1F0) = al;
    /* 1059e */ rsi = (u64)(rbp - 0x1F0);
    /* 105a5 */ rdi = (u64)&g_3bf10;
    /* 105ac */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 105b1 */ /* test *(u8*)(rbp - 0x11), 0x1 */
    /* 105b5 */ if (((*(u8*)(rbp - 0x11) & 0x1) == 0)) goto L_ext_105e9; /* outside */
    /* 105b7 */ rdi = (u64)(rbp - 0x200);
    /* 105be */ esi ^= esi;
    /* 105c0 */ edx = 0x10;
    /* 105c5 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 105ca */ *(u32*)(rbp - 0x200) = 0xFFFFFFFF;
    /* 105d4 */ rsi = (u64)(rbp - 0x200);
    /* 105db */ rdi = (u64)&str_32419; /* "PlayLooping" */
    /* 105e2 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 105e7 */ goto L_ext_105f9;
    /* 105e9 */ rdi = (u64)&str_317a5; /* "Play" */
    /* 105f0 */ eax ^= eax;
    /* 105f2 */ esi = eax;
    /* 105f4 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 105f9 */ rdi = (u64)&g_3c77d;
    /* 10600 */ fn_10870(a0, a1, a2, a3, a4, a5);
    /* 10605 */ *(f64*)(rbp - 0x208) = xmm0;
    /* 1060d */ rax = *(u64*)(rbp - 0x8);
    /* 10611 */ *(u64*)(rbp - 0x218) = rax;
    /* 10618 */ rdi = *(u64*)(rbp - 0xF0);
    /* 1061f */ rsi = (u64)(rbp - 0x1A0);
    /* 10626 */ edx = 0xA0;
    /* 1062b */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 10630 */ rdi = *(u64*)(rbp - 0x218);
    /* 10637 */ rdx = rax;
    /* 1063a */ sil = *(u8*)(rbp - 0x11);
    /* 1063e */ rcx = (u64)&g_3dd87;
    /* 10645 */ rax = (u64)&g_3c319;
    /* 1064c */ /* test sil, 0x1 */
    /* 10650 */ if (((sil & 0x1) != 0)) rcx = rax;
    /* 10654 */ xmm0 = *(f64*)(rbp - 0x208);
    /* 1065c */ sil = *(u8*)(g_4b8a0);
    /* 10663 */ r8 = (u64)&g_3dd87;
    /* 1066a */ rax = (u64)&str_31bb3; /* ", camera cuts off" */
    /* 10671 */ /* test sil, 0x1 */
    /* 10675 */ if (((sil & 0x1) != 0)) r8 = rax;
    /* 10679 */ rsi = (u64)&g_3cb10;
    /* 10680 */ al = 0x1;
    /* 10682 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10687 */ rsp += 0x230;
    /* 1068e */ pop(rbp);
    /* 1068f */ return rax;
}
