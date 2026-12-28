// fn_a64b0
// address 0xa64b0  size 0x35  instructions 28
// callers: fn_a68b0, fn_a9ff0, fn_ad460
// calls:   fn_9e170
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a64b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a64b0 */ push(rbp);
    /* a64b1 */ rbp = rdi;
    /* a64b4 */ push(rbx);
    /* a64b5 */ ebx = esi;
    /* a64b7 */ push(rdx);
    /* a64b8 */ ecx = *(u32*)(rdi + 0x4);
    /* a64bb */ /* cmp ecx, esi */
    /* a64bd */ if (((s32)ecx >= (s32)esi)) goto L_a64de;
    /* a64bf */ push(0x8);
    /* a64c1 */ pop(rax);
    /* a64c2 */ /* test ecx, ecx */
    /* a64c4 */ if (((ecx & ecx) == 0)) goto L_a64d0;
    /* a64c6 */ eax = ecx;
    /* a64c8 */ push(0x2);
    /* a64ca */ pop(rsi);
    /* a64cb */ /* sign extend for idiv */
    /* a64cc */ /* rax = rdx:rax s/ esi */
    /* a64ce */ eax += ecx;

    L_a64d0:
    /* a64d0 */ /* cmp ebx, eax */
    /* a64d2 */ rdi = rbp;
    /* a64d5 */ if (/* ge */ flags) eax = ebx;
    /* a64d8 */ /* asm: esi, eax */
    /* a64d9 */ fn_9e170(a0, a1, a2, a3, a4, a5);

    L_a64de:
    /* a64de */ *(u32*)(rbp) = ebx;
    /* a64e1 */ pop(rax);
    /* a64e2 */ pop(rbx);
    /* a64e3 */ pop(rbp);
    /* a64e4 */ return rax;
}
