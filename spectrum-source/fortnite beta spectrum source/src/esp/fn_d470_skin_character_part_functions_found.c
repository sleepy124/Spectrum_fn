// fn_d470_skin_character_part_functions_found
// address 0xd470  size 0x82  instructions 294
// callers: fn_6ba0, fn_edc0_couldn_t_load_s
// calls:   fn_15a90, fn_6200, fn_c140_reg_s_found_among_d, fn_cc00, fn_cef0_p_live, fn_e580, fn_e8b0, fn_ea60_skin_scanned_d_character_parts, imp_-14e0, imp_-1590
// str 0x2d19b "[skin] no player state (pc=%p)"
// str 0x31b29 "[skin] character part functions not found"
// str 0x32333 "[skin] no %s part - adding %s"
// str 0x332d5 "[skin] pawn %s"
// str 0x33be9 "FortPlayerState"
// global g_185c0 (width 8)
// global g_3be55 (width 8)
// global g_3d155 (width 8)
// global g_3d9da (width 8)
// global g_3da0f (width 8)
// global g_3dd90 (width 8)
// global g_3ddac (width 8)
// global g_3e485 (width 8)
// global g_406f2 (width 8)
// global g_40d80 (width 8)
// global g_4b1a8 (width 8)
// global g_4b1b0 (width 8)
// global g_4b1b8 (width 8)
// global g_4b1c0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d470_skin_character_part_functions_found(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d470 */ push(rbp);
    /* 0d471 */ rbp = rsp;
    /* 0d474 */ rsp -= 0x290;
    /* 0d47b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0d47f */ *(u64*)(rbp - 0x18) = rsi;
    /* 0d483 */ *(u32*)(rbp - 0x1C) = edx;
    /* 0d486 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0d48b */ *(u64*)(rbp - 0xF8) = rax;
    /* 0d492 */ /* cmp *(u64*)(rbp - 0xF8), 0x0 */
    /* 0d49a */ if ((*(u64*)(rbp - 0xF8) == 0x0)) goto L_d4e7;
    /* 0d49c */ rax = *(u64*)(rbp - 0xF8);
    /* 0d4a3 */ rdi = *(u64*)(rax + 0x270);
    /* 0d4aa */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0d4af */ /* test al, 0x1 */
    /* 0d4b1 */ if (((al & 0x1) != 0)) goto L_d4b5;
    /* 0d4b3 */ goto L_d4cc;

    L_d4b5:
    /* 0d4b5 */ rax = *(u64*)(rbp - 0xF8);
    /* 0d4bc */ rax = *(u64*)(rax + 0x270);
    /* 0d4c3 */ *(u64*)(rbp - 0x230) = rax;
    /* 0d4ca */ goto L_d4d7;

    L_d4cc:
    /* 0d4cc */ eax ^= eax;
    /* 0d4ce */ *(u64*)(rbp - 0x230) = rax;
    /* 0d4d5 */ goto L_d4d7;

    L_d4d7:
    /* 0d4d7 */ rax = *(u64*)(rbp - 0x230);
    /* 0d4de */ *(u64*)(rbp - 0x238) = rax;
    /* 0d4e5 */ goto L_ext_d4f2;

    L_d4e7:
    /* 0d4e7 */ eax ^= eax;
    /* 0d4e9 */ *(u64*)(rbp - 0x238) = rax;
    /* 0d4f0 */ goto L_ext_d4f2;
    /* 0d4f2 */ rax = *(u64*)(rbp - 0x238);
    /* 0d4f9 */ *(u64*)(rbp - 0x100) = rax;
    /* 0d500 */ /* cmp *(u64*)(rbp - 0xF8), 0x0 */
    /* 0d508 */ if ((*(u64*)(rbp - 0xF8) == 0x0)) goto L_ext_d555; /* outside */
    /* 0d50a */ rax = *(u64*)(rbp - 0xF8);
    /* 0d511 */ rdi = *(u64*)(rax + 0x310);
    /* 0d518 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0d51d */ /* test al, 0x1 */
    /* 0d51f */ if (((al & 0x1) != 0)) goto L_ext_d523; /* outside */
    /* 0d521 */ goto L_ext_d53a;
    /* 0d523 */ rax = *(u64*)(rbp - 0xF8);
    /* 0d52a */ rax = *(u64*)(rax + 0x310);
    /* 0d531 */ *(u64*)(rbp - 0x240) = rax;
    /* 0d538 */ goto L_ext_d545;
    /* 0d53a */ eax ^= eax;
    /* 0d53c */ *(u64*)(rbp - 0x240) = rax;
    /* 0d543 */ goto L_ext_d545;
    /* 0d545 */ rax = *(u64*)(rbp - 0x240);
    /* 0d54c */ *(u64*)(rbp - 0x248) = rax;
    /* 0d553 */ goto L_ext_d560;
    /* 0d555 */ eax ^= eax;
    /* 0d557 */ *(u64*)(rbp - 0x248) = rax;
    /* 0d55e */ goto L_ext_d560;
    /* 0d560 */ rax = *(u64*)(rbp - 0x248);
    /* 0d567 */ *(u64*)(rbp - 0x108) = rax;
    /* 0d56e */ /* cmp *(u64*)(rbp - 0x100), 0x0 */
    /* 0d576 */ if ((*(u64*)(rbp - 0x100) != 0x0)) goto L_ext_d59a; /* outside */
    /* 0d578 */ rdi = *(u64*)(rbp - 0x10);
    /* 0d57c */ rdx = *(u64*)(rbp - 0xF8);
    /* 0d583 */ rsi = (u64)&str_2d19b; /* "[skin] no player state (pc=%p)" */
    /* 0d58a */ al = 0x0;
    /* 0d58c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d591 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0d595 */ goto L_ext_dc4a;
    /* 0d59a */ /* cmp *(u64*)(g_4b1a8), 0x0 */
    /* 0d5a2 */ if ((*(u64*)(g_4b1a8) != 0x0)) goto L_ext_d5be; /* outside */
    /* 0d5a4 */ rdi = (u64)&str_33be9; /* "FortPlayerState" */
    /* 0d5ab */ rsi = (u64)&g_3dd90;
    /* 0d5b2 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d5b7 */ *(u64*)(g_4b1a8) = rax;
    /* 0d5be */ /* cmp *(u64*)(g_4b1b0), 0x0 */
    /* 0d5c6 */ if ((*(u64*)(g_4b1b0) != 0x0)) goto L_ext_d5e2; /* outside */
    /* 0d5c8 */ rdi = (u64)&str_33be9; /* "FortPlayerState" */
    /* 0d5cf */ rsi = (u64)&g_3e485;
    /* 0d5d6 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d5db */ *(u64*)(g_4b1b0) = rax;
    /* 0d5e2 */ /* cmp *(u64*)(g_4b1b8), 0x0 */
    /* 0d5ea */ if ((*(u64*)(g_4b1b8) != 0x0)) goto L_ext_d606; /* outside */
    /* 0d5ec */ rdi = (u64)&str_33be9; /* "FortPlayerState" */
    /* 0d5f3 */ rsi = (u64)&g_3be55;
    /* 0d5fa */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d5ff */ *(u64*)(g_4b1b8) = rax;
    /* 0d606 */ rax = *(u64*)(rbp - 0x10);
    /* 0d60a */ *(u64*)(rbp - 0x258) = rax;
    /* 0d611 */ rdi = *(u64*)(rbp - 0x100);
    /* 0d618 */ rsi = (u64)(rbp - 0xF0);
    /* 0d61f */ edx = 0xC8;
    /* 0d624 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0d629 */ rdi = *(u64*)(rbp - 0x258);
    /* 0d630 */ rdx = rax;
    /* 0d633 */ rsi = (u64)&g_3ddac;
    /* 0d63a */ al = 0x0;
    /* 0d63c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d641 */ rax = *(u64*)(rbp - 0x10);
    /* 0d645 */ *(u64*)(rbp - 0x250) = rax;
    /* 0d64c */ rdi = *(u64*)(rbp - 0x108);
    /* 0d653 */ rsi = (u64)(rbp - 0xF0);
    /* 0d65a */ edx = 0xC8;
    /* 0d65f */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0d664 */ rdi = *(u64*)(rbp - 0x250);
    /* 0d66b */ rdx = rax;
    /* 0d66e */ rsi = (u64)&str_332d5; /* "[skin] pawn %s" */
    /* 0d675 */ al = 0x0;
    /* 0d677 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d67c */ rdi = *(u64*)(rbp - 0x10);
    /* 0d680 */ rdx = *(u64*)(g_4b1a8);
    /* 0d687 */ rcx = *(u64*)(g_4b1b0);
    /* 0d68e */ r8 = *(u64*)(g_4b1b8);
    /* 0d695 */ rsi = (u64)&g_3d9da;
    /* 0d69c */ al = 0x0;
    /* 0d69e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d6a3 */ /* cmp *(u64*)(g_4b1a8), 0x0 */
    /* 0d6ab */ if ((*(u64*)(g_4b1a8) == 0x0)) goto L_ext_d6c1; /* outside */
    /* 0d6ad */ /* cmp *(u64*)(g_4b1b0), 0x0 */
    /* 0d6b5 */ if ((*(u64*)(g_4b1b0) == 0x0)) goto L_ext_d6c1; /* outside */
    /* 0d6b7 */ /* cmp *(u64*)(g_4b1b8), 0x0 */
    /* 0d6bf */ if ((*(u64*)(g_4b1b8) != 0x0)) goto L_ext_d6dc; /* outside */
    /* 0d6c1 */ rdi = *(u64*)(rbp - 0x10);
    /* 0d6c5 */ rsi = (u64)&str_31b29; /* "[skin] character part functions not foun" */
    /* 0d6cc */ al = 0x0;
    /* 0d6ce */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d6d3 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0d6d7 */ goto L_ext_dc4a;
    /* 0d6dc */ rax = *(u64*)(rbp - 0x100);
    /* 0d6e3 */ rax += 0x5F8;
    /* 0d6e9 */ *(u64*)(rbp - 0x110) = rax;
    /* 0d6f0 */ rax = *(u64*)(rbp - 0x100);
    /* 0d6f7 */ al = *(u8*)(rax + 0x164);
    /* 0d6fd */ *(u8*)(rbp - 0x111) = al;
    /* 0d703 */ rdi = *(u64*)(rbp - 0x10);
    /* 0d707 */ edx = (u8)*(u8*)(rbp - 0x111);
    /* 0d70e */ rax = *(u64*)(rbp - 0x110);
    /* 0d715 */ ecx = *(u32*)(rax + 0x8);
    /* 0d718 */ rsi = (u64)&g_3d155;
    /* 0d71f */ al = 0x0;
    /* 0d721 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d726 */ rax = *(u64*)(rbp - 0x100);
    /* 0d72d */ *(u8*)(rax + 0x164) = 0x3;
    /* 0d734 */ *(u32*)(rbp - 0x1E4) = 0x0;
    /* 0d73e */ rdi = (u64)(rbp - 0x1EC);
    /* 0d745 */ esi ^= esi;
    /* 0d747 */ edx = 0x8;
    /* 0d74c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0d751 */ *(u32*)(rbp - 0x1F0) = 0x0;
    /* 0d75b */ ecx = *(u32*)(rbp - 0x1F0);
    /* 0d761 */ eax ^= eax;
    /* 0d763 */ /* cmp ecx, *(u32*)(rbp - 0x1C) */
    /* 0d766 */ *(u8*)(rbp - 0x259) = al;
    /* 0d76c */ if (/* ge */ flags) goto L_ext_d77e; /* outside */
    /* 0d76e */ /* cmp *(u32*)(rbp - 0x1E4), 0x10 */
    /* 0d775 */ al = (((s32)*(u32*)(rbp - 0x1E4) < (s32)0x10) ? 1 : 0); /* setl */
    /* 0d778 */ *(u8*)(rbp - 0x259) = al;
    /* 0d77e */ al = *(u8*)(rbp - 0x259);
    /* 0d784 */ /* test al, 0x1 */
    /* 0d786 */ if (((al & 0x1) != 0)) goto L_ext_d78d; /* outside */
    /* 0d788 */ goto L_ext_d814;
    /* 0d78d */ rax = *(u64*)(rbp - 0x18);
    /* 0d791 */ rcx = (s32)*(u32*)(rbp - 0x1F0);
    /* 0d798 */ /* cmp *(u64*)(rax rcx * 8), 0x0 */
    /* 0d79d */ if ((*(u64*)(rax rcx * 8) != 0x0)) goto L_ext_d7a1; /* outside */
    /* 0d79f */ goto L_ext_d800;
    /* 0d7a1 */ rax = *(u64*)(rbp - 0x18);
    /* 0d7a5 */ rcx = (s32)*(u32*)(rbp - 0x1F0);
    /* 0d7ac */ rcx = *(u64*)(rax rcx * 8);
    /* 0d7b0 */ eax = *(u32*)(rbp - 0x1E4);
    /* 0d7b6 */ edx = eax;
    /* 0d7b8 */ edx += 0x1;
    /* 0d7bb */ *(u32*)(rbp - 0x1E4) = edx;
    /* 0d7c1 */ rax = (s64)eax;
    /* 0d7c3 */ *(u64*)(rbp rax * 8 - 0x1E0) = rcx;
    /* 0d7cb */ rax = *(u64*)(rbp - 0x18);
    /* 0d7cf */ rcx = (s32)*(u32*)(rbp - 0x1F0);
    /* 0d7d6 */ rax = *(u64*)(rax rcx * 8);
    /* 0d7da */ al = *(u8*)(rax + 0x5A);
    /* 0d7dd */ *(u8*)(rbp - 0x1F1) = al;
    /* 0d7e3 */ eax = (u8)*(u8*)(rbp - 0x1F1);
    /* 0d7ea */ /* cmp eax, 0x8 */
    /* 0d7ed */ if (((s32)eax >= (s32)0x8)) goto L_ext_d7fe; /* outside */
    /* 0d7ef */ eax = (u8)*(u8*)(rbp - 0x1F1);
    /* 0d7f6 */ *(u8*)(rbp rax - 0x1EC) = 0x1;
    /* 0d7fe */ goto L_ext_d800;
    /* 0d800 */ eax = *(u32*)(rbp - 0x1F0);
    /* 0d806 */ eax += 0x1;
    /* 0d809 */ *(u32*)(rbp - 0x1F0) = eax;
    /* 0d80f */ goto L_ext_d75b;
    /* 0d814 */ /* cmp *(u32*)(rbp - 0x1E4), 0x0 */
    /* 0d81b */ if ((*(u32*)(rbp - 0x1E4) == 0x0)) goto L_ext_d826; /* outside */
    /* 0d81d */ rdi = *(u64*)(rbp - 0x10);
    /* 0d821 */ fn_ea60_skin_scanned_d_character_parts(a0, a1, a2, a3, a4, a5);
    /* 0d826 */ *(u32*)(rbp - 0x1F8) = 0x0;
    /* 0d830 */ eax = *(u32*)(rbp - 0x1F8);
    /* 0d836 */ ecx = eax;
    /* 0d838 */ eax ^= eax;
    /* 0d83a */ /* cmp rcx, 0x4 */
    /* 0d83e */ *(u8*)(rbp - 0x25A) = al;
    /* 0d844 */ if (/* ae */ flags) goto L_ext_d856; /* outside */
    /* 0d846 */ /* cmp *(u32*)(rbp - 0x1E4), 0x0 */
    /* 0d84d */ al = ((*(u32*)(rbp - 0x1E4) != 0x0) ? 1 : 0); /* setne */
    /* 0d850 */ *(u8*)(rbp - 0x25A) = al;
    /* 0d856 */ al = *(u8*)(rbp - 0x25A);
    /* 0d85c */ /* test al, 0x1 */
    /* 0d85e */ if (((al & 0x1) != 0)) goto L_ext_d865; /* outside */
    /* 0d860 */ goto L_ext_da33;
    /* 0d865 */ eax = *(u32*)(rbp - 0x1F8);
    /* 0d86b */ ecx = eax;
    /* 0d86d */ rax = (u64)&g_185c0;
    /* 0d874 */ eax = *(u32*)(rax rcx * 4);
    /* 0d877 */ *(u32*)(rbp - 0x1FC) = eax;
    /* 0d87d */ rax = (s32)*(u32*)(rbp - 0x1FC);
    /* 0d884 */ /* test *(u8*)(rbp rax - 0x1EC), 0x1 */
    /* 0d88c */ if (((*(u8*)(rbp rax - 0x1EC) & 0x1) != 0)) goto L_ext_d8a8; /* outside */
    /* 0d88e */ rcx = (s32)*(u32*)(rbp - 0x1FC);
    /* 0d895 */ rax = (u64)&g_4b1c0;
    /* 0d89c */ /* asm: rcx, rcx, 0x60 */
    /* 0d8a0 */ rax += rcx;
    /* 0d8a3 */ /* cmp *(u8*)(rax), 0x0 */
    /* 0d8a6 */ if ((*(u8*)(rax) != 0x0)) goto L_ext_d8ad; /* outside */
    /* 0d8a8 */ goto L_ext_da1f;
    /* 0d8ad */ rdi = *(u64*)(rbp - 0x10);
    /* 0d8b1 */ rax = (s32)*(u32*)(rbp - 0x1FC);
    /* 0d8b8 */ rsi = (u64)&g_4b1c0;
    /* 0d8bf */ /* asm: rax, rax, 0x60 */
    /* 0d8c3 */ rsi += rax;
    /* 0d8c6 */ fn_e580(a0, a1, a2, a3, a4, a5);
    /* 0d8cb */ *(u64*)(rbp - 0x208) = rax;
    /* 0d8d2 */ /* cmp *(u64*)(rbp - 0x208), 0x0 */
    /* 0d8da */ if ((*(u64*)(rbp - 0x208) != 0x0)) goto L_ext_d908; /* outside */
    /* 0d8dc */ rdi = *(u64*)(rbp - 0x10);
    /* 0d8e0 */ rax = (s32)*(u32*)(rbp - 0x1FC);
    /* 0d8e7 */ rdx = (u64)&g_4b1c0;
    /* 0d8ee */ /* asm: rax, rax, 0x60 */
    /* 0d8f2 */ rdx += rax;
    /* 0d8f5 */ rsi = (u64)&g_406f2;
    /* 0d8fc */ fn_c140_reg_s_found_among_d(a0, a1, a2, a3, a4, a5);
    /* 0d901 */ *(u64*)(rbp - 0x208) = rax;
    /* 0d908 */ /* cmp *(u64*)(rbp - 0x208), 0x0 */
    /* 0d910 */ if ((*(u64*)(rbp - 0x208) == 0x0)) goto L_ext_d996; /* outside */
    /* 0d916 */ rdi = *(u64*)(rbp - 0x208);
    /* 0d91d */ rsi = (u64)&g_406f2;
    /* 0d924 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 0d929 */ /* test al, 0x1 */
    /* 0d92b */ if (((al & 0x1) != 0)) goto L_ext_d996; /* outside */
    /* 0d92d */ rax = *(u64*)(rbp - 0x10);
    /* 0d931 */ *(u64*)(rbp - 0x270) = rax;
    /* 0d938 */ rcx = (s32)*(u32*)(rbp - 0x1FC);
    /* 0d93f */ rax = (u64)&g_4b1c0;
    /* 0d946 */ /* asm: rcx, rcx, 0x60 */
    /* 0d94a */ rax += rcx;
    /* 0d94d */ *(u64*)(rbp - 0x268) = rax;
    /* 0d954 */ rdi = *(u64*)(rbp - 0x208);
    /* 0d95b */ rsi = (u64)(rbp - 0xF0);
    /* 0d962 */ edx = 0xC8;
    /* 0d967 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0d96c */ rdi = *(u64*)(rbp - 0x270);
    /* 0d973 */ rdx = *(u64*)(rbp - 0x268);
    /* 0d97a */ rcx = rax;
    /* 0d97d */ rsi = (u64)&g_3da0f;
    /* 0d984 */ al = 0x0;
    /* 0d986 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d98b */ *(u64*)(rbp - 0x208) = 0x0;
    /* 0d996 */ rax = *(u64*)(rbp - 0x10);
    /* 0d99a */ *(u64*)(rbp - 0x280) = rax;
    /* 0d9a1 */ rcx = (s32)*(u32*)(rbp - 0x1FC);
    /* 0d9a8 */ rax = (u64)&g_40d80;
    /* 0d9af */ rax = *(u64*)(rax rcx * 8);
    /* 0d9b3 */ *(u64*)(rbp - 0x278) = rax;
    /* 0d9ba */ rdi = *(u64*)(rbp - 0x208);
    /* 0d9c1 */ rsi = (u64)(rbp - 0xF0);
    /* 0d9c8 */ edx = 0xC8;
    /* 0d9cd */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0d9d2 */ rdi = *(u64*)(rbp - 0x280);
    /* 0d9d9 */ rdx = *(u64*)(rbp - 0x278);
    /* 0d9e0 */ rcx = rax;
    /* 0d9e3 */ rsi = (u64)&str_32333; /* "[skin] no %s part - adding %s" */
    /* 0d9ea */ al = 0x0;
    /* 0d9ec */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0d9f1 */ /* cmp *(u64*)(rbp - 0x208), 0x0 */
    /* 0d9f9 */ if ((*(u64*)(rbp - 0x208) == 0x0)) goto L_ext_da1d; /* outside */
    /* 0d9fb */ rcx = *(u64*)(rbp - 0x208);
    /* 0da02 */ eax = *(u32*)(rbp - 0x1E4);
    /* 0da08 */ edx = eax;
    /* 0da0a */ edx += 0x1;
    /* 0da0d */ *(u32*)(rbp - 0x1E4) = edx;
    /* 0da13 */ rax = (s64)eax;
    /* 0da15 */ *(u64*)(rbp rax * 8 - 0x1E0) = rcx;
    /* 0da1d */ goto L_ext_da1f;
    /* 0da1f */ eax = *(u32*)(rbp - 0x1F8);
    /* 0da25 */ eax += 0x1;
    /* 0da28 */ *(u32*)(rbp - 0x1F8) = eax;
    /* 0da2e */ goto L_ext_d830;
    /* 0da33 */ rax = (u64)(rbp - 0x1E0);
    /* 0da3a */ *(u64*)(rbp - 0x18) = rax;
    /* 0da3e */ eax = *(u32*)(rbp - 0x1E4);
    /* 0da44 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0da47 */ rdi = (u64)(rbp - 0x220);
}
