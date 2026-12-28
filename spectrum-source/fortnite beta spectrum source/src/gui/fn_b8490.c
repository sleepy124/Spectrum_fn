// fn_b8490
// address 0xb8490  size 0xac  instructions 65
// callers: fn_c3dc0
// calls:   fn_b82d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8490(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8490 */ push(r12);
    /* b8492 */ /* cmp edx, r8d */
    /* b8495 */ r9d = r8d;
    /* b8498 */ push(rbp);
    /* b8499 */ if (/* le */ flags) r9d = edx;
    /* b849d */ eax ^= eax;
    /* b849f */ push(rbx);

    L_b84a0:
    /* b84a0 */ /* cmp r9d, eax */
    /* b84a3 */ if (((s32)r9d <= (s32)eax)) goto L_b84b2;
    /* b84a5 */ bl = *(u8*)(rcx rax);
    /* b84a8 */ /* cmp *(u8*)(rsi rax), bl */
    /* b84ab */ if ((*(u8*)(rsi rax) != bl)) goto L_b84b2;
    /* b84ad */ rax++;
    /* b84b0 */ goto L_b84a0;

    L_b84b2:
    /* b84b2 */ r12d = eax;
    /* b84b5 */ /* cmp edx, eax */
    /* b84b7 */ if ((edx != eax)) goto L_b84be;
    /* b84b9 */ /* cmp r8d, eax */
    /* b84bc */ if ((r8d == eax)) goto L_b8537;

    L_b84be:
    /* b84be */ r10 = (s32)edx;
    /* b84c1 */ r9 = (s32)r8d;
    /* b84c4 */ eax ^= eax;
    /* b84c6 */ r10 += rsi;
    /* b84c9 */ r9 += rcx;

    L_b84cc:
    /* b84cc */ ecx = (u64)(r8 rax - 0x1);
    /* b84d1 */ ebx = (u64)(rdx rax - 0x1);
    /* b84d5 */ /* cmp ebx, ecx */
    /* b84d7 */ r11d = ecx;
    /* b84da */ if (/* le */ flags) r11d = ebx;
    /* b84de */ /* cmp r12d, r11d */
    /* b84e1 */ if (((s32)r12d > (s32)r11d)) goto L_b84f1;
    /* b84e3 */ r11b = *(u8*)(r10 rax - 0x1);
    /* b84e8 */ rax--;
    /* b84eb */ /* cmp r11b, *(u8*)(r9 rax) */
    /* b84ef */ if ((r11b == *(u8*)(r9 rax))) goto L_b84cc;

    L_b84f1:
    /* b84f1 */ ecx -= r12d;
    /* b84f4 */ ebx -= r12d;
    /* b84f7 */ ecx++;
    /* b84f9 */ ebx++;
    /* b84fb */ /* test ecx, ecx */
    /* b84fd */ if (((ecx & ecx) /* g */)) goto L_b8503;
    /* b84ff */ /* test ebx, ebx */
    /* b8501 */ if (((ebx & ebx) /* le */)) goto L_b8537;

    L_b8503:
    /* b8503 */ rdi = *(u64*)(rdi + 0x8);
    /* b8507 */ edx = ebx;
    /* b8509 */ rbp = rsi;
    /* b850c */ esi = r12d;
    /* b850f */ rdi += 0x20;
    /* b8513 */ fn_b82d0(a0, a1, a2, a3, a4, a5);
    /* b8518 */ edx ^= edx;
    /* b851a */ /* asm: rcx, rax */
    /* b851c */ /* test rcx, rcx */
    /* b851f */ if (((rcx & rcx) == 0)) goto L_b8537;
    /* b8521 */ eax = r12d;
    /* b8524 */ rbp += rax;

    L_b8527:
    /* b8527 */ /* cmp ebx, edx */
    /* b8529 */ if (((s32)ebx <= (s32)edx)) goto L_b8537;
    /* b852b */ al = *(u8*)(rbp rdx);
    /* b852f */ *(u8*)(rcx rdx) = al;
    /* b8532 */ rdx++;
    /* b8535 */ goto L_b8527;

    L_b8537:
    /* b8537 */ pop(rbx);
    /* b8538 */ pop(rbp);
    /* b8539 */ pop(r12);
    /* b853b */ return rax;
}
