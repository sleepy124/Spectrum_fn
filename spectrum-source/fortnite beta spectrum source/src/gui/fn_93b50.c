// fn_93b50
// address 0x93b50  size 0x4d  instructions 35
// callers: fn_94420, fn_965b0_collapse
// calls:   fn_93ac0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93b50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93b50 */ push(rbp);
    /* 93b51 */ rbp = rsi;
    /* 93b54 */ push(rbx);
    /* 93b55 */ rbx = rdi;
    /* 93b58 */ push(rdx);
    /* 93b59 */ ecx = *(u32*)(rdi);
    /* 93b5b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 93b5e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_93b81;
    /* 93b60 */ push(0x8);
    /* 93b62 */ esi = (u64)(rcx + 0x1);
    /* 93b65 */ pop(rax);
    /* 93b66 */ /* test ecx, ecx */
    /* 93b68 */ if (((ecx & ecx) == 0)) goto L_93b74;
    /* 93b6a */ eax = ecx;
    /* 93b6c */ push(0x2);
    /* 93b6e */ pop(rdi);
    /* 93b6f */ /* sign extend for idiv */
    /* 93b70 */ /* rax = rdx:rax s/ edi */
    /* 93b72 */ eax += ecx;

    L_93b74:
    /* 93b74 */ /* cmp esi, eax */
    /* 93b76 */ rdi = rbx;
    /* 93b79 */ if (/* l */ flags) esi = eax;
    /* 93b7c */ fn_93ac0(a0, a1, a2, a3, a4, a5);

    L_93b81:
    /* 93b81 */ rdi = (s32)*(u32*)(rbx);
    /* 93b84 */ rsi = rbp;
    /* 93b87 */ /* asm: rdi, rdi, 0x38 */
    /* 93b8b */ rdi += *(u64*)(rbx + 0x8);
    /* 93b8f */ push(0x38);
    /* 93b91 */ pop(rdx);
    /* 93b92 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93b97 */ *(u32*)(rbx)++;
    /* 93b99 */ pop(rax);
    /* 93b9a */ pop(rbx);
    /* 93b9b */ pop(rbp);
    /* 93b9c */ return rax;
}
