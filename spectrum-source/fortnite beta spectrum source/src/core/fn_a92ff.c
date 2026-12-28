// fn_a92ff
// address 0xa92ff  size 0x3f4  instructions 252
// callers: (none)
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e9390 (width 16)
// global g_e93f8 (width 4)
// global g_e93fc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a92ff(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a92ff */ rsp -= 0x68;
    /* a9303 */ rax = *(u64*)(rdi + 0x38);
    /* a9307 */ rdi = (u64)(rsp + 0x30);
    /* a930c */ xmm6 = *(f32*)(rax);
    /* a9310 */ xmm5 = *(f32*)(rax + 0x4);
    /* a9315 */ eax ^= eax;
    /* a9317 */ *(f32*)(rsp + 0xC) = xmm6;
    /* a931d */ *(f32*)(rsp + 0x8) = xmm5;
    /* a9323 */ push(0xC);
    /* a9325 */ pop(rcx);
    /* a9326 */ /* asm: dword ptr [rdi], eax */
    /* a9328 */ /* test *(u8*)(rbx + 0x30), 0x4 */
    /* a932c */ if (((*(u8*)(rbx + 0x30) & 0x4) == 0)) goto L_a9627;
    /* a9332 */ eax = r13d;
    /* a9335 */ xmm6 = *(f32*)(rbx + 0xC8);
    /* a933d */ rdi = rbx;
    /* a9340 */ eax &= 0xFFFFFF;
    /* a9345 */ *(u32*)(rsp + 0x1C) = eax;
    /* a9349 */ eax = (u64)(rdx rdx);
    /* a934c */ *(u32*)(rsp + 0x18) = eax;
    /* a9350 */ /* asm: eax, edx, 6 */
    /* a9353 */ edx = *(u32*)(rsp + 0x18);
    /* a9357 */ *(f32*)(rsp + 0x10) = xmm6;
    /* a935d */ esi += eax;
    /* a935f */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a9364 */ rax = *(u64*)(rbx + 0x38);
    /* a9368 */ esi = r15d;
    /* a936b */ r14d = *(u32*)(rbx + 0x34);
    /* a936f */ rdi = (u64)(rax + 0x40);
    /* a9373 */ fn_a5050(a0, a1, a2, a3, a4, a5);
    /* a9378 */ rax = *(u64*)(rbx + 0x38);
    /* a937c */ edx = ebp;
    /* a937e */ rsi = r12;
    /* a9381 */ rdi = (u64)(rsp + 0x30);
    /* a9386 */ *(u32*)(rsp + 0x30) &= 0x0;
    /* a938b */ rcx = *(u64*)(rax + 0x48);
    /* a938f */ fn_a30f0(a0, a1, a2, a3, a4, a5);
    /* a9394 */ edx = *(u32*)(rsp + 0x30);

    L_a9398:
    /* a9398 */ /* test edx, edx */
    /* a939a */ if (((edx & edx) /* le */)) goto L_a93e5;
    /* a939c */ rsi = (u64)(rsp + 0x24);
    /* a93a1 */ rdi = (u64)(rsp + 0x30);
    /* a93a6 */ *(u32*)(rsp + 0x30) = edx;
    /* a93aa */ fn_a3210(a0, a1, a2, a3, a4, a5);
    /* a93af */ ecx = *(u32*)(rsp + 0x24);
    /* a93b3 */ rax = *(u64*)(rbx + 0x48);
    /* a93b7 */ edx = *(u32*)(rsp + 0x30);
    /* a93bb */ ecx = (u64)(r14 rcx * 2);
    /* a93bf */ rax += 0x6;
    /* a93c3 */ *(u16*)(rax - 0x6) = cx;
    /* a93c7 */ ecx = *(u32*)(rsp + 0x28);
    /* a93cb */ ecx = (u64)(r14 rcx * 2);
    /* a93cf */ *(u16*)(rax - 0x4) = cx;
    /* a93d3 */ ecx = *(u32*)(rsp + 0x2C);
    /* a93d7 */ ecx = (u64)(r14 rcx * 2);
    /* a93db */ *(u16*)(rax - 0x2) = cx;
    /* a93df */ *(u64*)(rbx + 0x48) = rax;
    /* a93e3 */ goto L_a9398;

    L_a93e5:
    /* a93e5 */ rax = *(u64*)(rbx + 0x38);
    /* a93e9 */ esi = ebp;
    /* a93eb */ rdi = (u64)(rax + 0x40);
    /* a93ef */ fn_a5050(a0, a1, a2, a3, a4, a5);
    /* a93f4 */ rax = *(u64*)(rbx + 0x38);
    /* a93f8 */ r11d = (u64)(rbp - 0x1);
    /* a93fc */ edx ^= edx;
    /* a93fe */ ecx = r11d;
    /* a9401 */ xmm3 = 0;
    /* a9404 */ rdi = *(u64*)(rax + 0x48);

    L_a9408:
    /* a9408 */ eax = ecx;
    /* a940a */ xmm1 = *(f32*)(r12 rdx * 8);
    /* a9410 */ xmm2 = *(f32*)(r12 rdx * 8 + 0x4);
    /* a9417 */ ecx = edx;
    /* a9419 */ rax <<= 0x3;
    /* a941d */ rsi = (u64)(r12 rax);
    /* a9421 */ /* asm: xmm1, dword ptr [rsi] */
    /* a9425 */ /* asm: xmm2, dword ptr [rsi + 4] */
    /* a942a */ xmm0 = xmm1;
    /* a942d */ xmm4 = xmm2;
    /* a9430 */ /* asm: xmm0, xmm1 */
    /* a9434 */ /* asm: xmm4, xmm2 */
    /* a9438 */ /* asm: xmm0, xmm4 */
    /* a943c */ /* asm: xmm0, xmm3 */
    /* a943f */ if (/* be */ flags) goto L_a9455;
    /* a9441 */ esi = xmm0;
    /* a9445 */ xmm0 = esi;
    /* a9449 */ /* asm: xmm0, xmm0 */
    /* a944d */ /* asm: xmm1, xmm0 */
    /* a9451 */ /* asm: xmm2, xmm0 */

    L_a9455:
    /* a9455 */ /* asm: xmm1, xmmword ptr [rip + 0x3ff34] */
    /* a945c */ rdx++;
    /* a945f */ *(f32*)(rdi rax) = xmm2;
    /* a9464 */ *(f32*)(rdi rax + 0x4) = xmm1;
    /* a946a */ /* cmp ebp, edx */
    /* a946c */ if (((s32)ebp > (s32)edx)) goto L_a9408;
    /* a946e */ xmm4 = *(f32*)(rsp + 0x10);
    /* a9474 */ rax = *(u64*)(rbx + 0x40);
    /* a9478 */ r9d = (u64)(r14 + 0x1);
    /* a947c */ edx ^= edx;
    /* a947e */ xmm3 = *(f32*)(g_e9388);
    /* a9486 */ r8 = *(u64*)(rbx + 0x48);
    /* a948a */ *(u64*)(rsp + 0x10) = rax;
    /* a948f */ xmm5 = *(f32*)(g_e93fc);
    /* a9497 */ /* asm: xmm4, xmm3 */
    /* a949b */ rsi = r8;

    L_a949e:
    /* a949e */ r10d = r11d;
    /* a94a1 */ r11d = edx;
    /* a94a4 */ xmm1 = *(f32*)(rdi r10 * 8);
    /* a94aa */ xmm0 = *(f32*)(rdi r10 * 8 + 0x4);
    /* a94b1 */ rcx = r10;
    /* a94b4 */ /* asm: xmm1, dword ptr [rdi + rdx*8] */
    /* a94b9 */ /* asm: xmm0, dword ptr [rdi + rdx*8 + 4] */
    /* a94bf */ /* asm: xmm1, xmm3 */
    /* a94c3 */ /* asm: xmm0, xmm3 */
    /* a94c7 */ xmm2 = xmm1;
    /* a94ca */ /* asm: xmm2, xmm1 */
    /* a94ce */ xmm7 = xmm0;
    /* a94d1 */ /* asm: xmm7, xmm0 */
    /* a94d5 */ /* asm: xmm2, xmm7 */
    /* a94d9 */ /* asm: xmm2, dword ptr [rip + 0x3ff18] */
    /* a94e0 */ if (/* be */ flags) goto L_a950d;
    /* a94e2 */ xmm7 = *(f32*)(g_e9384);
    /* a94ea */ xmm8 = xmm5;
    /* a94ee */ /* asm: xmm7, xmm2 */
    /* a94f2 */ xmm2 = xmm5;
    /* a94f5 */ /* asm: xmm2, xmm7 */
    /* a94fa */ /* asm: xmm8, xmm2 */
    /* a94fe */ /* asm: xmm2, xmm7 */
    /* a9501 */ /* asm: xmm2, xmm8 */
    /* a9505 */ /* asm: xmm1, xmm2 */
    /* a9509 */ /* asm: xmm0, xmm2 */

    L_a950d:
    /* a950d */ /* asm: xmm1, xmm4 */
    /* a9511 */ xmm2 = *(f32*)(r12 rdx * 8);
    /* a9517 */ ecx += ecx;
    /* a9519 */ r15d = (u64)(r14 rdx * 2);
    /* a951d */ /* asm: xmm0, xmm4 */
    /* a9521 */ xmm7 = *(f32*)(rsp + 0xC);
    /* a9527 */ rsi += 0xC;
    /* a952b */ rax += 0x28;
    /* a952f */ r10d = *(u32*)(rsp + 0x1C);
    /* a9534 */ /* asm: xmm2, xmm1 */
    /* a9538 */ *(f32*)(rax - 0x28) = xmm2;
    /* a953d */ xmm2 = *(f32*)(r12 rdx * 8 + 0x4);
    /* a9544 */ *(f32*)(rax - 0x20) = xmm7;
    /* a9549 */ xmm7 = *(f32*)(rsp + 0x8);
    /* a954f */ /* asm: xmm2, xmm0 */
    /* a9553 */ *(u32*)(rax - 0x18) = r13d;
    /* a9557 */ *(f32*)(rax - 0x1C) = xmm7;
    /* a955c */ xmm7 = *(f32*)(rsp + 0xC);
    /* a9562 */ *(f32*)(rax - 0x24) = xmm2;
    /* a9567 */ /* asm: xmm1, dword ptr [r12 + rdx*8] */
    /* a956d */ *(f32*)(rax - 0x14) = xmm1;
    /* a9572 */ /* asm: xmm0, dword ptr [r12 + rdx*8 + 4] */
    /* a9579 */ rdx++;
    /* a957c */ *(f32*)(rax - 0xC) = xmm7;
    /* a9581 */ xmm7 = *(f32*)(rsp + 0x8);
    /* a9587 */ *(u32*)(rax - 0x4) = r10d;
    /* a958b */ r10d = (u64)(rcx r14);
    /* a958f */ ecx = (u64)(rcx r14 + 0x1);
    /* a9594 */ *(f32*)(rax - 0x10) = xmm0;
    /* a9599 */ *(f32*)(rax - 0x8) = xmm7;
    /* a959e */ *(u16*)(rsi - 0x4) = r9w;
    /* a95a3 */ r9d += 0x2;
    /* a95a7 */ *(u16*)(rsi - 0xC) = r15w;
    /* a95ac */ *(u16*)(rsi - 0xA) = r10w;
    /* a95b1 */ *(u16*)(rsi - 0x8) = cx;
    /* a95b5 */ *(u16*)(rsi - 0x6) = cx;
    /* a95b9 */ *(u16*)(rsi - 0x2) = r15w;
    /* a95be */ /* cmp ebp, edx */
    /* a95c0 */ if (((s32)ebp > (s32)edx)) goto L_a949e;
    /* a95c6 */ edx = (u64)(rbp - 0x1);
    /* a95c9 */ r9 = *(u64*)(rsp + 0x10);
    /* a95ce */ /* asm: rsi, rdx, 0xc */
    /* a95d2 */ rbp = rdx;
    /* a95d5 */ /* asm: rdx, rdx, 0x28 */
    /* a95d9 */ ebp += ebp;
    /* a95db */ edi = (u64)(rbp r14);
    /* a95e0 */ ebp = (u64)(rbp r14 + 0x1);
    /* a95e5 */ rax = (u64)(r8 rsi + 0xC);
    /* a95ea */ rdx = (u64)(r9 rdx + 0x28);
    /* a95ef */ *(u64*)(rbx + 0x40) = rdx;
    /* a95f3 */ *(u16*)(r8 rsi) = di;
    /* a95f8 */ *(u16*)(rsi r8 + 0x2) = r10w;
    /* a95fe */ *(u16*)(rsi r8 + 0x4) = cx;
    /* a9604 */ *(u16*)(rsi r8 + 0x6) = cx;
    /* a960a */ *(u16*)(rsi r8 + 0x8) = bp;
    /* a9610 */ *(u16*)(rsi r8 + 0xA) = di;
    /* a9616 */ *(u64*)(rbx + 0x48) = rax;
    /* a961a */ eax = (u16)*(u16*)(rsp + 0x18);
    /* a961f */ *(u32*)(rbx + 0x34) += eax;
    /* a9622 */ goto L_ext_a96f3;

    L_a9627:
    /* a9627 */ rdi = rbx;
    /* a962a */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a962f */ rcx = *(u64*)(rbx + 0x40);
    /* a9633 */ edx ^= edx;
    /* a9635 */ rax = rcx;

    L_a9638:
    /* a9638 */ rsi = *(u64*)(r12 rdx * 8);
    /* a963c */ rdx++;
    /* a963f */ *(u32*)(rax + 0x10) = r13d;
    /* a9643 */ rax += 0x14;
    /* a9647 */ xmm5 = *(f32*)(rsp + 0xC);
    /* a964d */ xmm3 = *(f32*)(rsp + 0x8);
    /* a9653 */ *(u64*)(rax - 0x14) = rsi;
    /* a9657 */ *(f32*)(rax - 0xC) = xmm5;
    /* a965c */ *(f32*)(rax - 0x8) = xmm3;
    /* a9661 */ /* cmp ebp, edx */
    /* a9663 */ if (((s32)ebp > (s32)edx)) goto L_a9638;
    /* a9665 */ eax = (u64)(rbp - 0x1);
    /* a9668 */ esi = r15d;
    /* a966b */ /* asm: rax, rax, 0x14 */
    /* a966f */ rax = (u64)(rcx rax + 0x14);
    /* a9674 */ *(u64*)(rbx + 0x40) = rax;
    /* a9678 */ rax = *(u64*)(rbx + 0x38);
    /* a967c */ rdi = (u64)(rax + 0x40);
    /* a9680 */ fn_a5050(a0, a1, a2, a3, a4, a5);
    /* a9685 */ rax = *(u64*)(rbx + 0x38);
    /* a9689 */ edx = ebp;
    /* a968b */ rsi = r12;
    /* a968e */ rdi = (u64)(rsp + 0x30);
    /* a9693 */ *(u32*)(rsp + 0x30) &= 0x0;
    /* a9698 */ rcx = *(u64*)(rax + 0x48);
    /* a969c */ fn_a30f0(a0, a1, a2, a3, a4, a5);
    /* a96a1 */ ecx = *(u32*)(rsp + 0x30);

    L_a96a5:
    /* a96a5 */ /* test ecx, ecx */
    /* a96a7 */ if (((ecx & ecx) /* le */)) goto L_a96ed;
    /* a96a9 */ rsi = (u64)(rsp + 0x24);
    /* a96ae */ rdi = (u64)(rsp + 0x30);
    /* a96b3 */ *(u32*)(rsp + 0x30) = ecx;
    /* a96b7 */ fn_a3210(a0, a1, a2, a3, a4, a5);
    /* a96bc */ edx = *(u32*)(rbx + 0x34);
    /* a96bf */ rax = *(u64*)(rbx + 0x48);
    /* a96c3 */ ecx = *(u32*)(rsp + 0x30);
    /* a96c7 */ esi = edx;
    /* a96c9 */ esi += *(u32*)(rsp + 0x24);
    /* a96cd */ rax += 0x6;
    /* a96d1 */ *(u16*)(rax - 0x6) = si;
    /* a96d5 */ esi = edx;
    /* a96d7 */ edx += *(u32*)(rsp + 0x2C);
    /* a96db */ esi += *(u32*)(rsp + 0x28);
    /* a96df */ *(u16*)(rax - 0x2) = dx;
    /* a96e3 */ *(u16*)(rax - 0x4) = si;
    /* a96e7 */ *(u64*)(rbx + 0x48) = rax;
    /* a96eb */ goto L_a96a5;

    L_a96ed:
    /* a96ed */ ebp = (u16)bp;
    /* a96f0 */ *(u32*)(rbx + 0x34) += ebp;
    /* a96f3 */ rsp += 0x68;
    /* a96f7 */ pop(rbx);
    /* a96f8 */ pop(rbp);
    /* a96f9 */ pop(r12);
    /* a96fb */ pop(r13);
    /* a96fd */ pop(r14);
    /* a96ff */ pop(r15);
    /* a9701 */ return rax;
}
