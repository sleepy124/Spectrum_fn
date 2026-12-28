// fn_145e0
// address 0x145e0  size 0x1e2  instructions 121
// callers: fn_14570
// calls:   fn_14400, fn_14490, fn_144f0, fn_147d0, fn_15a90, fn_15bb0, fn_15c80, fn_15ca0, fn_15cb0, fn_15cc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_145e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 145e0 */ push(rbp);
    /* 145e1 */ rbp = rsp;
    /* 145e4 */ rsp -= 0x40;
    /* 145e8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 145ec */ *(u64*)(rbp - 0x18) = rsi;
    /* 145f0 */ *(u64*)(rbp - 0x20) = rdx;
    /* 145f4 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 145f9 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_14602;
    /* 145fb */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 14600 */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_1460f;

    L_14602:
    /* 14602 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 1460a */ goto L_ext_147c2;

    L_1460f:
    /* 1460f */ rdi = *(u64*)(rbp - 0x10);
    /* 14613 */ rsi = *(u64*)(rbp - 0x18);
    /* 14617 */ edx = 0x5;
    /* 1461c */ fn_14400(a0, a1, a2, a3, a4, a5);
    /* 14621 */ *(u64*)(rbp - 0x28) = rax;
    /* 14625 */ /* cmp *(u64*)(rbp - 0x28), 0x5 */
    /* 1462a */ if (((u64)*(u64*)(rbp - 0x28) >= (u64)0x5)) goto L_14639;
    /* 1462c */ *(u64*)(rbp - 0x8) = 0x0;
    /* 14634 */ goto L_ext_147c2;

    L_14639:
    /* 14639 */ rdi = *(u64*)(rbp - 0x18);
    /* 1463d */ rsi = *(u64*)(rbp - 0x10);
    /* 14641 */ rsi += 0x3E;
    /* 14645 */ edx = 0x1;
    /* 1464a */ fn_15c80(a0, a1, a2, a3, a4, a5);
    /* 1464f */ /* cmp eax, 0x0 */
    /* 14652 */ if ((eax != 0x0)) goto L_14692;
    /* 14654 */ /* cmp *(u64*)(rbp - 0x28), 0x5 */
    /* 14659 */ if ((*(u64*)(rbp - 0x28) != 0x5)) goto L_14692;
    /* 1465b */ rax = *(u64*)(rbp - 0x18);
    /* 1465f */ eax = *(u32*)(rax + 0x1);
    /* 14662 */ *(u32*)(rbp - 0x2C) = eax;
    /* 14665 */ rax = *(u64*)(rbp - 0x10);
    /* 14669 */ *(u32*)(rax) = 0x0;
    /* 1466f */ rdi = *(u64*)(rbp - 0x10);
    /* 14673 */ eax = *(u32*)(rbp - 0x2C);
    /* 14676 */ esi = eax;
    /* 14678 */ rsi += *(u64*)(rbp - 0x18);
    /* 1467c */ rsi += 0x5;
    /* 14680 */ rdx = *(u64*)(rbp - 0x20);
    /* 14684 */ fn_147d0(a0, a1, a2, a3, a4, a5);
    /* 14689 */ *(u64*)(rbp - 0x8) = rax;
    /* 1468d */ goto L_ext_147c2;

    L_14692:
    /* 14692 */ edi = 0xE;
    /* 14697 */ fn_15ca0(a0, a1, a2, a3, a4, a5);
    /* 1469c */ rcx = rax;
    /* 1469f */ rax = *(u64*)(rbp - 0x10);
    /* 146a3 */ *(u64*)(rax + 0x20) = rcx;
    /* 146a7 */ rax = *(u64*)(rbp - 0x10);
    /* 146ab */ /* cmp *(u64*)(rax + 0x20), 0x0 */
    /* 146b0 */ if ((*(u64*)(rax + 0x20) != 0x0)) goto L_146bf;
    /* 146b2 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 146ba */ goto L_ext_147c2;

    L_146bf:
    /* 146bf */ rdi = *(u64*)(rbp - 0x10);
    /* 146c3 */ rax = *(u64*)(rbp - 0x10);
    /* 146c7 */ rsi = *(u64*)(rax + 0x20);
    /* 146cb */ rdx = *(u64*)(rbp - 0x20);
    /* 146cf */ fn_14490(a0, a1, a2, a3, a4, a5);
    /* 146d4 */ rcx = *(u64*)(rbp - 0x18);
    /* 146d8 */ rax = *(u64*)(rbp - 0x10);
    /* 146dc */ *(u64*)(rax + 0x18) = rcx;
    /* 146e0 */ rcx = *(u64*)(rbp - 0x20);
    /* 146e4 */ rax = *(u64*)(rbp - 0x10);
    /* 146e8 */ *(u64*)(rax + 0x28) = rcx;
    /* 146ec */ rdi = *(u64*)(rbp - 0x18);
    /* 146f0 */ rsi = *(u64*)(rbp - 0x28);
    /* 146f4 */ edx = 0x7;
    /* 146f9 */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 146fe */ rcx = *(u64*)(rbp - 0x28);
    /* 14702 */ rcx += 0xE;
    /* 14706 */ rax = *(u64*)(rbp - 0x10);
    /* 1470a */ *(u64*)(rax + 0x10) = rcx;
    /* 1470e */ rax = *(u64*)(rbp - 0x10);
    /* 14712 */ rsi = *(u64*)(rax + 0x10);
    /* 14716 */ rax = *(u64*)(rbp - 0x10);
    /* 1471a */ rax += 0x8;
    /* 1471e */ ecx ^= ecx;
    /* 14720 */ r9d = ecx;
    /* 14723 */ edx = 0x7;
    /* 14728 */ ecx = 0x1002;
    /* 1472d */ r8d = 0xFFFFFFFF;
    /* 14733 */ rdi = r9;
    /* 14736 */ *(u64*)(rsp) = rax;
    /* 1473a */ fn_15cc0(a0, a1, a2, a3, a4, a5);
    /* 1473f */ *(u32*)(rbp - 0x30) = eax;
    /* 14742 */ /* cmp *(u32*)(rbp - 0x30), 0x0 */
    /* 14746 */ if (((s32)*(u32*)(rbp - 0x30) < (s32)0x0)) goto L_14753;
    /* 14748 */ rax = *(u64*)(rbp - 0x10);
    /* 1474c */ /* cmp *(u64*)(rax + 0x8), 0x0 */
    /* 14751 */ if ((*(u64*)(rax + 0x8) != 0x0)) goto L_1475d;

    L_14753:
    /* 14753 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 1475b */ goto L_ext_147c2;

    L_1475d:
    /* 1475d */ rax = *(u64*)(rbp - 0x10);
    /* 14761 */ rdi = *(u64*)(rax + 0x8);
    /* 14765 */ rsi = *(u64*)(rbp - 0x18);
    /* 14769 */ rdx = *(u64*)(rbp - 0x28);
    /* 1476d */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 14772 */ rdi = *(u64*)(rbp - 0x10);
    /* 14776 */ rax = *(u64*)(rbp - 0x10);
    /* 1477a */ rsi = *(u64*)(rax + 0x8);
    /* 1477e */ rsi += *(u64*)(rbp - 0x28);
    /* 14782 */ rdx = *(u64*)(rbp - 0x18);
    /* 14786 */ rdx += *(u64*)(rbp - 0x28);
    /* 1478a */ fn_14490(a0, a1, a2, a3, a4, a5);
    /* 1478f */ rdi = *(u64*)(rbp - 0x18);
    /* 14793 */ rdx = *(u64*)(rbp - 0x28);
    /* 14797 */ esi = 0x90;
    /* 1479c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 147a1 */ rdi = *(u64*)(rbp - 0x10);
    /* 147a5 */ rsi = *(u64*)(rbp - 0x18);
    /* 147a9 */ rax = *(u64*)(rbp - 0x10);
    /* 147ad */ rdx = *(u64*)(rax + 0x20);
    /* 147b1 */ fn_144f0(a0, a1, a2, a3, a4, a5);
    /* 147b6 */ rax = *(u64*)(rbp - 0x10);
    /* 147ba */ rax = *(u64*)(rax + 0x8);
    /* 147be */ *(u64*)(rbp - 0x8) = rax;
    /* 147c2 */ rax = *(u64*)(rbp - 0x8);
    /* 147c6 */ rsp += 0x40;
    /* 147ca */ pop(rbp);
    /* 147cb */ return rax;
}
