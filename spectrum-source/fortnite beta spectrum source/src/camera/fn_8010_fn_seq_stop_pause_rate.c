// fn_8010_fn_seq_stop_pause_rate
// address 0x8010  size 0xac  instructions 238
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_101b0_seq_nothing_playing, fn_10230_seq_couldn_t_load_s, fn_10690, fn_107f0, fn_10870, fn_15a90, fn_15ac0, fn_15b30, fn_15b70, fn_15bc0, fn_6200, fn_fd40_seq_level_sequence_matching_s
// str 0x2d350 "OFF (you keep your camera)"
// str 0x317a5 "Play"
// str 0x317aa "playing"
// str 0x32835 "fn.seq loop <name>"
// str 0x32848 "paused/finished"
// str 0x32b1a "stop"
// str 0x32e0d "GetCurrentTime"
// str 0x33306 "fn.seq stop | pause | rate <x> | nocam | status"
// str 0x33591 "list"
// str 0x336be "pause"
// str 0x33958 "rate"
// str 0x3395d "[seq] nothing playing"
// global g_2d078 (width 4)
// global g_3bf0a (width 8)
// global g_3bf10 (width 8)
// global g_3c30c (width 8)
// global g_3c77d (width 8)
// global g_3d1e2 (width 8)
// global g_3d602 (width 8)
// global g_3da9e (width 8)
// global g_3db00 (width 8)
// global g_3dd87 (width 8)
// global g_3de26 (width 8)
// global g_3e139 (width 8)
// global g_3e526 (width 8)
// global g_3e717 (width 8)
// global g_3e865 (width 8)
// global g_3eb28 (width 8)
// global g_40706 (width 8)
// global g_4070c (width 8)
// global g_4b8a0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8010_fn_seq_stop_pause_rate(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 08010 */ push(rbp);
    /* 08011 */ rbp = rsp;
    /* 08014 */ rsp -= 0xB0;
    /* 0801b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0801f */ *(u64*)(rbp - 0x10) = rsi;
    /* 08023 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 08028 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_8033;
    /* 0802a */ rax = *(u64*)(rbp - 0x10);
    /* 0802e */ /* cmp *(u8*)(rax), 0x0 */
    /* 08031 */ if ((*(u8*)(rax) != 0x0)) goto L_805c;

    L_8033:
    /* 08033 */ rdi = *(u64*)(rbp - 0x8);
    /* 08037 */ rsi = (u64)&g_3da9e;
    /* 0803e */ al = 0x0;
    /* 08040 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08045 */ rdi = *(u64*)(rbp - 0x8);
    /* 08049 */ rsi = (u64)&str_33306; /* "fn.seq stop | pause | rate <x> | nocam |" */
    /* 08050 */ al = 0x0;
    /* 08052 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08057 */ goto L_ext_8426;

    L_805c:
    /* 0805c */ rdi = (u64)(rbp - 0x20);
    /* 08060 */ esi ^= esi;
    /* 08062 */ edx = 0x10;
    /* 08067 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0806c */ rdi = *(u64*)(rbp - 0x10);
    /* 08070 */ rdx = (u64)(rbp - 0x20);
    /* 08074 */ rsi = (u64)&g_3e139;
    /* 0807b */ al = 0x0;
    /* 0807d */ fn_15b70(a0, a1, a2, a3, a4, a5);
    /* 08082 */ rdi = *(u64*)(rbp - 0x10);
    /* 08086 */ esi = 0x20;
    /* 0808b */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 08090 */ *(u64*)(rbp - 0x28) = rax;
    /* 08094 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 08099 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_80ac;
    /* 0809b */ rax = *(u64*)(rbp - 0x28);
    /* 0809f */ rax += 0x1;
    /* 080a3 */ *(u64*)(rbp - 0x88) = rax;
    /* 080aa */ goto L_ext_80bc;

    L_80ac:
    /* 080ac */ rax = (u64)&g_3dd87;
    /* 080b3 */ *(u64*)(rbp - 0x88) = rax;
    /* 080ba */ goto L_ext_80bc;
    /* 080bc */ rax = *(u64*)(rbp - 0x88);
    /* 080c3 */ *(u64*)(rbp - 0x28) = rax;
    /* 080c7 */ rdi = (u64)(rbp - 0x20);
    /* 080cb */ rsi = (u64)&str_33591; /* "list" */
    /* 080d2 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 080d7 */ /* cmp eax, 0x0 */
    /* 080da */ if ((eax != 0x0)) goto L_ext_80f0; /* outside */
    /* 080dc */ rdi = *(u64*)(rbp - 0x8);
    /* 080e0 */ rsi = *(u64*)(rbp - 0x28);
    /* 080e4 */ edx ^= edx;
    /* 080e6 */ fn_fd40_seq_level_sequence_matching_s(a0, a1, a2, a3, a4, a5);
    /* 080eb */ goto L_ext_8426;
    /* 080f0 */ rdi = (u64)(rbp - 0x20);
    /* 080f4 */ rsi = (u64)&str_32b1a; /* "stop" */
    /* 080fb */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 08100 */ /* cmp eax, 0x0 */
    /* 08103 */ if ((eax != 0x0)) goto L_ext_8113; /* outside */
    /* 08105 */ rdi = *(u64*)(rbp - 0x8);
    /* 08109 */ fn_101b0_seq_nothing_playing(a0, a1, a2, a3, a4, a5);
    /* 0810e */ goto L_ext_8426;
    /* 08113 */ rdi = (u64)(rbp - 0x20);
    /* 08117 */ rsi = (u64)&g_3de26;
    /* 0811e */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 08123 */ /* cmp eax, 0x0 */
    /* 08126 */ if ((eax != 0x0)) goto L_ext_815c; /* outside */
    /* 08128 */ rax = *(u64*)(rbp - 0x28);
    /* 0812c */ /* cmp *(u8*)(rax), 0x0 */
    /* 0812f */ if ((*(u8*)(rax) == 0x0)) goto L_ext_8145; /* outside */
    /* 08131 */ rdi = *(u64*)(rbp - 0x8);
    /* 08135 */ rsi = *(u64*)(rbp - 0x28);
    /* 08139 */ edx = 0x1;
    /* 0813e */ fn_10230_seq_couldn_t_load_s(a0, a1, a2, a3, a4, a5);
    /* 08143 */ goto L_ext_8157;
    /* 08145 */ rdi = *(u64*)(rbp - 0x8);
    /* 08149 */ rsi = (u64)&str_32835; /* "fn.seq loop <name>" */
    /* 08150 */ al = 0x0;
    /* 08152 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08157 */ goto L_ext_8426;
    /* 0815c */ rdi = (u64)(rbp - 0x20);
    /* 08160 */ rsi = (u64)&g_3bf0a;
    /* 08167 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0816c */ /* cmp eax, 0x0 */
    /* 0816f */ if ((eax != 0x0)) goto L_ext_81de; /* outside */
    /* 08171 */ al = *(u8*)(g_4b8a0);
    /* 08177 */ al ^= 0xFF;
    /* 08179 */ al &= 0x1;
    /* 0817b */ *(u8*)(g_4b8a0) = al;
    /* 08181 */ rdi = (u64)(rbp - 0x40);
    /* 08185 */ esi ^= esi;
    /* 08187 */ edx = 0x10;
    /* 0818c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08191 */ al = *(u8*)(g_4b8a0);
    /* 08197 */ al &= 0x1;
    /* 08199 */ *(u8*)(rbp - 0x40) = al;
    /* 0819c */ rsi = (u64)(rbp - 0x40);
    /* 081a0 */ rdi = (u64)&g_3bf10;
    /* 081a7 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 081ac */ rdi = *(u64*)(rbp - 0x8);
    /* 081b0 */ cl = *(u8*)(g_4b8a0);
    /* 081b6 */ rdx = (u64)&g_3e717;
    /* 081bd */ rax = (u64)&str_2d350; /* "OFF (you keep your camera)" */
    /* 081c4 */ /* test cl, 0x1 */
    /* 081c7 */ if (((cl & 0x1) != 0)) rdx = rax;
    /* 081cb */ rsi = (u64)&g_3e526;
    /* 081d2 */ al = 0x0;
    /* 081d4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 081d9 */ goto L_ext_8426;
    /* 081de */ fn_107f0(a0, a1, a2, a3, a4, a5);
    /* 081e3 */ /* cmp rax, 0x0 */
    /* 081e7 */ if ((rax != 0x0)) goto L_ext_823f; /* outside */
    /* 081e9 */ rdi = (u64)(rbp - 0x20);
    /* 081ed */ rsi = (u64)&str_336be; /* "pause" */
    /* 081f4 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 081f9 */ /* cmp eax, 0x0 */
    /* 081fc */ if ((eax == 0x0)) goto L_ext_8228; /* outside */
    /* 081fe */ rdi = (u64)(rbp - 0x20);
    /* 08202 */ rsi = (u64)&str_33958; /* "rate" */
    /* 08209 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0820e */ /* cmp eax, 0x0 */
    /* 08211 */ if ((eax == 0x0)) goto L_ext_8228; /* outside */
    /* 08213 */ rdi = (u64)(rbp - 0x20);
    /* 08217 */ rsi = (u64)&g_3eb28;
    /* 0821e */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 08223 */ /* cmp eax, 0x0 */
    /* 08226 */ if ((eax != 0x0)) goto L_ext_823f; /* outside */
    /* 08228 */ rdi = *(u64*)(rbp - 0x8);
    /* 0822c */ rsi = (u64)&str_3395d; /* "[seq] nothing playing" */
    /* 08233 */ al = 0x0;
    /* 08235 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0823a */ goto L_ext_8426;
    /* 0823f */ rdi = (u64)(rbp - 0x20);
    /* 08243 */ rsi = (u64)&str_336be; /* "pause" */
    /* 0824a */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0824f */ /* cmp eax, 0x0 */
    /* 08252 */ if ((eax != 0x0)) goto L_ext_82c5; /* outside */
    /* 08254 */ rdi = (u64)(rbp - 0x50);
    /* 08258 */ esi ^= esi;
    /* 0825a */ edx = 0x10;
    /* 0825f */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08264 */ rsi = (u64)(rbp - 0x50);
    /* 08268 */ rdi = (u64)&g_3d602;
    /* 0826f */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 08274 */ /* cmp *(u8*)(rbp - 0x50), 0x0 */
    /* 08278 */ if ((*(u8*)(rbp - 0x50) == 0x0)) goto L_ext_829e; /* outside */
    /* 0827a */ rdi = (u64)&g_40706;
    /* 08281 */ eax ^= eax;
    /* 08283 */ esi = eax;
    /* 08285 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 0828a */ rdi = *(u64*)(rbp - 0x8);
    /* 0828e */ rsi = (u64)&g_3c30c;
    /* 08295 */ al = 0x0;
    /* 08297 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0829c */ goto L_ext_82c0;
    /* 0829e */ rdi = (u64)&str_317a5; /* "Play" */
    /* 082a5 */ eax ^= eax;
    /* 082a7 */ esi = eax;
    /* 082a9 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 082ae */ rdi = *(u64*)(rbp - 0x8);
    /* 082b2 */ rsi = (u64)&g_4070c;
    /* 082b9 */ al = 0x0;
    /* 082bb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 082c0 */ goto L_ext_8426;
    /* 082c5 */ rdi = (u64)(rbp - 0x20);
    /* 082c9 */ rsi = (u64)&str_33958; /* "rate" */
    /* 082d0 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 082d5 */ /* cmp eax, 0x0 */
    /* 082d8 */ if ((eax != 0x0)) goto L_ext_836a; /* outside */
    /* 082de */ rax = *(u64*)(rbp - 0x28);
    /* 082e2 */ eax = (s8)*(u8*)(rax);
    /* 082e5 */ /* cmp eax, 0x0 */
    /* 082e8 */ if ((eax == 0x0)) goto L_ext_8301; /* outside */
    /* 082ea */ rdi = *(u64*)(rbp - 0x28);
    /* 082ee */ fn_15bc0(a0, a1, a2, a3, a4, a5);
    /* 082f3 */ /* asm: xmm0, xmm0 */
    /* 082f7 */ *(f32*)(rbp - 0x8C) = xmm0;
    /* 082ff */ goto L_ext_8313;
    /* 08301 */ xmm0 = *(f32*)(g_2d078);
    /* 08309 */ *(f32*)(rbp - 0x8C) = xmm0;
    /* 08311 */ goto L_ext_8313;
    /* 08313 */ xmm0 = *(f32*)(rbp - 0x8C);
    /* 0831b */ *(f32*)(rbp - 0x54) = xmm0;
    /* 08320 */ rdi = (u64)(rbp - 0x70);
    /* 08324 */ esi ^= esi;
    /* 08326 */ edx = 0x10;
    /* 0832b */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08330 */ xmm0 = *(f32*)(rbp - 0x54);
    /* 08335 */ *(f32*)(rbp - 0x70) = xmm0;
    /* 0833a */ rsi = (u64)(rbp - 0x70);
    /* 0833e */ rdi = (u64)&g_3db00;
    /* 08345 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 0834a */ rdi = *(u64*)(rbp - 0x8);
    /* 0834e */ xmm0 = *(f32*)(rbp - 0x54);
    /* 08353 */ /* asm: xmm0, xmm0 */
    /* 08357 */ rsi = (u64)&g_3d1e2;
    /* 0835e */ al = 0x1;
    /* 08360 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08365 */ goto L_ext_8426;
    /* 0836a */ rdi = (u64)(rbp - 0x20);
    /* 0836e */ rsi = (u64)&g_3eb28;
    /* 08375 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0837a */ /* cmp eax, 0x0 */
    /* 0837d */ if ((eax != 0x0)) goto L_ext_8417; /* outside */
    /* 08383 */ rdi = (u64)(rbp - 0x80);
    /* 08387 */ esi ^= esi;
    /* 08389 */ edx = 0x10;
    /* 0838e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08393 */ rsi = (u64)(rbp - 0x80);
    /* 08397 */ rdi = (u64)&g_3d602;
    /* 0839e */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 083a3 */ rax = *(u64*)(rbp - 0x8);
    /* 083a7 */ *(u64*)(rbp - 0xA8) = rax;
    /* 083ae */ edx = (u8)*(u8*)(rbp - 0x80);
    /* 083b2 */ rax = (u64)&str_32848; /* "paused/finished" */
    /* 083b9 */ rcx = (u64)&str_317aa; /* "playing" */
    /* 083c0 */ /* cmp edx, 0x0 */
    /* 083c3 */ if ((edx != 0x0)) rax = rcx;
    /* 083c7 */ *(u64*)(rbp - 0xA0) = rax;
    /* 083ce */ rdi = (u64)&str_32e0d; /* "GetCurrentTime" */
    /* 083d5 */ fn_10870(a0, a1, a2, a3, a4, a5);
    /* 083da */ *(f64*)(rbp - 0x98) = xmm0;
    /* 083e2 */ rdi = (u64)&g_3c77d;
    /* 083e9 */ fn_10870(a0, a1, a2, a3, a4, a5);
    /* 083ee */ rdi = *(u64*)(rbp - 0xA8);
    /* 083f5 */ rdx = *(u64*)(rbp - 0xA0);
    /* 083fc */ xmm1 = xmm0;
    /* 083ff */ xmm0 = *(f64*)(rbp - 0x98);
    /* 08407 */ rsi = (u64)&g_3e865;
    /* 0840e */ al = 0x2;
    /* 08410 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08415 */ goto L_ext_8426;
    /* 08417 */ rdi = *(u64*)(rbp - 0x8);
    /* 0841b */ rsi = *(u64*)(rbp - 0x10);
    /* 0841f */ edx ^= edx;
    /* 08421 */ fn_10230_seq_couldn_t_load_s(a0, a1, a2, a3, a4, a5);
    /* 08426 */ rsp += 0xB0;
    /* 0842d */ pop(rbp);
    /* 0842e */ return rax;
}
