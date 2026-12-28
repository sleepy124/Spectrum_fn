// fn_1670_ps4_keyboard_unavailable_couldn_t
// address 0x1670  size 0x169  instructions 77
// callers: (none)
// calls:   fn_15a90, fn_15ab0, fn_cc0, fn_fb40_s_d_fn_console_ime
// str 0x31c6c "PS4 keyboard unavailable (couldn't load libSceImeDialog)"
// global g_2d07c (width 4)
// global g_2d080 (width 4)
// global g_40514 (width 8)
// global g_409b4 (width 4)
// global g_40e50 (width 8)
// global g_413f0 (width 8)
// global g_42490 (width 8)
// global g_4b810 (width 8)
// global g_4b880 (width 8)
// global g_4e910 (width 8)
// global g_4ea10 (width 8)
// global g_4ea90 (width 8)
// global g_4eab4 (width 4)
// global g_4eab8 (width 8)
// global g_4eac0 (width 4)
// global g_4eac4 (width 4)
// global g_4eac8 (width 4)
// global g_4eacc (width 4)
// global g_4ead8 (width 8)
// global g_4eaf0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_1670_ps4_keyboard_unavailable_couldn_t(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 01670 */ push(rbp);
    /* 01671 */ rbp = rsp;
    /* 01674 */ rsp -= 0x20;
    /* 01678 */ *(u32*)(rbp - 0x8) = edi;
    /* 0167b */ *(u32*)(rbp - 0xC) = esi;
    /* 0167e */ /* cmp *(u32*)(g_409b4), 0x0 */
    /* 01685 */ if (((s32)*(u32*)(g_409b4) < (s32)0x0)) goto L_1690;
    /* 01687 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0168b */ goto L_ext_17d9;

    L_1690:
    /* 01690 */ fn_fb40_s_d_fn_console_ime(a0, a1, a2, a3, a4, a5);
    /* 01695 */ /* test al, 0x1 */
    /* 01697 */ if (((al & 0x1) != 0)) goto L_16bc;
    /* 01699 */ rdi = (u64)&g_42490;
    /* 016a0 */ esi = 0x100;
    /* 016a5 */ rdx = (u64)&str_31c6c; /* "PS4 keyboard unavailable (couldn't load " */
    /* 016ac */ al = 0x0;
    /* 016ae */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 016b3 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 016b7 */ goto L_ext_17d9;

    L_16bc:
    /* 016bc */ *(u32*)(rbp - 0x10) = 0xFFFFFFFF;
    /* 016c3 */ rdi = (u64)(rbp - 0x10);
    /* 016c7 */ (**(u64*)(g_4b810))();
    /* 016cd */ rax = (s32)*(u32*)(rbp - 0x8);
    /* 016d1 */ rsi = (u64)&g_40e50;
    /* 016d8 */ /* asm: rax, rax, 0x78 */
    /* 016dc */ rsi += rax;
    /* 016df */ rdi = (u64)&g_4e910;
    /* 016e6 */ edx = 0x79;
    /* 016eb */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 016f0 */ rcx = (s32)*(u32*)(rbp - 0x8);
    /* 016f4 */ rax = (u64)&g_413f0;
    /* 016fb */ rsi = *(u64*)(rax rcx * 8);
    /* 016ff */ rdi = (u64)&g_4ea10;
    /* 01706 */ edx = 0x40;
    /* 0170b */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 01710 */ rdi = (u64)&g_4ea90;
    /* 01717 */ esi ^= esi;
    /* 01719 */ edx = 0x60;
    /* 0171e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 01723 */ eax = *(u32*)(rbp - 0x10);
    /* 01726 */ *(u32*)(g_4ea90) = eax;
    /* 0172c */ *(u32*)(g_4eab4) = 0x77;
    /* 01736 */ rax = (u64)&g_4e910;
    /* 0173d */ *(u64*)(g_4eab8) = rax;
    /* 01744 */ xmm0 = *(f32*)(g_2d080);
    /* 0174c */ *(f32*)(g_4eac0) = xmm0;
    /* 01754 */ xmm0 = *(f32*)(g_2d07c);
    /* 0175c */ *(f32*)(g_4eac4) = xmm0;
    /* 01764 */ *(u32*)(g_4eac8) = 0x1;
    /* 0176e */ *(u32*)(g_4eacc) = 0x1;
    /* 01778 */ rax = (u64)&g_4ea10;
    /* 0177f */ *(u64*)(g_4ead8) = rax;
    /* 01786 */ rdi = (u64)&g_4ea90;
    /* 0178d */ eax ^= eax;
    /* 0178f */ esi = eax;
    /* 01791 */ (**(u64*)(g_4b880))();
    /* 01797 */ *(u32*)(rbp - 0x14) = eax;
    /* 0179a */ /* cmp *(u32*)(rbp - 0x14), 0x0 */
    /* 0179e */ if (((s32)*(u32*)(rbp - 0x14) >= (s32)0x0)) goto L_17c3;
    /* 017a0 */ ecx = *(u32*)(rbp - 0x14);
    /* 017a3 */ rdi = (u64)&g_42490;
    /* 017aa */ esi = 0x100;
    /* 017af */ rdx = (u64)&g_40514;
    /* 017b6 */ al = 0x0;
    /* 017b8 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 017bd */ *(u8*)(rbp - 0x1) = 0x0;
    /* 017c1 */ goto L_ext_17d9;

    L_17c3:
    /* 017c3 */ eax = *(u32*)(rbp - 0x8);
    /* 017c6 */ *(u32*)(g_409b4) = eax;
    /* 017cc */ eax = *(u32*)(rbp - 0xC);
    /* 017cf */ *(u32*)(g_4eaf0) = eax;
    /* 017d5 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 017d9 */ al = *(u8*)(rbp - 0x1);
    /* 017dc */ al &= 0x1;
    /* 017de */ rsp += 0x20;
    /* 017e2 */ pop(rbp);
    /* 017e3 */ return rax;
}
