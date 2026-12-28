// fn_a5f0
// address 0xa5f0  size 0x198  instructions 101
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_a560
// calls:   fn_15ab0, fn_15ac0, fn_15b00, fn_15b10, fn_15b30, fn_15bf0, fn_15c00
// global g_31fd2 (width 8)
// global g_3c220 (width 8)
// global g_3c7da (width 8)
// global g_3e8fd (width 8)
// global g_40e20 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0a5f0 */ push(rbp);
    /* 0a5f1 */ rbp = rsp;
    /* 0a5f4 */ rsp -= 0x1E0;
    /* 0a5fb */ *(u64*)(rbp - 0x10) = rdi;
    /* 0a5ff */ *(u64*)(rbp - 0x18) = rsi;
    /* 0a603 */ *(u32*)(rbp - 0x1C) = edx;
    /* 0a606 */ *(u32*)(rbp - 0x20) = 0x0;

    L_a60d:
    /* 0a60d */ eax = *(u32*)(rbp - 0x20);
    /* 0a610 */ /* cmp rax, 0x2 */
    /* 0a614 */ if (((u64)rax >= (u64)0x2)) goto L_a67d;
    /* 0a616 */ eax = *(u32*)(rbp - 0x20);
    /* 0a619 */ ecx = eax;
    /* 0a61b */ rax = (u64)&g_40e20;
    /* 0a622 */ rcx <<= 0x4;
    /* 0a626 */ rax += rcx;
    /* 0a629 */ rdi = *(u64*)(rax);
    /* 0a62c */ rsi = *(u64*)(rbp - 0x10);
    /* 0a630 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0a635 */ /* cmp eax, 0x0 */
    /* 0a638 */ if ((eax != 0x0)) goto L_a670;
    /* 0a63a */ rdi = *(u64*)(rbp - 0x18);
    /* 0a63e */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 0a642 */ eax = *(u32*)(rbp - 0x20);
    /* 0a645 */ ecx = eax;
    /* 0a647 */ rax = (u64)&g_40e20;
    /* 0a64e */ rcx <<= 0x4;
    /* 0a652 */ rax += rcx;
    /* 0a655 */ rcx = *(u64*)(rax + 0x8);
    /* 0a659 */ rdx = (u64)&g_3c220;
    /* 0a660 */ al = 0x0;
    /* 0a662 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a667 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0a66b */ goto L_ext_a79c;

    L_a670:
    /* 0a670 */ goto L_a672;

    L_a672:
    /* 0a672 */ eax = *(u32*)(rbp - 0x20);
    /* 0a675 */ eax += 0x1;
    /* 0a678 */ *(u32*)(rbp - 0x20) = eax;
    /* 0a67b */ goto L_a60d;

    L_a67d:
    /* 0a67d */ rdi = (u64)&g_3e8fd;
    /* 0a684 */ rsi = (u64)&g_31fd2;
    /* 0a68b */ fn_15b00(a0, a1, a2, a3, a4, a5);
    /* 0a690 */ *(u64*)(rbp - 0x28) = rax;
    /* 0a694 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0a699 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_a6a4;
    /* 0a69b */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a69f */ goto L_ext_a79c;

    L_a6a4:
    /* 0a6a4 */ *(u8*)(rbp - 0x1C1) = 0x0;

    L_a6ab:
    /* 0a6ab */ rdi = (u64)(rbp - 0x1C0);
    /* 0a6b2 */ rdx = *(u64*)(rbp - 0x28);
    /* 0a6b6 */ esi = 0x190;
    /* 0a6bb */ fn_15bf0(a0, a1, a2, a3, a4, a5);
    /* 0a6c0 */ /* cmp rax, 0x0 */
    /* 0a6c4 */ if ((rax == 0x0)) goto L_ext_a788; /* outside */
    /* 0a6ca */ rdi = (u64)(rbp - 0x1C0);
    /* 0a6d1 */ esi = 0x3D;
    /* 0a6d6 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0a6db */ *(u64*)(rbp - 0x1D0) = rax;
    /* 0a6e2 */ /* cmp *(u64*)(rbp - 0x1D0), 0x0 */
    /* 0a6ea */ if ((*(u64*)(rbp - 0x1D0) != 0x0)) goto L_a6ee;
    /* 0a6ec */ goto L_a6ab;

    L_a6ee:
    /* 0a6ee */ rax = *(u64*)(rbp - 0x1D0);
    /* 0a6f5 */ *(u8*)(rax) = 0x0;
    /* 0a6f8 */ rax = *(u64*)(rbp - 0x1D0);
    /* 0a6ff */ rax += 0x1;
    /* 0a703 */ *(u64*)(rbp - 0x1D8) = rax;
    /* 0a70a */ rax = *(u64*)(rbp - 0x1D8);
    /* 0a711 */ *(u64*)(rbp - 0x1E0) = rax;
    /* 0a718 */ rdi = *(u64*)(rbp - 0x1D8);
    /* 0a71f */ rsi = (u64)&g_3c7da;
    /* 0a726 */ fn_15c00(a0, a1, a2, a3, a4, a5);
    /* 0a72b */ rcx = rax;
    /* 0a72e */ rax = *(u64*)(rbp - 0x1E0);
    /* 0a735 */ *(u8*)(rax rcx) = 0x0;
    /* 0a739 */ rdi = (u64)(rbp - 0x1C0);
    /* 0a740 */ rsi = *(u64*)(rbp - 0x10);
    /* 0a744 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0a749 */ /* cmp eax, 0x0 */
    /* 0a74c */ if ((eax != 0x0)) goto L_a783;
    /* 0a74e */ rax = *(u64*)(rbp - 0x1D8);
    /* 0a755 */ eax = (s8)*(u8*)(rax);
    /* 0a758 */ /* cmp eax, 0x2F */
    /* 0a75b */ if ((eax != 0x2F)) goto L_a783;
    /* 0a75d */ rdi = *(u64*)(rbp - 0x18);
    /* 0a761 */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 0a765 */ rcx = *(u64*)(rbp - 0x1D8);
    /* 0a76c */ rdx = (u64)&g_3c220;
    /* 0a773 */ al = 0x0;
    /* 0a775 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0a77a */ *(u8*)(rbp - 0x1C1) = 0x1;
    /* 0a781 */ goto L_ext_a788;

    L_a783:
    /* 0a783 */ goto L_a6ab;
    /* 0a788 */ rdi = *(u64*)(rbp - 0x28);
    /* 0a78c */ fn_15b10(a0, a1, a2, a3, a4, a5);
    /* 0a791 */ al = *(u8*)(rbp - 0x1C1);
    /* 0a797 */ al &= 0x1;
    /* 0a799 */ *(u8*)(rbp - 0x1) = al;
    /* 0a79c */ al = *(u8*)(rbp - 0x1);
    /* 0a79f */ al &= 0x1;
    /* 0a7a1 */ rsp += 0x1E0;
    /* 0a7a8 */ pop(rbp);
    /* 0a7a9 */ return rax;
}
