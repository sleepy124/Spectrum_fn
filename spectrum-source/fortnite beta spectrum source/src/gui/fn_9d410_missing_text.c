// fn_9d410_missing_text
// address 0x9d410  size 0x620  instructions 159
// callers: fn_9e320, fn_e3438_waiting_stable_playable_character
// calls:   fn_84440, fn_87310, fn_87790, fn_89800, fn_89e40, fn_89eb0, fn_8ac00, fn_8b0e0_calling_popstylevar_too_many_times, fn_8ccd0, fn_8cd40, fn_8cfa0, fn_8d100, fn_8d230, fn_8dbe0, fn_902f0_calling_pushstylevar_variant_wrong_type, fn_910a0, fn_913c0, fn_91410, fn_914a0, fn_94770, fn_960f0_calling_end_too_many_times, fn_96520_missing_endtable, fn_965b0_collapse, fn_9d1f0, fn_bc750, fn_c8b70, fn_d5a50, fn_d5a90
// str 0xe8060 "*Missing Text*"
// str 0xe806f "##NavWindowingOverlay"
// str 0xe8085 "##MainMenuBar"
// global g_e8668 (width 4)
// global g_e8670 (width 4)
// global g_e86a8 (width 4)
// global g_e8754 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d410_missing_text(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d410 */ push(r14);
    /* 9d412 */ push(r13);
    /* 9d414 */ push(r12);
    /* 9d416 */ push(rbp);
    /* 9d417 */ push(rbx);
    /* 9d418 */ rsp -= 0x10;
    /* 9d41c */ rbx = *(u64*)(g_143850);
    /* 9d423 */ eax = *(u32*)(rbx + 0x12D8);
    /* 9d429 */ /* cmp *(u32*)(rbx + 0x12DC), eax */
    /* 9d42f */ if ((*(u32*)(rbx + 0x12DC) == eax)) goto L_9da23;
    /* 9d435 */ push(0x2);
    /* 9d437 */ rdi = rbx;
    /* 9d43a */ pop(rsi);
    /* 9d43b */ fn_87790(a0, a1, a2, a3, a4, a5);
    /* 9d440 */ /* cmp *(u8*)(rbx + 0x84), 0x0 */
    /* 9d447 */ if ((*(u8*)(rbx + 0x84) == 0x0)) goto L_9d455;
    /* 9d449 */ rdi = (u64)(rbx + 0x26D0);
    /* 9d450 */ fn_96520_missing_endtable(a0, a1, a2, a3, a4, a5);

    L_9d455:
    /* 9d455 */ /* cmp *(u64*)(rbx + 0xBF0), 0x0 */
    /* 9d45d */ if ((*(u64*)(rbx + 0xBF0) == 0x0)) goto L_9d48f;
    /* 9d45f */ push(0x10);
    /* 9d461 */ rbp = (u64)(rbx + 0x2590);
    /* 9d468 */ rsi = (u64)(rbx + 0x25A0);
    /* 9d46f */ pop(rdx);
    /* 9d470 */ rdi = rbp;
    /* 9d473 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* 9d478 */ /* test eax, eax */
    /* 9d47a */ if (((eax & eax) == 0)) goto L_9d48f;
    /* 9d47c */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 9d481 */ rdx = rbp;
    /* 9d484 */ rdi = rbx;
    /* 9d487 */ /* asm: rsi, rax */
    /* 9d489 */ (**(u64*)(rbx + 0xBF0))();

    L_9d48f:
    /* 9d48f */ rax = *(u64*)(rbx + 0x1390);
    /* 9d496 */ *(u8*)(rbx + 0x12E9) = 0x0;
    /* 9d49d */ /* test rax, rax */
    /* 9d4a0 */ if (((rax & rax) == 0)) goto L_9d4b2;
    /* 9d4a2 */ /* cmp *(u8*)(rax + 0xCE), 0x0 */
    /* 9d4a9 */ if ((*(u8*)(rax + 0xCE) != 0x0)) goto L_9d4b2;
    /* 9d4ab */ *(u8*)(rax + 0xCC) = 0x0;

    L_9d4b2:
    /* 9d4b2 */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9d4b7 */ rbp = *(u64*)(g_143850);
    /* 9d4be */ /* cmp *(u64*)(rbp + 0x20C0), 0x0 */
    /* 9d4c6 */ if ((*(u64*)(rbp + 0x20C0) == 0x0)) goto L_9d6d4;
    /* 9d4cc */ xmm0 = *(f32*)(g_e8754);
    /* 9d4d4 */ /* asm: xmm0, dword ptr [rbp + 0x20d8] */
    /* 9d4db */ if (/* a */ flags) goto L_9d6d4;
    /* 9d4e1 */ /* cmp *(u64*)(rbp + 0x20D0), 0x0 */
    /* 9d4e9 */ if ((*(u64*)(rbp + 0x20D0) != 0x0)) goto L_9d4fe;
    /* 9d4eb */ rdi = (u64)&str_e806f; /* "##NavWindowingOverlay" */
    /* 9d4f2 */ fn_89800(a0, a1, a2, a3, a4, a5);
    /* 9d4f7 */ *(u64*)(rbp + 0x20D0) = rax;

    L_9d4fe:
    /* 9d4fe */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 9d503 */ rdi = rsp;
    /* 9d506 */ rsi = (u64)(rsp + 0x8);
    /* 9d50b */ ecx ^= ecx;
    /* 9d50d */ /* asm: r8, rax */
    /* 9d50f */ xmm0 = *(f32*)(g_e8670);
    /* 9d517 */ edx ^= edx;
    /* 9d519 */ rax = 0x7F7FFFFF7F7FFFFF;
    /* 9d523 */ *(u64*)(rsp + 0x8) = rax;
    /* 9d528 */ xmm1 = *(f32*)(r8 + 0x14);
    /* 9d52e */ /* asm: xmm1, xmm0 */
    /* 9d532 */ /* asm: xmm0, dword ptr [r8 + 0x10] */
    /* 9d538 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 9d53e */ *(f32*)(rsp) = xmm0;
    /* 9d543 */ fn_89eb0(a0, a1, a2, a3, a4, a5);
    /* 9d548 */ xmm0 = *(f32*)(g_e8668);
    /* 9d550 */ rdx = (u64)(rsp + 0x8);
    /* 9d555 */ rax = 0x3F0000003F000000;
    /* 9d55f */ *(u64*)(rsp + 0x8) = rax;
    /* 9d564 */ xmm1 = *(f32*)(r8 + 0x14);
    /* 9d56a */ /* asm: xmm1, xmm0 */
    /* 9d56e */ /* asm: xmm0, dword ptr [r8 + 0x10] */
    /* 9d574 */ /* asm: xmm1, dword ptr [r8 + 0xc] */
    /* 9d57a */ /* asm: xmm0, dword ptr [r8 + 8] */
    /* 9d580 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 9d586 */ *(f32*)(rsp) = xmm0;
    /* 9d58b */ push(0x1);
    /* 9d58d */ pop(rsi);
    /* 9d58e */ rdi = rsp;
    /* 9d591 */ fn_89e40(a0, a1, a2, a3, a4, a5);
    /* 9d596 */ xmm0 = *(f32*)(rbp + 0xC18);
    /* 9d59e */ rsi = (u64)(rsp + 0x8);
    /* 9d5a3 */ xmm1 = *(f32*)(rbp + 0xC1C);
    /* 9d5ab */ xmm2 = *(f32*)(g_e86a8);
    /* 9d5b3 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 9d5b8 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 9d5be */ push(0x2);
    /* 9d5c0 */ pop(rdi);
    /* 9d5c1 */ fn_902f0_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* 9d5c6 */ esi ^= esi;
    /* 9d5c8 */ edx = 0x31347;
    /* 9d5cd */ rdi = (u64)&str_e806f; /* "##NavWindowingOverlay" */
    /* 9d5d4 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9d5d9 */ /* cmp *(u8*)(rbp + 0x12F8), 0x0 */
    /* 9d5e0 */ if ((*(u8*)(rbp + 0x12F8) == 0x0)) goto L_9d5ee;
    /* 9d5e2 */ rdi = (u64)(rbp + 0x12F8);
    /* 9d5e9 */ fn_bc750(a0, a1, a2, a3, a4, a5);

    L_9d5ee:
    /* 9d5ee */ rax = (s32)*(u32*)(rbp + 0x1340);
    /* 9d5f5 */ r13d = (u64)(rax - 0x1);
    /* 9d5f9 */ r14 = (u64)(rax * 8 - 0x8);

    L_9d601:
    /* 9d601 */ /* test r13d, r13d */
    /* 9d604 */ if (((r13d & r13d) /* s */)) goto L_9d6c7;
    /* 9d60a */ rax = *(u64*)(rbp + 0x1348);
    /* 9d611 */ r12 = *(u64*)(rax r14);
    /* 9d615 */ rdi = r12;
    /* 9d618 */ fn_8d100(a0, a1, a2, a3, a4, a5);
    /* 9d61d */ /* test al, al */
    /* 9d61f */ if (((al & al) == 0)) goto L_9d6bb;
    /* 9d625 */ r8 = *(u64*)(r12 + 0x8);
    /* 9d62a */ esi ^= esi;
    /* 9d62c */ rdi = r8;
    /* 9d62f */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* 9d634 */ /* cmp r8, rax */
    /* 9d637 */ if ((r8 != rax)) goto L_9d699;
    /* 9d639 */ eax = *(u32*)(r12 + 0x14);
    /* 9d63e */ /* eax, 0x1a */
    /* 9d642 */ if (/* ae */ flags) goto L_9d654;
    /* 9d644 */ rax = *(u64*)(g_143850);
    /* 9d64b */ r8 = *(u64*)(rax + 0x2640);
    /* 9d652 */ goto L_9d68b;

    L_9d654:
    /* 9d654 */ /* eax, 0xa */
    /* 9d658 */ if (/* ae */ flags) goto L_9d67d;
    /* 9d65a */ rsi = (u64)&str_e8085; /* "##MainMenuBar" */
    /* 9d661 */ rdi = r8;
    /* 9d664 */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* 9d669 */ /* test eax, eax */
    /* 9d66b */ if (((eax & eax) != 0)) goto L_9d67d;
    /* 9d66d */ rax = *(u64*)(g_143850);
    /* 9d674 */ r8 = *(u64*)(rax + 0x2638);
    /* 9d67b */ goto L_9d68b;

    L_9d67d:
    /* 9d67d */ rax = *(u64*)(g_143850);
    /* 9d684 */ r8 = *(u64*)(rax + 0x2648);

    L_9d68b:
    /* 9d68b */ /* test r8, r8 */
    /* 9d68e */ rax = (u64)&str_e8060; /* "*Missing Text*" */
    /* 9d695 */ if (/* e */ flags) r8 = rax;

    L_9d699:
    /* 9d699 */ esi ^= esi;
    /* 9d69b */ *(u64*)(rsp + 0x8) &= 0x0;
    /* 9d6a1 */ /* cmp *(u64*)(rbp + 0x20C0), r12 */
    /* 9d6a8 */ sil = ((*(u64*)(rbp + 0x20C0) == r12) ? 1 : 0); /* sete */
    /* 9d6ac */ rcx = (u64)(rsp + 0x8);
    /* 9d6b1 */ edx ^= edx;
    /* 9d6b3 */ rdi = r8;
    /* 9d6b6 */ fn_c8b70(a0, a1, a2, a3, a4, a5);

    L_9d6bb:
    /* 9d6bb */ r13d--;
    /* 9d6be */ r14 -= 0x8;
    /* 9d6c2 */ goto L_9d601;

    L_9d6c7:
    /* 9d6c7 */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9d6cc */ push(0x1);
    /* 9d6ce */ pop(rdi);
    /* 9d6cf */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);

    L_9d6d4:
    /* 9d6d4 */ /* cmp *(u64*)(rbp + 0x1EE8), 0x0 */
    /* 9d6dc */ if ((*(u64*)(rbp + 0x1EE8) == 0x0)) goto L_9d88a;
    /* 9d6e2 */ fn_8cd40(a0, a1, a2, a3, a4, a5);
    /* 9d6e7 */ /* test al, al */
    /* 9d6e9 */ if (((al & al) == 0)) goto L_9d88a;
    /* 9d6ef */ esi = *(u32*)(rbp + 0x1F7C);
    /* 9d6f5 */ /* test esi, 0xF */
}
