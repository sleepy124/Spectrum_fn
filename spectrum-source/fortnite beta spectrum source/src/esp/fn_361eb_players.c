// fn_361eb_players
// address 0x361eb  size 0x5f3  instructions 291
// callers: (none)
// str 0x368c0 "players"
// global g_367e0 (width 8)
// global g_367e8 (width 8)
// global g_367f0 (width 8)
// global g_367f8 (width 8)
// global g_36800 (width 8)
// global g_36808 (width 8)
// global g_36810 (width 8)
// global g_36818 (width 4)
// global g_3681c (width 4)
// global g_36820 (width 4)
// global g_36830 (width 16)
// global g_36840 (width 16)
// global g_36850 (width 16)
// global g_36860 (width 16)
// global g_36870 (width 16)
// global g_36880 (width 8)
// global g_36890 (width 16)
// global g_368a0 (width 8)
// global g_368b0 (width 16)
// global g_41820 (width 8)
// global g_41f40 (width 8)
// global g_526b8 (width 8)
// global g_528d0 (width 4)
// global g_528d4 (width 4)
// global g_528d8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_361eb_players(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 361eb */ rsp -= 0xF8;
    /* 361f2 */ rbx = rdi;
    /* 361f5 */ rdi = (u64)&g_41f40;
    /* 361fc */ rsi = (u64)&str_368c0; /* "players" */
    /* 36203 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 36208 */ /* test eax, eax */
    /* 3620a */ if (((eax & eax) != 0)) goto L_367cc;
    /* 36210 */ *(u32*)(g_528d0)++;
    /* 36216 */ eax ^= eax;
    /* 36218 */ *(u32*)(g_528d4) = eax;
    /* 3621e */ *(u32*)(g_528d8) = eax;
    /* 36224 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 36229 */ r14 = rax;
    /* 3622c */ /* test rax, rax */
    /* 3622f */ al = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* 36232 */ /* test rbx, rbx */
    /* 36235 */ cl = (((rbx & rbx) == 0) ? 1 : 0); /* sete */
    /* 36238 */ cl |= al;
    /* 3623a */ if (/* ne */ flags) goto L_367cc;
    /* 36240 */ rdi = r14;
    /* 36243 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 36248 */ /* test al, al */
    /* 3624a */ if (((al & al) == 0)) goto L_367cc;
    /* 36250 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 36255 */ /* test rax, rax */
    /* 36258 */ if (((rax & rax) == 0)) goto L_367cc;
    /* 3625e */ rax = *(u64*)(rax + 0x70);
    /* 36262 */ /* test rax, rax */
    /* 36265 */ if (((rax & rax) == 0)) goto L_367cc;
    /* 3626b */ r15 = *(u64*)(rax + 0x1A8);
    /* 36272 */ /* test r15, r15 */
    /* 36275 */ if (((r15 & r15) == 0)) goto L_367cc;
    /* 3627b */ rdi = r15;
    /* 3627e */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 36283 */ /* test al, al */
    /* 36285 */ if (((al & al) == 0)) goto L_367cc;
    /* 3628b */ rax = *(u64*)(r15 + 0x280);
    /* 36292 */ r12d = *(u32*)(r15 + 0x288);
    /* 36299 */ *(u64*)(rsp + 0xB8) = rax;
    /* 362a1 */ /* test rax, rax */
    /* 362a4 */ al = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* 362a7 */ ecx = (u64)(r12 - 0x101);
    /* 362af */ /* cmp ecx, 0xFFFFFF00 */
    /* 362b5 */ cl = (((u32)ecx < (u32)0xFFFFFF00) ? 1 : 0); /* setb */
    /* 362b8 */ cl |= al;
    /* 362ba */ if (/* ne */ flags) goto L_367cc;
    /* 362c0 */ /* cmp r12d, *(u32*)(r15 + 0x28C) */
    /* 362c7 */ if (((s32)r12d > (s32)*(u32*)(r15 + 0x28C))) goto L_367cc;
    /* 362cd */ eax = 0x21B4820;
    /* 362d2 */ rax += *(u64*)(g_41820);
    /* 362d9 */ *(u64*)(rsp + 0xA8) = rax;
    /* 362e1 */ rax = *(u64*)(r14 + 0x310);
    /* 362e8 */ *(u64*)(rsp + 0xB0) = rax;
    /* 362f0 */ r15d ^= r15d;

    L_362f3:
    /* 362f3 */ rax = *(u64*)(rsp + 0xB8);
    /* 362fb */ r13 = *(u64*)(rax r15 * 8);
    /* 362ff */ /* test r13, r13 */
    /* 36302 */ if (((r13 & r13) == 0)) goto L_367c0;
    /* 36308 */ rdi = r13;
    /* 3630b */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 36310 */ /* test al, al */
    /* 36312 */ if (((al & al) == 0)) goto L_367c0;
    /* 36318 */ rbp = *(u64*)(r13 + 0x2E0);
    /* 3631f */ /* test rbp, rbp */
    /* 36322 */ if (((rbp & rbp) == 0)) goto L_367c0;
    /* 36328 */ /* cmp rbp, *(u64*)(rsp + 0xB0) */
    /* 36330 */ if ((rbp == *(u64*)(rsp + 0xB0))) goto L_367c0;
    /* 36336 */ rdi = rbp;
    /* 36339 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 3633e */ /* test al, al */
    /* 36340 */ if (((al & al) == 0)) goto L_367c0;
    /* 36346 */ *(u32*)(g_528d4)++;
    /* 3634c */ r13 = *(u64*)(rbp + 0x1B0);
    /* 36353 */ /* test r13, r13 */
    /* 36356 */ if (((r13 & r13) == 0)) goto L_367c0;
    /* 3635c */ rdi = r13;
    /* 3635f */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 36364 */ /* test al, al */
    /* 36366 */ if (((al & al) == 0)) goto L_367c0;
    /* 3636c */ xmm3 = *(f64*)(g_367e0);
    /* 36374 */ xmm1 = *(f64*)(g_36808);
    /* 3637c */ /* cmp *(u64*)(rbp + 0x2F8), r13 */
    /* 36383 */ if ((*(u64*)(rbp + 0x2F8) != r13)) goto L_363f5;
    /* 36385 */ xmm0 = *(f32*)(r13 + 0x57C);
    /* 3638e */ xmm1 = *(f32*)(r13 + 0x580);
    /* 36397 */ xmm2 = *(f32*)(g_36820);
    /* 3639f */ /* asm: xmm2, xmm0 */
    /* 363a2 */ al = (/* b */ flags ? 1 : 0); /* setb */
    /* 363a5 */ xmm2 = *(f32*)(g_36818);
    /* 363ad */ /* asm: xmm2, xmm1 */
    /* 363b2 */ xmm3 = *(f32*)(g_3681c);
    /* 363ba */ /* asm: xmm3, xmm0 */
    /* 363bf */ /* asm: xmm3, xmm2 */
    /* 363c2 */ ecx = xmm3;
    /* 363c6 */ /* asm: xmm0, xmm1 */
    /* 363c9 */ dl = (/* b */ flags ? 1 : 0); /* setb */
    /* 363cc */ dl |= al;
    /* 363ce */ dl |= cl;
    /* 363d0 */ xmm3 = *(f64*)(g_367e0);
    /* 363d8 */ /* test dl, 0x1 */
    /* 363db */ if (((dl & 0x1) != 0)) goto L_363e4;
    /* 363dd */ xmm3 = 0;
    /* 363e0 */ /* asm: xmm3, xmm1 */

    L_363e4:
    /* 363e4 */ xmm1 = *(f64*)(g_36808);
    /* 363ec */ if (/* ne */ flags) goto L_363f5;
    /* 363ee */ xmm1 = 0;
    /* 363f1 */ /* asm: xmm1, xmm0 */

    L_363f5:
    /* 363f5 */ xmm0 = *(v4f32*)(r13 + 0x200);
    /* 363fd */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* 36402 */ xmm0 = *(f64*)(r13 + 0x210);
    /* 3640b */ *(f64*)(rsp + 0x40) = xmm0;
    /* 36411 */ *(v4f32*)(rsp + 0x80) = xmm1;
    /* 36419 */ xmm0 = *(v4f32*)(g_36890);
    /* 36420 */ /* asm: xmm1, xmm0 */
    /* 36423 */ *(v4f32*)(rsp + 0x30) = xmm1;
    /* 36428 */ /* asm: xmm3, xmm3 */
    /* 3642b */ xmm1 = xmm3;
    /* 3642e */ /* asm: xmm1, xmm0 */
    /* 36431 */ *(v4f32*)(rsp + 0x20) = xmm1;
    /* 36436 */ ebp ^= ebp;
    /* 36438 */ /* asm: xmm4, xmmword ptr [rip + 0x400] */
    /* 36440 */ xmm0 = *(v4f32*)(g_36860);
    /* 36447 */ r13 = *(u64*)(rsp + 0xA8);
    /* 3644f */ *(v4f32*)(rsp + 0x10) = xmm3;

    L_36454:
    /* 36454 */ *(v4f32*)(rsp + 0x60) = xmm0;
    /* 36459 */ /* asm: xmmword ptr [rsp], xmm4 */
    /* 3645e */ xmm0 = ebp;
    /* 36462 */ /* asm: xmm0, xmm0, 0 */
    /* 36467 */ /* asm: xmm0, xmmword ptr [rip + 0x441] */
    /* 3646f */ xmm1 = 0;
    /* 36472 */ /* asm: xmm0, xmm1 */
    /* 36476 */ xmm1 = *(v4f32*)(rsp + 0x20);
    /* 3647c */ /* asm: xmm1, xmm0 */
    /* 36480 */ /* asm: xmm0, xmm3 */
    /* 36484 */ /* asm: xmm0, xmm1 */
    /* 36488 */ /* asm: xmm0, xmmword ptr [rsp + 0x50] */
    /* 3648e */ /* asm: xmmword ptr [rsp + 0xe0], xmm0 */
    /* 36497 */ /* asm: xmm0, xmmword ptr [rsp + 0x30] */
    /* 3649d */ /* cmp ebp, 0x4 */
    /* 364a0 */ if (((u32)ebp < (u32)0x4)) goto L_364ab;
    /* 364a2 */ /* asm: xmm0, xmmword ptr [rsp + 0x80] */

    L_364ab:
    /* 364ab */ /* asm: xmm0, qword ptr [rsp + 0x40] */
    /* 364b1 */ *(f64*)(rsp + 0xF0) = xmm0;
    /* 364ba */ rdi = r14;
    /* 364bd */ rsi = (u64)(rsp + 0xE0);
    /* 364c5 */ rdx = (u64)(rsp + 0xD0);
    /* 364cd */ ecx ^= ecx;
    /* 364cf */ call r13;
    /* 364d2 */ /* asm: xmm1, xmmword ptr [rsp + 0xd0] */
    /* 364db */ /* asm: xmm0, xmm1 */
    /* 364df */ /* asm: xmm0, xmmword ptr [rip + 0x349] */
    /* 364e7 */ /* asm: xmm0, xmmword ptr [rip + 0x360] */
    /* 364f0 */ /* test al, al */
    /* 364f2 */ if (((al & al) == 0)) goto L_367c0;
    /* 364f8 */ /* asm: eax, xmm0 */
    /* 364fc */ /* test al, 0x1 */
    /* 364fe */ if (((al & 0x1) == 0)) goto L_367c0;
    /* 36504 */ al >>= 0x1;
    /* 36506 */ if (/* e */ flags) goto L_367c0;
    /* 3650c */ /* asm: xmm2, xmm1 */
    /* 36510 */ /* asm: xmm2, xmmword ptr [rsp + 0x60] */
    /* 36516 */ /* asm: xmm1, xmmword ptr [rsp] */
    /* 3651b */ ebp++;
    /* 3651d */ /* asm: xmm4, xmm1 */
    /* 36521 */ /* asm: xmm0, xmm2 */
    /* 36525 */ /* cmp ebp, 0x8 */
    /* 36528 */ /* asm: xmm3, xmmword ptr [rsp + 0x10] */
    /* 3652e */ if (/* ne */ flags) goto L_36454;
    /* 36534 */ /* asm: xmm5, xmm1 */
    /* 36538 */ /* asm: xmm5, xmm2 */
    /* 3653c */ xmm0 = *(f64*)(g_36800);
    /* 36544 */ /* asm: xmm0, xmm5 */
    /* 36548 */ if (/* a */ flags) goto L_367c0;
    /* 3654e */ /* asm: xmm6, xmm1 */
    /* 36552 */ /* asm: xmm6, xmm1 */
    /* 36556 */ /* asm: xmm4, xmm2 */
    /* 3655a */ /* asm: xmm4, xmm2 */
    /* 3655e */ /* asm: xmm3, xmm6 */
    /* 36562 */ /* asm: xmm3, xmm4 */
    /* 36566 */ xmm0 = *(f64*)(g_36800);
    /* 3656e */ /* asm: xmm0, xmm3 */
    /* 36572 */ if (/* a */ flags) goto L_367c0;
    /* 36578 */ /* asm: xmmword ptr [rsp + 0x40], xmm6 */
    /* 3657e */ /* asm: xmmword ptr [rsp + 0x60], xmm1 */
    /* 36584 */ xmm1 = *(f64*)(g_367f8);
    /* 3658c */ /* asm: xmm0, xmm1 */
    /* 36590 */ /* asm: xmmword ptr [rsp + 0x50], xmm3 */
    /* 36596 */ /* asm: xmm0, xmm3 */
    /* 3659b */ /* asm: xmm1, xmm5 */
    /* 365a0 */ /* asm: xmm1, xmm0 */
    /* 365a4 */ eax = xmm1;
    /* 365a8 */ xmm3 = *(f64*)(g_36810);
    /* 365b0 */ /* test al, 0x1 */
    /* 365b2 */ if (((al & 0x1) != 0)) goto L_365bc;
    /* 365b4 */ xmm3 = *(f64*)(g_36800);

    L_365bc:
    /* 365bc */ *(f64*)(rsp) = xmm3;
    /* 365c1 */ r13 = *(u64*)(g_526b8);
    /* 365c8 */ *(u64*)(g_526b8) = rbx;
    /* 365cf */ /* asm: xmm6, xmm2 */
    /* 365d3 */ xmm1 = *(f64*)(g_367e8);
    /* 365db */ /* asm: xmm6, xmm1 */
    /* 365df */ /* asm: xmmword ptr [rsp + 0xc0], xmm6 */
    /* 365e8 */ /* asm: xmm0, xmm4 */
    /* 365ec */ /* asm: xmm0, xmm1 */
    /* 365f0 */ /* asm: xmm1, xmm0 */
    /* 365f4 */ *(f64*)(rsp + 0x78) = xmm0;
    /* 365fa */ /* asm: xmm7, xmm5 */
    /* 365fe */ xmm0 = *(f64*)(g_367f0);
    /* 36606 */ /* asm: xmm7, xmm0 */
    /* 3660a */ /* asm: xmmword ptr [rsp + 0x90], xmm7 */
    /* 36613 */ /* asm: xmm3, xmm0 */
    /* 36617 */ *(f64*)(rsp + 0x10) = xmm3;
    /* 3661d */ /* asm: xmmword ptr [rsp + 0x30], xmm4 */
    /* 36623 */ xmm4 = 0;
    /* 36627 */ /* asm: xmm0, xmm6 */
    /* 3662b */ /* asm: xmmword ptr [rsp + 0x20], xmm2 */
    /* 36631 */ /* asm: xmm2, xmm7 */
    /* 36635 */ /* asm: xmmword ptr [rsp + 0x80], xmm5 */
    /* 3663e */ xmm5 = *(f64*)(g_368a0);
    /* 36646 */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 3664b */ /* asm: xmm1, xmmword ptr [rsp + 0x40] */
    /* 36651 */ /* asm: xmm1, qword ptr [rsp] */
    /* 36656 */ /* asm: xmmword ptr [rsp + 0x40], xmm1 */
    /* 3665c */ /* asm: xmm1, qword ptr [rip + 0x184] */
    /* 36664 */ xmm4 = 0;
    /* 36668 */ xmm0 = *(v4f32*)(rsp + 0xC0);
    /* 36670 */ xmm2 = *(v4f32*)(rsp + 0x90);
    /* 36678 */ xmm3 = *(f64*)(rsp + 0x10);
    /* 3667e */ xmm5 = *(f64*)(g_368a0);
    /* 36686 */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 3668b */ /* asm: xmm0, xmmword ptr [rsp + 0x50] */
    /* 36691 */ /* asm: xmm0, qword ptr [rip + 0x157] */
    /* 36699 */ /* asm: xmm3, xmm0 */
    /* 3669d */ /* asm: xmmword ptr [rsp + 0x90], xmm0 */
    /* 366a6 */ xmm4 = 0;
    /* 366aa */ xmm0 = *(v4f32*)(rsp + 0xC0);
    /* 366b2 */ xmm1 = *(f64*)(rsp + 0x78);
    /* 366b8 */ xmm2 = *(f64*)(rsp + 0x10);
    /* 366be */ xmm5 = *(f64*)(g_368a0);
    /* 366c6 */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 366cb */ /* asm: xmm0, xmmword ptr [rsp + 0x60] */
    /* 366d1 */ /* asm: xmm0, qword ptr [rsp] */
    /* 366d6 */ /* asm: xmmword ptr [rsp + 0x60], xmm0 */
    /* 366dc */ /* asm: xmm0, qword ptr [rip + 0x104] */
    /* 366e4 */ xmm4 = 0;
    /* 366e8 */ xmm1 = *(f64*)(rsp + 0x78);
    /* 366ee */ xmm2 = *(f64*)(rsp + 0x10);
    /* 366f4 */ xmm3 = *(v4f32*)(rsp + 0x90);
    /* 366fc */ xmm5 = *(f64*)(g_368a0);
    /* 36704 */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 36709 */ xmm0 = *(v4f32*)(rsp + 0x20);
    /* 3670e */ xmm1 = *(v4f32*)(rsp + 0x30);
    /* 36713 */ xmm2 = *(v4f32*)(rsp + 0x80);
    /* 3671b */ xmm3 = *(f64*)(rsp);
    /* 36720 */ xmm4 = *(v4f32*)(g_36870);
    /* 36727 */ xmm5 = *(f64*)(g_36880);
    /* 3672f */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 36734 */ xmm0 = *(v4f32*)(rsp + 0x20);
    /* 36739 */ xmm1 = *(v4f32*)(rsp + 0x40);
    /* 3673e */ xmm2 = *(v4f32*)(rsp + 0x80);
    /* 36746 */ xmm3 = *(f64*)(rsp);
    /* 3674b */ xmm4 = *(v4f32*)(g_36870);
    /* 36752 */ xmm5 = *(f64*)(g_36880);
    /* 3675a */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 3675f */ xmm0 = *(v4f32*)(rsp + 0x20);
    /* 36764 */ xmm1 = *(v4f32*)(rsp + 0x30);
    /* 36769 */ xmm2 = *(f64*)(rsp);
    /* 3676e */ xmm3 = *(v4f32*)(rsp + 0x50);
    /* 36773 */ xmm4 = *(v4f32*)(g_36870);
    /* 3677a */ xmm5 = *(f64*)(g_36880);
    /* 36782 */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 36787 */ /* asm: xmm0, xmmword ptr [rsp + 0x60] */
    /* 3678d */ /* asm: xmm1, xmmword ptr [rsp + 0x30] */
    /* 36793 */ xmm2 = *(f64*)(rsp);
    /* 36798 */ /* asm: xmm3, xmmword ptr [rsp + 0x50] */
    /* 3679e */ /* asm: xmm4, xmmword ptr [rip + 0xca] */
    /* 367a6 */ xmm5 = *(f64*)(g_36880);
    /* 367ae */ fn_13c80(a0, a1, a2, a3, a4, a5);
    /* 367b3 */ *(u64*)(g_526b8) = r13;
    /* 367ba */ *(u32*)(g_528d8)++;

    L_367c0:
    /* 367c0 */ r15++;
    /* 367c3 */ /* cmp r15, r12 */
    /* 367c6 */ if ((r15 != r12)) goto L_362f3;

    L_367cc:
    /* 367cc */ rsp += 0xF8;
    /* 367d3 */ pop(rbx);
    /* 367d4 */ pop(r12);
    /* 367d6 */ pop(r13);
    /* 367d8 */ pop(r14);
    /* 367da */ pop(r15);
    /* 367dc */ pop(rbp);
    /* 367dd */ return rax;
}
