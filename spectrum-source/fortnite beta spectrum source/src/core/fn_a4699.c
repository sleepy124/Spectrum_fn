// fn_a4699
// address 0xa4699  size 0x116  instructions 86
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4699(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4699 */ rsp -= 0x18;
    /* a469d */ *(f32*)(rsp + 0xC) = xmm0;
    /* a46a3 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* a46a8 */ push(0x5);
    /* a46aa */ pop(rcx);
    /* a46ab */ eax += 0x4;
    /* a46ae */ /* sign extend for idiv */
    /* a46af */ /* rax = rdx:rax s/ ecx */
    /* a46b1 */ /* asm: r15d, eax, 4 */
    /* a46b5 */ rdi = (s32)r15d;
    /* a46b8 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a46bd */ xmm0 = *(f32*)(rsp + 0xC);
    /* a46c3 */ r14 = rax;

    L_a46c6:
    /* a46c6 */ dl = *(u8*)(r13);
    /* a46ca */ /* test dl, dl */
    /* a46cc */ if (((dl & dl) == 0)) goto L_a4780;
    /* a46d2 */ esi = (u64)(rdx - 0x24);
    /* a46d5 */ ecx = (s8)dl;
    /* a46d8 */ esi = (s8)sil;
    /* a46dc */ ecx -= 0x23;
    /* a46df */ /* cmp dl, 0x5C */
    /* a46e2 */ if (((s8)dl >= (s8)0x5C)) ecx = esi;
    /* a46e5 */ esi = (s8)*(u8*)(r13 + 0x1);
    /* a46ea */ edi = esi;
    /* a46ec */ edx = (u64)(rsi - 0x24);
    /* a46ef */ esi -= 0x23;
    /* a46f2 */ /* cmp dil, 0x5C */
    /* a46f6 */ edi = (s8)*(u8*)(r13 + 0x2);
    /* a46fb */ edx = (s8)dl;
    /* a46fe */ if (/* ge */ flags) esi = edx;
    /* a4701 */ r8d = edi;
    /* a4704 */ edx = (u64)(rdi - 0x24);
    /* a4707 */ edi -= 0x23;
    /* a470a */ /* cmp r8b, 0x5C */
    /* a470e */ r8d = (s8)*(u8*)(r13 + 0x3);
    /* a4713 */ edx = (s8)dl;
    /* a4716 */ if (/* ge */ flags) edi = edx;
    /* a4719 */ r9d = r8d;
    /* a471c */ edx = (u64)(r8 - 0x24);
    /* a4720 */ r8d -= 0x23;
    /* a4724 */ edx = (s8)dl;
    /* a4727 */ /* cmp r9b, 0x5C */
    /* a472b */ if (((s8)r9b >= (s8)0x5C)) r8d = edx;
    /* a472f */ edx = (s8)*(u8*)(r13 + 0x4);
    /* a4734 */ r10d = edx;
    /* a4737 */ r9d = (u64)(rdx - 0x24);
    /* a473b */ edx -= 0x23;
    /* a473e */ r9d = (s8)r9b;
    /* a4742 */ /* cmp r10b, 0x5C */
    /* a4746 */ if (((s8)r10b >= (s8)0x5C)) edx = r9d;
    /* a474a */ r13 += 0x5;
    /* a474e */ rax += 0x4;
    /* a4752 */ /* asm: edx, edx, 0x55 */
    /* a4755 */ edx += r8d;
    /* a4758 */ /* asm: edx, edx, 0x55 */
    /* a475b */ edx += edi;
    /* a475d */ /* asm: edx, edx, 0x55 */
    /* a4760 */ edx += esi;
    /* a4762 */ /* asm: edx, edx, 0x55 */
    /* a4765 */ edx += ecx;
    /* a4767 */ ecx = edx;
    /* a4769 */ *(u8*)(rax - 0x4) = dl;
    /* a476c */ *(u8*)(rax - 0x3) = dh;
    /* a476f */ ecx >>= 0x10;
    /* a4772 */ edx >>= 0x18;
    /* a4775 */ *(u8*)(rax - 0x2) = cl;
    /* a4778 */ *(u8*)(rax - 0x1) = dl;
    /* a477b */ goto L_a46c6;

    L_a4780:
    /* a4780 */ r8 = r12;
    /* a4783 */ rcx = rbp;
    /* a4786 */ edx = r15d;
    /* a4789 */ rsi = r14;
    /* a478c */ rdi = rbx;
    /* a478f */ fn_a41b0(a0, a1, a2, a3, a4, a5);
    /* a4794 */ rdi = r14;
    /* a4797 */ /* asm: rbx, rax */
    /* a4799 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a479e */ rsp += 0x18;
    /* a47a2 */ /* asm: rbx, rax */
    /* a47a4 */ pop(rbx);
    /* a47a5 */ pop(rbp);
    /* a47a6 */ pop(r12);
    /* a47a8 */ pop(r13);
    /* a47aa */ pop(r14);
    /* a47ac */ pop(r15);
    /* a47ae */ return rax;
}
