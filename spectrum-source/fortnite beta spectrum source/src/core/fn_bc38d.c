// fn_bc38d
// address 0xbc38d  size 0x3ad  instructions 197
// callers: (none)
// global g_ef650 (width 8)
// global g_ef6ab (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efc08 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc38d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bc38d */ rsp -= 0x78;
    /* bc391 */ rax = *(u64*)(g_ef650);
    /* bc398 */ *(u64*)(rsp + 0x8) = rsi;
    /* bc39d */ rdi = *(u64*)(rsp + 0x8);
    /* bc3a2 */ r14 = *(u64*)(rax);
    /* bc3a5 */ *(u64*)(rsp + 0x10) = rdx;
    /* bc3aa */ edx ^= edx;
    /* bc3ac */ rsi = *(u64*)(rsp + 0x10);
    /* bc3b1 */ *(f32*)(rsp + 0x18) = xmm0;
    /* bc3b7 */ xmm0 = *(f32*)(g_efbd0);
    /* bc3bf */ rbp = *(u64*)(r14 + 0x1390);
    /* bc3c6 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bc3cb */ ebx = *(u32*)(r14 + 0xCD8);
    /* bc3d2 */ rdi = (u64)(rsp + 0x40);
    /* bc3d7 */ xmm3 = *(f32*)(r14 + 0xCE4);
    /* bc3e0 */ *(f64*)(rsp + 0x38) = xmm0;
    /* bc3e6 */ xmm5 = *(f32*)(rsp + 0x3C);
    /* bc3ec */ xmm0 = *(f32*)(r14 + 0xCE8);
    /* bc3f5 */ xmm7 = ebx;
    /* bc3f9 */ xmm2 = *(f32*)(rbp + 0x11C);
    /* bc401 */ xmm6 = xmm3;
    /* bc404 */ xmm1 = *(f32*)(rbp + 0x118);
    /* bc40c */ /* asm: xmm0, xmm0 */
    /* bc410 */ /* asm: xmm6, xmm3 */
    /* bc414 */ *(f32*)(rsp + 0x2C) = xmm3;
    /* bc41a */ *(f32*)(rsp + 0x60) = xmm1;
    /* bc420 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* bc426 */ xmm4 = xmm0;
    /* bc429 */ xmm0 = ebx;
    /* bc42d */ *(f32*)(rsp + 0x28) = xmm6;
    /* bc433 */ /* asm: xmm4, xmm5 */
    /* bc437 */ *(f32*)(rsp + 0x64) = xmm2;
    /* bc43d */ *(f32*)(rsp + 0x24) = xmm2;
    /* bc443 */ /* asm: xmm0, xmm4 */
    /* bc448 */ /* asm: xmm4, xmm0 */
    /* bc44b */ /* asm: xmm0, xmm7 */
    /* bc44e */ /* asm: xmm0, xmm4 */
    /* bc451 */ xmm4 = *(f32*)(rsp + 0x18);
    /* bc457 */ /* asm: xmm4, dword ptr [rsp + 0x38] */
    /* bc45d */ *(f32*)(rsp + 0x44) = xmm0;
    /* bc463 */ /* asm: xmm0, xmm2 */
    /* bc467 */ /* asm: xmm4, xmm6 */
    /* bc46b */ *(f32*)(rsp + 0x6C) = xmm0;
    /* bc471 */ /* asm: xmm0, xmm2 */
    /* bc475 */ *(f32*)(rsp + 0x40) = xmm4;
    /* bc47b */ xmm4 = *(f32*)(rbp + 0x240);
    /* bc483 */ /* asm: xmm0, xmm5 */
    /* bc487 */ /* asm: xmm0, dword ptr [r14 + 0xce0] */
    /* bc490 */ /* asm: xmm0, dword ptr [rip + 0x33770] */
    /* bc498 */ *(f32*)(rsp + 0x68) = xmm4;
    /* bc49e */ /* asm: eax, xmm0 */
    /* bc4a2 */ /* asm: xmm7, eax */
    /* bc4a6 */ xmm0 = xmm7;
    /* bc4a9 */ *(f32*)(rsp + 0x20) = xmm7;
    /* bc4af */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bc4b4 */ ecx ^= ecx;
    /* bc4b6 */ edx ^= edx;
    /* bc4b8 */ rdi = (u64)(rsp + 0x60);
    /* bc4bd */ esi = r15d;
    /* bc4c0 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bc4c5 */ /* test al, al */
    /* bc4c7 */ if (((al & al) == 0)) goto L_ext_bc73a; /* outside */
    /* bc4cd */ r13d = *(u32*)(rsp + 0x68);
    /* bc4d2 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* bc4d8 */ xmm6 = 0;
    /* bc4db */ xmm0 = *(f32*)(rsp + 0x64);
    /* bc4e1 */ /* asm: xmm0, dword ptr [rsp + 0x6c] */
    /* bc4e7 */ xmm9 = r13d;
    /* bc4ec */ xmm8 = *(f32*)(rsp + 0x38);
    /* bc4f3 */ xmm3 = *(f32*)(rsp + 0x2C);
    /* bc4f9 */ /* asm: xmm0, dword ptr [rip + 0x33653] */
    /* bc501 */ /* asm: xmm9, xmm1 */
    /* bc506 */ /* asm: xmm9, dword ptr [rsp + 0x28] */
    /* bc50d */ /* asm: xmm0, dword ptr [rip + 0x336f3] */
    /* bc515 */ /* asm: xmm3, xmm1 */
    /* bc519 */ xmm2 = *(f32*)(rsp + 0x24);
    /* bc51f */ /* asm: xmm2, dword ptr [rsp + 0x20] */
    /* bc525 */ /* asm: eax, xmm0 */
    /* bc529 */ xmm0 = xmm9;
    /* bc52d */ /* asm: xmm0, xmm6 */
    /* bc532 */ *(f32*)(rsp + 0x4C) = xmm2;
    /* bc538 */ /* asm: xmm0, xmm9 */
    /* bc53c */ /* asm: xmm5, eax */
    /* bc540 */ xmm9 = xmm6;
    /* bc544 */ /* asm: xmm0, xmm8 */
    /* bc549 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* bc54f */ /* asm: xmm0, dword ptr [r14 + 0xcdc] */
    /* bc558 */ r12d = xmm5;
    /* bc55d */ xmm6 = xmm0;
    /* bc560 */ /* asm: xmm6, xmm9 */
    /* bc566 */ /* asm: xmm6, xmm0 */
    /* bc569 */ xmm0 = *(f32*)(g_efb48);
    /* bc571 */ /* asm: xmm6, xmm3 */
    /* bc575 */ /* asm: xmm8, xmm6 */
    /* bc57a */ *(f32*)(rsp + 0x48) = xmm6;
    /* bc580 */ *(f32*)(rbp + 0x120) = xmm8;
    /* bc589 */ push(0x1B);
    /* bc58b */ pop(rdi);
    /* bc58c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bc591 */ xmm2 = *(f32*)(rsp + 0x38);
    /* bc597 */ xmm0 = 0;
    /* bc59a */ xmm1 = *(f32*)(rsp + 0x1C);
    /* bc5a0 */ /* asm: r15d, eax */
    /* bc5a2 */ /* asm: xmm2, xmm0 */
    /* bc5a5 */ if (/* be */ flags) goto L_bc6d8;
    /* bc5ab */ xmm6 = *(f32*)(r14 + 0xC60);
    /* bc5b4 */ xmm7 = *(f32*)(rsp + 0x48);
    /* bc5ba */ xmm3 = xmm7;
    /* bc5bd */ /* asm: xmm2, xmm7 */
    /* bc5c1 */ /* asm: xmm2, dword ptr [rsp + 0x18] */
    /* bc5c7 */ /* asm: xmm3, xmm6 */
    /* bc5cb */ /* asm: xmm2, xmm6 */
    /* bc5cf */ /* asm: xmm3, xmm1 */
    /* bc5d2 */ if (/* be */ flags) goto L_bc662;
    /* bc5d8 */ xmm5 = ebx;
    /* bc5dc */ /* asm: xmm5, xmm0 */
    /* bc5df */ if (/* be */ flags) goto L_bc675;
    /* bc5e5 */ rdi = *(u64*)(rbp + 0x2C0);
    /* bc5ec */ rsi = (u64)(rsp + 0x50);
    /* bc5f1 */ xmm0 = ebx;
    /* bc5f5 */ ecx = r15d;
    /* bc5f8 */ rdx = (u64)(rsp + 0x58);
    /* bc5fd */ *(f32*)(rsp + 0x18) = xmm2;
    /* bc603 */ *(u32*)(rsp + 0x5C) = r12d;
    /* bc608 */ *(u32*)(rsp + 0x54) = r12d;
    /* bc60d */ *(f32*)(rsp + 0x58) = xmm3;
    /* bc613 */ *(f32*)(rsp + 0x50) = xmm1;
    /* bc619 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* bc61e */ xmm2 = *(f32*)(rsp + 0x18);
    /* bc624 */ xmm7 = r13d;
    /* bc629 */ /* asm: xmm7, xmm2 */

    L_bc62c:
    /* bc62c */ if (/* be */ flags) goto L_bc675;
    /* bc62e */ rdi = *(u64*)(rbp + 0x2C0);
    /* bc635 */ rsi = (u64)(rsp + 0x50);
    /* bc63a */ xmm0 = ebx;
    /* bc63e */ ecx = r15d;
    /* bc641 */ rdx = (u64)(rsp + 0x58);
    /* bc646 */ *(u32*)(rsp + 0x58) = r13d;
    /* bc64b */ *(u32*)(rsp + 0x5C) = r12d;
    /* bc650 */ *(u32*)(rsp + 0x54) = r12d;
    /* bc655 */ *(f32*)(rsp + 0x50) = xmm2;
    /* bc65b */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* bc660 */ goto L_bc675;

    L_bc662:
    /* bc662 */ xmm5 = r13d;
    /* bc667 */ /* asm: xmm5, xmm2 */
    /* bc66a */ if (/* be */ flags) goto L_bc675;
    /* bc66c */ xmm7 = ebx;
    /* bc670 */ /* asm: xmm7, xmm0 */
    /* bc673 */ goto L_bc62c;

    L_bc675:
    /* bc675 */ /* cmp *(u8*)(r14 + 0x2660), 0x0 */
    /* bc67d */ if ((*(u8*)(r14 + 0x2660) == 0x0)) goto L_bc68d;
    /* bc67f */ esi ^= esi;
    /* bc681 */ rdi = (u64)&g_ef6ab;
    /* bc688 */ fn_8d660(a0, a1, a2, a3, a4, a5);

    L_bc68d:
    /* bc68d */ xmm1 = *(f32*)(rsp + 0x6C);
    /* bc693 */ xmm0 = *(f32*)(rsp + 0x68);
    /* bc699 */ rsi = (u64)(rsp + 0x48);
    /* bc69e */ r9 = (u64)(rsp + 0x38);
    /* bc6a3 */ r8 = *(u64*)(rsp + 0x10);
    /* bc6a8 */ rcx = *(u64*)(rsp + 0x8);
    /* bc6ad */ rdx = (u64)(rsp + 0x58);
    /* bc6b2 */ /* asm: xmm1, dword ptr [r14 + 0xc64] */
    /* bc6bb */ rdi = *(u64*)(rbp + 0x2C0);
    /* bc6c2 */ *(f32*)(rsp + 0x58) = xmm0;
    /* bc6c8 */ *(f32*)(rsp + 0x5C) = xmm1;
    /* bc6ce */ xmm1 = xmm0;
    /* bc6d1 */ fn_8f5f0(a0, a1, a2, a3, a4, a5);
    /* bc6d6 */ goto L_ext_bc73a;

    L_bc6d8:
    /* bc6d8 */ /* cmp *(u8*)(r14 + 0x2660), 0x0 */
    /* bc6e0 */ if ((*(u8*)(r14 + 0x2660) == 0x0)) goto L_bc6fc;
    /* bc6e2 */ rdi = (u64)&g_ef6ab;
    /* bc6e9 */ eax ^= eax;
    /* bc6eb */ *(f32*)(rsp + 0x18) = xmm1;
    /* bc6f1 */ fn_8f1c0(a0, a1, a2, a3, a4, a5);
    /* bc6f6 */ xmm1 = *(f32*)(rsp + 0x18);

    L_bc6fc:
    /* bc6fc */ xmm0 = 0;
    /* bc6ff */ xmm5 = ebx;
    /* bc703 */ /* asm: xmm5, xmm0 */
    /* bc706 */ if (/* be */ flags) goto L_ext_bc73a; /* outside */
    /* bc708 */ rdi = *(u64*)(rbp + 0x2C0);
    /* bc70f */ rdx = (u64)(rsp + 0x58);
    /* bc714 */ xmm0 = ebx;
    /* bc718 */ ecx = r15d;
    /* bc71b */ rsi = (u64)(rsp + 0x50);
    /* bc720 */ *(u32*)(rsp + 0x58) = r13d;
    /* bc725 */ *(u32*)(rsp + 0x5C) = r12d;
    /* bc72a */ *(u32*)(rsp + 0x54) = r12d;
    /* bc72f */ *(f32*)(rsp + 0x50) = xmm1;
    /* bc735 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* bc73a */ rsp += 0x78;
    /* bc73e */ pop(rbx);
    /* bc73f */ pop(rbp);
    /* bc740 */ pop(r12);
    /* bc742 */ pop(r13);
    /* bc744 */ pop(r14);
    /* bc746 */ pop(r15);
    /* bc748 */ return rax;
}
