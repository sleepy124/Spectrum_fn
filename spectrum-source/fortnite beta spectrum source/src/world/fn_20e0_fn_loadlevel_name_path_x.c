// fn_20e0_fn_loadlevel_name_path_x
// address 0x20e0  size 0x4098  instructions 370
// callers: fn_1f80
// calls:   fn_14570, fn_14a90, fn_15a70, fn_15a80, fn_15a90, fn_15aa0, fn_15ab0, fn_15ac0, fn_15b20, fn_15b30, fn_15b50, fn_15b60, fn_15b70, fn_15b80, fn_20a0, fn_20e0_fn_loadlevel_name_path_x, fn_361b3_esp_v3_bright_draw_frames, fn_6200, fn_63f0, fn_64b0, fn_6600, fn_6690_bus_s_use_cosmetic_id, fn_6ba0, fn_6fb0, fn_6fe0_mount_mounting_s_content_only, fn_7090, fn_70e0, fn_71a0, fn_73c0_p_gone, fn_75c0_mount_parts_loadable_yet_retrying, fn_7640_todm_level_loaded, fn_7830_levels_loaded_fn_loadlevel_yet, fn_7bb0_cells_none_map_may_world, fn_7f60_trophy_press_again_within_15, fn_8010_fn_seq_stop_pause_rate, fn_8430_255s_31s_15s, fn_88e0_spawned_s_s_0f_0f, fn_890, fn_8e10_marker_position_unavailable, fn_8f90, fn_9020_hit_s_s_but_couldn, fn_9420_file_fortnitegame_plugins_gamefeatures_s, fn_9ae0_gfstate_d_d_listed_lines, fn_9e10_d_plugins_match_s_s, fn_a0f0_plugins, fn_a10_s_d_fn_console_inputsettings, fn_a340, fn_a560, fn_a5f0, fn_a7b0, fn_a910_use_package_path_without_umap, fn_ab90, fn_ad10_selectisland, fn_ae70, fn_aee0_matchmaking_context_found_you_lobby, fn_af50_mm_matchmaking_context_found_go, fn_b00_s_d_fn_console_console, fn_b0a0, fn_b1b0, fn_b250, fn_b280_type_u_d_marker_s, fn_b720_vehicle_desync_car_client_side, fn_ba80, imp_-14e0, imp_-14f0, imp_-1590
// str 0x2d0e2 "fn.cheat <text>    send any cheat command to the server"
// str 0x2d4e5 "fn.norecoil        remove weapon recoil"
// str 0x2d50d "auth OFF (%u movement packets were dropped) - the server will pull you back"
// str 0x2d708 "fn.move <style|0-6> [hold] | hold | list   set your EFortMovementStyle: Running Walking Charging Sprinting PersonalVe..."
// str 0x314c8 "fn.map             print the name of the current map/world"
// str 0x315de "fn.loadlevel <name or path> [x y z]  load a map client-side: short name, /Plugin/Map, or a FortniteGame/Plugins/.../C..."
// str 0x319ef "help"
// str 0x319f4 "fn.aimfov <deg>    aimbot fov, now %.1f"
// str 0x31d7e "fn.menu / fn.menustatus / fn.keylog   menu debug: toggle menu, draw state, last keys the menu saw"
// str 0x31de0 "fn.seq <name|/path> | loop <name> | list [text] | stop | pause | rate <x> | nocam | status  play a level sequence"
// str 0x31e52 "p.NetUsePackedMovementRPCs 1"
// str 0x32286 "fn.res <percent>   render resolution % (r.ScreenPercentage), e.g. 70-100"
// str 0x3259d "fn.vtp tp [height] [old] | fn.vtp server   old instant teleport (client) / ask server to teleport you there"
// str 0x32609 "fn.vstatus         vehicle fly debug info (vehicle + all input axes)"
// str 0x32965 "fn.plugins         list game feature plugins (ListGameFeaturePlugins)"
// str 0x329ab "(every line printed is also saved to /data/GoldHEN/fn_log.txt - check it after a crash)"
// str 0x32a03 "auth"
// str 0x32cc6 "auth ON - server position frozen, move freely"
// str 0x3301f "fn.vtp [height]    fly your vehicle to the map marker at high speed (again = cancel). fn.vtp speed <m/s>, now %.0f"
// str 0x33092 "fn.esp [players|all|name|off|status|searched|stencil <n>]  player boxes or container outlines"
// str 0x3311e "fn.thankbus        thank the bus driver (ServerThankBusDriver, works while on the bus)"
// str 0x3342d "fn.bus <BBID_x | bp name | path> | off   change the battle bus (client-side), e.g. fn.bus BBID_WinterBus_V2"
// str 0x33499 "fn.mount <plugin or folder> [loaded]  load + activate a game feature plugin (loaded = content only): Figment_S10_Map,..."
// str 0x33770 "fn.levelstatus     loaded/visible state of the levels fn.loadlevel made"
// str 0x337b8 "fn.sublevels       load the sub-levels of the last fn.loadlevel map (done automatically)"
// str 0x33811 "fn.tpall [dist]    toggle: pin every pawn to one spot in front of you (client-side), dist %.0f"
// str 0x33b50 "ClientAckGoodMove not found - you'll freeze after a second"
// global g_17d70 (width 8)
// global g_32a08 (width 8)
// global g_3bc48 (width 8)
// global g_3bcdf (width 8)
// global g_3bd34 (width 8)
// global g_3c051 (width 8)
// global g_3c0c3 (width 8)
// global g_3c145 (width 8)
// global g_3c1c3 (width 8)
// global g_3c50c (width 8)
// global g_3cc18 (width 8)
// global g_3cc89 (width 8)
// global g_3ccda (width 8)
// global g_3d345 (width 8)
// global g_3d350 (width 8)
// global g_3d3b1 (width 8)
// global g_3d40b (width 8)
// global g_3d478 (width 8)
// global g_3d6e2 (width 8)
// global g_3d6e6 (width 8)
// global g_3d73e (width 8)
// global g_3d786 (width 8)
// global g_3dc83 (width 8)
// global g_3dcbe (width 8)
// global g_3dd27 (width 8)
// global g_3df96 (width 8)
// global g_3dfd1 (width 8)
// global g_3e01a (width 8)
// global g_3e324 (width 8)
// global g_3e345 (width 8)
// global g_3e3a2 (width 8)
// global g_3e637 (width 8)
// global g_3e670 (width 8)
// global g_3e9c4 (width 8)
// global g_3ea35 (width 8)
// global g_3ea6f (width 8)
// global g_3eaad (width 8)
// global g_40173 (width 8)
// global g_401d0 (width 8)
// global g_405e4 (width 8)
// global g_40960 (width 8)
// global g_409c0 (width 8)
// global g_409c8 (width 8)
// global g_409d0 (width 8)
// global g_409d8 (width 8)
// global g_409e0 (width 8)
// global g_409e8 (width 8)
// global g_419f1 (width 1)
// global g_41a00 (width 8)
// global g_41a10 (width 4)
// global g_41d68 (width 8)
// global g_41d74 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_20e0_fn_loadlevel_name_path_x(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 020e0 */ push(rbp);
    /* 020e1 */ rbp = rsp;
    /* 020e4 */ rsp -= 0x1140;
    /* 020eb */ *(u64*)(rbp - 0x10) = rdi;
    /* 020ef */ *(u64*)(rbp - 0x18) = rsi;
    /* 020f3 */ rdi = *(u64*)(rbp - 0x18);
    /* 020f7 */ rsi = (u64)&g_3d6e2;
    /* 020fe */ edx = 0x3;
    /* 02103 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 02108 */ /* cmp eax, 0x0 */
    /* 0210b */ if ((eax == 0x0)) goto L_2116;
    /* 0210d */ *(u8*)(rbp - 0x1) = 0x0;
    /* 02111 */ goto L_ext_61ea;

    L_2116:
    /* 02116 */ rdi = *(u64*)(rbp - 0x10);
    /* 0211a */ rdx = *(u64*)(rbp - 0x18);
    /* 0211e */ rsi = (u64)&g_3d345;
    /* 02125 */ al = 0x0;
    /* 02127 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0212c */ rax = *(u64*)(rbp - 0x18);
    /* 02130 */ rax += 0x3;
    /* 02134 */ *(u64*)(rbp - 0x20) = rax;
    /* 02138 */ rdi = *(u64*)(rbp - 0x20);
    /* 0213c */ esi = 0x20;
    /* 02141 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 02146 */ *(u64*)(rbp - 0x28) = rax;
    /* 0214a */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0214f */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_2190;
    /* 02151 */ rax = *(u64*)(rbp - 0x28);
    /* 02155 */ rcx = rax;
    /* 02158 */ rcx += 0x1;
    /* 0215c */ *(u64*)(rbp - 0x28) = rcx;
    /* 02160 */ *(u8*)(rax) = 0x0;

    L_2163:
    /* 02163 */ rax = *(u64*)(rbp - 0x28);
    /* 02167 */ eax = (s8)*(u8*)(rax);
    /* 0216a */ /* cmp eax, 0x20 */
    /* 0216d */ if ((eax != 0x20)) goto L_217d;
    /* 0216f */ rax = *(u64*)(rbp - 0x28);
    /* 02173 */ rax += 0x1;
    /* 02177 */ *(u64*)(rbp - 0x28) = rax;
    /* 0217b */ goto L_2163;

    L_217d:
    /* 0217d */ rax = *(u64*)(rbp - 0x28);
    /* 02181 */ /* cmp *(u8*)(rax), 0x0 */
    /* 02184 */ if ((*(u8*)(rax) != 0x0)) goto L_218e;
    /* 02186 */ *(u64*)(rbp - 0x28) = 0x0;

    L_218e:
    /* 0218e */ goto L_2190;

    L_2190:
    /* 02190 */ rax = *(u64*)(rbp - 0x20);
    /* 02194 */ *(u64*)(rbp - 0x30) = rax;

    L_2198:
    /* 02198 */ rax = *(u64*)(rbp - 0x30);
    /* 0219c */ /* cmp *(u8*)(rax), 0x0 */
    /* 0219f */ if ((*(u8*)(rax) == 0x0)) goto L_21d5;
    /* 021a1 */ rax = *(u64*)(rbp - 0x30);
    /* 021a5 */ eax = (s8)*(u8*)(rax);
    /* 021a8 */ /* cmp eax, 0x41 */
    /* 021ab */ if (((s32)eax < (s32)0x41)) goto L_21c5;
    /* 021ad */ rax = *(u64*)(rbp - 0x30);
    /* 021b1 */ eax = (s8)*(u8*)(rax);
    /* 021b4 */ /* cmp eax, 0x5A */
    /* 021b7 */ if (((s32)eax > (s32)0x5A)) goto L_21c5;
    /* 021b9 */ rax = *(u64*)(rbp - 0x30);
    /* 021bd */ ecx = (s8)*(u8*)(rax);
    /* 021c0 */ ecx += 0x20;
    /* 021c3 */ *(u8*)(rax) = cl;

    L_21c5:
    /* 021c5 */ goto L_21c7;

    L_21c7:
    /* 021c7 */ rax = *(u64*)(rbp - 0x30);
    /* 021cb */ rax += 0x1;
    /* 021cf */ *(u64*)(rbp - 0x30) = rax;
    /* 021d3 */ goto L_2198;

    L_21d5:
    /* 021d5 */ rdi = *(u64*)(rbp - 0x20);
    /* 021d9 */ rsi = (u64)&str_319ef; /* "help" */
    /* 021e0 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 021e5 */ /* cmp eax, 0x0 */
    /* 021e8 */ if ((eax != 0x0)) goto L_2615;
    /* 021ee */ rdi = *(u64*)(rbp - 0x10);
    /* 021f2 */ xmm0 = *(f64*)(g_409c0);
    /* 021fa */ rsi = (u64)&g_3d350;
    /* 02201 */ al = 0x1;
    /* 02203 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02208 */ rdi = *(u64*)(rbp - 0x10);
    /* 0220c */ rsi = (u64)&str_31d7e; /* "fn.menu / fn.menustatus / fn.keylog   me" */
    /* 02213 */ al = 0x0;
    /* 02215 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0221a */ rdi = *(u64*)(rbp - 0x10);
    /* 0221e */ rsi = (u64)&g_3cc18;
    /* 02225 */ al = 0x0;
    /* 02227 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0222c */ rdi = *(u64*)(rbp - 0x10);
    /* 02230 */ rsi = (u64)&g_405e4;
    /* 02237 */ al = 0x0;
    /* 02239 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0223e */ rdi = *(u64*)(rbp - 0x10);
    /* 02242 */ xmm0 = *(f64*)(g_409c8);
    /* 0224a */ xmm1 = *(f64*)(g_17d70);
    /* 02252 */ /* asm: xmm0, xmm1 */
    /* 02256 */ rsi = (u64)&str_3301f; /* "fn.vtp [height]    fly your vehicle to t" */
    /* 0225d */ al = 0x1;
    /* 0225f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02264 */ rdi = *(u64*)(rbp - 0x10);
    /* 02268 */ rsi = (u64)&g_40173;
    /* 0226f */ al = 0x0;
    /* 02271 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02276 */ rdi = *(u64*)(rbp - 0x10);
    /* 0227a */ rsi = (u64)&str_3259d; /* "fn.vtp tp [height] [old] | fn.vtp server" */
    /* 02281 */ al = 0x0;
    /* 02283 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02288 */ rdi = *(u64*)(rbp - 0x10);
    /* 0228c */ rsi = (u64)&g_3c051;
    /* 02293 */ al = 0x0;
    /* 02295 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0229a */ rdi = *(u64*)(rbp - 0x10);
    /* 0229e */ rsi = (u64)&str_33092; /* "fn.esp [players|all|name|off|status|sear" */
    /* 022a5 */ al = 0x0;
    /* 022a7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 022ac */ rdi = *(u64*)(rbp - 0x10);
    /* 022b0 */ rsi = (u64)&str_3342d; /* "fn.bus <BBID_x | bp name | path> | off  " */
    /* 022b7 */ al = 0x0;
    /* 022b9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 022be */ rdi = *(u64*)(rbp - 0x10);
    /* 022c2 */ rsi = (u64)&g_3e9c4;
    /* 022c9 */ al = 0x0;
    /* 022cb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 022d0 */ rdi = *(u64*)(rbp - 0x10);
    /* 022d4 */ rsi = (u64)&g_3c50c;
    /* 022db */ al = 0x0;
    /* 022dd */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 022e2 */ rdi = *(u64*)(rbp - 0x10);
    /* 022e6 */ rsi = (u64)&g_3c0c3;
    /* 022ed */ al = 0x0;
    /* 022ef */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 022f4 */ rdi = *(u64*)(rbp - 0x10);
    /* 022f8 */ rsi = (u64)&str_2d708; /* "fn.move <style|0-6> [hold] | hold | list" */
    /* 022ff */ al = 0x0;
    /* 02301 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02306 */ rdi = *(u64*)(rbp - 0x10);
    /* 0230a */ rsi = (u64)&g_3d3b1;
    /* 02311 */ al = 0x0;
    /* 02313 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02318 */ rdi = *(u64*)(rbp - 0x10);
    /* 0231c */ rsi = (u64)&str_31de0; /* "fn.seq <name|/path> | loop <name> | list" */
    /* 02323 */ al = 0x0;
    /* 02325 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0232a */ rdi = *(u64*)(rbp - 0x10);
    /* 0232e */ rsi = (u64)&g_3bc48;
    /* 02335 */ al = 0x0;
    /* 02337 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0233c */ rdi = *(u64*)(rbp - 0x10);
    /* 02340 */ rsi = (u64)&g_3c145;
    /* 02347 */ al = 0x0;
    /* 02349 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0234e */ rdi = *(u64*)(rbp - 0x10);
    /* 02352 */ rsi = (u64)&str_32609; /* "fn.vstatus         vehicle fly debug inf" */
    /* 02359 */ al = 0x0;
    /* 0235b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02360 */ rdi = *(u64*)(rbp - 0x10);
    /* 02364 */ rsi = (u64)&g_3dc83;
    /* 0236b */ al = 0x0;
    /* 0236d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02372 */ rdi = *(u64*)(rbp - 0x10);
    /* 02376 */ xmm0 = *(f64*)(g_409d0);
    /* 0237e */ rsi = (u64)&str_319f4; /* "fn.aimfov <deg>    aimbot fov, now %.1f" */
    /* 02385 */ al = 0x1;
    /* 02387 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0238c */ rdi = *(u64*)(rbp - 0x10);
    /* 02390 */ xmm0 = *(f64*)(g_409d8);
    /* 02398 */ rsi = (u64)&g_3e637;
    /* 0239f */ al = 0x1;
    /* 023a1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 023a6 */ rdi = *(u64*)(rbp - 0x10);
    /* 023aa */ xmm0 = *(f64*)(g_409e0);
    /* 023b2 */ rsi = (u64)&g_3ea35;
    /* 023b9 */ al = 0x1;
    /* 023bb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 023c0 */ rdi = *(u64*)(rbp - 0x10);
    /* 023c4 */ xmm0 = *(f64*)(g_40960);
    /* 023cc */ rsi = (u64)&g_3cc89;
    /* 023d3 */ al = 0x1;
    /* 023d5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 023da */ rdi = *(u64*)(rbp - 0x10);
    /* 023de */ rsi = (u64)&g_3e324;
    /* 023e5 */ al = 0x0;
    /* 023e7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 023ec */ rdi = *(u64*)(rbp - 0x10);
    /* 023f0 */ rsi = (u64)&str_2d4e5; /* "fn.norecoil        remove weapon recoil" */
    /* 023f7 */ al = 0x0;
    /* 023f9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 023fe */ rdi = *(u64*)(rbp - 0x10);
    /* 02402 */ rsi = (u64)&g_3ccda;
    /* 02409 */ al = 0x0;
    /* 0240b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02410 */ rdi = *(u64*)(rbp - 0x10);
    /* 02414 */ rsi = (u64)&g_3bcdf;
    /* 0241b */ al = 0x0;
    /* 0241d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02422 */ rdi = *(u64*)(rbp - 0x10);
    /* 02426 */ rsi = (u64)&str_2d0e2; /* "fn.cheat <text>    send any cheat comman" */
    /* 0242d */ al = 0x0;
    /* 0242f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02434 */ rdi = *(u64*)(rbp - 0x10);
    /* 02438 */ rsi = (u64)&g_3d6e6;
    /* 0243f */ al = 0x0;
    /* 02441 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02446 */ rdi = *(u64*)(rbp - 0x10);
    /* 0244a */ rsi = (u64)&g_3e345;
    /* 02451 */ al = 0x0;
    /* 02453 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02458 */ rdi = *(u64*)(rbp - 0x10);
    /* 0245c */ rsi = (u64)&g_3d40b;
    /* 02463 */ al = 0x0;
    /* 02465 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0246a */ rdi = *(u64*)(rbp - 0x10);
    /* 0246e */ rsi = (u64)&g_3ea6f;
    /* 02475 */ al = 0x0;
    /* 02477 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0247c */ rdi = *(u64*)(rbp - 0x10);
    /* 02480 */ rsi = (u64)&str_32286; /* "fn.res <percent>   render resolution % (" */
    /* 02487 */ al = 0x0;
    /* 02489 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0248e */ rdi = *(u64*)(rbp - 0x10);
    /* 02492 */ rsi = (u64)&g_3df96;
    /* 02499 */ al = 0x0;
    /* 0249b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 024a0 */ rdi = *(u64*)(rbp - 0x10);
    /* 024a4 */ rsi = (u64)&g_3dfd1;
    /* 024ab */ al = 0x0;
    /* 024ad */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 024b2 */ rdi = *(u64*)(rbp - 0x10);
    /* 024b6 */ rsi = (u64)&g_3bd34;
    /* 024bd */ al = 0x0;
    /* 024bf */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 024c4 */ rdi = *(u64*)(rbp - 0x10);
    /* 024c8 */ rsi = (u64)&str_3311e; /* "fn.thankbus        thank the bus driver " */
    /* 024cf */ al = 0x0;
    /* 024d1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 024d6 */ rdi = *(u64*)(rbp - 0x10);
    /* 024da */ rsi = (u64)&g_3e01a;
    /* 024e1 */ al = 0x0;
    /* 024e3 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 024e8 */ rdi = *(u64*)(rbp - 0x10);
    /* 024ec */ rsi = (u64)&g_3d478;
    /* 024f3 */ al = 0x0;
    /* 024f5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 024fa */ rdi = *(u64*)(rbp - 0x10);
    /* 024fe */ rsi = (u64)&g_3e670;
    /* 02505 */ al = 0x0;
    /* 02507 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0250c */ rdi = *(u64*)(rbp - 0x10);
    /* 02510 */ rsi = (u64)&g_3d73e;
    /* 02517 */ al = 0x0;
    /* 02519 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0251e */ rdi = *(u64*)(rbp - 0x10);
    /* 02522 */ rsi = (u64)&str_314c8; /* "fn.map             print the name of the" */
    /* 02529 */ al = 0x0;
    /* 0252b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02530 */ rdi = *(u64*)(rbp - 0x10);
    /* 02534 */ rsi = (u64)&str_32965; /* "fn.plugins         list game feature plu" */
    /* 0253b */ al = 0x0;
    /* 0253d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02542 */ rdi = *(u64*)(rbp - 0x10);
    /* 02546 */ rsi = (u64)&g_3dcbe;
    /* 0254d */ al = 0x0;
    /* 0254f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02554 */ rdi = *(u64*)(rbp - 0x10);
    /* 02558 */ rsi = (u64)&g_3c1c3;
    /* 0255f */ al = 0x0;
    /* 02561 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02566 */ rdi = *(u64*)(rbp - 0x10);
    /* 0256a */ rsi = (u64)&str_33499; /* "fn.mount <plugin or folder> [loaded]  lo" */
    /* 02571 */ al = 0x0;
    /* 02573 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02578 */ rdi = *(u64*)(rbp - 0x10);
    /* 0257c */ rsi = (u64)&g_401d0;
    /* 02583 */ al = 0x0;
    /* 02585 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0258a */ rdi = *(u64*)(rbp - 0x10);
    /* 0258e */ rsi = (u64)&str_315de; /* "fn.loadlevel <name or path> [x y z]  loa" */
    /* 02595 */ al = 0x0;
    /* 02597 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0259c */ rdi = *(u64*)(rbp - 0x10);
    /* 025a0 */ rsi = (u64)&str_33770; /* "fn.levelstatus     loaded/visible state " */
    /* 025a7 */ al = 0x0;
    /* 025a9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 025ae */ rdi = *(u64*)(rbp - 0x10);
    /* 025b2 */ rsi = (u64)&str_337b8; /* "fn.sublevels       load the sub-levels o" */
    /* 025b9 */ al = 0x0;
    /* 025bb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 025c0 */ rdi = *(u64*)(rbp - 0x10);
    /* 025c4 */ rsi = (u64)&g_3d786;
    /* 025cb */ al = 0x0;
    /* 025cd */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 025d2 */ rdi = *(u64*)(rbp - 0x10);
    /* 025d6 */ rsi = (u64)&str_329ab; /* "(every line printed is also saved to /da" */
    /* 025dd */ al = 0x0;
    /* 025df */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 025e4 */ rdi = *(u64*)(rbp - 0x10);
    /* 025e8 */ rsi = (u64)&g_3dd27;
    /* 025ef */ al = 0x0;
    /* 025f1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 025f6 */ rdi = *(u64*)(rbp - 0x10);
    /* 025fa */ xmm0 = *(f64*)(g_409e8);
    /* 02602 */ rsi = (u64)&str_33811; /* "fn.tpall [dist]    toggle: pin every paw" */
    /* 02609 */ al = 0x1;
    /* 0260b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 02610 */ goto L_ext_61e6;

    L_2615:
    /* 02615 */ rdi = *(u64*)(rbp - 0x20);
    /* 02619 */ rsi = (u64)&str_32a03; /* "auth" */
    /* 02620 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 02625 */ /* cmp eax, 0x0 */
    /* 02628 */ if ((eax != 0x0)) goto L_2708;
    /* 0262e */ al = *(u8*)(g_419f1);
    /* 02634 */ al ^= 0xFF;
    /* 02636 */ al &= 0x1;
    /* 02638 */ *(u8*)(g_419f1) = al;
    /* 0263e */ /* test *(u8*)(g_419f1), 0x1 */
    /* 02645 */ if (((*(u8*)(g_419f1) & 0x1) == 0)) goto L_26d4;
    /* 0264b */ *(u32*)(g_41a10) = 0x0;
    /* 02655 */ *(u32*)(g_41d74) = 0x0;
    /* 0265f */ rdi = (u64)&g_41a00;
    /* 02666 */ esi ^= esi;
    /* 02668 */ edx = 0x10;
    /* 0266d */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 02672 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 02677 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_2689;
    /* 02679 */ rdi = *(u64*)(rbp - 0x10);
    /* 0267d */ rsi = (u64)&g_3eaad;
    /* 02684 */ fn_63f0(a0, a1, a2, a3, a4, a5);

    L_2689:
    /* 02689 */ /* cmp *(u64*)(g_41d68), 0x0 */
    /* 02691 */ if ((*(u64*)(g_41d68) != 0x0)) goto L_26a4;
    /* 02693 */ edi = 0x1E7CF80;
    /* 02698 */ fn_64b0(a0, a1, a2, a3, a4, a5);
    /* 0269d */ *(u64*)(g_41d68) = rax;

    L_26a4:
    /* 026a4 */ /* cmp *(u64*)(g_41d68), 0x0 */
    /* 026ac */ if ((*(u64*)(g_41d68) != 0x0)) goto L_26c0;
    /* 026ae */ rdi = *(u64*)(rbp - 0x10);
    /* 026b2 */ rsi = (u64)&str_33b50; /* "ClientAckGoodMove not found - you'll fre" */
    /* 026b9 */ al = 0x0;
    /* 026bb */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_26c0:
    /* 026c0 */ rdi = *(u64*)(rbp - 0x10);
    /* 026c4 */ rsi = (u64)&str_32cc6; /* "auth ON - server position frozen, move f" */
    /* 026cb */ al = 0x0;
    /* 026cd */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 026d2 */ goto L_2703;

    L_26d4:
    /* 026d4 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 026d9 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_26eb;
    /* 026db */ rdi = *(u64*)(rbp - 0x10);
    /* 026df */ rsi = (u64)&str_31e52; /* "p.NetUsePackedMovementRPCs 1" */
    /* 026e6 */ fn_63f0(a0, a1, a2, a3, a4, a5);

    L_26eb:
    /* 026eb */ rdi = *(u64*)(rbp - 0x10);
    /* 026ef */ edx = *(u32*)(g_41a10);
    /* 026f5 */ rsi = (u64)&str_2d50d; /* "auth OFF (%u movement packets were dropp" */
    /* 026fc */ al = 0x0;
    /* 026fe */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_2703:
    /* 02703 */ goto L_ext_61e4;

    L_2708:
    /* 02708 */ rdi = *(u64*)(rbp - 0x20);
    /* 0270c */ rsi = (u64)&g_32a08;
    /* 02713 */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 02718 */ /* cmp eax, 0x0 */
    /* 0271b */ if ((eax != 0x0)) goto L_29cb;
    /* 02721 */ goto L_ext_36134;
    /* 02728 */ rdi = *(u64*)(rbp - 0x28);
    /* 0272c */ rsi = (u64)&g_3e3a2;
    /* 02733 */ edx = 0x7;
    /* 02738 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 0273d */ /* cmp eax, 0x0 */
    /* 02740 */ if ((eax != 0x0)) goto L_2791;
    /* 02742 */ rdi = *(u64*)(rbp - 0x28);
    /* 02746 */ rdi += 0x7;
    /* 0274a */ fn_15b50(a0, a1, a2, a3, a4, a5);
    /* 0274f */ *(u32*)(rbp - 0x34) = eax;
    /* 02752 */ /* cmp *(u32*)(rbp - 0x34), 0x1 */
    /* 02756 */ if (((s32)*(u32*)(rbp - 0x34) < (s32)0x1)) goto L_2774;
    /* 02758 */ /* cmp *(u32*)(rbp - 0x34), 0xFF */
}
