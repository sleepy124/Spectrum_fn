// fn_6d63e
// address 0x6d63e  size 0x117  instructions 84
// callers: fn_63810
// calls:   fn_6efe6, fn_6f1a7, fn_6f1f6, fn_6f2a2, fn_6f2c3, fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d63e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d63e */ push(r15);
    /* 6d640 */ push(r14);
    /* 6d642 */ push(r13);
    /* 6d644 */ push(r12);
    /* 6d646 */ push(rbp);
    /* 6d647 */ push(rbx);
    /* 6d648 */ rsp -= 0x18;
    /* 6d64c */ *(u32*)(rsp + 0xC) = edi;
    /* 6d650 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6d655 */ /* test eax, eax */
    /* 6d657 */ if (((eax & eax) != 0)) goto L_6d746;
    /* 6d65d */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d662 */ /* asm: rbp, rax */
    /* 6d664 */ /* test rbp, rbp */
    /* 6d667 */ if (((rbp & rbp) == 0)) goto L_6d746;
    /* 6d66d */ rbx = (u64)(rbp + 0x210);
    /* 6d674 */ r13d ^= r13d;

    L_6d677:
    /* 6d677 */ eax = *(u32*)(rbp + 0x208);
    /* 6d67d */ /* cmp eax, r13d */
    /* 6d680 */ if (((s32)eax <= (s32)r13d)) goto L_6d720;
    /* 6d686 */ rdi = *(u64*)(rbx);
    /* 6d689 */ /* test rdi, rdi */
    /* 6d68c */ if (((rdi & rdi) == 0)) goto L_6d714;
    /* 6d692 */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* 6d697 */ if ((*(u32*)(rsp + 0xC) != 0x0)) goto L_6d6a4;
    /* 6d699 */ eax = *(u32*)(rbp + 0x200);
    /* 6d69f */ /* cmp *(u32*)(rbx + 0x2C), eax */
    /* 6d6a2 */ if ((*(u32*)(rbx + 0x2C) == eax)) goto L_6d714;

    L_6d6a4:
    /* 6d6a4 */ esi = *(u32*)(rbx + 0x20);
    /* 6d6a7 */ r15 = *(u64*)(rbx + 0x8);
    /* 6d6ab */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6d6b0 */ /* test eax, eax */
    /* 6d6b2 */ if (((eax & eax) == 0)) goto L_6d703;
    /* 6d6b4 */ rax = *(u64*)(rbx);
    /* 6d6b7 */ /* cmp *(u64*)(rax), 0x0 */
    /* 6d6bb */ if ((*(u64*)(rax) == 0x0)) goto L_6d703;
    /* 6d6bd */ r14 = r15;
    /* 6d6c0 */ r12d ^= r12d;

    L_6d6c3:
    /* 6d6c3 */ /* cmp *(u32*)(rbx + 0x24), r12d */
    /* 6d6c7 */ if (((s32)*(u32*)(rbx + 0x24) <= (s32)r12d)) goto L_6d703;
    /* 6d6c9 */ rdi = *(u64*)(rbx);
    /* 6d6cc */ esi = r12d;
    /* 6d6cf */ fn_6f2a2(a0, a1, a2, a3, a4, a5);
    /* 6d6d4 */ /* cmp rax, *(u64*)(rbx + 0x10) */
    /* 6d6d8 */ if ((rax != *(u64*)(rbx + 0x10))) goto L_6d6fa;
    /* 6d6da */ esi = *(u32*)(r14 + 0x8);
    /* 6d6de */ rdi = *(u64*)(r14);
    /* 6d6e1 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6d6e6 */ edx ^= edx;
    /* 6d6e8 */ /* test eax, eax */
    /* 6d6ea */ if (((eax & eax) == 0)) goto L_6d6ef;
    /* 6d6ec */ rdx = *(u64*)(r14);

    L_6d6ef:
    /* 6d6ef */ rdi = *(u64*)(rbx);
    /* 6d6f2 */ esi = r12d;
    /* 6d6f5 */ fn_6f1f6(a0, a1, a2, a3, a4, a5);

    L_6d6fa:
    /* 6d6fa */ r12d++;
    /* 6d6fd */ r14 += 0x10;
    /* 6d701 */ goto L_6d6c3;

    L_6d703:
    /* 6d703 */ rdi = r15;
    /* 6d706 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 6d70b */ *(u64*)(rbx) &= 0x0;
    /* 6d70f */ *(u64*)(rbx + 0x8) &= 0x0;

    L_6d714:
    /* 6d714 */ r13d++;
    /* 6d717 */ rbx += 0x30;
    /* 6d71b */ goto L_6d677;

    L_6d720:
    /* 6d720 */ eax--;
    /* 6d722 */ rax = (s64)eax;

    L_6d724:
    /* 6d724 */ /* cmp eax, -0x1 */
    /* 6d727 */ if ((eax == -0x1)) goto L_6d746;
    /* 6d729 */ rdx = (u64)(rax - 0x1);
    /* 6d72d */ /* asm: rcx, rdx, 0x30 */
    /* 6d731 */ /* cmp *(u64*)(rbp rcx + 0x240), 0x0 */
    /* 6d73a */ if ((*(u64*)(rbp rcx + 0x240) != 0x0)) goto L_6d746;
    /* 6d73c */ *(u32*)(rbp + 0x208) = eax;
    /* 6d742 */ /* asm: rdx, rax */
    /* 6d744 */ goto L_6d724;

    L_6d746:
    /* 6d746 */ rsp += 0x18;
    /* 6d74a */ pop(rbx);
    /* 6d74b */ pop(rbp);
    /* 6d74c */ pop(r12);
    /* 6d74e */ pop(r13);
    /* 6d750 */ pop(r14);
    /* 6d752 */ pop(r15);
    /* 6d754 */ return rax;
}
