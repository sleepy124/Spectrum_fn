// fn_8c580
// address 0x8c580  size 0x226  instructions 248
// callers: fn_8e260, fn_bcc30_combo_02d
// calls:   fn_84280, fn_84400, fn_84420, fn_845d0
// global g_e86a8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c580 */ push(r15);
    /* 8c582 */ push(r14);
    /* 8c584 */ r14 = rdx;
    /* 8c587 */ push(r13);
    /* 8c589 */ push(r12);
    /* 8c58b */ push(rbp);
    /* 8c58c */ push(rbx);
    /* 8c58d */ rbx = r8;
    /* 8c590 */ rsp -= 0x58;
    /* 8c594 */ xmm11 = *(f32*)(rcx + 0x8);
    /* 8c59a */ xmm10 = *(f32*)(rcx + 0xC);
    /* 8c5a0 */ xmm9 = *(f32*)(rsi);
    /* 8c5a5 */ xmm8 = *(f32*)(rsi + 0x4);
    /* 8c5ab */ xmm1 = xmm10;
    /* 8c5af */ xmm0 = xmm11;
    /* 8c5b3 */ xmm3 = xmm8;
    /* 8c5b7 */ xmm2 = xmm9;
    /* 8c5bb */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 8c5c0 */ xmm5 = *(f32*)(rdi);
    /* 8c5c4 */ xmm7 = *(f32*)(rcx);
    /* 8c5c8 */ xmm6 = *(f32*)(rcx + 0x4);
    /* 8c5cd */ xmm4 = xmm0;
    /* 8c5d0 */ *(f32*)(rsp + 0x8) = xmm5;
    /* 8c5d6 */ xmm5 = *(f32*)(rdi + 0x4);
    /* 8c5db */ xmm2 = xmm7;
    /* 8c5de */ xmm3 = xmm6;
    /* 8c5e1 */ *(f32*)(rsp + 0xC) = xmm5;
    /* 8c5e7 */ xmm5 = xmm0;
    /* 8c5ea */ xmm1 = *(f32*)(rsp + 0xC);
    /* 8c5f0 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 8c5f6 */ /* asm: xmm5, xmm5, 0x55 */
    /* 8c5fa */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 8c5ff */ /* cmp r9d, 0x1 */
    /* 8c603 */ if ((r9d != 0x1)) goto L_8c75a;
    /* 8c609 */ rax = 0x100000003;
    /* 8c613 */ ebp = *(u32*)(r14);
    /* 8c616 */ r15d ^= r15d;
    /* 8c619 */ r13 = rcx;
    /* 8c61c */ *(u64*)(rsp + 0x30) = rax;
    /* 8c621 */ eax = 0x1;
    /* 8c626 */ rax <<= 0x21;
    /* 8c62a */ /* cmp ebp, -0x1 */
    /* 8c62d */ *(u64*)(rsp + 0x38) = rax;
    /* 8c632 */ r15b = (/* ne */ flags ? 1 : 0); /* setne */
    /* 8c636 */ r15 = -r15;

    L_8c639:
    /* 8c639 */ /* cmp r15d, -0x1 */
    /* 8c63d */ if ((r15d == -0x1)) goto L_8c64e;
    /* 8c63f */ r12d = *(u32*)(rsp r15 * 4 + 0x30);
    /* 8c644 */ /* cmp ebp, r12d */
    /* 8c647 */ if ((ebp != r12d)) goto L_8c651;
    /* 8c649 */ goto L_8c74b;

    L_8c64e:
    /* 8c64e */ r12d = ebp;

    L_8c651:
    /* 8c651 */ /* cmp r12d, 0x3 */
    /* 8c655 */ if ((r12d != 0x3)) goto L_8c65e;
    /* 8c657 */ xmm1 = *(f32*)(rbx + 0xC);
    /* 8c65c */ goto L_8c66e;

    L_8c65e:
    /* 8c65e */ /* cmp r12d, 0x1 */
    /* 8c662 */ if ((r12d != 0x1)) goto L_8c674;
    /* 8c664 */ xmm1 = *(f32*)(rbx + 0x4);
    /* 8c669 */ /* asm: xmm1, xmm8 */

    L_8c66e:
    /* 8c66e */ xmm4 = *(f32*)(rbx);
    /* 8c672 */ goto L_8c6a2;

    L_8c674:
    /* 8c674 */ /* test r12d, r12d */
    /* 8c677 */ if (((r12d & r12d) != 0)) goto L_8c680;
    /* 8c679 */ xmm1 = *(f32*)(rbx + 0xC);
    /* 8c67e */ goto L_8c690;

    L_8c680:
    /* 8c680 */ /* cmp r12d, 0x2 */
    /* 8c684 */ if ((r12d != 0x2)) goto L_8c69c;
    /* 8c686 */ xmm1 = *(f32*)(rbx + 0x4);
    /* 8c68b */ /* asm: xmm1, xmm8 */

    L_8c690:
    /* 8c690 */ xmm4 = *(f32*)(rbx + 0x8);
    /* 8c695 */ /* asm: xmm4, xmm9 */
    /* 8c69a */ goto L_8c6a2;

    L_8c69c:
    /* 8c69c */ xmm1 = 0;
    /* 8c69f */ xmm4 = xmm1;

    L_8c6a2:
    /* 8c6a2 */ xmm3 = xmm8;
    /* 8c6a6 */ xmm2 = xmm9;
    /* 8c6aa */ xmm0 = xmm4;
    /* 8c6ad */ rdi = r13;
    /* 8c6b0 */ *(f32*)(rsp + 0x2C) = xmm10;
    /* 8c6b7 */ rsi = (u64)(rsp + 0x40);
    /* 8c6bc */ *(f32*)(rsp + 0x28) = xmm11;
    /* 8c6c3 */ *(f32*)(rsp + 0x24) = xmm6;
    /* 8c6c9 */ *(f32*)(rsp + 0x20) = xmm7;
    /* 8c6cf */ *(f32*)(rsp + 0x1C) = xmm8;
    /* 8c6d6 */ *(f32*)(rsp + 0x18) = xmm9;
    /* 8c6dd */ *(f32*)(rsp + 0x10) = xmm1;
    /* 8c6e3 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8c6e8 */ xmm1 = *(f32*)(rsp + 0x10);
    /* 8c6ee */ *(f32*)(rsp + 0x40) = xmm4;
    /* 8c6f4 */ *(f32*)(rsp + 0x14) = xmm4;
    /* 8c6fa */ *(f32*)(rsp + 0x44) = xmm1;
    /* 8c700 */ *(f64*)(rsp + 0x48) = xmm0;
    /* 8c706 */ fn_845d0(a0, a1, a2, a3, a4, a5);
    /* 8c70b */ xmm9 = *(f32*)(rsp + 0x18);
    /* 8c712 */ xmm8 = *(f32*)(rsp + 0x1C);
    /* 8c719 */ /* test al, al */
    /* 8c71b */ xmm7 = *(f32*)(rsp + 0x20);
    /* 8c721 */ xmm6 = *(f32*)(rsp + 0x24);
    /* 8c727 */ xmm11 = *(f32*)(rsp + 0x28);
    /* 8c72e */ xmm10 = *(f32*)(rsp + 0x2C);
    /* 8c735 */ if (/* e */ flags) goto L_8c74b;
    /* 8c737 */ edx = *(u32*)(rsp + 0x10);
    /* 8c73b */ eax = *(u32*)(rsp + 0x14);
    /* 8c73f */ *(u32*)(r14) = r12d;
    /* 8c742 */ rdx <<= 0x20;
    /* 8c746 */ goto L_ext_8c91f;

    L_8c74b:
    /* 8c74b */ r15++;
    /* 8c74e */ /* cmp r15d, 0x4 */
    /* 8c752 */ if ((r15d != 0x4)) goto L_8c639;
    /* 8c758 */ goto L_8c763;

    L_8c75a:
    /* 8c75a */ /* test r9d, 0xFFFFFFFD */
    /* 8c761 */ if (((r9d & 0xFFFFFFFD) == 0)) goto L_8c76c;

    L_8c763:
    /* 8c763 */ *(u32*)(r14) |= 0xFFFFFFFF;
    /* 8c767 */ goto L_ext_8c8c1;

    L_8c76c:
    /* 8c76c */ rax = 0x300000001;
    /* 8c776 */ ecx = *(u32*)(r14);
    /* 8c779 */ edx ^= edx;
    /* 8c77b */ *(u64*)(rsp + 0x48) = 0x2;
    /* 8c784 */ *(u64*)(rsp + 0x40) = rax;
    /* 8c789 */ /* cmp ecx, -0x1 */
    /* 8c78c */ dl = ((ecx != -0x1) ? 1 : 0); /* setne */
    /* 8c78f */ rdx = -rdx;

    L_8c792:
    /* 8c792 */ /* cmp edx, -0x1 */
    /* 8c795 */ if ((edx == -0x1)) goto L_8c7a4;
    /* 8c797 */ eax = *(u32*)(rsp rdx * 4 + 0x40);
    /* 8c79b */ /* cmp ecx, eax */
    /* 8c79d */ if ((ecx != eax)) goto L_ext_8c7a6; /* outside */
    /* 8c79f */ goto L_ext_8c881;

    L_8c7a4:
    /* 8c7a4 */ eax = ecx;
    /* 8c7a6 */ /* test eax, eax */
    /* 8c7a8 */ if (((eax & eax) != 0)) goto L_ext_8c7b4; /* outside */
    /* 8c7aa */ xmm3 = *(f32*)(rbx);
    /* 8c7ae */ /* asm: xmm3, xmm7 */
    /* 8c7b2 */ goto L_ext_8c7e4;
    /* 8c7b4 */ xmm3 = xmm11;
    /* 8c7b8 */ /* cmp eax, 0x1 */
    /* 8c7bb */ if ((eax != 0x1)) goto L_ext_8c7c4; /* outside */
    /* 8c7bd */ /* asm: xmm3, dword ptr [rbx + 8] */
    /* 8c7c2 */ goto L_ext_8c7e4;
    /* 8c7c4 */ /* asm: xmm3, xmm7 */
    /* 8c7c8 */ /* cmp eax, 0x2 */
    /* 8c7cb */ if ((eax != 0x2)) goto L_ext_8c7d4; /* outside */
    /* 8c7cd */ xmm1 = *(f32*)(rbx + 0x4);
    /* 8c7d2 */ goto L_ext_8c7e8;
    /* 8c7d4 */ /* cmp eax, 0x3 */
    /* 8c7d7 */ if ((eax != 0x3)) goto L_ext_8c7e4; /* outside */
    /* 8c7d9 */ xmm2 = *(f32*)(rbx + 0xC);
    /* 8c7de */ xmm1 = xmm10;
    /* 8c7e2 */ goto L_ext_8c7eb;
    /* 8c7e4 */ xmm1 = xmm10;
    /* 8c7e8 */ xmm2 = xmm6;
    /* 8c7eb */ /* asm: xmm9, xmm3 */
    /* 8c7ef */ if (/* be */ flags) goto L_ext_8c7fa; /* outside */
    /* 8c7f1 */ /* cmp eax, 0x1 */
    /* 8c7f4 */ if (((u32)eax <= (u32)0x1)) goto L_ext_8c881; /* outside */
    /* 8c7fa */ /* asm: xmm1, xmm2 */
    /* 8c7fe */ /* asm: xmm8, xmm1 */
    /* 8c802 */ if (/* be */ flags) goto L_ext_8c80c; /* outside */
    /* 8c804 */ esi = (u64)(rax - 0x2);
    /* 8c807 */ /* cmp esi, 0x1 */
    /* 8c80a */ if (((u32)esi <= (u32)0x1)) goto L_ext_8c881; /* outside */
    /* 8c80c */ /* test eax, eax */
    /* 8c80e */ if (((eax & eax) != 0)) goto L_ext_8c81b; /* outside */
    /* 8c810 */ xmm2 = *(f32*)(rbx);
    /* 8c814 */ /* asm: xmm2, xmm9 */
    /* 8c819 */ goto L_ext_8c847;
    /* 8c81b */ /* cmp eax, 0x1 */
    /* 8c81e */ if ((eax != 0x1)) goto L_ext_8c827; /* outside */
    /* 8c820 */ xmm2 = *(f32*)(rbx + 0x8);
    /* 8c825 */ goto L_ext_8c847;
    /* 8c827 */ xmm2 = xmm0;
    /* 8c82a */ /* cmp eax, 0x2 */
    /* 8c82d */ if ((eax != 0x2)) goto L_ext_8c83b; /* outside */
    /* 8c82f */ xmm0 = *(f32*)(rbx + 0x4);
    /* 8c834 */ /* asm: xmm0, xmm8 */
    /* 8c839 */ goto L_ext_8c84b;
    /* 8c83b */ /* cmp eax, 0x3 */
    /* 8c83e */ if ((eax != 0x3)) goto L_ext_8c847; /* outside */
    /* 8c840 */ xmm0 = *(f32*)(rbx + 0xC);
    /* 8c845 */ goto L_ext_8c84b;
    /* 8c847 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8c84b */ xmm1 = xmm7;
    /* 8c84e */ *(u32*)(r14) = eax;
    /* 8c851 */ /* asm: xmm1, xmm2 */
    /* 8c856 */ /* asm: xmm2, xmm1 */
    /* 8c859 */ /* asm: xmm1, xmm7 */
    /* 8c85c */ /* asm: xmm1, xmm2 */
    /* 8c85f */ xmm2 = xmm6;
    /* 8c862 */ /* asm: xmm2, xmm0 */
    /* 8c867 */ eax = xmm1;
    /* 8c86b */ /* asm: xmm0, xmm2 */
    /* 8c86e */ /* asm: xmm2, xmm6 */
    /* 8c871 */ /* asm: xmm2, xmm0 */
    /* 8c874 */ edx = xmm2;
    /* 8c878 */ rdx <<= 0x20;
    /* 8c87c */ goto L_ext_8c91f;
    /* 8c881 */ rdx++;
    /* 8c884 */ /* cmp edx, 0x4 */
    /* 8c887 */ if ((edx != 0x4)) goto L_8c792;
    /* 8c88d */ *(u32*)(r14) |= 0xFFFFFFFF;
    /* 8c891 */ /* cmp r9d, 0x2 */
    /* 8c895 */ if ((r9d != 0x2)) goto L_ext_8c8c1; /* outside */
    /* 8c897 */ xmm3 = *(f32*)(g_e86a8);
    /* 8c89f */ xmm1 = *(f32*)(rsp + 0xC);
    /* 8c8a5 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 8c8ab */ rsp += 0x58;
    /* 8c8af */ pop(rbx);
    /* 8c8b0 */ xmm2 = xmm3;
    /* 8c8b3 */ pop(rbp);
    /* 8c8b4 */ pop(r12);
    /* 8c8b6 */ pop(r13);
    /* 8c8b8 */ pop(r14);
    /* 8c8ba */ pop(r15);
    /* 8c8bc */ return fn_84420(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8c8c1 */ xmm1 = *(f32*)(rsp + 0x8);
    /* 8c8c7 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 8c8cd */ /* asm: xmm1, xmm9 */
    /* 8c8d2 */ /* asm: xmm2, xmm8 */
    /* 8c8d7 */ xmm0 = xmm1;
    /* 8c8da */ /* asm: xmm2, xmm10 */
    /* 8c8df */ /* asm: xmm0, xmm11 */
    /* 8c8e4 */ /* asm: xmm2, xmm8 */
    /* 8c8e9 */ /* asm: xmm0, xmm9 */
    /* 8c8ee */ xmm1 = xmm0;
    /* 8c8f1 */ xmm0 = xmm7;
    /* 8c8f4 */ /* asm: xmm0, xmm1 */
    /* 8c8f9 */ /* asm: xmm1, xmm0 */
    /* 8c8fc */ /* asm: xmm0, xmm7 */
    /* 8c8ff */ /* asm: xmm0, xmm1 */
    /* 8c902 */ xmm1 = xmm6;
    /* 8c905 */ /* asm: xmm1, xmm2 */
    /* 8c90a */ eax = xmm0;
    /* 8c90e */ /* asm: xmm2, xmm1 */
    /* 8c911 */ /* asm: xmm1, xmm6 */
    /* 8c914 */ /* asm: xmm1, xmm2 */
    /* 8c917 */ edx = xmm1;
    /* 8c91b */ rdx <<= 0x20;
    /* 8c91f */ rsp += 0x58;
    /* 8c923 */ rax |= rdx;
    /* 8c926 */ pop(rbx);
    /* 8c927 */ xmm0 = rax;
    /* 8c92c */ pop(rbp);
    /* 8c92d */ pop(r12);
    /* 8c92f */ pop(r13);
    /* 8c931 */ pop(r14);
    /* 8c933 */ pop(r15);
    /* 8c935 */ return rax;
}
