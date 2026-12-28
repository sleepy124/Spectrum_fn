// fn_aa180
// address 0xaa180  size 0x4c  instructions 35
// callers: (none)
// calls:   fn_90fc0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aa180(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aa180 */ push(rbp);
    /* aa181 */ rbp = rsi;
    /* aa184 */ push(rbx);
    /* aa185 */ rbx = rdi;
    /* aa188 */ push(rdx);
    /* aa189 */ ecx = *(u32*)(rdi);
    /* aa18b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* aa18e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_aa1b1;
    /* aa190 */ push(0x8);
    /* aa192 */ esi = (u64)(rcx + 0x1);
    /* aa195 */ pop(rax);
    /* aa196 */ /* test ecx, ecx */
    /* aa198 */ if (((ecx & ecx) == 0)) goto L_aa1a4;
    /* aa19a */ eax = ecx;
    /* aa19c */ push(0x2);
    /* aa19e */ pop(rdi);
    /* aa19f */ /* sign extend for idiv */
    /* aa1a0 */ /* rax = rdx:rax s/ edi */
    /* aa1a2 */ eax += ecx;

    L_aa1a4:
    /* aa1a4 */ /* cmp esi, eax */
    /* aa1a6 */ rdi = rbx;
    /* aa1a9 */ if (/* l */ flags) esi = eax;
    /* aa1ac */ fn_90fc0(a0, a1, a2, a3, a4, a5);

    L_aa1b1:
    /* aa1b1 */ rdi = (s32)*(u32*)(rbx);
    /* aa1b4 */ rsi = rbp;
    /* aa1b7 */ rdi += rdi;
    /* aa1ba */ rdi += *(u64*)(rbx + 0x8);
    /* aa1be */ push(0x2);
    /* aa1c0 */ pop(rdx);
    /* aa1c1 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* aa1c6 */ *(u32*)(rbx)++;
    /* aa1c8 */ pop(rax);
    /* aa1c9 */ pop(rbx);
    /* aa1ca */ pop(rbp);
    /* aa1cb */ return rax;
}
