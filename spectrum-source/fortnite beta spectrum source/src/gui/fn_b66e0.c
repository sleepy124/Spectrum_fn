// fn_b66e0
// address 0xb66e0  size 0xc3  instructions 65
// callers: fn_c3dc0
// calls:   fn_864b0, fn_867c0, fn_b6480, fn_b6580, fn_b66a0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b66e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b66e0 */ push(r14);
    /* b66e2 */ push(r13);
    /* b66e4 */ push(r12);
    /* b66e6 */ push(rbp);
    /* b66e7 */ rbp = rdi;
    /* b66ea */ push(rbx);
    /* b66eb */ rsp -= 0x10;
    /* b66ef */ r13d = *(u32*)(rdi + 0x18);

    L_b66f3:
    /* b66f3 */ rdi = rbp;
    /* b66f6 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* b66fb */ /* asm: ebx, eax */
    /* b66fc */ /* cmp ebx, r13d */
    /* b66ff */ if (((s32)ebx >= (s32)r13d)) goto L_b678e;
    /* b6705 */ /* test *(u8*)(rbp + 0x11), 0x4 */
    /* b6709 */ if (((*(u8*)(rbp + 0x11) & 0x4) != 0)) goto L_b6787;
    /* b670b */ /* test ebx, ebx */
    /* b670d */ if (((ebx & ebx) /* le */)) goto L_b6787;
    /* b670f */ rdi = *(u64*)(rbp + 0x20);
    /* b6713 */ r12d = ebx;
    /* b6716 */ r12 += rdi;
    /* b6719 */ rsi = r12;
    /* b671c */ fn_867c0(a0, a1, a2, a3, a4, a5);
    /* b6721 */ rdx = (s32)*(u32*)(rbp + 0x18);
    /* b6725 */ rsi = r12;
    /* b6728 */ rdx += *(u64*)(rbp + 0x20);
    /* b672c */ /* asm: r14, rax */
    /* b672e */ rdi = (u64)(rsp + 0x8);
    /* b6733 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b6738 */ rdx = (s32)*(u32*)(rbp + 0x18);
    /* b673c */ rdi = (u64)(rsp + 0xC);
    /* b6741 */ rsi = r14;
    /* b6744 */ rdx += *(u64*)(rbp + 0x20);
    /* b6748 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b674d */ esi = *(u32*)(rsp + 0x8);
    /* b6751 */ edi = esi;
    /* b6753 */ fn_b6480(a0, a1, a2, a3, a4, a5);
    /* b6758 */ edi = *(u32*)(rsp + 0xC);
    /* b675c */ r8d = eax;
    /* b675f */ fn_b6580(a0, a1, a2, a3, a4, a5);
    /* b6764 */ ecx = eax;
    /* b6766 */ /* test r8b, r8b */
    /* b6769 */ if (((r8b & r8b) == 0)) goto L_b6778;
    /* b676b */ fn_b6480(a0, a1, a2, a3, a4, a5);
    /* b6770 */ /* test al, al */
    /* b6772 */ if (((al & al) != 0)) goto L_b6778;
    /* b6774 */ /* test cl, cl */
    /* b6776 */ if (((cl & cl) == 0)) goto L_b678e;

    L_b6778:
    /* b6778 */ edi = esi;
    /* b677a */ fn_b6580(a0, a1, a2, a3, a4, a5);
    /* b677f */ al--;
    /* b6781 */ if (/* e */ flags) goto L_b6787;
    /* b6783 */ /* test cl, cl */
    /* b6785 */ if (((cl & cl) != 0)) goto L_b678e;

    L_b6787:
    /* b6787 */ esi = ebx;
    /* b6789 */ goto L_b66f3;

    L_b678e:
    /* b678e */ /* cmp ebx, r13d */
    /* b6791 */ /* asm: r13d, eax */
    /* b6793 */ if (/* le */ flags) eax = ebx;
    /* b6796 */ rsp += 0x10;
    /* b679a */ pop(rbx);
    /* b679b */ pop(rbp);
    /* b679c */ pop(r12);
    /* b679e */ pop(r13);
    /* b67a0 */ pop(r14);
    /* b67a2 */ return rax;
}
