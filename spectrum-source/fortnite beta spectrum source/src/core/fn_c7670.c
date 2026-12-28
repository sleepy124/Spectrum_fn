// fn_c7670
// address 0xc7670  size 0x18c  instructions 115
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7670(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7670 */ rsp -= 0x18;
    /* c7674 */ r12 = (s32)*(u32*)(rsi);
    /* c7677 */ r9 = *(u64*)(rsi + 0x8);
    /* c767b */ /* asm: r12, r12, 0x18 */
    /* c767f */ r14 = r9;
    /* c7682 */ rax = (u64)(r9 r12);
    /* c7686 */ *(u64*)(rsp) = rax;

    L_c768a:
    /* c768a */ /* cmp r14, *(u64*)(rsp) */
    /* c768e */ if ((r14 == *(u64*)(rsp))) goto L_c77ed;
    /* c7694 */ eax = *(u32*)(r14);
    /* c7697 */ /* cmp eax, 0x1 */
    /* c769a */ if ((eax != 0x1)) goto L_c7729;
    /* c76a0 */ rdi = rbx;
    /* c76a3 */ fn_c7560(a0, a1, a2, a3, a4, a5);
    /* c76a8 */ /* cmp *(u8*)(r14 + 0x4), 0x0 */
    /* c76ad */ if ((*(u8*)(r14 + 0x4) == 0x0)) goto L_c77e4;
    /* c76b3 */ esi = *(u32*)(r13 + 0x24);
    /* c76b7 */ rbp = (u64)(rbx + 0x20);
    /* c76bb */ rdi = rbp;
    /* c76be */ fn_c7510(a0, a1, a2, a3, a4, a5);
    /* c76c3 */ r15d = *(u32*)(rbx + 0x20);
    /* c76c7 */ r10d ^= r10d;

    L_c76ca:
    /* c76ca */ r12b = *(u8*)(r14 + 0x4);
    /* c76ce */ /* cmp *(u32*)(r13 + 0x24), r10d */
    /* c76d2 */ if (((s32)*(u32*)(r13 + 0x24) <= (s32)r10d)) goto L_c770f;
    /* c76d4 */ r8d = *(u32*)(rbx + 0x18);
    /* c76d8 */ esi = r10d;
    /* c76db */ rdi = rbx;
    /* c76de */ *(u32*)(rsp + 0x8) = r10d;
    /* c76e3 */ *(u32*)(rsp + 0xC) = r8d;
    /* c76e8 */ fn_b89b0(a0, a1, a2, a3, a4, a5);
    /* c76ed */ r8d = *(u32*)(rsp + 0xC);
    /* c76f2 */ ecx = r15d;
    /* c76f5 */ rdi = rbx;
    /* c76f8 */ edx = (u8)r12b;
    /* c76fc */ /* asm: esi, eax */
    /* c76fd */ fn_c7590(a0, a1, a2, a3, a4, a5);
    /* c7702 */ r10d = *(u32*)(rsp + 0x8);
    /* c7707 */ *(u32*)(rbx + 0x18)++;
    /* c770a */ r10d++;
    /* c770d */ goto L_c76ca;

    L_c770f:
    /* c770f */ /* test r12b, r12b */
    /* c7712 */ if (((r12b & r12b) == 0)) goto L_c77e4;
    /* c7718 */ rdi = rbp;
    /* c771b */ /* cmp r15d, *(u32*)(rbx) */
    /* c771e */ if ((r15d == *(u32*)(rbx))) goto L_c77e4;
    /* c7724 */ goto L_c77df;

    L_c7729:
    /* c7729 */ /* cmp eax, 0x2 */
    /* c772c */ if ((eax != 0x2)) goto L_c77e4;
    /* c7732 */ rax = *(u64*)(r14 + 0x8);
    /* c7736 */ ebp = *(u32*)(r14 + 0x10);
    /* c773a */ ebp -= eax;
    /* c773c */ r15d = eax;
    /* c773f */ r12d = (u64)(rbp + 0x1);
    /* c7743 */ if (/* e */ flags) goto L_c7752;
    /* c7745 */ eax = *(u32*)(rbx);
    /* c7747 */ push(0x64);
    /* c7749 */ pop(rcx);
    /* c774a */ /* sign extend for idiv */
    /* c774b */ /* rax = rdx:rax s/ ecx */
    /* c774d */ /* cmp eax, r12d */
    /* c7750 */ if (((s32)eax <= (s32)r12d)) goto L_c777d;

    L_c7752:
    /* c7752 */ /* cmp r15d, *(u32*)(r14 + 0x10) */
    /* c7756 */ if (((s32)r15d > (s32)*(u32*)(r14 + 0x10))) goto L_c77e4;
    /* c775c */ esi = r15d;
    /* c775f */ bpl = *(u8*)(r14 + 0x4);
    /* c7763 */ rdi = rbx;
    /* c7766 */ r15d++;
    /* c7769 */ fn_b89b0(a0, a1, a2, a3, a4, a5);
    /* c776e */ rdi = rbx;
    /* c7771 */ edx = (u8)bpl;
    /* c7775 */ /* asm: esi, eax */
    /* c7776 */ fn_bfb40(a0, a1, a2, a3, a4, a5);
    /* c777b */ goto L_c7752;

    L_c777d:
    /* c777d */ eax = *(u32*)(rbx + 0x20);
    /* c7780 */ *(u32*)(rsp + 0x8) = eax;
    /* c7784 */ eax ^= eax;
    /* c7786 */ /* cmp *(u8*)(r14 + 0x5), 0x0 */
    /* c778b */ if ((*(u8*)(r14 + 0x5) /* ns */ 0x0)) ebp = eax;
    /* c778e */ ebp += *(u32*)(rbx + 0x18);

    L_c7791:
    /* c7791 */ dl = *(u8*)(r14 + 0x4);
    /* c7795 */ /* cmp r15d, *(u32*)(r14 + 0x10) */
    /* c7799 */ if (((s32)r15d > (s32)*(u32*)(r14 + 0x10))) goto L_c77cb;
    /* c779b */ esi = r15d;
    /* c779e */ rdi = rbx;
    /* c77a1 */ *(u8*)(rsp + 0xC) = dl;
    /* c77a5 */ r15d++;
    /* c77a8 */ fn_b89b0(a0, a1, a2, a3, a4, a5);
    /* c77ad */ edx = (u8)*(u8*)(rsp + 0xC);
    /* c77b2 */ r8d = ebp;
    /* c77b5 */ rdi = rbx;
    /* c77b8 */ ecx = *(u32*)(rsp + 0x8);
    /* c77bc */ /* asm: esi, eax */
    /* c77bd */ fn_c7590(a0, a1, a2, a3, a4, a5);
    /* c77c2 */ eax = (s8)*(u8*)(r14 + 0x5);
    /* c77c7 */ ebp += eax;
    /* c77c9 */ goto L_c7791;

    L_c77cb:
    /* c77cb */ /* test dl, dl */
    /* c77cd */ if (((dl & dl) == 0)) goto L_c77e4;
    /* c77cf */ *(u32*)(rbx + 0x18) += r12d;
    /* c77d3 */ eax = *(u32*)(rsp + 0x8);
    /* c77d7 */ /* cmp eax, *(u32*)(rbx) */
    /* c77d9 */ if ((eax == *(u32*)(rbx))) goto L_c77e4;
    /* c77db */ rdi = (u64)(rbx + 0x20);

    L_c77df:
    /* c77df */ fn_86bb0(a0, a1, a2, a3, a4, a5);

    L_c77e4:
    /* c77e4 */ r14 += 0x18;
    /* c77e8 */ goto L_c768a;

    L_c77ed:
    /* c77ed */ rsp += 0x18;
    /* c77f1 */ pop(rbx);
    /* c77f2 */ pop(rbp);
    /* c77f3 */ pop(r12);
    /* c77f5 */ pop(r13);
    /* c77f7 */ pop(r14);
    /* c77f9 */ pop(r15);
    /* c77fb */ return rax;
}
