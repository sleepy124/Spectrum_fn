// fn_93c30
// address 0x93c30  size 0x4d  instructions 35
// callers: fn_93c80, fn_93cc0, fn_93d20
// calls:   fn_93ba0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93c30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93c30 */ push(rbp);
    /* 93c31 */ rbp = rsi;
    /* 93c34 */ push(rbx);
    /* 93c35 */ rbx = rdi;
    /* 93c38 */ push(rdx);
    /* 93c39 */ ecx = *(u32*)(rdi);
    /* 93c3b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 93c3e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_93c61;
    /* 93c40 */ push(0x8);
    /* 93c42 */ esi = (u64)(rcx + 0x1);
    /* 93c45 */ pop(rax);
    /* 93c46 */ /* test ecx, ecx */
    /* 93c48 */ if (((ecx & ecx) == 0)) goto L_93c54;
    /* 93c4a */ eax = ecx;
    /* 93c4c */ push(0x2);
    /* 93c4e */ pop(rdi);
    /* 93c4f */ /* sign extend for idiv */
    /* 93c50 */ /* rax = rdx:rax s/ edi */
    /* 93c52 */ eax += ecx;

    L_93c54:
    /* 93c54 */ /* cmp esi, eax */
    /* 93c56 */ rdi = rbx;
    /* 93c59 */ if (/* l */ flags) esi = eax;
    /* 93c5c */ fn_93ba0(a0, a1, a2, a3, a4, a5);

    L_93c61:
    /* 93c61 */ rdx = (s32)*(u32*)(rbx);
    /* 93c64 */ rax = *(u64*)(rbx + 0x8);
    /* 93c68 */ push(0x4);
    /* 93c6a */ rsi = rbp;
    /* 93c6d */ rdi = (u64)(rax rdx * 4);
    /* 93c71 */ pop(rdx);
    /* 93c72 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93c77 */ *(u32*)(rbx)++;
    /* 93c79 */ pop(rax);
    /* 93c7a */ pop(rbx);
    /* 93c7b */ pop(rbp);
    /* 93c7c */ return rax;
}
