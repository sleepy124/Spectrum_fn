// fn_a50e0
// address 0xa50e0  size 0x35  instructions 28
// callers: fn_a5120, fn_ad460
// calls:   fn_a5090
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a50e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a50e0 */ push(rbp);
    /* a50e1 */ rbp = rdi;
    /* a50e4 */ push(rbx);
    /* a50e5 */ ebx = esi;
    /* a50e7 */ push(rdx);
    /* a50e8 */ ecx = *(u32*)(rdi + 0x4);
    /* a50eb */ /* cmp ecx, esi */
    /* a50ed */ if (((s32)ecx >= (s32)esi)) goto L_a510e;
    /* a50ef */ push(0x8);
    /* a50f1 */ pop(rax);
    /* a50f2 */ /* test ecx, ecx */
    /* a50f4 */ if (((ecx & ecx) == 0)) goto L_a5100;
    /* a50f6 */ eax = ecx;
    /* a50f8 */ push(0x2);
    /* a50fa */ pop(rsi);
    /* a50fb */ /* sign extend for idiv */
    /* a50fc */ /* rax = rdx:rax s/ esi */
    /* a50fe */ eax += ecx;

    L_a5100:
    /* a5100 */ /* cmp ebx, eax */
    /* a5102 */ rdi = rbp;
    /* a5105 */ if (/* ge */ flags) eax = ebx;
    /* a5108 */ /* asm: esi, eax */
    /* a5109 */ fn_a5090(a0, a1, a2, a3, a4, a5);

    L_a510e:
    /* a510e */ *(u32*)(rbp) = ebx;
    /* a5111 */ pop(rax);
    /* a5112 */ pop(rbx);
    /* a5113 */ pop(rbp);
    /* a5114 */ return rax;
}
