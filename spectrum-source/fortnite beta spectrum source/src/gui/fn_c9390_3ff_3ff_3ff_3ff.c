// fn_c9390_3ff_3ff_3ff_3ff
// address 0xc9390  size 0x391  instructions 244
// callers: fn_cf3e0_02x_02x_02x_02x
// calls:   fn_88b30, fn_8b1f0_calling_popitemflag_too_many_times, fn_938e0, fn_94550, fn_96270, fn_9db80, fn_b64a0, fn_b9f70, fn_bb3e0, fn_bc330, fn_c8b70, fn_d65d0
// str 0xef8c8 "context"
// str 0xef8dc "0..255"
// str 0xef8e3 "0.00..1.00"
// str 0xef8ee "Copy as.."
// str 0xef8f8 "Copy"
// str 0xef8fd "(%.3ff, %.3ff, %.3ff, %.3ff)"
// str 0xef91a "(%d,%d,%d,%d)"
// str 0xef928 "#%02X%02X%02X"
// str 0xef936 "#%02X%02X%02X%02X"
// global g_ef650 (width 8)
// global g_ef8d0 (width 8)
// global g_ef8d4 (width 8)
// global g_ef8d8 (width 8)
// global g_efb50 (width 4)
// global g_efb54 (width 4)
// global g_efc60 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c9390_3ff_3ff_3ff_3ff(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c9390 */ push(r15);
    /* c9392 */ push(r14);
    /* c9394 */ push(r13);
    /* c9396 */ r13d = esi;
    /* c9399 */ push(r12);
    /* c939b */ push(rbp);
    /* c939c */ push(rbx);
    /* c939d */ rsp -= 0x68;
    /* c93a1 */ r13d &= 0x700000;
    /* c93a8 */ if (/* e */ flags) goto L_c93b6;
    /* c93aa */ /* test esi, 0x1800000 */
    /* c93b0 */ if (((esi & 0x1800000) != 0)) goto L_c9712;

    L_c93b6:
    /* c93b6 */ ebp = esi;
    /* c93b8 */ r12 = rdi;
    /* c93bb */ rdi = (u64)&str_ef8c8; /* "context" */
    /* c93c2 */ esi ^= esi;
    /* c93c4 */ fn_9db80(a0, a1, a2, a3, a4, a5);
    /* c93c9 */ /* test al, al */
    /* c93cb */ if (((al & al) == 0)) goto L_c9712;
    /* c93d1 */ rax = *(u64*)(g_ef650);
    /* c93d8 */ edi = 0x10000;
    /* c93dd */ r15 = *(u64*)(rax);
    /* c93e0 */ push(0x1);
    /* c93e2 */ pop(rsi);
    /* c93e3 */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* c93e8 */ ebx = *(u32*)(r15 + 0x2474);
    /* c93ef */ /* test r13d, r13d */
    /* c93f2 */ if (((r13d & r13d) != 0)) goto L_c9701;
    /* c93f8 */ esi = ebx;
    /* c93fa */ rdi = (u64)&g_ef8d0;
    /* c9401 */ esi >>= 0x14;
    /* c9404 */ esi &= 0x1;
    /* c9407 */ fn_bb3e0(a0, a1, a2, a3, a4, a5);
    /* c940c */ rdi = (u64)&g_ef8d4;
    /* c9413 */ edx = eax;
    /* c9415 */ eax = ebx;
    /* c9417 */ eax &= 0xFF8FFFFF;
    /* c941c */ eax |= 0x100000;
    /* c9421 */ /* test dl, dl */
    /* c9423 */ if (((dl & dl) != 0)) ebx = eax;
    /* c9426 */ esi = ebx;
    /* c9428 */ esi >>= 0x15;
    /* c942b */ esi &= 0x1;
    /* c942e */ fn_bb3e0(a0, a1, a2, a3, a4, a5);
    /* c9433 */ rdi = (u64)&g_ef8d8;
    /* c943a */ edx = eax;
    /* c943c */ eax = ebx;
    /* c943e */ eax &= 0xFF8FFFFF;
    /* c9443 */ eax |= 0x200000;
    /* c9448 */ /* test dl, dl */
    /* c944a */ if (((dl & dl) != 0)) ebx = eax;
    /* c944d */ esi = ebx;
    /* c944f */ esi >>= 0x16;
    /* c9452 */ esi &= 0x1;
    /* c9455 */ fn_bb3e0(a0, a1, a2, a3, a4, a5);
    /* c945a */ edx = eax;
    /* c945c */ eax = ebx;
    /* c945e */ eax &= 0xFF8FFFFF;
    /* c9463 */ eax |= 0x400000;
    /* c9468 */ /* test dl, dl */
    /* c946a */ if (((dl & dl) != 0)) ebx = eax;
    /* c946d */ /* test ebp, 0x1800000 */
    /* c9473 */ if (((ebp & 0x1800000) != 0)) goto L_c94c8;
    /* c9475 */ fn_bc330(a0, a1, a2, a3, a4, a5);

    L_c947a:
    /* c947a */ esi = ebx;
    /* c947c */ rdi = (u64)&str_ef8dc; /* "0..255" */
    /* c9483 */ esi >>= 0x17;
    /* c9486 */ esi &= 0x1;
    /* c9489 */ fn_bb3e0(a0, a1, a2, a3, a4, a5);
    /* c948e */ rdi = (u64)&str_ef8e3; /* "0.00..1.00" */
    /* c9495 */ edx = eax;
    /* c9497 */ eax = ebx;
    /* c9499 */ eax &= 0xFE7FFFFF;
    /* c949e */ eax |= 0x800000;
    /* c94a3 */ /* test dl, dl */
    /* c94a5 */ if (((dl & dl) != 0)) ebx = eax;
    /* c94a8 */ esi = ebx;
    /* c94aa */ esi >>= 0x18;
    /* c94ad */ esi &= 0x1;
    /* c94b0 */ fn_bb3e0(a0, a1, a2, a3, a4, a5);
    /* c94b5 */ edx = eax;
    /* c94b7 */ eax = ebx;
    /* c94b9 */ eax &= 0xFE7FFFFF;
    /* c94be */ eax |= 0x1000000;
    /* c94c3 */ /* test dl, dl */
    /* c94c5 */ if (((dl & dl) != 0)) ebx = eax;

    L_c94c8:
    /* c94c8 */ fn_bc330(a0, a1, a2, a3, a4, a5);

    L_c94cd:
    /* c94cd */ eax = 0xBF800000;
    /* c94d2 */ rsi = (u64)(rsp + 0x20);
    /* c94d7 */ rdi = (u64)&str_ef8ee; /* "Copy as.." */
    /* c94de */ *(u64*)(rsp + 0x20) = rax;
    /* c94e3 */ fn_b9f70(a0, a1, a2, a3, a4, a5);
    /* c94e8 */ /* test al, al */
    /* c94ea */ if (((al & al) == 0)) goto L_c94fa;
    /* c94ec */ esi ^= esi;
    /* c94ee */ rdi = (u64)&str_ef8f8; /* "Copy" */
    /* c94f5 */ fn_94550(a0, a1, a2, a3, a4, a5);

    L_c94fa:
    /* c94fa */ esi ^= esi;
    /* c94fc */ rdi = (u64)&str_ef8f8; /* "Copy" */
    /* c9503 */ fn_9db80(a0, a1, a2, a3, a4, a5);
    /* c9508 */ /* test al, al */
    /* c950a */ if (((al & al) == 0)) goto L_c96e2;
    /* c9510 */ xmm6 = *(f32*)(r12);
    /* c9516 */ xmm0 = xmm6;
    /* c9519 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c951e */ xmm5 = *(f32*)(g_efb50);
    /* c9526 */ xmm4 = *(f32*)(g_efb54);
    /* c952e */ xmm7 = *(f32*)(r12 + 0x4);
    /* c9535 */ /* asm: xmm0, xmm5 */
    /* c9539 */ /* asm: xmm0, xmm4 */
    /* c953d */ /* asm: eax, xmm0 */
    /* c9541 */ xmm0 = xmm7;
    /* c9544 */ *(u32*)(rsp + 0x8) = eax;
    /* c9548 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c954d */ xmm8 = *(f32*)(r12 + 0x8);
    /* c9554 */ /* asm: xmm0, xmm5 */
    /* c9558 */ /* asm: xmm0, xmm4 */
    /* c955c */ /* asm: r13d, xmm0 */
    /* c9561 */ xmm0 = xmm8;
    /* c9565 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c956a */ ebp &= 0x2;
    /* c956d */ /* asm: xmm0, xmm5 */
    /* c9571 */ *(u32*)(rsp + 0xC) = ebp;
    /* c9575 */ /* asm: xmm0, xmm4 */
    /* c9579 */ /* asm: r14d, xmm0 */
    /* c957e */ if (/* ne */ flags) goto L_c95a1;
    /* c9580 */ xmm3 = *(f32*)(r12 + 0xC);
    /* c9587 */ xmm0 = xmm3;
    /* c958a */ /* asm: xmm3, xmm3 */
    /* c958e */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c9593 */ /* asm: xmm0, xmm5 */
    /* c9597 */ /* asm: xmm0, xmm4 */
    /* c959b */ /* asm: ebp, xmm0 */
    /* c959f */ goto L_c95ae;

    L_c95a1:
    /* c95a1 */ xmm3 = *(f64*)(g_efc60);
    /* c95a9 */ ebp = 0xFF;

    L_c95ae:
    /* c95ae */ push(0x40);
    /* c95b0 */ pop(rsi);
    /* c95b1 */ rdx = (u64)&str_ef8fd; /* "(%.3ff, %.3ff, %.3ff, %.3ff)" */
    /* c95b8 */ al = 0x4;
    /* c95ba */ /* asm: xmm0, xmm6 */
    /* c95be */ /* asm: xmm2, xmm8 */
    /* c95c3 */ /* asm: xmm1, xmm7 */
    /* c95c7 */ rdi = (u64)(rsp + 0x20);
    /* c95cc */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* c95d1 */ edx ^= edx;
    /* c95d3 */ esi ^= esi;
    /* c95d5 */ rcx = (u64)(rsp + 0x18);
    /* c95da */ rdi = (u64)(rsp + 0x20);
    /* c95df */ *(u64*)(rsp + 0x18) &= 0x0;
    /* c95e5 */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c95ea */ /* test al, al */
    /* c95ec */ if (((al & al) == 0)) goto L_c95f8;
    /* c95ee */ rdi = (u64)(rsp + 0x20);
    /* c95f3 */ fn_88b30(a0, a1, a2, a3, a4, a5);

    L_c95f8:
    /* c95f8 */ push(rsi);
    /* c95f9 */ r8d = r13d;
    /* c95fc */ r9d = r14d;
    /* c95ff */ rdx = (u64)&str_ef91a; /* "(%d,%d,%d,%d)" */
    /* c9606 */ push(rbp);
    /* c9607 */ ecx = *(u32*)(rsp + 0x18);
    /* c960b */ eax ^= eax;
    /* c960d */ push(0x40);
    /* c960f */ pop(rsi);
    /* c9610 */ rdi = (u64)(rsp + 0x30);
    /* c9615 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* c961a */ rcx = (u64)(rsp + 0x28);
    /* c961f */ edx ^= edx;
    /* c9621 */ esi ^= esi;
    /* c9623 */ rdi = (u64)(rsp + 0x30);
    /* c9628 */ *(u64*)(rsp + 0x28) &= 0x0;
    /* c962e */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c9633 */ pop(rdi);
    /* c9634 */ pop(r8);
    /* c9636 */ /* test al, al */
    /* c9638 */ if (((al & al) == 0)) goto L_c9644;
    /* c963a */ rdi = (u64)(rsp + 0x20);
    /* c963f */ fn_88b30(a0, a1, a2, a3, a4, a5);

    L_c9644:
    /* c9644 */ ecx = *(u32*)(rsp + 0x8);
    /* c9648 */ push(0x40);
    /* c964a */ rdx = (u64)&str_ef928; /* "#%02X%02X%02X" */
    /* c9651 */ eax ^= eax;
    /* c9653 */ pop(rsi);
    /* c9654 */ r9d = r14d;
    /* c9657 */ r8d = r13d;
    /* c965a */ rdi = (u64)(rsp + 0x20);
    /* c965f */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* c9664 */ edx ^= edx;
    /* c9666 */ esi ^= esi;
    /* c9668 */ rcx = (u64)(rsp + 0x18);
    /* c966d */ rdi = (u64)(rsp + 0x20);
    /* c9672 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* c9678 */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c967d */ /* test al, al */
    /* c967f */ if (((al & al) == 0)) goto L_c968b;
    /* c9681 */ rdi = (u64)(rsp + 0x20);
    /* c9686 */ fn_88b30(a0, a1, a2, a3, a4, a5);

    L_c968b:
    /* c968b */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* c9690 */ if ((*(u32*)(rsp + 0xC) != 0x0)) goto L_c96dd;
    /* c9692 */ push(rax);
    /* c9693 */ r9d = r14d;
    /* c9696 */ r8d = r13d;
    /* c9699 */ rdx = (u64)&str_ef936; /* "#%02X%02X%02X%02X" */
    /* c96a0 */ push(rbp);
    /* c96a1 */ ecx = *(u32*)(rsp + 0x18);
    /* c96a5 */ eax ^= eax;
    /* c96a7 */ push(0x40);
    /* c96a9 */ pop(rsi);
    /* c96aa */ rdi = (u64)(rsp + 0x30);
    /* c96af */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* c96b4 */ rcx = (u64)(rsp + 0x28);
    /* c96b9 */ edx ^= edx;
    /* c96bb */ esi ^= esi;
    /* c96bd */ rdi = (u64)(rsp + 0x30);
    /* c96c2 */ *(u64*)(rsp + 0x28) &= 0x0;
    /* c96c8 */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* c96cd */ pop(rdx);
    /* c96ce */ pop(rcx);
    /* c96cf */ /* test al, al */
    /* c96d1 */ if (((al & al) == 0)) goto L_c96dd;
    /* c96d3 */ rdi = (u64)(rsp + 0x20);
    /* c96d8 */ fn_88b30(a0, a1, a2, a3, a4, a5);

    L_c96dd:
    /* c96dd */ fn_96270(a0, a1, a2, a3, a4, a5);

    L_c96e2:
    /* c96e2 */ *(u32*)(r15 + 0x2474) = ebx;
    /* c96e9 */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c96ee */ rsp += 0x68;
    /* c96f2 */ pop(rbx);
    /* c96f3 */ pop(rbp);
    /* c96f4 */ pop(r12);
    /* c96f6 */ pop(r13);
    /* c96f8 */ pop(r14);
    /* c96fa */ pop(r15);
    /* c96fc */ return fn_96270(a0, a1, a2, a3, a4, a5); /* tail */

    L_c9701:
    /* c9701 */ /* test ebp, 0x1800000 */
    /* c9707 */ if (((ebp & 0x1800000) != 0)) goto L_c94cd;
    /* c970d */ goto L_c947a;

    L_c9712:
    /* c9712 */ rsp += 0x68;
    /* c9716 */ pop(rbx);
    /* c9717 */ pop(rbp);
    /* c9718 */ pop(r12);
    /* c971a */ pop(r13);
    /* c971c */ pop(r14);
    /* c971e */ pop(r15);
    /* c9720 */ return rax;
}
