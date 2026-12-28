// fn_ca290
// address 0xca290  size 0x1d1  instructions 252
// callers: (none)
// calls:   fn_84fb0, fn_86ef0, fn_89140, fn_8b080_calling_popstylecolor_too_many_times, fn_8b0e0_calling_popstylevar_too_many_times, fn_8b1f0_calling_popitemflag_too_many_times, fn_8b230_calling_enddisabled_too_many_times, fn_8b340_calling_popid_too_many_times, fn_8b970, fn_8d660, fn_8f400, fn_90090, fn_90210_calling_pushstylevar_variant_wrong_type, fn_91f60, fn_938e0, fn_939f0, fn_a7cd0, fn_b6a00, fn_c08c0, fn_c8b70
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_ef94a (width 8)
// global g_ef94c (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbcc (width 4)
// global g_efbd0 (width 4)
// global g_efbec (width 4)
// global g_efbfc (width 4)
// global g_efc70 (width 4)
// global g_efc74 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ca290(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ca290 */ push(r15);
    /* ca292 */ push(r14);
    /* ca294 */ r14 = rsi;
    /* ca297 */ push(r13);
    /* ca299 */ r13 = rdx;
    /* ca29c */ push(r12);
    /* ca29e */ r12d ^= r12d;
    /* ca2a1 */ push(rbp);
    /* ca2a2 */ push(rbx);
    /* ca2a3 */ rsp -= 0x38;
    /* ca2a7 */ *(u64*)(rsp + 0x8) = rdi;
    /* ca2ac */ *(u8*)(rsp + 0x1D) = cl;
    /* ca2b0 */ *(u8*)(rsp + 0x1E) = r8b;
    /* ca2b5 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* ca2ba */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* ca2c1 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_ca6d5; /* outside */
    /* ca2c7 */ /* asm: rbx, rax */
    /* ca2c9 */ rax = *(u64*)(g_ef650);
    /* ca2d0 */ xmm0 = *(f32*)(g_efbd0);
    /* ca2d8 */ esi ^= esi;
    /* ca2da */ xmm6 = *(f32*)(rbx + 0x118);
    /* ca2e2 */ xmm7 = *(f32*)(rbx + 0x11C);
    /* ca2ea */ rbp = *(u64*)(rax);
    /* ca2ed */ *(f32*)(rsp) = xmm6;
    /* ca2f2 */ *(f32*)(rsp + 0x18) = xmm7;
    /* ca2f8 */ push(0x1);
    /* ca2fa */ pop(rdx);
    /* ca2fb */ rdi = *(u64*)(rsp + 0x8);
    /* ca300 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* ca305 */ r12 = xmm0;
    /* ca30a */ fn_b6a00(a0, a1, a2, a3, a4, a5);
    /* ca30f */ r15d = r12d;
    /* ca312 */ *(u8*)(rsp + 0x1F) = al;
    /* ca316 */ /* test al, al */
    /* ca318 */ if (((al & al) == 0)) goto L_ca327;
    /* ca31a */ push(0x1);
    /* ca31c */ edi = 0x2000;
    /* ca321 */ pop(rsi);
    /* ca322 */ fn_938e0(a0, a1, a2, a3, a4, a5);

    L_ca327:
    /* ca327 */ rdi = *(u64*)(rsp + 0x8);
    /* ca32c */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* ca331 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* ca336 */ if ((*(u8*)(rsp + 0x1E) != 0x0)) goto L_ca340;
    /* ca338 */ push(0x1);
    /* ca33a */ pop(rdi);
    /* ca33b */ fn_939f0(a0, a1, a2, a3, a4, a5);

    L_ca340:
    /* ca340 */ /* cmp *(u32*)(rbx + 0x1CC), 0x0 */
    /* ca347 */ if ((*(u32*)(rbx + 0x1CC) != 0x0)) goto L_ca432;
    /* ca34d */ xmm0 = *(f32*)(rbp + 0xC60);
    /* ca355 */ xmm1 = *(f32*)(g_efb54);
    /* ca35d */ /* asm: xmm1, xmm0 */
    /* ca361 */ /* asm: xmm0, xmm0 */
    /* ca365 */ /* asm: eax, xmm1 */
    /* ca369 */ xmm1 = *(f32*)(rbx + 0x11C);
    /* ca371 */ /* asm: xmm1, dword ptr [rbx + 0x150] */
    /* ca379 */ /* asm: xmm3, eax */
    /* ca37d */ eax = (u16)*(u16*)(rbx + 0x190);
    /* ca384 */ /* asm: xmm3, dword ptr [rbx + 0x118] */
    /* ca38c */ /* asm: xmm2, eax */
    /* ca390 */ rax = xmm1;
    /* ca395 */ *(f32*)(rbx + 0x118) = xmm3;
    /* ca39d */ rax <<= 0x20;
    /* ca3a1 */ push(0xE);
    /* ca3a3 */ pop(rdi);
    /* ca3a4 */ /* asm: xmm2, xmm3 */
    /* ca3a8 */ r13d = xmm2;
    /* ca3ad */ r13 |= rax;
    /* ca3b0 */ fn_90210_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* ca3b5 */ esi = (u8)*(u8*)(rsp + 0x1D);
    /* ca3ba */ rcx = (u64)(rsp + 0x28);
    /* ca3bf */ rdi = (u64)&g_ef660;
    /* ca3c6 */ edx = 0xA800000;
    /* ca3cb */ *(u32*)(rsp + 0x28) = r15d;
    /* ca3d0 */ *(u32*)(rsp + 0x2C) = 0x0;
    /* ca3d8 */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* ca3dd */ push(0x1);
    /* ca3df */ pop(rdi);
    /* ca3e0 */ r12d = eax;
    /* ca3e3 */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca3e8 */ /* test *(u8*)(rbp + 0x1D79), 0x1 */
    /* ca3ef */ if (((*(u8*)(rbp + 0x1D79) & 0x1) == 0)) goto L_ca405;
    /* ca3f1 */ push(0x1);
    /* ca3f3 */ pop(rdx);
    /* ca3f4 */ esi ^= esi;
    /* ca3f6 */ xmm0 = r13;
    /* ca3fb */ rdi = *(u64*)(rsp + 0x8);
    /* ca400 */ fn_8f400(a0, a1, a2, a3, a4, a5);

    L_ca405:
    /* ca405 */ xmm0 = *(f32*)(g_efbcc);
    /* ca40d */ /* asm: xmm0, dword ptr [rbp + 0xc60] */
    /* ca415 */ /* asm: eax, xmm0 */
    /* ca419 */ /* asm: xmm0, eax */
    /* ca41d */ /* asm: xmm0, dword ptr [rbx + 0x118] */
    /* ca425 */ *(f32*)(rbx + 0x118) = xmm0;
    /* ca42d */ goto L_ext_ca6b8;

    L_ca432:
    /* ca432 */ /* test r14, r14 */
    /* ca435 */ if (((r14 & r14) != 0)) goto L_ca441;

    L_ca437:
    /* ca437 */ *(u32*)(rsp + 0x10) = 0x0;
    /* ca43f */ goto L_ext_ca461;

    L_ca441:
    /* ca441 */ /* cmp *(u8*)(r14), 0x0 */
    /* ca445 */ if ((*(u8*)(r14) == 0x0)) goto L_ca437;
    /* ca447 */ xmm0 = *(f32*)(g_efbd0);
    /* ca44f */ edx ^= edx;
    /* ca451 */ esi ^= esi;
    /* ca453 */ rdi = r14;
    /* ca456 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* ca45b */ *(f32*)(rsp + 0x10) = xmm0;
    /* ca461 */ /* test r13, r13 */
    /* ca464 */ if (((r13 & r13) != 0)) goto L_ext_ca470; /* outside */
    /* ca466 */ *(u32*)(rsp + 0x14) = 0x0;
    /* ca46e */ goto L_ext_ca491;
    /* ca470 */ /* cmp *(u8*)(r13), 0x0 */
    /* ca475 */ if ((*(u8*)(r13) == 0x0)) goto L_ext_ca466; /* outside */
    /* ca477 */ xmm0 = *(f32*)(g_efbd0);
    /* ca47f */ edx ^= edx;
    /* ca481 */ esi ^= esi;
    /* ca483 */ rdi = r13;
    /* ca486 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* ca48b */ *(f32*)(rsp + 0x14) = xmm0;
    /* ca491 */ xmm0 = *(f32*)(g_efbec);
    /* ca499 */ /* asm: xmm0, dword ptr [rbp + 0x10a8] */
    /* ca4a1 */ xmm1 = r15d;
    /* ca4a6 */ rdi = (u64)(rbx + 0x184);
    /* ca4ad */ xmm2 = *(f32*)(rsp + 0x14);
    /* ca4b3 */ /* asm: eax, xmm0 */
    /* ca4b7 */ xmm0 = *(f32*)(rsp + 0x10);
    /* ca4bd */ /* asm: xmm3, eax */
    /* ca4c1 */ fn_c08c0(a0, a1, a2, a3, a4, a5);
    /* ca4c6 */ r15d = xmm0;
    /* ca4cb */ fn_8b970(a0, a1, a2, a3, a4, a5);
    /* ca4d0 */ xmm4 = r12;
    /* ca4d5 */ rcx = (u64)(rsp + 0x28);
    /* ca4da */ esi ^= esi;
    /* ca4dc */ edx = 0xB800000;
    /* ca4e1 */ rdi = (u64)&g_ef660;
    /* ca4e8 */ /* asm: xmm4, xmm4, 0x55 */
    /* ca4ec */ *(u32*)(rsp + 0x28) = r15d;
    /* ca4f1 */ *(f32*)(rsp + 0x4) = xmm0;
    /* ca4f7 */ *(f32*)(rsp + 0x2C) = xmm4;
    /* ca4fd */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* ca502 */ r12d = eax;
    /* ca505 */ /* test *(u8*)(rbp + 0x1D79), 0x1 */
    /* ca50c */ if (((*(u8*)(rbp + 0x1D79) & 0x1) == 0)) goto L_ext_ca6b8; /* outside */
    /* ca512 */ xmm0 = *(f32*)(rsp + 0x4);
    /* ca518 */ xmm6 = r15d;
    /* ca51d */ xmm1 = 0;
    /* ca520 */ esi ^= esi;
    /* ca522 */ xmm5 = *(f32*)(rsp + 0x18);
    /* ca528 */ eax = (u16)*(u16*)(rbx + 0x190);
    /* ca52f */ /* asm: xmm0, xmm6 */
    /* ca533 */ /* asm: xmm5, xmm1 */
    /* ca537 */ xmm2 = xmm0;
    /* ca53a */ /* asm: xmm2, xmm1 */
    /* ca53f */ r15d = xmm5;
    /* ca544 */ edx = r15d;
    /* ca547 */ rdx <<= 0x20;
    /* ca54b */ /* asm: xmm2, xmm0 */
    /* ca54e */ /* asm: xmm0, eax */
    /* ca552 */ /* asm: xmm0, dword ptr [rsp] */
    /* ca557 */ *(f32*)(rsp + 0x4) = xmm2;
    /* ca55d */ push(0x1);
    /* ca55f */ eax = xmm0;
    /* ca563 */ rax |= rdx;
    /* ca566 */ pop(rdx);
    /* ca567 */ rdi = *(u64*)(rsp + 0x8);
    /* ca56c */ xmm0 = rax;
    /* ca571 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* ca576 */ xmm5 = *(f32*)(rsp + 0x10);
    /* ca57c */ xmm1 = 0;
    /* ca57f */ /* asm: xmm5, xmm1 */
    /* ca582 */ if (/* be */ flags) goto L_ext_ca5b4; /* outside */
    /* ca584 */ eax = (u16)*(u16*)(rbx + 0x18E);
    /* ca58b */ edx = r15d;
    /* ca58e */ esi ^= esi;
    /* ca590 */ rdi = r14;
    /* ca593 */ rdx <<= 0x20;
    /* ca597 */ /* asm: xmm0, eax */
    /* ca59b */ /* asm: xmm0, dword ptr [rsp] */
    /* ca5a0 */ push(0x1);
    /* ca5a2 */ eax = xmm0;
    /* ca5a6 */ rax |= rdx;
    /* ca5a9 */ pop(rdx);
    /* ca5aa */ xmm0 = rax;
    /* ca5af */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* ca5b4 */ xmm7 = *(f32*)(rsp + 0x14);
    /* ca5ba */ xmm0 = 0;
    /* ca5bd */ /* asm: xmm7, xmm0 */
    /* ca5c0 */ if (/* be */ flags) goto L_ext_ca61d; /* outside */
    /* ca5c2 */ rsi = (u64)(rbp + 0xD1C);
    /* ca5c9 */ edi ^= edi;
    /* ca5cb */ r15 <<= 0x20;
    /* ca5cf */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* ca5d4 */ rsi = (u64)&g_ef94a;
    /* ca5db */ rdi = (u64)&g_ef94c;
    /* ca5e2 */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* ca5e7 */ eax = (u16)*(u16*)(rbx + 0x192);
    /* ca5ee */ edx ^= edx;
    /* ca5f0 */ esi ^= esi;
    /* ca5f2 */ rdi = r13;
    /* ca5f5 */ /* asm: xmm0, eax */
    /* ca5f9 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* ca5ff */ /* asm: xmm0, dword ptr [rsp] */
    /* ca604 */ eax = xmm0;
    /* ca608 */ rax |= r15;
    /* ca60b */ xmm0 = rax;
    /* ca610 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* ca615 */ push(0x1);
    /* ca617 */ pop(rdi);
    /* ca618 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca61d */ /* cmp *(u8*)(rsp + 0x1D), 0x0 */
    /* ca622 */ if ((*(u8*)(rsp + 0x1D) == 0x0)) goto L_ext_ca6b8; /* outside */
    /* ca628 */ xmm1 = *(f32*)(g_efc70);
    /* ca630 */ /* asm: xmm1, dword ptr [rbp + 0x10a8] */
    /* ca638 */ edi ^= edi;
    /* ca63a */ xmm0 = *(f32*)(g_efb48);
    /* ca642 */ *(f32*)(rsp + 0x8) = xmm1;
    /* ca648 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ca64d */ xmm2 = *(f32*)(rbp + 0x10A8);
    /* ca655 */ xmm3 = *(f32*)(g_efbfc);
    /* ca65d */ /* asm: esi, eax */
    /* ca65e */ eax = (u16)*(u16*)(rbx + 0x194);
    /* ca665 */ rdi = *(u64*)(rbx + 0x2C0);
    /* ca66c */ /* asm: xmm3, xmm2 */
    /* ca670 */ xmm1 = *(f32*)(rsp + 0x8);
    /* ca676 */ /* asm: xmm0, eax */
    /* ca67a */ /* asm: xmm2, dword ptr [rip + 0x255f2] */
    /* ca682 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* ca688 */ /* asm: xmm2, dword ptr [rip + 0x254c4] */
    /* ca690 */ /* asm: xmm2, dword ptr [rsp + 0x18] */
    /* ca696 */ /* asm: xmm0, xmm3 */
    /* ca69a */ /* asm: xmm0, dword ptr [rsp] */
    /* ca69f */ edx = xmm2;
    /* ca6a3 */ rdx <<= 0x20;
    /* ca6a7 */ eax = xmm0;
    /* ca6ab */ rax |= rdx;
    /* ca6ae */ xmm0 = rax;
    /* ca6b3 */ fn_a7cd0(a0, a1, a2, a3, a4, a5);
    /* ca6b8 */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* ca6bd */ if ((*(u8*)(rsp + 0x1E) != 0x0)) goto L_ext_ca6c4; /* outside */
    /* ca6bf */ fn_8b230_calling_enddisabled_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca6c4 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca6c9 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* ca6ce */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_ext_ca6d5; /* outside */
    /* ca6d0 */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ca6d5 */ rsp += 0x38;
    /* ca6d9 */ eax = r12d;
    /* ca6dc */ pop(rbx);
    /* ca6dd */ pop(rbp);
    /* ca6de */ pop(r12);
    /* ca6e0 */ pop(r13);
    /* ca6e2 */ pop(r14);
    /* ca6e4 */ pop(r15);
    /* ca6e6 */ return rax;
}
