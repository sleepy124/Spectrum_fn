// fn_130c0_333333
// address 0x130c0  size 0xee  instructions 243
// callers: (none)
// str 0x17cd8 "333333"
// global g_17ce8 (width 8)
// global g_17d20 (width 8)
// global g_17d48 (width 8)
// global g_17de8 (width 8)
// global g_17e60 (width 16)
// global g_17e90 (width 16)
// global g_3c01d (width 8)
// global g_3de96 (width 8)
// global g_41830 (width 8)
// global g_42480 (width 1)
// global g_4e8c0 (width 8)
// global g_4e8c8 (width 8)
// global g_51c38 (width 8)
// global g_51c40 (width 8)
// global g_51c48 (width 8)
// global g_51c50 (width 8)
// global g_51c58 (width 8)
// global g_51c60 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_130c0_333333(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 130c0 */ push(rbp);
    /* 130c1 */ rbp = rsp;
    /* 130c4 */ rsp -= 0xF0;
    /* 130cb */ rax = (u64)(rbp + 0x10);
    /* 130cf */ *(u64*)(rbp - 0xC0) = rax;
    /* 130d6 */ *(u64*)(rbp - 0x8) = rdi;
    /* 130da */ *(u64*)(rbp - 0x10) = rsi;
    /* 130de */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 130e3 */ *(u64*)(rbp - 0x18) = rax;
    /* 130e7 */ rax = *(u64*)(rbp - 0x10);
    /* 130eb */ rcx = *(u64*)(rax + 0x138);
    /* 130f2 */ *(u64*)(rbp - 0x30) = rcx;
    /* 130f6 */ rcx = *(u64*)(rax + 0x140);
    /* 130fd */ *(u64*)(rbp - 0x28) = rcx;
    /* 13101 */ rax = *(u64*)(rax + 0x148);
    /* 13108 */ *(u64*)(rbp - 0x20) = rax;
    /* 1310c */ rax = *(u64*)(rbp - 0x8);
    /* 13110 */ /* cmp rax, *(u64*)(g_4e8c0) */
    /* 13117 */ if ((rax == *(u64*)(g_4e8c0))) goto L_1314c;
    /* 13119 */ rax = *(u64*)(rbp - 0x8);
    /* 1311d */ *(u64*)(g_4e8c0) = rax;
    /* 13124 */ *(u8*)(g_42480) = 0x0;
    /* 1312b */ xmm0 = 0;
    /* 1312e */ *(f64*)(g_51c38) = xmm0;
    /* 13136 */ xmm0 = 0;
    /* 13139 */ *(f64*)(g_51c40) = xmm0;
    /* 13141 */ *(u64*)(g_4e8c8) = 0x0;

    L_1314c:
    /* 1314c */ /* cmp *(u64*)(g_4e8c8), 0x0 */
    /* 13154 */ if ((*(u64*)(g_4e8c8) == 0x0)) goto L_131a1;
    /* 13156 */ rax = *(u64*)(rbp - 0x18);
    /* 1315a */ rcx = *(u64*)(g_4e8c8);
    /* 13161 */ rax -= rcx;
    /* 13164 */ xmm0 = rax;
    /* 13169 */ xmm1 = *(v4f32*)(g_17e90);
    /* 13170 */ /* asm: xmm0, xmm1 */
    /* 13174 */ /* asm: xmm1, xmmword ptr [rip + 0x4ce4] */
    /* 1317c */ /* asm: xmm0, xmm1 */
    /* 13180 */ xmm1 = xmm0;
    /* 13183 */ /* asm: xmm0, xmm0 */
    /* 13187 */ /* asm: xmm0, xmm1 */
    /* 1318b */ xmm1 = *(f64*)(g_17de8);
    /* 13193 */ /* asm: xmm0, xmm1 */
    /* 13197 */ *(f64*)(rbp - 0xC8) = xmm0;
    /* 1319f */ goto L_ext_131ae;

    L_131a1:
    /* 131a1 */ xmm0 = 0;
    /* 131a4 */ *(f64*)(rbp - 0xC8) = xmm0;
    /* 131ac */ goto L_ext_131ae;
    /* 131ae */ xmm0 = *(f64*)(rbp - 0xC8);
    /* 131b6 */ *(f64*)(rbp - 0x38) = xmm0;
    /* 131bb */ xmm0 = *(f64*)(rbp - 0x38);
    /* 131c0 */ xmm1 = *(f64*)(g_17d48);
    /* 131c8 */ /* asm: xmm0, xmm1 */
    /* 131cc */ if (/* be */ flags) goto L_ext_131db; /* outside */
    /* 131ce */ xmm0 = *(f64*)(g_17d48);
    /* 131d6 */ *(f64*)(rbp - 0x38) = xmm0;
    /* 131db */ rax = *(u64*)(rbp - 0xC0);
    /* 131e2 */ xmm1 = *(f64*)(rax);
    /* 131e6 */ xmm2 = *(f64*)(rax);
    /* 131ea */ xmm0 = *(f64*)(rax + 0x8);
    /* 131ef */ /* asm: xmm0, qword ptr [rax + 8] */
    /* 131f4 */ /* asm: xmm1, xmm2 */
    /* 131f8 */ /* asm: xmm1, xmm0 */
    /* 131fc */ xmm0 = *(f64*)(rax + 0x10);
    /* 13201 */ xmm2 = *(f64*)(rax + 0x10);
    /* 13206 */ /* asm: xmm0, xmm2 */
    /* 1320a */ /* asm: xmm0, xmm1 */
    /* 1320e */ /* asm: xmm0, xmm0 */
    /* 13212 */ *(f64*)(rbp - 0x40) = xmm0;
    /* 13217 */ /* test *(u8*)(g_42480), 0x1 */
    /* 1321e */ if (((*(u8*)(g_42480) & 0x1) != 0)) goto L_ext_1331f; /* outside */
    /* 13224 */ /* cmp *(u64*)(g_4e8c8), 0x0 */
    /* 1322c */ if ((*(u64*)(g_4e8c8) == 0x0)) goto L_ext_1331f; /* outside */
    /* 13232 */ xmm0 = *(f64*)(rbp - 0x30);
    /* 13237 */ /* asm: xmm0, qword ptr [rip + 0x3ea09] */
    /* 1323f */ *(f64*)(rbp - 0x48) = xmm0;
    /* 13244 */ xmm0 = *(f64*)(rbp - 0x28);
    /* 13249 */ /* asm: xmm0, qword ptr [rip + 0x3e9ff] */
    /* 13251 */ *(f64*)(rbp - 0x50) = xmm0;
    /* 13256 */ xmm0 = *(f64*)(rbp - 0x20);
    /* 1325b */ /* asm: xmm0, qword ptr [rip + 0x3e9f5] */
    /* 13263 */ *(f64*)(rbp - 0x58) = xmm0;
    /* 13268 */ xmm1 = *(f64*)(rbp - 0x48);
    /* 1326d */ xmm2 = *(f64*)(rbp - 0x48);
    /* 13272 */ xmm0 = *(f64*)(rbp - 0x50);
    /* 13277 */ /* asm: xmm0, qword ptr [rbp - 0x50] */
    /* 1327c */ /* asm: xmm1, xmm2 */
    /* 13280 */ /* asm: xmm1, xmm0 */
    /* 13284 */ xmm0 = *(f64*)(rbp - 0x58);
    /* 13289 */ xmm2 = *(f64*)(rbp - 0x58);
    /* 1328e */ /* asm: xmm0, xmm2 */
    /* 13292 */ /* asm: xmm0, xmm1 */
    /* 13296 */ /* asm: xmm0, xmm0 */
    /* 1329a */ /* asm: xmm0, qword ptr [rip + 0x3e996] */
    /* 132a2 */ *(f64*)(g_51c38) = xmm0;
    /* 132aa */ xmm0 = *(f64*)(rbp - 0x40);
    /* 132af */ xmm2 = *(f64*)(rbp - 0x38);
    /* 132b4 */ xmm1 = *(f64*)(g_51c40);
    /* 132bc */ /* asm: xmm0, xmm2 */
    /* 132c0 */ /* asm: xmm0, xmm1 */
    /* 132c4 */ *(f64*)(g_51c40) = xmm0;
    /* 132cc */ xmm0 = *(f64*)(g_51c40);
    /* 132d4 */ xmm1 = *(f64*)(g_17ce8);
    /* 132dc */ /* asm: xmm0, xmm1 */
    /* 132e0 */ if (/* be */ flags) goto L_ext_1331d; /* outside */
    /* 132e2 */ xmm1 = *(f64*)(g_51c38);
    /* 132ea */ xmm0 = *(f64*)(str_17cd8); /* "333333" */
    /* 132f2 */ /* asm: xmm0, qword ptr [rip + 0x3e946] */
    /* 132fa */ /* asm: xmm0, xmm1 */
    /* 132fe */ if (/* be */ flags) goto L_ext_13307; /* outside */
    /* 13300 */ *(u8*)(g_42480) = 0x1;
    /* 13307 */ xmm0 = 0;
    /* 1330a */ *(f64*)(g_51c38) = xmm0;
    /* 13312 */ xmm0 = 0;
    /* 13315 */ *(f64*)(g_51c40) = xmm0;
    /* 1331d */ goto L_ext_1331f;
    /* 1331f */ /* cmp *(u64*)(g_51c60), 0x0 */
    /* 13327 */ if ((*(u64*)(g_51c60) != 0x0)) goto L_ext_13343; /* outside */
    /* 13329 */ rdi = (u64)&g_3de96;
    /* 13330 */ rsi = (u64)&g_3c01d;
    /* 13337 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 1333c */ *(u64*)(g_51c60) = rax;
    /* 13343 */ /* cmp *(u64*)(g_51c60), 0x0 */
    /* 1334b */ if ((*(u64*)(g_51c60) == 0x0)) goto L_ext_13388; /* outside */
    /* 1334d */ xmm0 = *(f64*)(rbp - 0x40);
    /* 13352 */ xmm1 = *(f64*)(g_17d20);
    /* 1335a */ /* asm: xmm0, xmm1 */
    /* 1335e */ if (/* be */ flags) goto L_ext_13388; /* outside */
    /* 13360 */ rdi = (u64)(rbp - 0x70);
    /* 13364 */ esi ^= esi;
    /* 13366 */ edx = 0x10;
    /* 1336b */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 13370 */ rax = *(u64*)(g_41830);
    /* 13377 */ rdi = *(u64*)(rbp - 0x10);
    /* 1337b */ rsi = *(u64*)(g_51c60);
    /* 13382 */ rdx = (u64)(rbp - 0x70);
    /* 13386 */ call rax;
    /* 13388 */ rdi = (u64)(rbp - 0x88);
    /* 1338f */ esi ^= esi;
    /* 13391 */ edx = 0x18;
    /* 13396 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 1339b */ rax = *(u64*)(rbp - 0x10);
    /* 1339f */ rax = *(u64*)(rax);
    /* 133a2 */ rax = *(u64*)(rax + 0x798);
    /* 133a9 */ *(u64*)(rbp - 0xD8) = rax;
    /* 133b0 */ rax = *(u64*)(rbp - 0x10);
    /* 133b4 */ *(u64*)(rbp - 0xD0) = rax;
    /* 133bb */ /* test *(u8*)(g_42480), 0x1 */
    /* 133c2 */ if (((*(u8*)(g_42480) & 0x1) == 0)) goto L_ext_133ea; /* outside */
    /* 133c4 */ rax = *(u64*)(rbp - 0x88);
    /* 133cb */ *(u64*)(rbp - 0xA0) = rax;
    /* 133d2 */ rax = *(u64*)(rbp - 0x80);
    /* 133d6 */ *(u64*)(rbp - 0x98) = rax;
    /* 133dd */ rax = *(u64*)(rbp - 0x78);
    /* 133e1 */ *(u64*)(rbp - 0x90) = rax;
    /* 133e8 */ goto L_ext_13411;
    /* 133ea */ rax = *(u64*)(rbp - 0xC0);
    /* 133f1 */ rcx = *(u64*)(rax);
    /* 133f4 */ *(u64*)(rbp - 0xA0) = rcx;
    /* 133fb */ rcx = *(u64*)(rax + 0x8);
    /* 133ff */ *(u64*)(rbp - 0x98) = rcx;
    /* 13406 */ rax = *(u64*)(rax + 0x10);
    /* 1340a */ *(u64*)(rbp - 0x90) = rax;
    /* 13411 */ rax = *(u64*)(rbp - 0xD8);
    /* 13418 */ rdi = *(u64*)(rbp - 0xD0);
    /* 1341f */ rcx = (u64)(rbp - 0xA0);
    /* 13426 */ esi ^= esi;
    /* 13428 */ edx ^= edx;
    /* 1342a */ r8 = *(u64*)(rcx);
    /* 1342d */ *(u64*)(rsp) = r8;
    /* 13431 */ r8 = *(u64*)(rcx + 0x8);
    /* 13435 */ *(u64*)(rsp + 0x8) = r8;
    /* 1343a */ rcx = *(u64*)(rcx + 0x10);
    /* 1343e */ *(u64*)(rsp + 0x10) = rcx;
    /* 13443 */ call rax;
    /* 13445 */ rax = *(u64*)(rbp - 0x10);
    /* 13449 */ rax = *(u64*)(rax);
    /* 1344c */ rax = *(u64*)(rax + 0x7A8);
    /* 13453 */ rdi = *(u64*)(rbp - 0x10);
    /* 13457 */ rcx = (u64)(rbp - 0x88);
    /* 1345e */ esi ^= esi;
    /* 13460 */ edx ^= edx;
    /* 13462 */ r8 = *(u64*)(rcx);
    /* 13465 */ *(u64*)(rsp) = r8;
    /* 13469 */ r8 = *(u64*)(rcx + 0x8);
    /* 1346d */ *(u64*)(rsp + 0x8) = r8;
    /* 13472 */ rcx = *(u64*)(rcx + 0x10);
    /* 13476 */ *(u64*)(rsp + 0x10) = rcx;
    /* 1347b */ call rax;
    /* 1347d */ /* test *(u8*)(g_42480), 0x1 */
    /* 13484 */ if (((*(u8*)(g_42480) & 0x1) == 0)) goto L_ext_13560; /* outside */
    /* 1348a */ xmm0 = *(f64*)(rbp - 0x40);
    /* 1348f */ xmm1 = *(f64*)(g_17d20);
    /* 13497 */ /* asm: xmm0, xmm1 */
    /* 1349b */ if (/* be */ flags) goto L_ext_13560; /* outside */
    /* 134a1 */ xmm0 = *(f64*)(rbp - 0x38);
    /* 134a6 */ xmm1 = 0;
    /* 134a9 */ /* asm: xmm0, xmm1 */
    /* 134ad */ if (/* be */ flags) goto L_ext_13560; /* outside */
    /* 134b3 */ rax = *(u64*)(rbp - 0xC0);
    /* 134ba */ xmm1 = *(f64*)(rbp - 0x30);
    /* 134bf */ xmm0 = *(f64*)(rax);
    /* 134c3 */ xmm2 = *(f64*)(rbp - 0x38);
    /* 134c8 */ /* asm: xmm0, xmm2 */
    /* 134cc */ /* asm: xmm0, xmm1 */
    /* 134d0 */ *(f64*)(rbp - 0xB8) = xmm0;
    /* 134d8 */ xmm1 = *(f64*)(rbp - 0x28);
    /* 134dd */ xmm0 = *(f64*)(rax + 0x8);
    /* 134e2 */ xmm2 = *(f64*)(rbp - 0x38);
    /* 134e7 */ /* asm: xmm0, xmm2 */
    /* 134eb */ /* asm: xmm0, xmm1 */
    /* 134ef */ *(f64*)(rbp - 0xB0) = xmm0;
    /* 134f7 */ xmm1 = *(f64*)(rbp - 0x20);
    /* 134fc */ xmm0 = *(f64*)(rax + 0x10);
    /* 13501 */ xmm2 = *(f64*)(rbp - 0x38);
    /* 13506 */ /* asm: xmm0, xmm2 */
    /* 1350a */ /* asm: xmm0, xmm1 */
    /* 1350e */ *(f64*)(rbp - 0xA8) = xmm0;
    /* 13516 */ rdi = *(u64*)(rbp - 0x8);
    /* 1351a */ rax = (u64)(rbp - 0xB8);
    /* 13521 */ rcx = *(u64*)(rax);
    /* 13524 */ *(u64*)(rsp) = rcx;
    /* 13528 */ rcx = *(u64*)(rax + 0x8);
    /* 1352c */ *(u64*)(rsp + 0x8) = rcx;
    /* 13531 */ rax = *(u64*)(rax + 0x10);
    /* 13535 */ *(u64*)(rsp + 0x10) = rax;
    /* 1353a */ fn_135a0_k2_setactorlocation(a0, a1, a2, a3, a4, a5);
    /* 1353f */ rax = *(u64*)(rbp - 0xB8);
    /* 13546 */ *(u64*)(rbp - 0x30) = rax;
    /* 1354a */ rax = *(u64*)(rbp - 0xB0);
    /* 13551 */ *(u64*)(rbp - 0x28) = rax;
    /* 13555 */ rax = *(u64*)(rbp - 0xA8);
    /* 1355c */ *(u64*)(rbp - 0x20) = rax;
    /* 13560 */ rax = *(u64*)(rbp - 0x30);
    /* 13564 */ *(u64*)(g_51c48) = rax;
    /* 1356b */ rax = *(u64*)(rbp - 0x28);
    /* 1356f */ *(u64*)(g_51c50) = rax;
    /* 13576 */ rax = *(u64*)(rbp - 0x20);
    /* 1357a */ *(u64*)(g_51c58) = rax;
    /* 13581 */ rax = *(u64*)(rbp - 0x18);
    /* 13585 */ *(u64*)(g_4e8c8) = rax;
    /* 1358c */ rsp += 0xF0;
    /* 13593 */ pop(rbp);
    /* 13594 */ return rax;
}
