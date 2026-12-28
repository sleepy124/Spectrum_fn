// fn_9e320
// address 0x9e320  size 0x4e6  instructions 300
// callers: fn_dd470
// calls:   fn_838f0, fn_83dc0, fn_84420, fn_84b50, fn_86ef0, fn_86fa0, fn_87790, fn_88bf0_background, fn_88c20_foreground, fn_88c30, fn_8c4c0, fn_8cb20, fn_8dbe0, fn_91340, fn_9d410_missing_text, fn_9e1c0, fn_a29d0, fn_a6540, fn_a6610, fn_a7890, fn_ad2f0, fn_ad8f0, fn_d59e0
// global g_e866c (width 4)
// global g_e86c8 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e320(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e320 */ push(r15);
    /* 9e322 */ push(r14);
    /* 9e324 */ push(r13);
    /* 9e326 */ push(r12);
    /* 9e328 */ push(rbp);
    /* 9e329 */ push(rbx);
    /* 9e32a */ rsp -= 0x38;
    /* 9e32e */ rbx = *(u64*)(g_143850);
    /* 9e335 */ eax = *(u32*)(rbx + 0x12D8);
    /* 9e33b */ /* cmp *(u32*)(rbx + 0x12DC), eax */
    /* 9e341 */ if ((*(u32*)(rbx + 0x12DC) == eax)) goto L_9e348;
    /* 9e343 */ fn_9d410_missing_text(a0, a1, a2, a3, a4, a5);

    L_9e348:
    /* 9e348 */ eax = *(u32*)(rbx + 0x12D8);
    /* 9e34e */ /* cmp *(u32*)(rbx + 0x12E0), eax */
    /* 9e354 */ if ((*(u32*)(rbx + 0x12E0) == eax)) goto L_9e7f7;
    /* 9e35a */ *(u32*)(rbx + 0x12E0) = eax;
    /* 9e360 */ rdi = rbx;
    /* 9e363 */ *(u32*)(rbx + 0xCC) &= 0x0;
    /* 9e36a */ push(0x4);
    /* 9e36c */ pop(rsi);
    /* 9e36d */ fn_87790(a0, a1, a2, a3, a4, a5);
    /* 9e372 */ r13 = *(u64*)(rbx + 0x1ED8);
    /* 9e379 */ rax = (s32)*(u32*)(rbx + 0x1ED0);
    /* 9e380 */ r14 = (u64)(r13 rax * 8);

    L_9e385:
    /* 9e385 */ r12 = *(u64*)(g_143850);
    /* 9e38c */ /* cmp r14, r13 */
    /* 9e38f */ if ((r14 == r13)) goto L_9e421;
    /* 9e395 */ rbp = *(u64*)(r13);
    /* 9e399 */ esi ^= esi;
    /* 9e39b */ rax = (u64)(rbp + 0xA0);
    /* 9e3a2 */ rdi = (u64)(rbp + 0x60);
    /* 9e3a6 */ *(u64*)(rbp + 0x98) = rax;
    /* 9e3ad */ *(u64*)(rbp + 0x90) = rdi;
    /* 9e3b4 */ fn_91340(a0, a1, a2, a3, a4, a5);
    /* 9e3b9 */ rdi = *(u64*)(rbp + 0x98);
    /* 9e3c0 */ esi ^= esi;
    /* 9e3c2 */ fn_91340(a0, a1, a2, a3, a4, a5);
    /* 9e3c7 */ rax = *(u64*)(rbp + 0x8);
    /* 9e3cb */ *(u8*)(rbp + 0x50) = 0x1;
    /* 9e3cf */ *(u32*)(rbp + 0x54) &= 0x0;
    /* 9e3d3 */ *(u64*)(rbp + 0x70) = rax;
    /* 9e3d7 */ rax = *(u64*)(rbp + 0x10);
    /* 9e3db */ *(u64*)(rbp + 0x58) &= 0x0;
    /* 9e3e0 */ *(u64*)(rbp + 0x78) = rax;
    /* 9e3e4 */ rax = *(u64*)(r12 + 0x50);
    /* 9e3e9 */ *(u64*)(rbp + 0x88) = rbp;
    /* 9e3f0 */ *(u64*)(rbp + 0x80) = rax;
    /* 9e3f7 */ /* cmp *(u64*)(rbp + 0x40), 0x0 */
    /* 9e3fc */ if ((*(u64*)(rbp + 0x40) == 0x0)) goto L_9e418;
    /* 9e3fe */ rdi = rbp;
    /* 9e401 */ fn_88bf0_background(a0, a1, a2, a3, a4, a5);
    /* 9e406 */ rsi = *(u64*)(rbp + 0x90);
    /* 9e40d */ rdi = (u64)(rbp + 0x50);
    /* 9e411 */ /* asm: rdx, rax */
    /* 9e413 */ fn_ad8f0(a0, a1, a2, a3, a4, a5);

    L_9e418:
    /* 9e418 */ r13 += 0x8;
    /* 9e41c */ goto L_9e385;

    L_9e421:
    /* 9e421 */ xmm0 = *(f32*)(r12 + 0x20F8);
    /* 9e42b */ xmm1 = 0;
    /* 9e42e */ /* asm: xmm1, xmm0 */
    /* 9e431 */ if (/* b */ flags) goto L_9e442;
    /* 9e433 */ /* asm: xmm1, dword ptr [r12 + 0x20dc] */
    /* 9e43c */ if (/* ae */ flags) goto L_9e621;

    L_9e442:
    /* 9e442 */ fn_8c4c0(a0, a1, a2, a3, a4, a5);
    /* 9e447 */ rsi = *(u64*)(r12 + 0x20C8);
    /* 9e44f */ /* asm: rcx, rax */
    /* 9e451 */ eax ^= eax;
    /* 9e453 */ /* test rsi, rsi */
    /* 9e456 */ if (((rsi & rsi) == 0)) goto L_9e45e;
    /* 9e458 */ al = *(u8*)(rsi + 0xCC);

    L_9e45e:
    /* 9e45e */ /* test rcx, rcx */
    /* 9e461 */ if (((rcx & rcx) != 0)) goto L_9e470;
    /* 9e463 */ /* cmp al, 0x1 */
    /* 9e465 */ if ((al != 0x1)) goto L_9e621;
    /* 9e46b */ /* test rcx, rcx */
    /* 9e46e */ if (((rcx & rcx) == 0)) goto L_9e4a3;

    L_9e470:
    /* 9e470 */ edi = *(u32*)(rcx + 0x1D4);
    /* 9e476 */ fn_86fa0(a0, a1, a2, a3, a4, a5);
    /* 9e47b */ /* asm: ebp, eax */
    /* 9e47c */ /* cmp ebp, 0xFFFFFF */
    /* 9e482 */ if (((u32)ebp <= (u32)0xFFFFFF)) goto L_9e621;
    /* 9e488 */ rdi = rcx;
    /* 9e48b */ fn_8cb20(a0, a1, a2, a3, a4, a5);
    /* 9e490 */ esi = ebp;
    /* 9e492 */ rdi = *(u64*)(rax + 0x3B0);
    /* 9e499 */ fn_9e1c0(a0, a1, a2, a3, a4, a5);
    /* 9e49e */ goto L_9e621;

    L_9e4a3:
    /* 9e4a3 */ /* test al, al */
    /* 9e4a5 */ if (((al & al) == 0)) goto L_9e621;
    /* 9e4ab */ push(0x36);
    /* 9e4ad */ pop(rdi);
    /* 9e4ae */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 9e4b3 */ /* cmp eax, 0xFFFFFF */
    /* 9e4b8 */ if (((u32)eax <= (u32)0xFFFFFF)) goto L_9e4c7;
    /* 9e4ba */ rdi = *(u64*)(rsi + 0x3B0);
    /* 9e4c1 */ /* asm: esi, eax */
    /* 9e4c2 */ fn_9e1c0(a0, a1, a2, a3, a4, a5);

    L_9e4c7:
    /* 9e4c7 */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 9e4cc */ r13 = *(u64*)(r12 + 0x20C8);
    /* 9e4d4 */ xmm4 = *(f32*)(r12 + 0x10A8);
    /* 9e4de */ /* asm: rbp, rax */
    /* 9e4e0 */ rdi = r13;
    /* 9e4e3 */ *(f32*)(rsp + 0xC) = xmm4;
    /* 9e4e9 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 9e4ee */ xmm4 = *(f32*)(rsp + 0xC);
    /* 9e4f4 */ *(f64*)(rsp + 0x28) = xmm1;
    /* 9e4fa */ xmm3 = *(f32*)(rsp + 0x28);
    /* 9e500 */ xmm5 = *(f32*)(rsp + 0x2C);
    /* 9e506 */ *(f64*)(rsp + 0x20) = xmm0;
    /* 9e50c */ xmm2 = *(f32*)(rsp + 0x20);
    /* 9e512 */ xmm1 = *(f32*)(rsp + 0x24);
    /* 9e518 */ /* asm: xmm3, xmm4 */
    /* 9e51c */ /* asm: xmm5, xmm4 */
    /* 9e520 */ /* asm: xmm2, xmm4 */
    /* 9e524 */ /* asm: xmm1, xmm4 */
    /* 9e528 */ xmm0 = xmm3;
    /* 9e52b */ *(f32*)(rsp + 0x28) = xmm3;
    /* 9e531 */ /* asm: xmm0, xmm2 */
    /* 9e535 */ /* asm: xmm0, dword ptr [rbp + 0x10] */
    /* 9e539 */ *(f32*)(rsp + 0x20) = xmm2;
    /* 9e53f */ *(f32*)(rsp + 0x24) = xmm1;
    /* 9e545 */ *(f32*)(rsp + 0x2C) = xmm5;
    /* 9e54b */ if (/* b */ flags) goto L_9e58e;
    /* 9e54d */ xmm0 = xmm5;
    /* 9e550 */ /* asm: xmm0, xmm1 */
    /* 9e554 */ /* asm: xmm0, dword ptr [rbp + 0x14] */
    /* 9e558 */ if (/* b */ flags) goto L_9e58e;
    /* 9e55a */ xmm0 = *(f32*)(g_e866c);
    /* 9e562 */ /* asm: xmm0, xmm4 */
    /* 9e566 */ /* asm: xmm2, xmm0 */
    /* 9e56a */ /* asm: xmm1, xmm0 */
    /* 9e56e */ /* asm: xmm3, xmm0 */
    /* 9e572 */ /* asm: xmm0, xmm5 */
    /* 9e576 */ *(f32*)(rsp + 0x20) = xmm2;
    /* 9e57c */ *(f32*)(rsp + 0x24) = xmm1;
    /* 9e582 */ *(f32*)(rsp + 0x28) = xmm3;
    /* 9e588 */ *(f32*)(rsp + 0x2C) = xmm0;

    L_9e58e:
    /* 9e58e */ rdi = *(u64*)(r13 + 0x2C0);
    /* 9e595 */ /* cmp *(u32*)(rdi), 0x0 */
    /* 9e598 */ if ((*(u32*)(rdi) != 0x0)) goto L_9e59f;
    /* 9e59a */ fn_a6540(a0, a1, a2, a3, a4, a5);

    L_9e59f:
    /* 9e59f */ xmm3 = *(f32*)(rbp + 0x14);
    /* 9e5a4 */ xmm2 = *(f32*)(rbp + 0x10);
    /* 9e5a9 */ ecx ^= ecx;
    /* 9e5ab */ rsi = (u64)(rbp + 0x8);
    /* 9e5af */ xmm1 = *(f32*)(rbp + 0xC);
    /* 9e5b4 */ xmm0 = *(f32*)(rbp + 0x8);
    /* 9e5b9 */ rdi = *(u64*)(r13 + 0x2C0);
    /* 9e5c0 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9e5c5 */ rdx = (u64)(rsp + 0x18);
    /* 9e5ca */ *(f64*)(rsp + 0x18) = xmm0;
    /* 9e5d0 */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* 9e5d5 */ r9 = *(u64*)(r13 + 0x2C0);
    /* 9e5dc */ xmm6 = *(f32*)(r13 + 0x60);
    /* 9e5e2 */ r8d ^= r8d;
    /* 9e5e5 */ xmm0 = *(f32*)(r12 + 0x20DC);
    /* 9e5ef */ push(0x35);
    /* 9e5f1 */ pop(rdi);
    /* 9e5f2 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 9e5f7 */ rsi = (u64)(rsp + 0x20);
    /* 9e5fc */ rdi = r9;
    /* 9e5ff */ xmm0 = xmm6;
    /* 9e602 */ xmm1 = *(f32*)(g_e86c8);
    /* 9e60a */ rdx = (u64)(rsp + 0x28);
    /* 9e60f */ /* asm: ecx, eax */
    /* 9e610 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 9e615 */ rdi = *(u64*)(r13 + 0x2C0);
    /* 9e61c */ fn_a6610(a0, a1, a2, a3, a4, a5);

    L_9e621:
    /* 9e621 */ r13 = *(u64*)(rbx + 0x20C0);
    /* 9e628 */ /* test r13, r13 */
    /* 9e62b */ if (((r13 & r13) == 0)) goto L_9e640;
    /* 9e62d */ r14d ^= r14d;
    /* 9e630 */ /* test *(u8*)(r13 + 0x15), 0x20 */
    /* 9e635 */ if (((*(u8*)(r13 + 0x15) & 0x20) != 0)) goto L_9e64b;
    /* 9e637 */ r14 = *(u64*)(r13 + 0x3B0);
    /* 9e63e */ goto L_9e64b;

    L_9e640:
    /* 9e640 */ *(u64*)(rsp + 0x20) &= 0x0;
    /* 9e646 */ r14d ^= r14d;
    /* 9e649 */ goto L_9e657;

    L_9e64b:
    /* 9e64b */ *(u64*)(rsp + 0x20) = r14;
    /* 9e650 */ r13 = *(u64*)(rbx + 0x20D0);

    L_9e657:
    /* 9e657 */ rbp = *(u64*)(rbx + 0x1338);
    /* 9e65e */ rax = (s32)*(u32*)(rbx + 0x1330);
    /* 9e665 */ *(u64*)(rsp + 0x28) = r13;
    /* 9e66a */ r12 = (u64)(rbp rax * 8);

    L_9e66f:
    /* 9e66f */ /* cmp r12, rbp */
    /* 9e672 */ if ((r12 == rbp)) goto L_9e6ab;
    /* 9e674 */ rdi = *(u64*)(rbp);
    /* 9e678 */ fn_838f0(a0, a1, a2, a3, a4, a5);
    /* 9e67d */ /* test al, al */
    /* 9e67f */ if (((al & al) == 0)) goto L_9e6a5;
    /* 9e681 */ /* cmp rdi, r14 */
    /* 9e684 */ esi = *(u32*)(rdi + 0x14);
    /* 9e687 */ dl = (/* ne */ flags ? 1 : 0); /* setne */
    /* 9e68a */ /* cmp r13, rdi */
    /* 9e68d */ al = ((r13 != rdi) ? 1 : 0); /* setne */
    /* 9e690 */ /* test dl, al */
    /* 9e692 */ if (((dl & al) == 0)) goto L_9e6a5;
    /* 9e694 */ /* esi, 0x18 */
    /* 9e698 */ if (/* b */ flags) goto L_9e6a5;
    /* 9e69a */ esi >>= 0x19;
    /* 9e69d */ esi &= 0x1;
    /* 9e6a0 */ fn_83dc0(a0, a1, a2, a3, a4, a5);

    L_9e6a5:
    /* 9e6a5 */ rbp += 0x8;
    /* 9e6a9 */ goto L_9e66f;

    L_9e6ab:
    /* 9e6ab */ ebp ^= ebp;

    L_9e6ad:
    /* 9e6ad */ rdi = *(u64*)(rsp rbp * 8 + 0x20);
    /* 9e6b2 */ /* test rdi, rdi */
    /* 9e6b5 */ if (((rdi & rdi) == 0)) goto L_9e6ce;
    /* 9e6b7 */ fn_838f0(a0, a1, a2, a3, a4, a5);
    /* 9e6bc */ /* test al, al */
    /* 9e6be */ if (((al & al) == 0)) goto L_9e6ce;
    /* 9e6c0 */ esi = *(u32*)(rdi + 0x14);
    /* 9e6c3 */ esi >>= 0x19;
    /* 9e6c6 */ esi &= 0x1;
    /* 9e6c9 */ fn_83dc0(a0, a1, a2, a3, a4, a5);

    L_9e6ce:
    /* 9e6ce */ rbp--;
    /* 9e6d1 */ if (/* e */ flags) goto L_9e6d8;
    /* 9e6d3 */ push(0x1);
    /* 9e6d5 */ pop(rbp);
    /* 9e6d6 */ goto L_9e6ad;

    L_9e6d8:
    /* 9e6d8 */ /* cmp *(u8*)(rbx + 0x5F), 0x0 */
    /* 9e6dc */ if ((*(u8*)(rbx + 0x5F) == 0x0)) goto L_9e70b;
    /* 9e6de */ edi = *(u32*)(rbx + 0x2348);
    /* 9e6e4 */ /* cmp edi, -0x1 */
    /* 9e6e7 */ if ((edi == -0x1)) goto L_9e70b;
    /* 9e6e9 */ xmm1 = *(f32*)(rbx + 0xCFC);
    /* 9e6f1 */ ecx = 0x30000000;
    /* 9e6f6 */ edx = 0xFF000000;
    /* 9e6fb */ esi |= 0xFFFFFFFF;
    /* 9e6fe */ xmm0 = *(f64*)(rbx + 0xE8);
    /* 9e706 */ fn_88c30(a0, a1, a2, a3, a4, a5);

    L_9e70b:
    /* 9e70b */ r12 = *(u64*)(rbx + 0x1ED8);
    /* 9e712 */ rax = (s32)*(u32*)(rbx + 0x1ED0);
    /* 9e719 */ *(u64*)(rbx + 0xC4) &= 0x0;
    /* 9e721 */ r14 = (u64)(r12 rax * 8);

    L_9e725:
    /* 9e725 */ /* cmp r14, r12 */
    /* 9e728 */ if ((r14 == r12)) goto L_9e7de;
    /* 9e72e */ rbp = *(u64*)(r12);
    /* 9e732 */ rdi = *(u64*)(rbp + 0x90);
    /* 9e739 */ rax = *(u64*)(rbp + 0x98);
    /* 9e740 */ r13 = (s32)*(u32*)(rdi);
    /* 9e743 */ esi = *(u32*)(rax);
    /* 9e745 */ esi += r13d;
    /* 9e748 */ fn_91340(a0, a1, a2, a3, a4, a5);
    /* 9e74d */ r15 = *(u64*)(rbp + 0x98);
    /* 9e754 */ rdx = (s32)*(u32*)(r15);
    /* 9e757 */ /* test edx, edx */
    /* 9e759 */ if (((edx & edx) == 0)) goto L_9e781;
    /* 9e75b */ rax = *(u64*)(rbp + 0x90);
    /* 9e762 */ rsi = *(u64*)(r15 + 0x8);
    /* 9e766 */ rdx <<= 0x3;
    /* 9e76a */ rax = *(u64*)(rax + 0x8);
    /* 9e76e */ rdi = (u64)(rax r13 * 8);
    /* 9e772 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9e777 */ esi ^= esi;
    /* 9e779 */ rdi = r15;
    /* 9e77c */ fn_91340(a0, a1, a2, a3, a4, a5);

    L_9e781:
    /* 9e781 */ /* cmp *(u64*)(rbp + 0x48), 0x0 */
    /* 9e786 */ if ((*(u64*)(rbp + 0x48) == 0x0)) goto L_9e7a2;
    /* 9e788 */ rdi = rbp;
    /* 9e78b */ fn_88c20_foreground(a0, a1, a2, a3, a4, a5);
    /* 9e790 */ rsi = *(u64*)(rbp + 0x90);
    /* 9e797 */ rdi = (u64)(rbp + 0x50);
    /* 9e79b */ /* asm: rdx, rax */
    /* 9e79d */ fn_ad8f0(a0, a1, a2, a3, a4, a5);

    L_9e7a2:
    /* 9e7a2 */ r13 = *(u64*)(rbp + 0x68);
    /* 9e7a6 */ rax = (s32)*(u32*)(rbp + 0x60);
    /* 9e7aa */ r15 = (u64)(r13 rax * 8);

    L_9e7af:
    /* 9e7af */ /* cmp r15, r13 */
    /* 9e7b2 */ if ((r15 == r13)) goto L_9e7c3;
    /* 9e7b4 */ rdi = *(u64*)(r13);
    /* 9e7b8 */ r13 += 0x8;
    /* 9e7bc */ fn_a29d0(a0, a1, a2, a3, a4, a5);
    /* 9e7c1 */ goto L_9e7af;

    L_9e7c3:
    /* 9e7c3 */ eax = *(u32*)(rbp + 0x5C);
    /* 9e7c6 */ r12 += 0x8;
    /* 9e7ca */ *(u32*)(rbx + 0xC4) += eax;
    /* 9e7d0 */ eax = *(u32*)(rbp + 0x58);
    /* 9e7d3 */ *(u32*)(rbx + 0xC8) += eax;
    /* 9e7d9 */ goto L_9e725;

    L_9e7de:
    /* 9e7de */ push(0x5);
    /* 9e7e0 */ pop(rsi);
    /* 9e7e1 */ rdi = rbx;
    /* 9e7e4 */ rsp += 0x38;
    /* 9e7e8 */ pop(rbx);
    /* 9e7e9 */ pop(rbp);
    /* 9e7ea */ pop(r12);
    /* 9e7ec */ pop(r13);
    /* 9e7ee */ pop(r14);
    /* 9e7f0 */ pop(r15);
    /* 9e7f2 */ return fn_87790(a0, a1, a2, a3, a4, a5); /* tail */

    L_9e7f7:
    /* 9e7f7 */ rsp += 0x38;
    /* 9e7fb */ pop(rbx);
    /* 9e7fc */ pop(rbp);
    /* 9e7fd */ pop(r12);
    /* 9e7ff */ pop(r13);
    /* 9e801 */ pop(r14);
    /* 9e803 */ pop(r15);
    /* 9e805 */ return rax;
}
