// fn_c140_reg_s_found_among_d
// address 0xc140  size 0x1c5  instructions 184
// callers: fn_6690_bus_s_use_cosmetic_id, fn_6ba0, fn_d470_skin_character_part_functions_found
// calls:   fn_15ab0, fn_15ac0, fn_15b30, fn_15b80, fn_15ba0, fn_6200, fn_ccd0_script_fortnitegame, fn_cd10, fn_ce60, fn_cef0_p_live, fn_d030
// str 0x31ac6 "[reg] %s found among %d %s -> %s"
// str 0x32176 "[reg]   nothing similar to '%s'"
// str 0x326aa "[reg] %s not among the %d %s assets"
// str 0x3d95f "aim fov = %.1f"
// global g_3c220 (width 8)
// global g_3c2d0 (width 8)
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c140_reg_s_found_among_d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0c140 */ push(rbp);
    /* 0c141 */ rbp = rsp;
    /* 0c144 */ rsp -= 0x310;
    /* 0c14b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0c14f */ *(u64*)(rbp - 0x18) = rsi;
    /* 0c153 */ *(u64*)(rbp - 0x20) = rdx;
    /* 0c157 */ rdi = *(u64*)(rbp - 0x18);
    /* 0c15b */ fn_ccd0_script_fortnitegame(a0, a1, a2, a3, a4, a5);
    /* 0c160 */ *(u64*)(rbp - 0x30) = rax;
    /* 0c164 */ *(u64*)(rbp - 0x28) = rdx;
    /* 0c168 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0c16d */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_c175;
    /* 0c16f */ /* cmp *(u32*)(rbp - 0x28), 0x0 */
    /* 0c173 */ if (((s32)*(u32*)(rbp - 0x28) > (s32)0x0)) goto L_c198;

    L_c175:
    /* 0c175 */ rdi = *(u64*)(rbp - 0x10);
    /* 0c179 */ rdx = *(u64*)(rbp - 0x18);
    /* 0c17d */ rsi = (u64)&g_3c2d0;
    /* 0c184 */ al = 0x0;
    /* 0c186 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0c18b */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0c193 */ goto L_ext_c4b4;

    L_c198:
    /* 0c198 */ *(u32*)(rbp - 0x34) = 0x0;

    L_c19f:
    /* 0c19f */ eax = *(u32*)(rbp - 0x34);
    /* 0c1a2 */ /* cmp eax, *(u32*)(rbp - 0x28) */
    /* 0c1a5 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x28))) goto L_c29c;
    /* 0c1ab */ rdi = *(u64*)(rbp - 0x30);
    /* 0c1af */ /* asm: eax, dword ptr [rbp - 0x34], 0x38 */
    /* 0c1b3 */ rax = (s64)eax;
    /* 0c1b5 */ rdi += rax;
    /* 0c1b8 */ rsi = (u64)(rbp - 0xC0);
    /* 0c1bf */ edx = 0x80;
    /* 0c1c4 */ fn_cd10(a0, a1, a2, a3, a4, a5);
    /* 0c1c9 */ rdi = (u64)(rbp - 0xC0);
    /* 0c1d0 */ rsi = *(u64*)(rbp - 0x20);
    /* 0c1d4 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0c1d9 */ /* cmp eax, 0x0 */
    /* 0c1dc */ if ((eax != 0x0)) goto L_c28c;
    /* 0c1e2 */ rdi = *(u64*)(rbp - 0x30);
    /* 0c1e6 */ /* asm: eax, dword ptr [rbp - 0x34], 0x38 */
    /* 0c1ea */ rax = (s64)eax;
    /* 0c1ec */ rdi += rax;
    /* 0c1ef */ fn_ce60(a0, a1, a2, a3, a4, a5);
    /* 0c1f4 */ *(u64*)(rbp - 0xC8) = rax;
    /* 0c1fb */ rax = *(u64*)(rbp - 0x10);
    /* 0c1ff */ *(u64*)(rbp - 0x2F0) = rax;
    /* 0c206 */ rax = *(u64*)(rbp - 0x20);
    /* 0c20a */ *(u64*)(rbp - 0x2E8) = rax;
    /* 0c211 */ eax = *(u32*)(rbp - 0x28);
    /* 0c214 */ *(u32*)(rbp - 0x2DC) = eax;
    /* 0c21a */ rax = *(u64*)(rbp - 0x18);
    /* 0c21e */ *(u64*)(rbp - 0x2D8) = rax;
    /* 0c225 */ rdi = *(u64*)(rbp - 0xC8);
    /* 0c22c */ rsi = (u64)(rbp - 0x170);
    /* 0c233 */ edx = 0xA0;
    /* 0c238 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0c23d */ rdi = *(u64*)(rbp - 0x2F0);
    /* 0c244 */ rdx = *(u64*)(rbp - 0x2E8);
    /* 0c24b */ ecx = *(u32*)(rbp - 0x2DC);
    /* 0c251 */ r8 = *(u64*)(rbp - 0x2D8);
    /* 0c258 */ r9 = rax;
    /* 0c25b */ rsi = (u64)&str_31ac6; /* "[reg] %s found among %d %s -> %s" */
    /* 0c262 */ al = 0x0;
    /* 0c264 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0c269 */ rax = *(u64*)(g_41820);
    /* 0c270 */ rax += 0x7D5160;
    /* 0c276 */ rdi = *(u64*)(rbp - 0x30);
    /* 0c27a */ call rax;
    /* 0c27c */ rax = *(u64*)(rbp - 0xC8);
    /* 0c283 */ *(u64*)(rbp - 0x8) = rax;
    /* 0c287 */ goto L_ext_c4b4;

    L_c28c:
    /* 0c28c */ goto L_c28e;

    L_c28e:
    /* 0c28e */ eax = *(u32*)(rbp - 0x34);
    /* 0c291 */ eax += 0x1;
    /* 0c294 */ *(u32*)(rbp - 0x34) = eax;
    /* 0c297 */ goto L_c19f;

    L_c29c:
    /* 0c29c */ rdi = *(u64*)(rbp - 0x10);
    /* 0c2a0 */ rdx = *(u64*)(rbp - 0x20);
    /* 0c2a4 */ ecx = *(u32*)(rbp - 0x28);
    /* 0c2a7 */ r8 = *(u64*)(rbp - 0x18);
    /* 0c2ab */ rsi = (u64)&str_326aa; /* "[reg] %s not among the %d %s assets" */
    /* 0c2b2 */ al = 0x0;
    /* 0c2b4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0c2b9 */ rdi = *(u64*)(rbp - 0x20);
    /* 0c2bd */ esi = 0x5F;
    /* 0c2c2 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0c2c7 */ *(u64*)(rbp - 0x1B8) = rax;
    /* 0c2ce */ rax = (u64)(rbp - 0x1B0);
    /* 0c2d5 */ *(u64*)(rbp - 0x2F8) = rax;
    /* 0c2dc */ /* cmp *(u64*)(rbp - 0x1B8), 0x0 */
    /* 0c2e4 */ if ((*(u64*)(rbp - 0x1B8) == 0x0)) goto L_c2fa;
    /* 0c2e6 */ rax = *(u64*)(rbp - 0x1B8);
    /* 0c2ed */ rax += 0x1;
    /* 0c2f1 */ *(u64*)(rbp - 0x300) = rax;
    /* 0c2f8 */ goto L_ext_c305;

    L_c2fa:
    /* 0c2fa */ rax = *(u64*)(rbp - 0x20);
    /* 0c2fe */ *(u64*)(rbp - 0x300) = rax;
    /* 0c305 */ rdi = *(u64*)(rbp - 0x2F8);
    /* 0c30c */ rcx = *(u64*)(rbp - 0x300);
    /* 0c313 */ esi = 0x40;
    /* 0c318 */ rdx = (u64)&g_3c220;
    /* 0c31f */ al = 0x0;
    /* 0c321 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0c326 */ rdi = (u64)(rbp - 0x1B0);
    /* 0c32d */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0c332 */ rdi = (u64)(rbp - 0x1B0);
    /* 0c339 */ esi = 0x5F;
    /* 0c33e */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0c343 */ *(u64*)(rbp - 0x1C0) = rax;
    /* 0c34a */ /* cmp *(u64*)(rbp - 0x1C0), 0x0 */
    /* 0c352 */ if ((*(u64*)(rbp - 0x1C0) == 0x0)) goto L_ext_c35e; /* outside */
    /* 0c354 */ rax = *(u64*)(rbp - 0x1C0);
    /* 0c35b */ *(u8*)(rax) = 0x0;
    /* 0c35e */ rdi = (u64)(rbp - 0x1B0);
    /* 0c365 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0c36a */ *(u32*)(rbp - 0x1C4) = eax;
    /* 0c370 */ /* cmp *(u32*)(rbp - 0x1C4), 0x6 */
    /* 0c377 */ if (((s32)*(u32*)(rbp - 0x1C4) <= (s32)0x6)) goto L_ext_c380; /* outside */
    /* 0c379 */ *(u8*)(rbp - 0x1AA) = 0x0;
    /* 0c380 */ *(u32*)(rbp - 0x1C8) = 0x0;
    /* 0c38a */ *(u32*)(rbp - 0x1CC) = 0x0;
    /* 0c394 */ ecx = *(u32*)(rbp - 0x1CC);
    /* 0c39a */ eax ^= eax;
    /* 0c39c */ /* cmp ecx, *(u32*)(rbp - 0x28) */
    /* 0c39f */ *(u8*)(rbp - 0x301) = al;
    /* 0c3a5 */ if (/* ge */ flags) goto L_ext_c3b7; /* outside */
    /* 0c3a7 */ /* cmp *(u32*)(rbp - 0x1C8), 0x8 */
    /* 0c3ae */ al = (((s32)*(u32*)(rbp - 0x1C8) < (s32)0x8) ? 1 : 0); /* setl */
    /* 0c3b1 */ *(u8*)(rbp - 0x301) = al;
    /* 0c3b7 */ al = *(u8*)(rbp - 0x301);
    /* 0c3bd */ /* test al, 0x1 */
    /* 0c3bf */ if (((al & 0x1) != 0)) goto L_ext_c3c6; /* outside */
    /* 0c3c1 */ goto L_ext_c477;
    /* 0c3c6 */ rdi = *(u64*)(rbp - 0x30);
    /* 0c3ca */ /* asm: eax, dword ptr [rbp - 0x1cc], 0x38 */
    /* 0c3d1 */ rax = (s64)eax;
    /* 0c3d3 */ rdi += rax;
    /* 0c3d6 */ rsi = (u64)(rbp - 0x250);
    /* 0c3dd */ edx = 0x80;
    /* 0c3e2 */ fn_cd10(a0, a1, a2, a3, a4, a5);
    /* 0c3e7 */ rdi = (u64)(rbp - 0x2D0);
    /* 0c3ee */ rcx = (u64)(rbp - 0x250);
    /* 0c3f5 */ esi = 0x80;
    /* 0c3fa */ rdx = (u64)&g_3c220;
    /* 0c401 */ al = 0x0;
    /* 0c403 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0c408 */ rdi = (u64)(rbp - 0x2D0);
    /* 0c40f */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0c414 */ eax = (s8)*(u8*)(rbp - 0x1B0);
    /* 0c41b */ /* cmp eax, 0x0 */
    /* 0c41e */ if ((eax == 0x0)) goto L_ext_c461; /* outside */
    /* 0c420 */ rdi = (u64)(rbp - 0x2D0);
    /* 0c427 */ rsi = (u64)(rbp - 0x1B0);
    /* 0c42e */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0c433 */ /* cmp rax, 0x0 */
    /* 0c437 */ if ((rax == 0x0)) goto L_ext_c461; /* outside */
    /* 0c439 */ rdi = *(u64*)(rbp - 0x10);
    /* 0c43d */ rdx = (u64)(rbp - 0x250);
    /* 0c444 */ rsi = (u64)&str_3d95f; /* "aim fov = %.1f" */
    /* 0c44b */ al = 0x0;
    /* 0c44d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0c452 */ eax = *(u32*)(rbp - 0x1C8);
    /* 0c458 */ eax += 0x1;
    /* 0c45b */ *(u32*)(rbp - 0x1C8) = eax;
    /* 0c461 */ goto L_ext_c463;
    /* 0c463 */ eax = *(u32*)(rbp - 0x1CC);
    /* 0c469 */ eax += 0x1;
    /* 0c46c */ *(u32*)(rbp - 0x1CC) = eax;
    /* 0c472 */ goto L_ext_c394;
    /* 0c477 */ /* cmp *(u32*)(rbp - 0x1C8), 0x0 */
    /* 0c47e */ if ((*(u32*)(rbp - 0x1C8) != 0x0)) goto L_ext_c499; /* outside */
    /* 0c480 */ rdi = *(u64*)(rbp - 0x10);
    /* 0c484 */ rdx = (u64)(rbp - 0x1B0);
    /* 0c48b */ rsi = (u64)&str_32176; /* "[reg]   nothing similar to '%s'" */
    /* 0c492 */ al = 0x0;
    /* 0c494 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0c499 */ rax = *(u64*)(g_41820);
    /* 0c4a0 */ rax += 0x7D5160;
    /* 0c4a6 */ rdi = *(u64*)(rbp - 0x30);
    /* 0c4aa */ call rax;
    /* 0c4ac */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0c4b4 */ rax = *(u64*)(rbp - 0x8);
    /* 0c4b8 */ rsp += 0x310;
    /* 0c4bf */ pop(rbp);
    /* 0c4c0 */ return rax;
}
