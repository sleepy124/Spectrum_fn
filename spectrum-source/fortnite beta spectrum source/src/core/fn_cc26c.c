// fn_cc26c
// address 0xcc26c  size 0x7  instructions 223
// callers: (none)
// global g_efb48 (width 4)
// global g_efb58 (width 4)
// global g_efb80 (width 16)
// global g_efbd0 (width 4)
// global g_efbf4 (width 4)
// global g_efc34 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cc26c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cc26c */ /* asm: xmm0, xmmword ptr [rip + 0x2390d] */
    /* cc273 */ xmm1 = 0;
    /* cc276 */ /* asm: xmm0, xmm1 */
    /* cc279 */ if (/* p */ flags) goto L_ext_cc281; /* outside */
    /* cc27b */ if (/* e */ flags) goto L_ext_cc36e; /* outside */
    /* cc281 */ eax = 0x282;
    /* cc286 */ /* cmp *(u32*)(rbx + 0x1F28), 0x3 */
    /* cc28d */ edi = 0x1000;
    /* cc292 */ *(f32*)(rsp + 0x30) = xmm0;
    /* cc298 */ if (/* e */ flags) edi = eax;
    /* cc29b */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cc2a0 */ /* cmp *(u32*)(rbx + 0x1F28), 0x3 */
    /* cc2a7 */ edi = 0x2000;
    /* cc2ac */ ebp = eax;
    /* cc2ae */ eax = 0x283;
    /* cc2b3 */ if (/* e */ flags) edi = eax;
    /* cc2b6 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cc2bb */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* cc2c0 */ xmm0 = *(f32*)(rsp + 0x30);
    /* cc2c6 */ r9d = eax;
    /* cc2c9 */ if (/* a */ flags) goto L_ext_cc2f6; /* outside */
    /* cc2cb */ push(0x3);
    /* cc2cd */ pop(rsi);
    /* cc2ce */ rdi = *(u64*)(rsp + 0x80);
    /* cc2d6 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cc2db */ /* test eax, eax */
    /* cc2dd */ if (((eax & eax) /* le */)) goto L_ext_cc2f6; /* outside */
    /* cc2df */ /* asm: xmm0, dword ptr [rip + 0x2390d] */
    /* cc2e7 */ /* test bpl, bpl */
    /* cc2ea */ if (((bpl & bpl) == 0)) goto L_ext_cc34a; /* outside */
    /* cc2ec */ /* asm: xmm0, dword ptr [rip + 0x23940] */
    /* cc2f4 */ goto L_ext_cc34a;
    /* cc2f6 */ xmm5 = *(f32*)(rsp + 0x18);
    /* cc2fc */ xmm1 = 0;
    /* cc2ff */ dl = 0x1;
    /* cc301 */ /* asm: xmm5, xmm1 */
    /* cc304 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* cc307 */ if (/* ne */ flags) eax = edx;
    /* cc30a */ /* test al, al */
    /* cc30c */ if (((al & al) == 0)) goto L_ext_cc31b; /* outside */
    /* cc30e */ xmm1 = *(f32*)(g_efbf4);
    /* cc316 */ /* asm: xmm1, xmm5 */
    /* cc319 */ if (/* ae */ flags) goto L_ext_cc320; /* outside */
    /* cc31b */ /* test bpl, bpl */
    /* cc31e */ if (((bpl & bpl) == 0)) goto L_ext_cc342; /* outside */
    /* cc320 */ xmm1 = 0;
    /* cc323 */ /* asm: xmm1, xmm0 */
    /* cc326 */ if (/* be */ flags) goto L_ext_cc332; /* outside */
    /* cc328 */ xmm0 = *(f32*)(g_efbd0);
    /* cc330 */ goto L_ext_cc33a;
    /* cc332 */ xmm0 = *(f32*)(g_efb48);
    /* cc33a */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* cc340 */ goto L_ext_cc34a;
    /* cc342 */ /* asm: xmm0, dword ptr [rip + 0x238aa] */
    /* cc34a */ /* test r9b, r9b */
    /* cc34d */ if (((r9b & r9b) == 0)) goto L_ext_cc357; /* outside */
    /* cc34f */ /* asm: xmm0, dword ptr [rip + 0x238dd] */
    /* cc357 */ /* asm: xmm0, dword ptr [rbx + 0x24e8] */
    /* cc35f */ *(u8*)(rbx + 0x24EC) = 0x1;
    /* cc366 */ *(f32*)(rbx + 0x24E8) = xmm0;
    /* cc36e */ eax = *(u32*)(rsp + 0x3C);
    /* cc372 */ /* cmp *(u32*)(rbx + 0x1F00), eax */
    /* cc378 */ if ((*(u32*)(rbx + 0x1F00) != eax)) goto L_ext_cc387; /* outside */
    /* cc37a */ /* cmp *(u8*)(rbx + 0x1410), 0x0 */
    /* cc381 */ if ((*(u8*)(rbx + 0x1410) == 0x0)) goto L_ext_cc10b; /* outside */
    /* cc387 */ bpl = *(u8*)(rbx + 0x24EC);
    /* cc38e */ /* test bpl, bpl */
    /* cc391 */ if (((bpl & bpl) == 0)) goto L_ext_cc541; /* outside */
    /* cc397 */ rax = *(u64*)(rsp + 0x28);
    /* cc39c */ ecx = *(u32*)(rsp + 0x1C);
    /* cc3a0 */ edx = r13d;
    /* cc3a3 */ esi = r12d;
    /* cc3a6 */ xmm5 = *(f32*)(rbx + 0x24E8);
    /* cc3ae */ xmm1 = *(f32*)(rsp + 0xC);
    /* cc3b4 */ xmm0 = *(f32*)(rsp + 0x8);
    /* cc3ba */ edi = *(u32*)(rax);
    /* cc3bc */ ecx &= 0x1;
    /* cc3bf */ *(f32*)(rsp + 0x18) = xmm5;
    /* cc3c5 */ fn_b7c20(a0, a1, a2, a3, a4, a5);
    /* cc3ca */ xmm6 = xmm0;
    /* cc3cd */ /* asm: xmm6, dword ptr [rip + 0x23774] */
    /* cc3d4 */ *(f32*)(rsp + 0x30) = xmm0;
    /* cc3da */ xmm0 = 0;
    /* cc3dd */ if (/* b */ flags) goto L_ext_cc3ea; /* outside */
    /* cc3df */ xmm7 = *(f32*)(rsp + 0x18);
    /* cc3e5 */ /* asm: xmm7, xmm0 */
    /* cc3e8 */ goto L_ext_cc3f6;
    /* cc3ea */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cc3ef */ if (/* b */ flags) goto L_ext_cc40e; /* outside */
    /* cc3f1 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* cc3f6 */ if (/* be */ flags) goto L_ext_cc40e; /* outside */
    /* cc3f8 */ *(u32*)(rbx + 0x24E8) = 0x0;
    /* cc402 */ *(u8*)(rbx + 0x24EC) = 0x0;
    /* cc409 */ goto L_ext_cc231;
    /* cc40e */ xmm0 = *(f32*)(rsp + 0x18);
    /* cc414 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cc41a */ edx = r13d;
    /* cc41d */ esi = r12d;
    /* cc420 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* cc425 */ ecx = *(u32*)(rsp + 0x1C);
    /* cc429 */ xmm2 = *(f32*)(rsp + 0xC);
    /* cc42f */ xmm1 = *(f32*)(rsp + 0x8);
    /* cc435 */ edi = *(u32*)(rsp + 0x34);
    /* cc439 */ ebp = xmm0;
    /* cc43d */ ecx &= 0x1;
    /* cc440 */ fn_cb7d0(a0, a1, a2, a3, a4, a5);
    /* cc445 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* cc44a */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_ext_cc464; /* outside */
    /* cc44c */ /* test *(u8*)(rsp + 0x88), 0x40 */
    /* cc454 */ if (((*(u8*)(rsp + 0x88) & 0x40) != 0)) goto L_ext_cc464; /* outside */
    /* cc456 */ rdi = *(u64*)(rsp + 0x80);
    /* cc45e */ /* asm: esi, eax */
    /* cc45f */ fn_bdf30(a0, a1, a2, a3, a4, a5);
    /* cc464 */ ecx = *(u32*)(rsp + 0x1C);
    /* cc468 */ xmm1 = *(f32*)(rsp + 0xC);
    /* cc46e */ edx = r13d;
    /* cc471 */ esi = r12d;
    /* cc474 */ xmm0 = *(f32*)(rsp + 0x8);
    /* cc47a */ /* asm: edi, eax */
    /* cc47b */ ecx &= 0x1;
    /* cc47e */ fn_b7c20(a0, a1, a2, a3, a4, a5);
    /* cc483 */ xmm6 = *(f32*)(rsp + 0x18);
    /* cc489 */ xmm1 = 0;
    /* cc48c */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cc492 */ xmm2 = *(f32*)(rbx + 0x24E8);
    /* cc49a */ /* asm: xmm6, xmm1 */
    /* cc49d */ if (/* be */ flags) goto L_ext_cc4a9; /* outside */
    /* cc49f */ /* asm: xmm0, xmm6 */
    /* cc4a3 */ /* asm: xmm2, xmm0 */
    /* cc4a7 */ goto L_ext_cc4bb;
    /* cc4a9 */ xmm1 = *(f32*)(rsp + 0x18);
    /* cc4af */ /* asm: xmm0, xmm1 */
    /* cc4b2 */ if (/* b */ flags) goto L_ext_cc4b7; /* outside */
    /* cc4b4 */ xmm1 = xmm0;
    /* cc4b7 */ /* asm: xmm2, xmm1 */
    /* cc4bb */ *(u8*)(rbx + 0x24EC) = 0x0;
    /* cc4c2 */ *(f32*)(rbx + 0x24E8) = xmm2;
    /* cc4ca */ eax = *(u32*)(rbx + 0x1D74);
    /* cc4d0 */ edx = *(u32*)(rsp + 0x88);
    /* cc4d7 */ eax &= 0x800;
    /* cc4dc */ edx &= 0x200000;
    /* cc4e2 */ eax |= edx;
    /* cc4e4 */ if (/* ne */ flags) goto L_ext_cc231; /* outside */
    /* cc4ea */ ecx = *(u32*)(rsp + 0x1C);
    /* cc4ee */ xmm2 = *(f32*)(rsp + 0xC);
    /* cc4f4 */ edx = r13d;
    /* cc4f7 */ esi = r12d;
    /* cc4fa */ xmm1 = *(f32*)(rsp + 0x8);
    /* cc500 */ edi = *(u32*)(rsp + 0x34);
    /* cc504 */ xmm0 = ebp;
    /* cc508 */ ecx &= 0x1;
    /* cc50b */ fn_cb7d0(a0, a1, a2, a3, a4, a5);
    /* cc510 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* cc515 */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_ext_cc52f; /* outside */
    /* cc517 */ /* test *(u8*)(rsp + 0x88), 0x40 */
    /* cc51f */ if (((*(u8*)(rsp + 0x88) & 0x40) != 0)) goto L_ext_cc52f; /* outside */
    /* cc521 */ rdi = *(u64*)(rsp + 0x80);
    /* cc529 */ /* asm: esi, eax */
    /* cc52a */ fn_bdf30(a0, a1, a2, a3, a4, a5);
    /* cc52f */ rdx = *(u64*)(rsp + 0x28);
    /* cc534 */ /* cmp *(u32*)(rdx), eax */
    /* cc536 */ if ((*(u32*)(rdx) == eax)) goto L_ext_cc231; /* outside */
    /* cc53c */ *(u32*)(rdx) = eax;
    /* cc53e */ bpl = 0x1;
    /* cc541 */ xmm5 = *(f32*)(g_efb48);
    /* cc549 */ /* asm: xmm5, dword ptr [rsp + 0x20] */
    /* cc54e */ if (/* be */ flags) goto L_ext_cc566; /* outside */
    /* cc550 */ xmm1 = *(f32*)(r14);
    /* cc555 */ xmm2 = *(f32*)(r14 + 0x4);
    /* cc55b */ xmm4 = xmm1;
    /* cc55e */ xmm0 = xmm2;
    /* cc561 */ goto L_ext_cc60c;
    /* cc566 */ rax = *(u64*)(rsp + 0x28);
    /* cc56b */ ecx = *(u32*)(rsp + 0x1C);
    /* cc56f */ edx = r13d;
    /* cc572 */ esi = r12d;
    /* cc575 */ xmm1 = *(f32*)(rsp + 0xC);
    /* cc57b */ xmm0 = *(f32*)(rsp + 0x8);
    /* cc581 */ edi = *(u32*)(rax);
    /* cc583 */ ecx &= 0x1;
    /* cc586 */ fn_b7c20(a0, a1, a2, a3, a4, a5);
    /* cc58b */ xmm1 = xmm0;
    /* cc58e */ /* test r15d, 0x1 */
    /* cc595 */ if (((r15d & 0x1) == 0)) goto L_ext_cc5a6; /* outside */
    /* cc597 */ xmm7 = *(f32*)(g_efb48);
    /* cc59f */ /* asm: xmm7, xmm0 */
    /* cc5a3 */ xmm1 = xmm7;
    /* cc5a6 */ xmm0 = *(f32*)(rsp + 0x38);
    /* cc5ac */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* cc5b2 */ r15d &= 0x1;
    /* cc5b6 */ xmm2 = *(f32*)(rsp + 0x14);
    /* cc5bc */ xmm3 = *(f32*)(g_efb58);
    /* cc5c4 */ /* asm: xmm0, xmm1 */
    /* cc5c8 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* cc5ce */ /* asm: xmm2, xmm0 */
    /* cc5d2 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* cc5d8 */ if (/* ne */ flags) goto L_ext_cc5f9; /* outside */
    /* cc5da */ xmm5 = *(f32*)(r14 + 0xC);
    /* cc5e0 */ xmm4 = xmm0;
    /* cc5e3 */ xmm0 = *(f32*)(r14 + 0x4);
    /* cc5e9 */ xmm1 = xmm2;
    /* cc5ec */ /* asm: xmm5, xmm3 */
    /* cc5f0 */ /* asm: xmm0, xmm3 */
    /* cc5f4 */ xmm2 = xmm5;
    /* cc5f7 */ goto L_ext_cc60c;
    /* cc5f9 */ xmm1 = *(f32*)(r14 + 0x8);
    /* cc5ff */ xmm4 = *(f32*)(r14);
    /* cc604 */ /* asm: xmm1, xmm3 */
    /* cc608 */ /* asm: xmm4, xmm3 */
    /* cc60c */ rax = *(u64*)(rsp + 0x90);
    /* cc614 */ *(f32*)(rax) = xmm4;
    /* cc618 */ *(f32*)(rax + 0x4) = xmm0;
    /* cc61d */ *(f32*)(rax + 0x8) = xmm1;
    /* cc622 */ *(f32*)(rax + 0xC) = xmm2;
    /* cc627 */ rsp += 0x48;
    /* cc62b */ eax = ebp;
    /* cc62d */ pop(rbx);
    /* cc62e */ pop(rbp);
    /* cc62f */ pop(r12);
    /* cc631 */ pop(r13);
    /* cc633 */ pop(r14);
    /* cc635 */ pop(r15);
    /* cc637 */ return rax;
}
