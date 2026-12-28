// fn_c7590
// address 0xc7590  size 0xc0  instructions 77
// callers: (none)
// calls:   fn_86b70, fn_c7510, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7590 */ push(r14);
    /* c7592 */ r14d = esi;
    /* c7595 */ push(r13);
    /* c7597 */ r13d = r8d;
    /* c759a */ push(r12);
    /* c759c */ r12d = edx;
    /* c759f */ edx = r14d;
    /* c75a2 */ push(rbp);
    /* c75a3 */ rbp = (s32)ecx;
    /* c75a6 */ push(rbx);
    /* c75a7 */ rbx = rdi;
    /* c75aa */ rbp <<= 0x4;
    /* c75ae */ rsp -= 0x10;
    /* c75b2 */ rdi = *(u64*)(rdi + 0x28);
    /* c75b6 */ rsi = (u64)(rdi rbp);
    /* c75ba */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* c75bf */ rbp += *(u64*)(rbx + 0x28);
    /* c75c3 */ /* cmp rax, rbp */
    /* c75c6 */ if ((rax == rbp)) goto L_c75f7;
    /* c75c8 */ /* cmp *(u32*)(rax), r14d */
    /* c75cb */ if ((*(u32*)(rax) != r14d)) goto L_c75f7;
    /* c75cd */ /* cmp *(u32*)(rax + 0x8), 0x0 */
    /* c75d1 */ dl = ((*(u32*)(rax + 0x8) != 0x0) ? 1 : 0); /* setne */
    /* c75d4 */ /* cmp r12b, dl */
    /* c75d7 */ if ((r12b == dl)) goto L_ext_c7650; /* outside */
    /* c75d9 */ edx ^= edx;
    /* c75db */ /* test r12b, r12b */
    /* c75de */ if (((r12b & r12b) == 0)) r13d = edx;
    /* c75e2 */ /* cmp r12b, 0x1 */
    /* c75e6 */ edx = *(u32*)(rbx);
    /* c75e8 */ *(u32*)(rax + 0x8) = r13d;
    /* c75ec */ /* asm: eax, eax */
    /* c75ee */ eax |= 0x1;

    L_c75f1:
    /* c75f1 */ eax += edx;
    /* c75f3 */ *(u32*)(rbx) = eax;
    /* c75f5 */ goto L_ext_c7650;

    L_c75f7:
    /* c75f7 */ /* test r12b, r12b */
    /* c75fa */ if (((r12b & r12b) == 0)) goto L_ext_c7650; /* outside */
    /* c75fc */ *(u32*)(rsp) = r14d;
    /* c7600 */ ecx = *(u32*)(rbx + 0x20);
    /* c7603 */ *(u32*)(rsp + 0x8) = r13d;
    /* c7608 */ /* cmp ecx, *(u32*)(rbx + 0x24) */
    /* c760b */ if ((ecx != *(u32*)(rbx + 0x24))) goto L_c762f;
    /* c760d */ push(0x8);
    /* c760f */ esi = (u64)(rcx + 0x1);
    /* c7612 */ pop(rax);
    /* c7613 */ /* test ecx, ecx */
    /* c7615 */ if (((ecx & ecx) == 0)) goto L_c7621;
    /* c7617 */ eax = ecx;
    /* c7619 */ push(0x2);
    /* c761b */ pop(rdi);
    /* c761c */ /* sign extend for idiv */
    /* c761d */ /* rax = rdx:rax s/ edi */
    /* c761f */ eax += ecx;

    L_c7621:
    /* c7621 */ /* cmp esi, eax */
    /* c7623 */ rdi = (u64)(rbx + 0x20);
    /* c7627 */ if (/* l */ flags) esi = eax;
    /* c762a */ fn_c7510(a0, a1, a2, a3, a4, a5);

    L_c762f:
    /* c762f */ rdi = (s32)*(u32*)(rbx + 0x20);
    /* c7633 */ rsi = rsp;
    /* c7636 */ rdi <<= 0x4;
    /* c763a */ rdi += *(u64*)(rbx + 0x28);
    /* c763e */ push(0x10);
    /* c7640 */ pop(rdx);
    /* c7641 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7646 */ *(u32*)(rbx + 0x20)++;
    /* c7649 */ edx = *(u32*)(rbx);
    /* c764b */ push(0x1);
    /* c764d */ pop(rax);
    /* c764e */ goto L_c75f1;
    /* c7650 */ rsp += 0x10;
    /* c7654 */ pop(rbx);
    /* c7655 */ pop(rbp);
    /* c7656 */ pop(r12);
    /* c7658 */ pop(r13);
    /* c765a */ pop(r14);
    /* c765c */ return rax;
}
