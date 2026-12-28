// fn_bf2e0
// address 0xbf2e0  size 0xe7  instructions 140
// callers: (none)
// calls:   fn_877e0, fn_878f0, fn_8a590, fn_8b380, fn_8cf80, fn_b8080
// global g_ef650 (width 8)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf2e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf2e0 */ push(r15);
    /* bf2e2 */ r15d = edx;
    /* bf2e5 */ push(r14);
    /* bf2e7 */ push(r13);
    /* bf2e9 */ r13 = rsi;
    /* bf2ec */ push(r12);
    /* bf2ee */ r12d = ecx;
    /* bf2f1 */ push(rbp);
    /* bf2f2 */ rbp = rdi;
    /* bf2f5 */ edi = edx;
    /* bf2f7 */ push(rbx);
    /* bf2f8 */ rsp -= 0x18;
    /* bf2fc */ r14 = *(u64*)(g_ef650);
    /* bf303 */ rbx = *(u64*)(r14);
    /* bf306 */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* bf30b */ ecx ^= ecx;
    /* bf30d */ /* cmp *(u32*)(rbx + 0x2280), r15d */
    /* bf314 */ if ((*(u32*)(rbx + 0x2280) != r15d)) goto L_ext_bf566; /* outside */
    /* bf31a */ *(u8*)(rbx + 0x22B0) = 0x0;
    /* bf321 */ *(u8*)(rbx + 0x2288) = 0x0;
    /* bf328 */ /* cmp *(u8*)(rbx + 0x2285), 0x0 */
    /* bf32f */ if ((*(u8*)(rbx + 0x2285) == 0x0)) goto L_bf38b;
    /* bf331 */ xmm0 = *(f32*)(g_efbd0);
    /* bf339 */ edi ^= edi;
    /* bf33b */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* bf340 */ /* test al, al */
    /* bf342 */ if (((al & al) == 0)) goto L_bf382;
    /* bf344 */ *(u64*)(rbx + 0x22A8) = r13;
    /* bf34b */ edi = *(u32*)(rbx + 0x2280);
    /* bf351 */ rsi = r13;
    /* bf354 */ *(u16*)(rbx + 0x2284) = 0x1;
    /* bf35d */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* bf362 */ fn_8cf80(a0, a1, a2, a3, a4, a5);
    /* bf367 */ /* cmp *(u8*)(rbx + 0x2286), 0x0 */
    /* bf36e */ if ((*(u8*)(rbx + 0x2286) == 0x0)) goto L_ext_bf3c7; /* outside */
    /* bf370 */ /* test *(u8*)(rbx + 0x228D), 0x30 */
    /* bf377 */ if (((*(u8*)(rbx + 0x228D) & 0x30) != 0)) goto L_ext_bf3c7; /* outside */
    /* bf379 */ *(u8*)(rbx + 0x2288) = 0x1;
    /* bf380 */ goto L_ext_bf3c7;

    L_bf382:
    /* bf382 */ /* cmp *(u8*)(rbx + 0x2285), 0x0 */
    /* bf389 */ if ((*(u8*)(rbx + 0x2285) != 0x0)) goto L_bf399;

    L_bf38b:
    /* bf38b */ cl = *(u8*)(rbx + 0x2284);
    /* bf391 */ /* test cl, cl */
    /* bf393 */ if (((cl & cl) == 0)) goto L_ext_bf566; /* outside */

    L_bf399:
    /* bf399 */ /* cmp *(u8*)(rbx + 0xF0), 0x0 */
    /* bf3a0 */ if ((*(u8*)(rbx + 0xF0) != 0x0)) goto L_ext_bf3c7; /* outside */
    /* bf3a2 */ rax = *(u64*)(r14);
    /* bf3a5 */ edx = *(u32*)(rbx + 0x2280);
    /* bf3ab */ *(u16*)(rbx + 0x2284) &= 0x0;
    /* bf3b3 */ /* cmp *(u32*)(rax + 0x1404), edx */
    /* bf3b9 */ if ((*(u32*)(rax + 0x1404) != edx)) goto L_bf3c0;
    /* bf3bb */ fn_878f0(a0, a1, a2, a3, a4, a5);

    L_bf3c0:
    /* bf3c0 */ *(u32*)(rbx + 0x2280) &= 0x0;
    /* bf3c7 */ cl = *(u8*)(rbx + 0x2284);
    /* bf3cd */ /* test cl, cl */
    /* bf3cf */ if (((cl & cl) == 0)) goto L_ext_bf566; /* outside */
    /* bf3d5 */ xmm2 = *(f32*)(r13 + 0x128);
    /* bf3de */ /* r12d, 0xb */
    /* bf3e3 */ xmm3 = *(f32*)(r13 + 0x12C);
    /* bf3ec */ xmm1 = *(f32*)(rbx + 0x2294);
    /* bf3f4 */ xmm0 = *(f32*)(rbx + 0xEC);
    /* bf3fc */ xmm8 = *(f32*)(rbx + 0x2290);
    /* bf405 */ xmm6 = *(f32*)(rbx + 0xE8);
    /* bf40d */ /* asm: xmm1, xmm3 */
    /* bf411 */ xmm5 = xmm0;
    /* bf414 */ /* asm: xmm3, dword ptr [rbx + 0x229c] */
    /* bf41c */ /* asm: xmm8, xmm2 */
    /* bf421 */ /* asm: xmm2, dword ptr [rbx + 0x2298] */
    /* bf429 */ if (/* ae */ flags) goto L_ext_bf457; /* outside */
    /* bf42b */ xmm5 = *(f32*)(rbp + 0x4);
    /* bf430 */ xmm4 = *(f32*)(rbp);
    /* bf435 */ /* asm: xmm5, xmm0 */
    /* bf438 */ if (/* a */ flags) goto L_ext_bf446; /* outside */
    /* bf43a */ xmm7 = *(f32*)(rbp + 0xC);
    /* bf43f */ /* asm: xmm7, xmm0 */
    /* bf443 */ xmm5 = xmm7;
    /* bf446 */ /* asm: xmm4, xmm6 */
    /* bf449 */ if (/* a */ flags) goto L_ext_bf454; /* outside */
    /* bf44b */ xmm4 = *(f32*)(rbp + 0x8);
    /* bf450 */ /* asm: xmm4, xmm6 */
    /* bf454 */ xmm6 = xmm4;
    /* bf457 */ xmm0 = xmm1;
    /* bf45a */ xmm10 = xmm8;
    /* bf45e */ *(f32*)(rsp + 0xC) = xmm1;
    /* bf464 */ xmm7 = xmm8;
    /* bf468 */ /* asm: xmm0, xmm3 */
    /* bf46c */ /* asm: xmm10, xmm2 */
    /* bf471 */ /* asm: xmm7, xmm6 */
    /* bf475 */ *(f32*)(rbx + 0x22C8) = xmm0;
    /* bf47d */ xmm0 = xmm8;
    /* bf481 */ *(f32*)(rbx + 0x22C4) = xmm10;
    /* bf48a */ fn_b8080(a0, a1, a2, a3, a4, a5);
    /* bf48f */ xmm1 = *(f32*)(rsp + 0xC);
    /* bf495 */ xmm3 = xmm5;
    /* bf498 */ xmm2 = xmm6;
    /* bf49b */ *(f64*)(rbx + 0x22CC) = xmm0;
    /* bf4a3 */ xmm0 = xmm8;
    /* bf4a7 */ xmm9 = xmm1;
    /* bf4ab */ *(f32*)(rbx + 0x22D4) = xmm7;
    /* bf4b3 */ /* asm: xmm9, xmm5 */
    /* bf4b8 */ *(f32*)(rbx + 0x22D8) = xmm9;
    /* bf4c1 */ fn_b8080(a0, a1, a2, a3, a4, a5);
    /* bf4c6 */ r12b &= 0x80;
    /* bf4ca */ *(f64*)(rbx + 0x22DC) = xmm0;
    /* bf4d2 */ if (/* e */ flags) goto L_ext_bf566; /* outside */
    /* bf4d8 */ /* asm: xmm7, xmm10 */
    /* bf4dc */ if (/* p */ flags) goto L_ext_bf4f3; /* outside */
    /* bf4de */ if (/* ne */ flags) goto L_ext_bf4f3; /* outside */
    /* bf4e0 */ xmm0 = *(f32*)(rbx + 0x22CC);
    /* bf4e8 */ /* asm: xmm0, dword ptr [rbx + 0x22dc] */
    /* bf4ef */ if (/* p */ flags) goto L_ext_bf4f3; /* outside */
    /* bf4f1 */ if (/* e */ flags) goto L_ext_bf566; /* outside */
    /* bf4f3 */ xmm0 = *(v4f32*)(rbx + 0x22C4);
    /* bf4fa */ *(u8*)(rbx + 0x22B0) = 0x1;
    /* bf501 */ *(v4f32*)(rbx + 0x22B4) = xmm0;
    /* bf508 */ xmm0 = *(f32*)(rbx + 0x22B4);
    /* bf510 */ /* asm: xmm0, xmm7 */
    /* bf513 */ if (/* be */ flags) goto L_ext_bf51d; /* outside */
    /* bf515 */ *(f32*)(rbx + 0x22B4) = xmm7;
    /* bf51d */ xmm0 = *(f32*)(rbx + 0x22B8);
    /* bf525 */ /* asm: xmm0, xmm9 */
    /* bf529 */ if (/* be */ flags) goto L_ext_bf534; /* outside */
    /* bf52b */ *(f32*)(rbx + 0x22B8) = xmm9;
    /* bf534 */ xmm0 = *(f32*)(rbx + 0x22DC);
    /* bf53c */ /* asm: xmm0, dword ptr [rbx + 0x22bc] */
    /* bf543 */ if (/* be */ flags) goto L_ext_bf54d; /* outside */
    /* bf545 */ *(f32*)(rbx + 0x22BC) = xmm0;
    /* bf54d */ xmm0 = *(f32*)(rbx + 0x22E0);
    /* bf555 */ /* asm: xmm0, dword ptr [rbx + 0x22c0] */
    /* bf55c */ if (/* be */ flags) goto L_ext_bf566; /* outside */
    /* bf55e */ *(f32*)(rbx + 0x22C0) = xmm0;
    /* bf566 */ rsp += 0x18;
    /* bf56a */ eax = ecx;
    /* bf56c */ pop(rbx);
    /* bf56d */ pop(rbp);
    /* bf56e */ pop(r12);
    /* bf570 */ pop(r13);
    /* bf572 */ pop(r14);
    /* bf574 */ pop(r15);
    /* bf576 */ return rax;
}
