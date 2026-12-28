// fn_d8450
// address 0xd8450  size 0x145  instructions 116
// callers: fn_6ca98, fn_6e068, fn_df920_advanced_tabs
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8450(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8450 */ r8 = rdi;
    /* d8453 */ rdi = rsi;
    /* d8456 */ /* test r8, r8 */
    /* d8459 */ if (((r8 & r8) == 0)) goto L_d8478;
    /* d845b */ r9 = *(u64*)(r8);
    /* d845e */ /* test r9, r9 */
    /* d8461 */ if (((r9 & r9) == 0)) goto L_d8478;
    /* d8463 */ eax = *(u32*)(r8 + 0x8);
    /* d8467 */ edx = (u64)(rax - 0x1);
    /* d846a */ /* cmp edx, 0xFF */
    /* d8470 */ if (((u32)edx > (u32)0xFF)) goto L_d8478;
    /* d8472 */ /* cmp eax, *(u32*)(r8 + 0xC) */
    /* d8476 */ if (((s32)eax <= (s32)*(u32*)(r8 + 0xC))) goto L_d847e;

    L_d8478:
    /* d8478 */ *(u8*)(rdi) = 0x0;
    /* d847b */ eax ^= eax;
    /* d847d */ return rax;

    L_d847e:
    /* d847e */ push(r14);
    /* d8480 */ r10d ^= r10d;
    /* d8483 */ eax ^= eax;
    /* d8485 */ push(r13);
    /* d8487 */ push(r12);
    /* d8489 */ push(rbp);
    /* d848a */ push(rbx);

    L_d848b:
    /* d848b */ ebx = *(u32*)(r8 + 0x8);
    /* d848f */ rsi = (s32)eax;
    /* d8492 */ rsi += rdi;
    /* d8495 */ r13d = (u64)(rbx - 0x1);
    /* d8499 */ /* cmp r13d, r10d */
    /* d849c */ if (((s32)r13d <= (s32)r10d)) goto L_d8589;
    /* d84a2 */ rbp = (s32)r10d;
    /* d84a5 */ rbp += rbp;
    /* d84a8 */ cx = *(u16*)(r9 rbp);
    /* d84ad */ /* test cx, cx */
    /* d84b0 */ if (((cx & cx) == 0)) goto L_d8589;
    /* d84b6 */ /* cmp eax, 0x3F9 */
    /* d84bb */ if (((s32)eax > (s32)0x3F9)) goto L_d8589;
    /* d84c1 */ edx = (u16)cx;
    /* d84c4 */ r11d = (u64)(rax + 0x1);
    /* d84c8 */ rbx = (s32)r11d;
    /* d84cb */ r14d = (u64)(rdx - 0xD800);
    /* d84d2 */ rbx += rdi;
    /* d84d5 */ /* cmp r14d, 0x3FF */
    /* d84dc */ if (((u32)r14d > (u32)0x3FF)) goto L_d8551;
    /* d84de */ r12d = (u64)(r10 + 0x1);
    /* d84e2 */ /* cmp r13d, r12d */
    /* d84e5 */ if (((s32)r13d <= (s32)r12d)) goto L_ext_d8595; /* outside */
    /* d84eb */ r11d = (u16)*(u16*)(r9 rbp + 0x2);
    /* d84f1 */ ebp = (u64)(r11 + 0x2400);
    /* d84f8 */ /* cmp bp, 0x3FF */
    /* d84fd */ if (((u16)bp > (u16)0x3FF)) goto L_ext_d8595; /* outside */
    /* d8503 */ r14d <<= 0xA;
    /* d8507 */ r10d = r12d;
    /* d850a */ edx = (u64)(r14 r11 + 0x2400);
    /* d8512 */ r11d = (u64)(rax + 0x4);
    /* d8516 */ ecx = edx;
    /* d8518 */ ecx >>= 0x12;
    /* d851b */ ecx |= 0xFFFFFFF0;
    /* d851e */ *(u8*)(rsi) = cl;
    /* d8520 */ ecx = edx;
    /* d8522 */ esi = (u64)(rax + 0x2);
    /* d8525 */ eax += 0x3;
    /* d8528 */ ecx >>= 0xC;
    /* d852b */ rsi = (s32)esi;
    /* d852e */ rax = (s64)eax;
    /* d8530 */ ecx &= 0x3F;
    /* d8533 */ ecx |= 0xFFFFFF80;
    /* d8536 */ *(u8*)(rbx) = cl;
    /* d8538 */ ecx = edx;
    /* d853a */ edx &= 0x3F;
    /* d853d */ ecx >>= 0x6;
    /* d8540 */ edx |= 0xFFFFFF80;
    /* d8543 */ ecx &= 0x3F;
    /* d8546 */ ecx |= 0xFFFFFF80;
    /* d8549 */ *(u8*)(rdi rsi) = cl;
    /* d854c */ *(u8*)(rdi rax) = dl;
    /* d854f */ goto L_d857f;

    L_d8551:
    /* d8551 */ /* cmp edx, 0x7F */
    /* d8554 */ if (((u32)edx > (u32)0x7F)) goto L_d855a;
    /* d8556 */ *(u8*)(rsi) = cl;
    /* d8558 */ goto L_d857f;

    L_d855a:
    /* d855a */ ebp = ecx;
    /* d855c */ r12d = edx;
    /* d855f */ r11d = (u64)(rax + 0x2);
    /* d8563 */ ebp &= 0x3F;
    /* d8566 */ r12d >>= 0x6;
    /* d856a */ ebp |= 0xFFFFFF80;
    /* d856d */ /* cmp edx, 0x7FF */
    /* d8573 */ if (((u32)edx > (u32)0x7FF)) goto L_ext_d8595; /* outside */
    /* d8575 */ r12d |= 0xFFFFFFC0;
    /* d8579 */ *(u8*)(rsi) = r12b;
    /* d857c */ *(u8*)(rbx) = bpl;

    L_d857f:
    /* d857f */ r10d++;
    /* d8582 */ /* asm: r11d, eax */
    /* d8584 */ goto L_d848b;

    L_d8589:
    /* d8589 */ *(u8*)(rsi) = 0x0;
    /* d858c */ pop(rbx);
    /* d858d */ pop(rbp);
    /* d858e */ pop(r12);
    /* d8590 */ pop(r13);
    /* d8592 */ pop(r14);
    /* d8594 */ return rax;
    /* d8595 */ r11d = edx;
    /* d8598 */ edx >>= 0x6;
    /* d859b */ ecx &= 0x3F;
    /* d859e */ r11d >>= 0xC;
    /* d85a2 */ edx &= 0x3F;
    /* d85a5 */ ecx |= 0xFFFFFF80;
    /* d85a8 */ r11d |= 0xFFFFFFE0;
    /* d85ac */ edx |= 0xFFFFFF80;
    /* d85af */ *(u8*)(rsi) = r11b;
    /* d85b2 */ r11d = (u64)(rax + 0x3);
    /* d85b6 */ eax += 0x2;
    /* d85b9 */ rax = (s64)eax;
    /* d85bb */ *(u8*)(rbx) = dl;
    /* d85bd */ *(u8*)(rdi rax) = cl;
    /* d85c0 */ goto L_d857f;
}
