// fn_15226
// address 0x15226  size 0x6b  instructions 316
// callers: (none)
// global g_33e74 (width 8)
// global g_41530 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_15226(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 1522a */ *(u8*)(rbp - 0x39) = al;
    /* 1522d */ eax = (u8)*(u8*)(rbp - 0x31);
    /* 15231 */ /* cmp eax, 0x3 */
    /* 15234 */ if ((eax != 0x3)) goto L_1526b;
    /* 15236 */ eax = (u8)*(u8*)(rbp - 0x39);
    /* 1523a */ eax <<= 0x3;
    /* 1523d */ rcx = (s32)eax;
    /* 15240 */ rax = (u64)&g_41530;
    /* 15247 */ rax += 0x104;
    /* 1524d */ rax += rcx;
    /* 15250 */ *(u64*)(rbp - 0x30) = rax;
    /* 15254 */ rax = *(u64*)(rbp - 0x30);
    /* 15258 */ ecx = (u8)*(u8*)(rbp - 0x32);
    /* 1525c */ eax = (u8)*(u8*)(rax rcx);
    /* 15260 */ ecx = (u8)*(u8*)(rbp - 0x33);
    /* 15264 */ eax <<= cl;
    /* 15266 */ *(u8*)(rbp - 0x39) = al;
    /* 15269 */ goto L_ext_15291;

    L_1526b:
    /* 1526b */ rax = (u64)&g_41530;
    /* 15272 */ rax += 0xFD;
    /* 15278 */ *(u64*)(rbp - 0x30) = rax;
    /* 1527c */ rax = *(u64*)(rbp - 0x30);
    /* 15280 */ ecx = (u8)*(u8*)(rbp - 0x39);
    /* 15284 */ eax = (u8)*(u8*)(rax rcx);
    /* 15288 */ ecx = (u8)*(u8*)(rbp - 0x32);
    /* 1528c */ eax <<= cl;
    /* 1528e */ *(u8*)(rbp - 0x39) = al;
    /* 15291 */ eax = (u8)*(u8*)(rbp - 0x39);
    /* 15295 */ eax &= 0x80;
    /* 1529a */ /* cmp eax, 0x0 */
    /* 1529d */ if ((eax == 0x0)) goto L_ext_152af; /* outside */
    /* 1529f */ rax = *(u64*)(rbp - 0x10);
    /* 152a3 */ ecx = *(u32*)(rax + 0x21);
    /* 152a6 */ ecx |= 0x3000;
    /* 152ac */ *(u32*)(rax + 0x21) = ecx;
    /* 152af */ goto L_ext_152b1;
    /* 152b1 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 152b5 */ eax &= 0x20;
    /* 152b8 */ /* cmp eax, 0x0 */
    /* 152bb */ if ((eax == 0x0)) goto L_ext_153aa; /* outside */
    /* 152c1 */ eax = (u8)*(u8*)(rbp - 0x31);
    /* 152c5 */ /* cmp eax, 0x3 */
    /* 152c8 */ if ((eax != 0x3)) goto L_ext_152df; /* outside */
    /* 152ca */ rax = *(u64*)(rbp - 0x10);
    /* 152ce */ ecx = *(u32*)(rax + 0x21);
    /* 152d1 */ ecx |= 0x9000;
    /* 152d7 */ *(u32*)(rax + 0x21) = ecx;
    /* 152da */ goto L_ext_153a8;
    /* 152df */ al = *(u8*)(rbp - 0x22);
    /* 152e2 */ *(u8*)(rbp - 0x49) = al;
    /* 152e5 */ rax = *(u64*)(rbp - 0x10);
    /* 152e9 */ /* cmp *(u8*)(rax + 0xC), 0x0 */
    /* 152ed */ if ((*(u8*)(rax + 0xC) == 0x0)) goto L_ext_15316; /* outside */
    /* 152ef */ rax = (u64)&g_41530;
    /* 152f6 */ rax += 0x1C6;
    /* 152fc */ *(u64*)(rbp - 0x30) = rax;
    /* 15300 */ rax = *(u64*)(rbp - 0x30);
    /* 15304 */ rax += 0x1D8;
    /* 1530a */ rax += -0x1C6;
    /* 15310 */ *(u64*)(rbp - 0x48) = rax;
    /* 15314 */ goto L_ext_15345;
    /* 15316 */ rax = (u64)&g_41530;
    /* 1531d */ rax += 0x1AE;
    /* 15323 */ *(u64*)(rbp - 0x30) = rax;
    /* 15327 */ rax = *(u64*)(rbp - 0x30);
    /* 1532b */ rax += 0x1C6;
    /* 15331 */ rax += -0x1AE;
    /* 15337 */ *(u64*)(rbp - 0x48) = rax;
    /* 1533b */ eax = (u8)*(u8*)(rbp - 0x49);
    /* 1533f */ eax &= 0xFFFFFFFE;
    /* 15342 */ *(u8*)(rbp - 0x49) = al;
    /* 15345 */ goto L_ext_15347;
    /* 15347 */ rax = *(u64*)(rbp - 0x30);
    /* 1534b */ /* cmp rax, *(u64*)(rbp - 0x48) */
    /* 1534f */ if ((rax == *(u64*)(rbp - 0x48))) goto L_ext_15396; /* outside */
    /* 15351 */ rax = *(u64*)(rbp - 0x30);
    /* 15355 */ rcx = rax;
    /* 15358 */ rcx += 0x1;
    /* 1535c */ *(u64*)(rbp - 0x30) = rcx;
    /* 15360 */ eax = (u8)*(u8*)(rax);
    /* 15363 */ ecx = (u8)*(u8*)(rbp - 0x49);
    /* 15367 */ /* cmp eax, ecx */
    /* 15369 */ if ((eax != ecx)) goto L_ext_15386; /* outside */
    /* 1536b */ rax = *(u64*)(rbp - 0x30);
    /* 1536f */ eax = (u8)*(u8*)(rax);
    /* 15372 */ ecx = (u8)*(u8*)(rbp - 0x32);
    /* 15376 */ eax <<= cl;
    /* 15378 */ eax &= 0x80;
    /* 1537d */ /* cmp eax, 0x0 */
    /* 15380 */ if ((eax != 0x0)) goto L_ext_15384; /* outside */
    /* 15382 */ goto L_ext_153a6;
    /* 15384 */ goto L_ext_15396;
    /* 15386 */ goto L_ext_15388;
    /* 15388 */ rax = *(u64*)(rbp - 0x30);
    /* 1538c */ rax += 0x1;
    /* 15390 */ *(u64*)(rbp - 0x30) = rax;
    /* 15394 */ goto L_ext_15347;
    /* 15396 */ rax = *(u64*)(rbp - 0x10);
    /* 1539a */ ecx = *(u32*)(rax + 0x21);
    /* 1539d */ ecx |= 0x9000;
    /* 153a3 */ *(u32*)(rax + 0x21) = ecx;
    /* 153a6 */ goto L_ext_153a8;
    /* 153a8 */ goto L_ext_153aa;
    /* 153aa */ rax = *(u64*)(rbp - 0x10);
    /* 153ae */ /* cmp *(u8*)(rax + 0xC), 0x0 */
    /* 153b2 */ if ((*(u8*)(rax + 0xC) == 0x0)) goto L_ext_15422; /* outside */
    /* 153b4 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 153b8 */ eax += -0x20;
    /* 153bb */ ecx = eax;
    /* 153bd */ *(u64*)(rbp - 0x88) = rcx;
    /* 153c4 */ eax -= 0x3;
    /* 153c7 */ if (/* a */ flags) goto L_ext_15420; /* outside */
    /* 153c9 */ rcx = *(u64*)(rbp - 0x88);
    /* 153d0 */ rax = (u64)&g_33e74;
    /* 153d7 */ rcx = (s32)*(u32*)(rax rcx * 4);
    /* 153db */ rax += rcx;
    /* 153de */ /* jmp rax */
    /* 15420 */ goto L_ext_15475;
    /* 15422 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15426 */ *(u32*)(rbp - 0x8C) = eax;
    /* 1542c */ eax -= 0x8C;
    /* 15431 */ if (/* e */ flags) goto L_ext_15444; /* outside */
    /* 15433 */ goto L_ext_15435;
    /* 15435 */ eax = *(u32*)(rbp - 0x8C);
    /* 1543b */ eax -= 0x8E;
    /* 15440 */ if (/* e */ flags) goto L_ext_15457; /* outside */
    /* 15442 */ goto L_ext_15473;
    /* 15444 */ eax = (u8)*(u8*)(rbp - 0x32);
    /* 15448 */ /* cmp eax, 0x5 */
    /* 1544b */ if (((s32)eax <= (s32)0x5)) goto L_ext_15452; /* outside */
    /* 1544d */ goto L_ext_155cb;
    /* 15452 */ goto L_ext_155db;
    /* 15457 */ eax = (u8)*(u8*)(rbp - 0x32);
    /* 1545b */ /* cmp eax, 0x1 */
    /* 1545e */ if ((eax == 0x1)) goto L_ext_15469; /* outside */
    /* 15460 */ eax = (u8)*(u8*)(rbp - 0x32);
    /* 15464 */ /* cmp eax, 0x5 */
    /* 15467 */ if (((s32)eax <= (s32)0x5)) goto L_ext_1546e; /* outside */
    /* 15469 */ goto L_ext_155cb;
    /* 1546e */ goto L_ext_155db;
    /* 15473 */ goto L_ext_15475;
    /* 15475 */ eax = (u8)*(u8*)(rbp - 0x31);
    /* 15479 */ /* cmp eax, 0x3 */
    /* 1547c */ if ((eax != 0x3)) goto L_ext_1554e; /* outside */
    /* 15482 */ rax = *(u64*)(rbp - 0x10);
    /* 15486 */ /* cmp *(u8*)(rax + 0xC), 0x0 */
    /* 1548a */ if ((*(u8*)(rax + 0xC) == 0x0)) goto L_ext_154b3; /* outside */
    /* 1548c */ rax = (u64)&g_41530;
    /* 15493 */ rax += 0x1E7;
    /* 15499 */ *(u64*)(rbp - 0x30) = rax;
    /* 1549d */ rax = *(u64*)(rbp - 0x30);
    /* 154a1 */ rax += 0x211;
    /* 154a7 */ rax += -0x1E7;
    /* 154ad */ *(u64*)(rbp - 0x58) = rax;
    /* 154b1 */ goto L_ext_154d8;
    /* 154b3 */ rax = (u64)&g_41530;
    /* 154ba */ rax += 0x1D8;
    /* 154c0 */ *(u64*)(rbp - 0x30) = rax;
    /* 154c4 */ rax = *(u64*)(rbp - 0x30);
    /* 154c8 */ rax += 0x1E7;
    /* 154ce */ rax += -0x1D8;
    /* 154d4 */ *(u64*)(rbp - 0x58) = rax;
    /* 154d8 */ goto L_ext_154da;
    /* 154da */ rax = *(u64*)(rbp - 0x30);
    /* 154de */ /* cmp rax, *(u64*)(rbp - 0x58) */
    /* 154e2 */ if ((rax == *(u64*)(rbp - 0x58))) goto L_ext_15549; /* outside */
    /* 154e4 */ rax = *(u64*)(rbp - 0x30);
    /* 154e8 */ rcx = rax;
    /* 154eb */ rcx += 0x1;
    /* 154ef */ *(u64*)(rbp - 0x30) = rcx;
    /* 154f3 */ eax = (u8)*(u8*)(rax);
    /* 154f6 */ ecx = (u8)*(u8*)(rbp - 0x22);
    /* 154fa */ /* cmp eax, ecx */
    /* 154fc */ if ((eax != ecx)) goto L_ext_15539; /* outside */
    /* 154fe */ rax = *(u64*)(rbp - 0x30);
    /* 15502 */ rcx = rax;
    /* 15505 */ rcx += 0x1;
    /* 15509 */ *(u64*)(rbp - 0x30) = rcx;
    /* 1550d */ eax = (u8)*(u8*)(rax);
    /* 15510 */ ecx = (u8)*(u8*)(rbp - 0x23);
    /* 15514 */ eax &= ecx;
    /* 15516 */ /* cmp eax, 0x0 */
    /* 15519 */ if ((eax == 0x0)) goto L_ext_15537; /* outside */
    /* 1551b */ rax = *(u64*)(rbp - 0x30);
    /* 1551f */ eax = (u8)*(u8*)(rax);
    /* 15522 */ ecx = (u8)*(u8*)(rbp - 0x32);
    /* 15526 */ eax <<= cl;
    /* 15528 */ eax &= 0x80;
    /* 1552d */ /* cmp eax, 0x0 */
    /* 15530 */ if ((eax != 0x0)) goto L_ext_15537; /* outside */
    /* 15532 */ goto L_ext_155cb;
    /* 15537 */ goto L_ext_15549;
    /* 15539 */ goto L_ext_1553b;
    /* 1553b */ rax = *(u64*)(rbp - 0x30);
    /* 1553f */ rax += 0x2;
    /* 15543 */ *(u64*)(rbp - 0x30) = rax;
    /* 15547 */ goto L_ext_154da;
    /* 15549 */ goto L_ext_155db;
    /* 1554e */ rax = *(u64*)(rbp - 0x10);
    /* 15552 */ /* cmp *(u8*)(rax + 0xC), 0x0 */
    /* 15556 */ if ((*(u8*)(rax + 0xC) == 0x0)) goto L_ext_155c9; /* outside */
    /* 15558 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 1555c */ *(u32*)(rbp - 0x90) = eax;
    /* 15562 */ eax -= 0x50;
    /* 15565 */ if (/* e */ flags) goto L_ext_155a5; /* outside */
    /* 15567 */ goto L_ext_15569;
    /* 15569 */ eax = *(u32*)(rbp - 0x90);
    /* 1556f */ eax -= 0xC5;
    /* 15574 */ if (/* e */ flags) goto L_ext_155c5; /* outside */
    /* 15576 */ goto L_ext_15578;
    /* 15578 */ eax = *(u32*)(rbp - 0x90);
    /* 1557e */ eax -= 0xD6;
    /* 15583 */ if (/* e */ flags) goto L_ext_155b5; /* outside */
    /* 15585 */ goto L_ext_15587;
    /* 15587 */ eax = *(u32*)(rbp - 0x90);
    /* 1558d */ eax -= 0xD7;
    /* 15592 */ if (/* e */ flags) goto L_ext_155a5; /* outside */
    /* 15594 */ goto L_ext_15596;
    /* 15596 */ eax = *(u32*)(rbp - 0x90);
    /* 1559c */ eax -= 0xF7;
    /* 155a1 */ if (/* ne */ flags) goto L_ext_155c7; /* outside */
    /* 155a3 */ goto L_ext_155a5;
    /* 155a5 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 155a9 */ eax &= 0x9;
    /* 155ac */ /* cmp eax, 0x0 */
    /* 155af */ if ((eax == 0x0)) goto L_ext_155b3; /* outside */
    /* 155b1 */ goto L_ext_155cb;
    /* 155b3 */ goto L_ext_155c7;
    /* 155b5 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 155b9 */ eax &= 0x6;
    /* 155bc */ /* cmp eax, 0x0 */
    /* 155bf */ if ((eax == 0x0)) goto L_ext_155c3; /* outside */
    /* 155c1 */ goto L_ext_155cb;
    /* 155c3 */ goto L_ext_155c7;
    /* 155c5 */ goto L_ext_155cb;
    /* 155c7 */ goto L_ext_155db;
    /* 155c9 */ goto L_ext_155db;
    /* 155cb */ rax = *(u64*)(rbp - 0x10);
    /* 155cf */ ecx = *(u32*)(rax + 0x21);
    /* 155d2 */ ecx |= 0x11000;
    /* 155d8 */ *(u32*)(rax + 0x21) = ecx;
    /* 155db */ rax = *(u64*)(rbp - 0x20);
    /* 155df */ rcx = rax;
    /* 155e2 */ rcx += 0x1;
    /* 155e6 */ *(u64*)(rbp - 0x20) = rcx;
    /* 155ea */ al = *(u8*)(rax);
    /* 155ec */ *(u8*)(rbp - 0x12) = al;
    /* 155ef */ eax = (u8)*(u8*)(rbp - 0x32);
    /* 155f3 */ /* cmp eax, 0x1 */
    /* 155f6 */ if (((s32)eax > (s32)0x1)) goto L_ext_15628; /* outside */
    /* 155f8 */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 155fc */ /* cmp eax, 0xF6 */
    /* 15601 */ if ((eax != 0xF6)) goto L_ext_1560f; /* outside */
    /* 15603 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 15607 */ eax |= 0x2;
    /* 1560a */ *(u8*)(rbp - 0x21) = al;
    /* 1560d */ goto L_ext_15626;
    /* 1560f */ eax = (u8)*(u8*)(rbp - 0x22);
    /* 15613 */ /* cmp eax, 0xF7 */
    /* 15618 */ if ((eax != 0xF7)) goto L_ext_15624; /* outside */
    /* 1561a */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 1561e */ eax |= 0x10;
    /* 15621 */ *(u8*)(rbp - 0x21) = al;
    /* 15624 */ goto L_ext_15626;
    /* 15626 */ goto L_ext_15628;
    /* 15628 */ eax = (u8)*(u8*)(rbp - 0x31);
    /* 1562c */ *(u32*)(rbp - 0x94) = eax;
    /* 15632 */ /* test eax, eax */
    /* 15634 */ if (((eax & eax) == 0)) goto L_ext_15652; /* outside */
    /* 15636 */ goto L_ext_15638;
    /* 15638 */ eax = *(u32*)(rbp - 0x94);
    /* 1563e */ eax -= 0x1;
    /* 15641 */ if (/* e */ flags) goto L_ext_1567e; /* outside */
    /* 15643 */ goto L_ext_15645;
    /* 15645 */ eax = *(u32*)(rbp - 0x94);
    /* 1564b */ eax -= 0x2;
    /* 1564e */ if (/* e */ flags) goto L_ext_15684; /* outside */
    /* 15650 */ goto L_ext_1569f;
    /* 15652 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 15656 */ eax &= 0x10;
    /* 15659 */ /* cmp eax, 0x0 */
    /* 1565c */ if ((eax == 0x0)) goto L_ext_1566d; /* outside */
    /* 1565e */ eax = (u8)*(u8*)(rbp - 0x33);
    /* 15662 */ /* cmp eax, 0x6 */
    /* 15665 */ if ((eax != 0x6)) goto L_ext_1566b; /* outside */
    /* 15667 */ *(u8*)(rbp - 0x34) = 0x2;
    /* 1566b */ goto L_ext_1567c;
    /* 1566d */ eax = (u8)*(u8*)(rbp - 0x33);
    /* 15671 */ /* cmp eax, 0x5 */
    /* 15674 */ if ((eax != 0x5)) goto L_ext_1567a; /* outside */
    /* 15676 */ *(u8*)(rbp - 0x34) = 0x4;
    /* 1567a */ goto L_ext_1567c;
    /* 1567c */ goto L_ext_1569f;
    /* 1567e */ *(u8*)(rbp - 0x34) = 0x1;
    /* 15682 */ goto L_ext_1569f;
    /* 15684 */ *(u8*)(rbp - 0x34) = 0x2;
    /* 15688 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 1568c */ eax &= 0x10;
    /* 1568f */ /* cmp eax, 0x0 */
    /* 15692 */ if ((eax != 0x0)) goto L_ext_1569d; /* outside */
    /* 15694 */ eax = (u8)*(u8*)(rbp - 0x34);
    /* 15698 */ eax <<= 0x1;
    /* 1569a */ *(u8*)(rbp - 0x34) = al;
    /* 1569d */ goto L_ext_1569f;
    /* 1569f */ eax = (u8)*(u8*)(rbp - 0x31);
    /* 156a3 */ /* cmp eax, 0x3 */
    /* 156a6 */ if ((eax == 0x3)) goto L_ext_1571f; /* outside */
    /* 156a8 */ eax = (u8)*(u8*)(rbp - 0x33);
    /* 156ac */ /* cmp eax, 0x4 */
    /* 156af */ if ((eax != 0x4)) goto L_ext_1571f; /* outside */
    /* 156b1 */ rax = *(u64*)(rbp - 0x10);
    /* 156b5 */ ecx = *(u32*)(rax + 0x21);
    /* 156b8 */ ecx |= 0x2;
    /* 156bb */ *(u32*)(rax + 0x21) = ecx;
    /* 156be */ rax = *(u64*)(rbp - 0x20);
    /* 156c2 */ rax += 0x1;
}
