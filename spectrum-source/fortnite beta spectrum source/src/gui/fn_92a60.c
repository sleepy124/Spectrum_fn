// fn_92a60
// address 0x92a60  size 0x4d  instructions 35
// callers: fn_92ab0, fn_93120
// calls:   fn_92a10, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92a60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92a60 */ push(rbp);
    /* 92a61 */ rbp = rsi;
    /* 92a64 */ push(rbx);
    /* 92a65 */ rbx = rdi;
    /* 92a68 */ push(rdx);
    /* 92a69 */ ecx = *(u32*)(rdi);
    /* 92a6b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 92a6e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_92a91;
    /* 92a70 */ push(0x8);
    /* 92a72 */ esi = (u64)(rcx + 0x1);
    /* 92a75 */ pop(rax);
    /* 92a76 */ /* test ecx, ecx */
    /* 92a78 */ if (((ecx & ecx) == 0)) goto L_92a84;
    /* 92a7a */ eax = ecx;
    /* 92a7c */ push(0x2);
    /* 92a7e */ pop(rdi);
    /* 92a7f */ /* sign extend for idiv */
    /* 92a80 */ /* rax = rdx:rax s/ edi */
    /* 92a82 */ eax += ecx;

    L_92a84:
    /* 92a84 */ /* cmp esi, eax */
    /* 92a86 */ rdi = rbx;
    /* 92a89 */ if (/* l */ flags) esi = eax;
    /* 92a8c */ fn_92a10(a0, a1, a2, a3, a4, a5);

    L_92a91:
    /* 92a91 */ rdi = (s32)*(u32*)(rbx);
    /* 92a94 */ rsi = rbp;
    /* 92a97 */ /* asm: rdi, rdi, 0x1c */
    /* 92a9b */ rdi += *(u64*)(rbx + 0x8);
    /* 92a9f */ push(0x1C);
    /* 92aa1 */ pop(rdx);
    /* 92aa2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 92aa7 */ *(u32*)(rbx)++;
    /* 92aa9 */ pop(rax);
    /* 92aaa */ pop(rbx);
    /* 92aab */ pop(rbp);
    /* 92aac */ return rax;
}
