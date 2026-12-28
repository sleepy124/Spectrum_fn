// fn_a64f0
// address 0xa64f0  size 0x4d  instructions 35
// callers: fn_a6540, fn_ad460
// calls:   fn_9e170, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a64f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a64f0 */ push(rbp);
    /* a64f1 */ rbp = rsi;
    /* a64f4 */ push(rbx);
    /* a64f5 */ rbx = rdi;
    /* a64f8 */ push(rdx);
    /* a64f9 */ ecx = *(u32*)(rdi);
    /* a64fb */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* a64fe */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_a6521;
    /* a6500 */ push(0x8);
    /* a6502 */ esi = (u64)(rcx + 0x1);
    /* a6505 */ pop(rax);
    /* a6506 */ /* test ecx, ecx */
    /* a6508 */ if (((ecx & ecx) == 0)) goto L_a6514;
    /* a650a */ eax = ecx;
    /* a650c */ push(0x2);
    /* a650e */ pop(rdi);
    /* a650f */ /* sign extend for idiv */
    /* a6510 */ /* rax = rdx:rax s/ edi */
    /* a6512 */ eax += ecx;

    L_a6514:
    /* a6514 */ /* cmp esi, eax */
    /* a6516 */ rdi = rbx;
    /* a6519 */ if (/* l */ flags) esi = eax;
    /* a651c */ fn_9e170(a0, a1, a2, a3, a4, a5);

    L_a6521:
    /* a6521 */ rdi = (s32)*(u32*)(rbx);
    /* a6524 */ rsi = rbp;
    /* a6527 */ rdi <<= 0x6;
    /* a652b */ rdi += *(u64*)(rbx + 0x8);
    /* a652f */ push(0x40);
    /* a6531 */ pop(rdx);
    /* a6532 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a6537 */ *(u32*)(rbx)++;
    /* a6539 */ pop(rax);
    /* a653a */ pop(rbx);
    /* a653b */ pop(rbp);
    /* a653c */ return rax;
}
