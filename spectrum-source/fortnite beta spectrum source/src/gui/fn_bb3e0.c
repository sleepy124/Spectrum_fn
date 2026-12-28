// fn_bb3e0
// address 0xbb3e0  size 0xca  instructions 225
// callers: fn_c9390_3ff_3ff_3ff_3ff
// calls:   fn_84fb0, fn_86ef0, fn_87570, fn_87950, fn_89140, fn_8b920, fn_8f270_s_s, fn_8f400, fn_91540, fn_95620_333, fn_a2a50, fn_a7a40, fn_a84f0, fn_b89f0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_ef677 (width 8)
// global g_ef67b (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efbe8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bb3e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bb3e0 */ push(r15);
    /* bb3e2 */ r15d = esi;
    /* bb3e5 */ push(r14);
    /* bb3e7 */ push(r13);
    /* bb3e9 */ push(r12);
    /* bb3eb */ push(rbp);
    /* bb3ec */ push(rbx);
    /* bb3ed */ ebx ^= ebx;
    /* bb3ef */ rsp -= 0x68;
    /* bb3f3 */ *(u64*)(rsp + 0x18) = rdi;
    /* bb3f8 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bb3fd */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bb404 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bb7b2; /* outside */
    /* bb40a */ rsi = *(u64*)(rsp + 0x18);
    /* bb40f */ /* asm: rbp, rax */
    /* bb411 */ rax = *(u64*)(g_ef650);
    /* bb418 */ edx ^= edx;
    /* bb41a */ rdi = rbp;
    /* bb41d */ r12 = *(u64*)(rax);
    /* bb420 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* bb425 */ push(0x1);
    /* bb427 */ pop(rdx);
    /* bb428 */ esi ^= esi;
    /* bb42a */ rdi = *(u64*)(rsp + 0x18);
    /* bb42f */ xmm0 = *(f32*)(g_efbd0);
    /* bb437 */ /* asm: r14d, eax */
    /* bb439 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bb43e */ rbx = xmm0;
    /* bb443 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* bb448 */ xmm4 = rbx;
    /* bb44d */ xmm3 = *(f32*)(r12 + 0xC54);
    /* bb457 */ *(u32*)(rsp + 0x20) = ebx;
    /* bb45b */ *(f32*)(rsp + 0x10) = xmm0;
    /* bb461 */ xmm7 = *(f32*)(rsp + 0x20);
    /* bb467 */ /* asm: xmm4, xmm4, 0x55 */
    /* bb46b */ xmm2 = xmm4;
    /* bb46e */ xmm0 = xmm3;
    /* bb471 */ xmm6 = *(f32*)(rbp + 0x11C);
    /* bb479 */ xmm1 = *(f32*)(rbp + 0x118);
    /* bb481 */ /* asm: xmm0, xmm3 */
    /* bb485 */ *(f32*)(rsp + 0xC) = xmm6;
    /* bb48b */ /* asm: xmm2, xmm0 */
    /* bb48f */ xmm0 = 0;
    /* bb492 */ /* asm: xmm7, xmm0 */
    /* bb495 */ if (/* be */ flags) goto L_bb4a7;
    /* bb497 */ xmm0 = *(f32*)(r12 + 0xC68);
    /* bb4a1 */ /* asm: xmm0, xmm7 */
    /* bb4a5 */ goto L_ext_bb4aa;

    L_bb4a7:
    /* bb4a7 */ xmm0 = 0;
    /* bb4aa */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* bb4b0 */ xmm6 = *(f32*)(rsp + 0xC);
    /* bb4b6 */ rdi = (u64)(rsp + 0x50);
    /* bb4bb */ *(f32*)(rsp + 0x50) = xmm1;
    /* bb4c1 */ *(f32*)(rsp + 0x24) = xmm1;
    /* bb4c7 */ /* asm: xmm2, xmm6 */
    /* bb4cb */ *(f32*)(rsp + 0x54) = xmm6;
    /* bb4d1 */ /* asm: xmm0, xmm1 */
    /* bb4d5 */ *(f32*)(rsp + 0x5C) = xmm2;
    /* bb4db */ *(f32*)(rsp + 0x58) = xmm0;
    /* bb4e1 */ xmm0 = xmm3;
    /* bb4e4 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* bb4e9 */ ecx ^= ecx;
    /* bb4eb */ edx ^= edx;
    /* bb4ed */ esi = r14d;
    /* bb4f0 */ rdi = (u64)(rsp + 0x50);
    /* bb4f5 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bb4fa */ ebx = eax;
    /* bb4fc */ /* test al, al */
    /* bb4fe */ if (((al & al) == 0)) goto L_ext_bb7b2; /* outside */
    /* bb504 */ rcx = (u64)(rsp + 0x3F);
    /* bb509 */ rdx = (u64)(rsp + 0x3E);
    /* bb50e */ r8d ^= r8d;
    /* bb511 */ esi = r14d;
    /* bb514 */ xmm1 = *(f32*)(rsp + 0x24);
    /* bb51a */ xmm5 = *(f32*)(rsp + 0x10);
    /* bb520 */ rdi = (u64)(rsp + 0x50);
    /* bb525 */ xmm2 = *(f32*)(g_efb54);
    /* bb52d */ /* asm: xmm5, xmm1 */
    /* bb531 */ /* asm: xmm1, xmm5 */
    /* bb535 */ *(f32*)(rsp + 0x24) = xmm5;
    /* bb53b */ /* asm: xmm1, xmm2 */
    /* bb53f */ /* asm: xmm1, xmm2 */
    /* bb543 */ /* asm: eax, xmm1 */
    /* bb547 */ /* asm: xmm0, eax */
    /* bb54b */ *(f32*)(rsp + 0x40) = xmm0;
    /* bb551 */ xmm0 = *(f32*)(rsp + 0x10);
    /* bb557 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* bb55d */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* bb563 */ /* asm: xmm0, xmm2 */
    /* bb567 */ /* asm: xmm0, xmm2 */
    /* bb56b */ /* asm: eax, xmm0 */
    /* bb56f */ /* asm: xmm0, eax */
    /* bb573 */ *(f32*)(rsp + 0x44) = xmm0;
    /* bb579 */ xmm0 = *(f32*)(rsp + 0x10);
    /* bb57f */ /* asm: xmm0, dword ptr [rip + 0x345c1] */
    /* bb587 */ /* asm: xmm0, xmm2 */
    /* bb58b */ r13d = xmm0;
    /* bb590 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* bb595 */ ebx = eax;
    /* bb597 */ /* test al, al */
    /* bb599 */ if (((al & al) == 0)) goto L_ext_bb5a3; /* outside */
    /* bb59b */ edi = r14d;
    /* bb59e */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* bb5a3 */ esi = r14d;
    /* bb5a6 */ rdi = (u64)(rsp + 0x50);
    /* bb5ab */ edx ^= edx;
    /* bb5ad */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* bb5b2 */ rdi = *(u64*)(rbp + 0x2C0);
    /* bb5b9 */ xmm0 = r13d;
    /* bb5be */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* bb5c3 */ /* asm: r14d, eax */
    /* bb5c5 */ rax = *(u64*)(rbp + 0x2C0);
    /* bb5cc */ *(u64*)(rsp + 0x28) = rax;
    /* bb5d1 */ eax = (u8)*(u8*)(rsp + 0x3E);
    /* bb5d6 */ /* cmp *(u8*)(rsp + 0x3F), 0x0 */
    /* bb5db */ if ((*(u8*)(rsp + 0x3F) == 0x0)) goto L_ext_bb5e4; /* outside */
    /* bb5dd */ push(0x9);
    /* bb5df */ pop(rdi);
    /* bb5e0 */ /* test al, al */
    /* bb5e2 */ if (((al & al) != 0)) goto L_ext_bb5e7; /* outside */
    /* bb5e4 */ edi = (u64)(rax + 0x7);
    /* bb5e7 */ xmm0 = *(f32*)(g_efb48);
    /* bb5ef */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bb5f4 */ rdi = *(u64*)(rsp + 0x28);
    /* bb5f9 */ rsi = (u64)(rsp + 0x40);
    /* bb5fe */ ecx = r14d;
    /* bb601 */ /* asm: edx, eax */
    /* bb602 */ xmm0 = r13d;
    /* bb607 */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* bb60c */ /* test r15b, r15b */
    /* bb60f */ if (((r15b & r15b) == 0)) goto L_ext_bb676; /* outside */
    /* bb611 */ xmm0 = *(f32*)(rsp + 0x10);
    /* bb617 */ /* asm: xmm0, dword ptr [rip + 0x345c9] */
    /* bb61f */ /* asm: eax, xmm0 */
    /* bb623 */ xmm7 = *(f32*)(g_efb48);
    /* bb62b */ /* asm: xmm1, eax */
    /* bb62f */ /* asm: xmm7, xmm1 */
    /* bb632 */ if (/* b */ flags) goto L_ext_bb637; /* outside */
    /* bb634 */ xmm1 = xmm7;
    /* bb637 */ rax = *(u64*)(rbp + 0x2C0);
    /* bb63e */ *(f32*)(rsp + 0x28) = xmm1;
    /* bb644 */ xmm0 = *(f32*)(g_efb48);
    /* bb64c */ *(u64*)(rsp + 0x10) = rax;
    /* bb651 */ push(0x12);
    /* bb653 */ pop(rdi);
    /* bb654 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bb659 */ xmm0 = r13d;
    /* bb65e */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* bb664 */ ecx ^= ecx;
    /* bb666 */ rdi = *(u64*)(rsp + 0x10);
    /* bb66b */ rsi = (u64)(rsp + 0x40);
    /* bb670 */ /* asm: edx, eax */
    /* bb671 */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* bb676 */ xmm1 = *(f32*)(r12 + 0xC5C);
    /* bb680 */ xmm0 = 0;
    /* bb683 */ /* asm: xmm1, xmm0 */
    /* bb686 */ if (/* be */ flags) goto L_ext_bb737; /* outside */
    /* bb68c */ rax = *(u64*)(rbp + 0x2C0);
    /* bb693 */ xmm0 = *(f32*)(g_efb48);
    /* bb69b */ *(u64*)(rsp + 0x10) = rax;
    /* bb6a0 */ push(0x6);
    /* bb6a2 */ pop(rdi);
    /* bb6a3 */ *(f32*)(rsp + 0x28) = xmm1;
    /* bb6a9 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bb6ae */ xmm0 = *(f32*)(g_efb48);
    /* bb6b6 */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* bb6bc */ rsi = (u64)(rsp + 0x48);
    /* bb6c1 */ xmm1 = *(f32*)(rsp + 0x28);
    /* bb6c7 */ rdi = *(u64*)(rsp + 0x10);
    /* bb6cc */ ecx = r14d;
    /* bb6cf */ /* asm: edx, eax */
    /* bb6d0 */ xmm2 = *(f32*)(g_efb48);
    /* bb6d8 */ /* asm: xmm2, dword ptr [rsp + 0x40] */
    /* bb6de */ *(f32*)(rsp + 0x4C) = xmm0;
    /* bb6e4 */ xmm0 = r13d;
    /* bb6e9 */ *(f32*)(rsp + 0x48) = xmm2;
    /* bb6ef */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* bb6f4 */ rbp = *(u64*)(rbp + 0x2C0);
    /* bb6fb */ xmm1 = *(f32*)(r12 + 0xC5C);
    /* bb705 */ xmm0 = *(f32*)(g_efb48);
    /* bb70d */ *(f32*)(rsp + 0x10) = xmm1;
    /* bb713 */ push(0x5);
    /* bb715 */ pop(rdi);
    /* bb716 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bb71b */ rsi = (u64)(rsp + 0x40);
    /* bb720 */ ecx = r14d;
    /* bb723 */ rdi = rbp;
    /* bb726 */ xmm1 = *(f32*)(rsp + 0x10);
    /* bb72c */ /* asm: edx, eax */
    /* bb72d */ xmm0 = r13d;
    /* bb732 */ fn_a7a40(a0, a1, a2, a3, a4, a5);
    /* bb737 */ xmm0 = *(f32*)(rsp + 0xC);
    /* bb73d */ xmm1 = *(f32*)(rsp + 0x24);
    /* bb743 */ /* asm: xmm0, dword ptr [r12 + 0xc54] */
    /* bb74d */ /* asm: xmm1, dword ptr [r12 + 0xc68] */
    /* bb757 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* bb75d */ *(f32*)(rsp + 0x48) = xmm1;
    /* bb763 */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* bb76c */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_ext_bb78f; /* outside */
    /* bb76e */ /* test r15b, r15b */
    /* bb771 */ rsi = (u64)&g_ef67b;
    /* bb778 */ rdi = (u64)(rsp + 0x48);
    /* bb77d */ rax = (u64)&g_ef677;
    /* bb784 */ if (/* ne */ flags) rsi = rax;
    /* bb788 */ edx ^= edx;
    /* bb78a */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);
    /* bb78f */ xmm4 = *(f32*)(rsp + 0x20);
    /* bb795 */ xmm0 = 0;
    /* bb798 */ /* asm: xmm4, xmm0 */
    /* bb79b */ if (/* be */ flags) goto L_ext_bb7b2; /* outside */
    /* bb79d */ push(0x1);
    /* bb79f */ pop(rdx);
    /* bb7a0 */ esi ^= esi;
    /* bb7a2 */ rdi = *(u64*)(rsp + 0x18);
    /* bb7a7 */ xmm0 = *(f64*)(rsp + 0x48);
    /* bb7ad */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* bb7b2 */ rsp += 0x68;
    /* bb7b6 */ eax = ebx;
    /* bb7b8 */ pop(rbx);
    /* bb7b9 */ pop(rbp);
    /* bb7ba */ pop(r12);
    /* bb7bc */ pop(r13);
    /* bb7be */ pop(r14);
    /* bb7c0 */ pop(r15);
    /* bb7c2 */ return rax;
}
