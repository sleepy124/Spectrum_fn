// fn_df1ac_insert_opens_menu_arrow_keys
// address 0xdf1ac  size 0xf4  instructions 325
// callers: (none)
// str 0x1069f7 "Press X to bind"
// str 0x106a07 "Press X"
// str 0x106a0f "%d selected"
// str 0x106a1f "%d px"
// str 0x106a25 "%d%%"
// str 0x106a2a "Silent Aim V2"
// str 0x106a38 "%.2fx"
// str 0x106a3e "Custom: %s"
// str 0x106a49 "Controller capture, keyboard navigation and mouse controls. Gameplay uses Fortnite's native keyboard/mouse input."
// str 0x106abb "X starts capture. Release it, then press a controller, keyboard or mouse button. Bindings save automatically."
// str 0x106b29 "Insert opens the menu. Arrow keys / WASD navigate, Enter selects, Escape goes back. Click rows to change them."
// str 0x106b98 "X captures a keyboard menu hotkey. R1 + Square remains available on the controller."
// str 0x106bec "Clear custom aim binds and use each mode's ADS or Shoot choice."
// str 0x106c2c "Controller and keyboard binds are stored globally in /data/GoldHEN/Spectrum/input.bin."
// str 0x106c83 "BETA: eased Normal aim with a bounded turn speed. Aim smooth controls strength. Silent aim is unchanged."
// str 0x106cec "X opens the loaded-item checklist. Tick several item names and choose their exact rarity."
// str 0x106d46 "Show only ticked item names at their selected rarity. An empty enabled selection hides all loot labels."
// str 0x106dae "Remove every ticked item. Save a CONFIG to keep your selection."
// str 0x106dee "Exact rarity match. Any shows all rarities; a chosen rarity excludes other rarities."
// str 0x106e43 "Nearby player positions on an ImGui radar. Distances use meters; positions can rotate with your view."
// str 0x106ea9 "Display the nearby-player radar, including while the main menu is closed."
// str 0x106ef3 "Maximum horizontal player distance shown on the radar: 25 to 500 meters."
// str 0x106f3c "Radar size at 1080p. It scales automatically for 4K."
// str 0x106f71 "Choose a screen corner without moving the menu layout."
// str 0x106fa8 "Keep your viewing direction at the top. Disable for a fixed world orientation."
// str 0x106ff7 "Show teammates in green. Enemies use pink markers; your position is the center arrow."
// str 0x10704d "Opacity of the radar background, from 20 to 100 percent."
// str 0x107086 "Normal, Silent, or Silent Aim V2. V2 redirects the weapon shot direction and leaves the camera unchanged."
// str 0x1070f0 "Local movement GetMaxSpeed multiplier: 1.00x to 20.00x. The original speed is read on every call."
// str 0x107152 "Chest opening and vehicle chest travel adapted from Infinity. Open Farm settings to adjust the route."
// str 0x1071b8 "Travel toward loaded chests in an occupied vehicle. Pauses in the menu; waits when on foot."
// str 0x107214 "Request normal chest interaction within five meters. The game/server confirms whether it opens."
// str 0x107274 "Set scan range, teleport delay, hop length, hit speed, and stop on vehicle damage. Reset clears skipped chests."
// str 0x1072e4 "Last running status. Farming pauses in the menu; a small status line appears below the compass when the menu is closed."
// str 0x10735c "Save multiple profiles. Item selections, radar and Smooth aimbot are saved beside each CONFIG."
// str 0x1073bb "Left/Right selects one of ten configurations."
// str 0x1073e9 "X saves original settings plus the item checklist, radar and Smooth aimbot options."
// str 0x10743d "X loads this configuration. Older configurations use defaults for the added features."
// str 0x107493 "Configuration status. Custom input bindings are saved globally."
// str 0xdfcf50 "Ready"
// global g_10621e (width 8)
// global g_1069f4 (width 8)
// global g_106a1b (width 8)
// global g_1074d3 (width 8)
// global g_107eec (width 4)
// global g_107f08 (width 8)
// global g_107fb0 (width 4)
// global g_108270 (width 8)
// global g_109950 (width 8)
// global g_141840 (width 8)
// global g_141850 (width 8)
// global g_1418a0 (width 8)
// global g_d6fab0 (width 4)
// global g_d6fad0 (width 4)
// global g_d6faf8 (width 8)
// global g_d6fb00 (width 8)
// global g_d6fb08 (width 8)
// global g_d6fb10 (width 4)
// global g_d6fb14 (width 4)
// global g_d6fb1c (width 4)
// global g_d6fb20 (width 4)
// global g_d6fb24 (width 4)
// global g_d6fb28 (width 4)
// global g_dfce70 (width 8)
// global g_dfceb0 (width 8)
// global g_dfcfb0 (width 8)
// global g_dfd03c (width 8)
// global g_dfd098 (width 4)
// global g_dfd0a0 (width 4)
// global g_dfd0a4 (width 4)
// global g_dfd0a8 (width 4)
// global g_dfd0b4 (width 4)
// global g_e1e0bc (width 4)
// global g_e1e0c0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_df1ac_insert_opens_menu_arrow_keys(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* df1ac */ rsp -= 0x18;
    /* df1b0 */ rax = *(u64*)(g_d6faf8);
    /* df1b7 */ /* test rax, rax */
    /* df1ba */ if (((rax & rax) == 0)) goto L_df1be;
    /* df1bc */ call rax;

    L_df1be:
    /* df1be */ /* asm: dword ptr [rip + 0xc90957] */
    /* df1c5 */ push(0x3);
    /* df1c7 */ pop(rax);

    L_df1c8:
    /* df1c8 */ edx = *(u32*)(g_d6fb14);
    /* df1ce */ /* test dl, 0x1 */
    /* df1d1 */ if (((dl & 0x1) != 0)) goto L_df298;
    /* df1d7 */ r13 = *(u64*)(g_d6fb00);
    /* df1de */ rbx = *(u64*)(g_d6fb08);
    /* df1e5 */ ebp = *(u32*)(g_d6fb10);
    /* df1eb */ ecx = *(u32*)(g_d6fb14);
    /* df1f1 */ /* cmp edx, ecx */
    /* df1f3 */ if ((edx != ecx)) goto L_df298;
    /* df1f9 */ *(f32*)(rsp + 0xC) = xmm0;
    /* df1ff */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* df204 */ xmm0 = *(f32*)(rsp + 0xC);
    /* df20a */ /* test eax, eax */
    /* df20c */ if (((eax & eax) != 0)) goto L_ext_df2a0; /* outside */
    /* df212 */ eax = *(u32*)(g_d6fad0);
    /* df218 */ /* test eax, eax */
    /* df21a */ if (((eax & eax) != 0)) goto L_ext_df2a0; /* outside */
    /* df220 */ /* cmp r12, r13 */
    /* df223 */ if ((r12 != r13)) goto L_ext_df2a0; /* outside */
    /* df225 */ /* test r13, r13 */
    /* df228 */ if (((r13 & r13) == 0)) goto L_ext_df2a0; /* outside */
    /* df22a */ eax = (u64)(rbp - 0x64);
    /* df22d */ /* cmp eax, 0x76C */
    /* df232 */ if (((u32)eax > (u32)0x76C)) goto L_ext_df2a0; /* outside */
    /* df234 */ /* test rbx, rbx */
    /* df237 */ if (((rbx & rbx) == 0)) goto L_ext_df2a0; /* outside */
    /* df239 */ xmm1 = 0;
    /* df23c */ /* asm: xmm0, xmm1 */
    /* df23f */ if (/* be */ flags) goto L_ext_df2a0; /* outside */
    /* df241 */ xmm1 = *(f32*)(g_107fb0);
    /* df249 */ /* asm: xmm1, xmm0 */
    /* df24c */ if (/* be */ flags) goto L_ext_df2a0; /* outside */
    /* df24e */ *(f32*)(rsp + 0xC) = xmm0;
    /* df254 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* df259 */ xmm0 = *(f32*)(rsp + 0xC);
    /* df25f */ /* cmp rax, rbx */
    /* df262 */ if (((u64)rax < (u64)rbx)) goto L_ext_df2a0; /* outside */
    /* df264 */ rax -= rbx;
    /* df267 */ /* cmp rax, 0x186A0 */
    /* df26d */ if (((u64)rax > (u64)0x186A0)) goto L_ext_df2a0; /* outside */
    /* df26f */ /* asm: xmm1, ebp */
    /* df273 */ /* asm: xmm1, dword ptr [rip + 0x28c71] */
    /* df27b */ *(f32*)(g_d6fb24) = xmm0;
    /* df283 */ /* asm: xmm0, xmm1 */
    /* df287 */ *(f32*)(g_d6fb28) = xmm0;
    /* df28f */ /* asm: dword ptr [rip + 0xc9088a] */
    /* df296 */ goto L_ext_df2a0;

    L_df298:
    /* df298 */ eax--;
    /* df29a */ if (/* ne */ flags) goto L_df1c8;
    /* df2a0 */ /* asm: dword ptr [rip + 0xc90809] */
    /* df2a7 */ rsp += 0x18;
    /* df2ab */ pop(rbx);
    /* df2ac */ pop(rbp);
    /* df2ad */ pop(r12);
    /* df2af */ pop(r13);
    /* df2b1 */ return rax;
    /* df330 */ push(rbp);
    /* df331 */ rbp = rdi;
    /* df334 */ push(rbx);
    /* df335 */ rbx = rsi;
    /* df338 */ rsp -= 0x18;
    /* df33c */ fn_dc070(a0, a1, a2, a3, a4, a5);
    /* df341 */ edx = *(u32*)(rbp + 0x10);
    /* df344 */ rsi = (u64)(rsp + 0x8);
    /* df349 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* df34f */ edi = edx;
    /* df351 */ fn_da7f0(a0, a1, a2, a3, a4, a5);
    /* df356 */ /* test al, al */
    /* df358 */ if (((al & al) == 0)) goto L_ext_df379; /* outside */
    /* df35a */ rax = *(u64*)(rsp + 0x8);
    /* df35f */ rsi = (u64)&g_10621e;
    /* df366 */ /* cmp *(u32*)(rax), 0x0 */
    /* df369 */ rax = (u64)&g_1069f4;
    /* df370 */ if (/* ne */ flags) rsi = rax;
    /* df374 */ goto L_ext_df4f4;
    /* df379 */ eax = (u64)(rdx - 0xD2);
    /* df37f */ /* cmp eax, 0x1 */
    /* df382 */ if (((u32)eax > (u32)0x1)) goto L_ext_df3b3; /* outside */
    /* df384 */ rcx = (u64)&g_dfcfb0;
    /* df38b */ edx = eax;
    /* df38d */ rsi = (u64)&str_1069f7; /* "Press X to bind" */
    /* df394 */ /* cmp *(u32*)(rcx rdx * 4), 0x0 */
    /* df398 */ if ((*(u32*)(rcx rdx * 4) == 0x0)) goto L_ext_df4f4; /* outside */
    /* df39e */ rdx <<= 0x6;
    /* df3a2 */ rdi = (u64)(rcx rdx + 0xC);
    /* df3a7 */ fn_d86c0(a0, a1, a2, a3, a4, a5);
    /* df3ac */ /* asm: rsi, rax */
    /* df3ae */ goto L_ext_df4f4;
    /* df3b3 */ rdi = (u64)&g_dfd03c;
    /* df3ba */ /* cmp edx, 0xD5 */
    /* df3c0 */ if ((edx == 0xD5)) goto L_ext_df3a7; /* outside */
    /* df3c2 */ /* cmp edx, 0xD6 */
    /* df3c8 */ if ((edx == 0xD6)) goto L_ext_df3d2; /* outside */
    /* df3ca */ /* cmp edx, 0xDF */
    /* df3d0 */ if ((edx != 0xDF)) goto L_ext_df3de; /* outside */
    /* df3d2 */ rsi = (u64)&str_106a07; /* "Press X" */
    /* df3d9 */ goto L_ext_df4f4;
    /* df3de */ rsi = (u64)&str_dfcf50; /* "Ready" */
    /* df3e5 */ /* cmp edx, 0xD7 */
    /* df3eb */ if ((edx == 0xD7)) goto L_ext_df4f4; /* outside */
    /* df3f1 */ /* cmp edx, 0xDD */
    /* df3f7 */ if ((edx != 0xDD)) goto L_ext_df408; /* outside */
    /* df3f9 */ ecx = *(u32*)(g_dfd098);
    /* df3ff */ rdx = (u64)&str_106a0f; /* "%d selected" */
    /* df406 */ goto L_ext_df46a;
    /* df408 */ /* cmp edx, 0xE7 */
    /* df40e */ if ((edx != 0xE7)) goto L_ext_df41f; /* outside */
    /* df410 */ ecx = *(u32*)(g_dfd0a0);
    /* df416 */ rdx = (u64)&g_106a1b;
    /* df41d */ goto L_ext_df46a;
    /* df41f */ /* cmp edx, 0xE8 */
    /* df425 */ if ((edx != 0xE8)) goto L_ext_df436; /* outside */
    /* df427 */ ecx = *(u32*)(g_dfd0a4);
    /* df42d */ rdx = (u64)&str_106a1f; /* "%d px" */
    /* df434 */ goto L_ext_df46a;
    /* df436 */ /* cmp edx, 0xE9 */
    /* df43c */ if ((edx != 0xE9)) goto L_ext_df455; /* outside */
    /* df43e */ rdx = (s32)*(u32*)(g_dfd0a8);
    /* df445 */ rax = (u64)&g_108270;
    /* df44c */ rsi = *(u64*)(rax rdx * 8);
    /* df450 */ goto L_ext_df4f4;
    /* df455 */ /* cmp edx, 0xEC */
    /* df45b */ if ((edx != 0xEC)) goto L_ext_df47d; /* outside */
    /* df45d */ ecx = *(u32*)(g_dfd0b4);
    /* df463 */ rdx = (u64)&str_106a25; /* "%d%%" */
    /* df46a */ push(0x40);
    /* df46c */ pop(rsi);
    /* df46d */ rdi = rbx;
    /* df470 */ eax ^= eax;
    /* df472 */ rsp += 0x18;
    /* df476 */ pop(rbx);
    /* df477 */ pop(rbp);
    /* df478 */ goto L_ext_1c9b0;
    /* df47d */ /* cmp edx, 0x6C */
    /* df480 */ if ((edx != 0x6C)) goto L_ext_df4a7; /* outside */
    /* df482 */ /* cmp *(u32*)(g_e1e0c0), 0x0 */
    /* df489 */ if ((*(u32*)(g_e1e0c0) == 0x0)) goto L_ext_df55b; /* outside */
    /* df48f */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* df494 */ rsi = (u64)&str_106a2a; /* "Silent Aim V2" */
    /* df49b */ /* cmp *(u32*)(rax + 0x28), 0x0 */
    /* df49f */ if ((*(u32*)(rax + 0x28) == 0x0)) goto L_ext_df55b; /* outside */
    /* df4a5 */ goto L_ext_df4f4;
    /* df4a7 */ /* cmp edx, 0xF1 */
    /* df4ad */ if ((edx != 0xF1)) goto L_ext_df4d9; /* outside */
    /* df4af */ /* asm: xmm0, dword ptr [rip + 0xd3ec05] */
    /* df4b7 */ push(0x40);
    /* df4b9 */ rdi = rbx;
    /* df4bc */ al = 0x1;
    /* df4be */ /* asm: xmm0, qword ptr [rip + 0x28a42] */
    /* df4c6 */ pop(rsi);
    /* df4c7 */ rdx = (u64)&str_106a38; /* "%.2fx" */
    /* df4ce */ rsp += 0x18;
    /* df4d2 */ pop(rbx);
    /* df4d3 */ pop(rbp);
    /* df4d4 */ goto L_ext_1c9b0;
    /* df4d9 */ /* cmp edx, 0xFC */
    /* df4df */ if ((edx == 0xFC)) goto L_ext_df3d2; /* outside */
    /* df4e5 */ /* cmp edx, 0xFD */
    /* df4eb */ if ((edx != 0xFD)) goto L_ext_df502; /* outside */
    /* df4ed */ rsi = (u64)&g_dfceb0;
    /* df4f4 */ rsp += 0x18;
    /* df4f8 */ rdi = rbx;
    /* df4fb */ pop(rbx);
    /* df4fc */ pop(rbp);
    /* df4fd */ return fn_dbe70(a0, a1, a2, a3, a4, a5); /* tail */
    /* df502 */ /* cmp edx, 0xA1 */
    /* df508 */ if ((edx != 0xA1)) goto L_ext_df55b; /* outside */
    /* df50a */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* df50f */ /* test rax, rax */
    /* df512 */ if (((rax & rax) == 0)) goto L_ext_df55b; /* outside */
    /* df514 */ /* cmp *(u32*)(rax + 0x28), 0x0 */
    /* df518 */ rdx = (u64)&g_dfcfb0;
    /* df51f */ cl = (/* ne */ flags ? 1 : 0); /* setne */
    /* df522 */ al = (/* ne */ flags ? 1 : 0); /* setne */
    /* df525 */ ecx = (u8)cl;
    /* df528 */ /* cmp *(u32*)(rdx rcx * 4), 0x0 */
    /* df52c */ if ((*(u32*)(rdx rcx * 4) == 0x0)) goto L_ext_df55b; /* outside */
    /* df52e */ eax = (u8)al;
    /* df531 */ rax <<= 0x6;
    /* df535 */ rdi = (u64)(rdx rax + 0xC);
    /* df53a */ fn_d86c0(a0, a1, a2, a3, a4, a5);
    /* df53f */ push(0x40);
    /* df541 */ pop(rsi);
    /* df542 */ rdi = rbx;
    /* df545 */ /* asm: rcx, rax */
    /* df547 */ rdx = (u64)&str_106a3e; /* "Custom: %s" */
    /* df54e */ eax ^= eax;
    /* df550 */ rsp += 0x18;
    /* df554 */ pop(rbx);
    /* df555 */ pop(rbp);
    /* df556 */ goto L_ext_1c9b0;
    /* df55b */ rsp += 0x18;
    /* df55f */ rsi = rbx;
    /* df562 */ rdi = rbp;
    /* df565 */ pop(rbx);
    /* df566 */ pop(rbp);
    /* df567 */ goto L_ext_708e0;
    /* df570 */ edx = *(u32*)(rdi + 0x10);
    /* df573 */ rax = (u64)&str_106ef3; /* "Maximum horizontal player distance shown" */
    /* df57a */ /* cmp edx, 0xE7 */
    /* df580 */ if ((edx == 0xE7)) goto L_ext_df810; /* outside */
    /* df586 */ if (/* g */ flags) goto L_ext_df6bf; /* outside */
    /* df58c */ rax = (u64)&str_106b98; /* "X captures a keyboard menu hotkey. R1 + " */
    /* df593 */ /* cmp edx, 0xD5 */
    /* df599 */ if ((edx == 0xD5)) goto L_ext_df810; /* outside */
    /* df59f */ if (/* g */ flags) goto L_ext_df63a; /* outside */
    /* df5a5 */ rax = (u64)&str_10743d; /* "X loads this configuration. Older config" */
    /* df5ac */ /* cmp edx, 0xCA */
    /* df5b2 */ if ((edx == 0xCA)) goto L_ext_df810; /* outside */
    /* df5b8 */ if (/* g */ flags) goto L_ext_df602; /* outside */
    /* df5ba */ rax = (u64)&str_1073bb; /* "Left/Right selects one of ten configurat" */
    /* df5c1 */ /* cmp edx, 0xC8 */
    /* df5c7 */ if ((edx == 0xC8)) goto L_ext_df810; /* outside */
    /* df5cd */ rax = (u64)&str_1073e9; /* "X saves original settings plus the item " */
    /* df5d4 */ /* cmp edx, 0xC9 */
    /* df5da */ if ((edx == 0xC9)) goto L_ext_df810; /* outside */
    /* df5e0 */ rax = (u64)&str_107086; /* "Normal, Silent, or Silent Aim V2. V2 red" */
    /* df5e7 */ /* cmp edx, 0x6C */
    /* df5ea */ if ((edx == 0x6C)) goto L_ext_df810; /* outside */
    /* df5f0 */ rax = (u64)&str_106dee; /* "Exact rarity match. Any shows all rariti" */
    /* df5f7 */ /* cmp edx, 0x9D */
    /* df5fd */ goto L_ext_df7bf;
    /* df602 */ rax = (u64)&str_106b29; /* "Insert opens the menu. Arrow keys / WASD" */
    /* df609 */ /* cmp edx, 0xD4 */
    /* df60f */ if ((edx == 0xD4)) goto L_ext_df810; /* outside */
    /* df615 */ rax = (u64)&str_106abb; /* "X starts capture. Release it, then press" */
    /* df61c */ /* cmp edx, 0xD1 */
    /* df622 */ if (((s32)edx > (s32)0xD1)) goto L_ext_df810; /* outside */
    /* df628 */ rax = (u64)&str_107493; /* "Configuration status. Custom input bindi" */
    /* df62f */ /* cmp edx, 0xCB */
    /* df635 */ goto L_ext_df7bf;
    /* df63a */ rax = (u64)&str_106cec; /* "X opens the loaded-item checklist. Tick " */
    /* df641 */ /* cmp edx, 0xDD */
    /* df647 */ if ((edx == 0xDD)) goto L_ext_df810; /* outside */
    /* df64d */ if (/* g */ flags) goto L_ext_df687; /* outside */
    /* df64f */ rax = (u64)&str_106c2c; /* "Controller and keyboard binds are stored" */
    /* df656 */ /* cmp edx, 0xD7 */
    /* df65c */ if ((edx == 0xD7)) goto L_ext_df810; /* outside */
    /* df662 */ rax = (u64)&str_106c83; /* "BETA: eased Normal aim with a bounded tu" */
    /* df669 */ /* cmp edx, 0xDC */
    /* df66f */ if ((edx == 0xDC)) goto L_ext_df810; /* outside */
    /* df675 */ rax = (u64)&str_106bec; /* "Clear custom aim binds and use each mode" */
    /* df67c */ /* cmp edx, 0xD6 */
    /* df682 */ goto L_ext_df7bf;
    /* df687 */ rax = (u64)&str_106dae; /* "Remove every ticked item. Save a CONFIG " */
    /* df68e */ /* cmp edx, 0xDF */
    /* df694 */ if ((edx == 0xDF)) goto L_ext_df810; /* outside */
    /* df69a */ rax = (u64)&str_106ea9; /* "Display the nearby-player radar, includi" */
    /* df6a1 */ /* cmp edx, 0xE6 */
    /* df6a7 */ if ((edx == 0xE6)) goto L_ext_df810; /* outside */
    /* df6ad */ rax = (u64)&str_106d46; /* "Show only ticked item names at their sel" */
    /* df6b4 */ /* cmp edx, 0xDE */
    /* df6ba */ goto L_ext_df7bf;
    /* df6bf */ rax = (u64)&str_1071b8; /* "Travel toward loaded chests in an occupi" */
    /* df6c6 */ /* cmp edx, 0xFA */
    /* df6cc */ if ((edx == 0xFA)) goto L_ext_df810; /* outside */
    /* df6d2 */ if (/* g */ flags) goto L_ext_df74a; /* outside */
    /* df6d4 */ rax = (u64)&str_106ff7; /* "Show teammates in green. Enemies use pin" */
    /* df6db */ /* cmp edx, 0xEB */
    /* df6e1 */ if ((edx == 0xEB)) goto L_ext_df810; /* outside */
    /* df6e7 */ if (/* g */ flags) goto L_ext_df715; /* outside */
    /* df6e9 */ rax = (u64)&str_106f71; /* "Choose a screen corner without moving th" */
    /* df6f0 */ /* cmp edx, 0xE9 */
    /* df6f6 */ if ((edx == 0xE9)) goto L_ext_df810; /* outside */
    /* df6fc */ /* cmp edx, 0xEA */
    /* df702 */ rax = (u64)&str_106fa8; /* "Keep your viewing direction at the top. " */
    /* df709 */ rdx = (u64)&str_106f3c; /* "Radar size at 1080p. It scales automatic" */
    /* df710 */ if (/* ne */ flags) rax = rdx;
    /* df714 */ return rax;
    /* df715 */ rax = (u64)&g_dfce70;
    /* df71c */ /* cmp edx, 0xF0 */
    /* df722 */ if ((edx == 0xF0)) goto L_ext_df810; /* outside */
    /* df728 */ rax = (u64)&str_1070f0; /* "Local movement GetMaxSpeed multiplier: 1" */
    /* df72f */ /* cmp edx, 0xF1 */
    /* df735 */ if ((edx == 0xF1)) goto L_ext_df810; /* outside */
    /* df73b */ rax = (u64)&str_10704d; /* "Opacity of the radar background, from 20" */
    /* df742 */ /* cmp edx, 0xEC */
    /* df748 */ goto L_ext_df7bf;
    /* df74a */ rax = (u64)&str_10735c; /* "Save multiple profiles. Item selections," */
    /* df751 */ /* cmp edx, 0x391 */
    /* df757 */ if ((edx == 0x391)) goto L_ext_df810; /* outside */
    /* df75d */ if (/* g */ flags) goto L_ext_df794; /* outside */
    /* df75f */ rax = (u64)&str_107274; /* "Set scan range, teleport delay, hop leng" */
    /* df766 */ /* cmp edx, 0xFC */
    /* df76c */ if ((edx == 0xFC)) goto L_ext_df810; /* outside */
    /* df772 */ rax = (u64)&str_1072e4; /* "Last running status. Farming pauses in t" */
    /* df779 */ /* cmp edx, 0xFD */
    /* df77f */ if ((edx == 0xFD)) goto L_ext_df810; /* outside */
    /* df785 */ rax = (u64)&str_107214; /* "Request normal chest interaction within " */
    /* df78c */ /* cmp edx, 0xFB */
    /* df792 */ goto L_ext_df7bf;
    /* df794 */ rax = (u64)&str_106e43; /* "Nearby player positions on an ImGui rada" */
    /* df79b */ /* cmp edx, 0x393 */
    /* df7a1 */ if ((edx == 0x393)) goto L_ext_df810; /* outside */
    /* df7a3 */ rax = (u64)&str_107152; /* "Chest opening and vehicle chest travel a" */
    /* df7aa */ /* cmp edx, 0x394 */
    /* df7b0 */ if ((edx == 0x394)) goto L_ext_df810; /* outside */
    /* df7b2 */ rax = (u64)&str_106a49; /* "Controller capture, keyboard navigation " */
    /* df7b9 */ /* cmp edx, 0x392 */
    /* df7bf */ if ((edx == 0x392)) goto L_ext_df810; /* outside */
    /* df7c1 */ rdi -= *(u64*)(g_1418a0);
    /* df7c8 */ rax = -0x5555555555555555;
    /* df7d2 */ rdi >>= 0x3;
    /* df7d6 */ rdi *= rax;
    /* df7da */ /* cmp edi, 0xA8 */
    /* df7e0 */ if (((u32)edi <= (u32)0xA8)) goto L_ext_df7ea; /* outside */
    /* df7e2 */ rax = (u64)&g_1074d3;
    /* df7e9 */ return rax;
    /* df7ea */ edi = edi;
    /* df7ec */ rax = (u64)&g_109950;
    /* df7f3 */ eax = (s16)*(u16*)(rax rdi * 2);
    /* df7f7 */ /* cmp eax, 0x89 */
    /* df7fc */ if (((u32)eax > (u32)0x89)) goto L_ext_df7e2; /* outside */
    /* df7fe */ rdx = *(u64*)(g_141850);
    /* df805 */ eax = (u16)*(u16*)(rdx rax * 2);
    /* df809 */ rax += *(u64*)(g_141840);
    /* df810 */ return rax;
}
