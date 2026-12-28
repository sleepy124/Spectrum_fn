// fn_946e0
// address 0x946e0  size 0x82  instructions 39
// callers: fn_c8b70
// calls:   fn_94380
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_946e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 946e0 */ push(rbx);
    /* 946e1 */ rbx = *(u64*)(g_143850);
    /* 946e8 */ edi = *(u32*)(rbx + 0x1EB0);
    /* 946ee */ edi--;
    /* 946f0 */ if (/* s */ flags) goto L_94760;
    /* 946f2 */ /* cmp *(u32*)(rbx + 0x1EA0), edi */
    /* 946f8 */ if (((s32)*(u32*)(rbx + 0x1EA0) <= (s32)edi)) goto L_94760;
    /* 946fa */ eax = edi;
    /* 946fc */ rdx = *(u64*)(rbx + 0x1EA8);
    /* 94703 */ rcx = *(u64*)(rbx + 0x1EB8);
    /* 9470a */ /* asm: rax, rax, 0x38 */
    /* 9470e */ esi = *(u32*)(rdx rax);
    /* 94711 */ /* cmp *(u32*)(rcx rax), esi */
    /* 94714 */ if ((*(u32*)(rcx rax) != esi)) goto L_94760;
    /* 94716 */ rax = (u64)(rdx rax + 0x38);

    L_9471b:
    /* 9471b */ /* test edi, edi */
    /* 9471d */ if (((edi & edi) == 0)) goto L_94745;
    /* 9471f */ rdx = *(u64*)(rax - 0x30);
    /* 94723 */ /* test rdx, rdx */
    /* 94726 */ if (((rdx & rdx) == 0)) goto L_94745;
    /* 94728 */ /* test *(u8*)(rdx + 0x17), 0x10 */
    /* 9472c */ if (((*(u8*)(rdx + 0x17) & 0x10) == 0)) goto L_94745;
    /* 9472e */ rdx = *(u64*)(rax - 0x68);
    /* 94732 */ /* test rdx, rdx */
    /* 94735 */ if (((rdx & rdx) == 0)) goto L_94745;
    /* 94737 */ rax -= 0x38;
    /* 9473b */ /* test *(u8*)(rdx + 0x15), 0x4 */
    /* 9473f */ if (((*(u8*)(rdx + 0x15) & 0x4) != 0)) goto L_94745;
    /* 94741 */ edi--;
    /* 94743 */ goto L_9471b;

    L_94745:
    /* 94745 */ push(0x1);
    /* 94747 */ pop(rsi);
    /* 94748 */ fn_94380(a0, a1, a2, a3, a4, a5);
    /* 9474d */ rax = *(u64*)(rbx + 0x1EE8);
    /* 94754 */ /* test rax, rax */
    /* 94757 */ if (((rax & rax) == 0)) goto L_94760;
    /* 94759 */ *(u8*)(rax + 0x179) = 0x1;

    L_94760:
    /* 94760 */ pop(rbx);
    /* 94761 */ return rax;
}
