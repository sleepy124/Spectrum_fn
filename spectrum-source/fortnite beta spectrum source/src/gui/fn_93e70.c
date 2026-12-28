// fn_93e70
// address 0x93e70  size 0x4d  instructions 35
// callers: fn_93ec0, fn_93f00
// calls:   fn_93e20, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93e70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93e70 */ push(rbp);
    /* 93e71 */ rbp = rsi;
    /* 93e74 */ push(rbx);
    /* 93e75 */ rbx = rdi;
    /* 93e78 */ push(rdx);
    /* 93e79 */ ecx = *(u32*)(rdi);
    /* 93e7b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 93e7e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_93ea1;
    /* 93e80 */ push(0x8);
    /* 93e82 */ esi = (u64)(rcx + 0x1);
    /* 93e85 */ pop(rax);
    /* 93e86 */ /* test ecx, ecx */
    /* 93e88 */ if (((ecx & ecx) == 0)) goto L_93e94;
    /* 93e8a */ eax = ecx;
    /* 93e8c */ push(0x2);
    /* 93e8e */ pop(rdi);
    /* 93e8f */ /* sign extend for idiv */
    /* 93e90 */ /* rax = rdx:rax s/ edi */
    /* 93e92 */ eax += ecx;

    L_93e94:
    /* 93e94 */ /* cmp esi, eax */
    /* 93e96 */ rdi = rbx;
    /* 93e99 */ if (/* l */ flags) esi = eax;
    /* 93e9c */ fn_93e20(a0, a1, a2, a3, a4, a5);

    L_93ea1:
    /* 93ea1 */ rdx = (s32)*(u32*)(rbx);
    /* 93ea4 */ rax = *(u64*)(rbx + 0x8);
    /* 93ea8 */ push(0x8);
    /* 93eaa */ rsi = rbp;
    /* 93ead */ rdi = (u64)(rax rdx * 8);
    /* 93eb1 */ pop(rdx);
    /* 93eb2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93eb7 */ *(u32*)(rbx)++;
    /* 93eb9 */ pop(rax);
    /* 93eba */ pop(rbx);
    /* 93ebb */ pop(rbp);
    /* 93ebc */ return rax;
}
