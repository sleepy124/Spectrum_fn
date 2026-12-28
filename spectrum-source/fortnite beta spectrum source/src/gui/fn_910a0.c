// fn_910a0
// address 0x910a0  size 0x35  instructions 28
// callers: fn_9d410_missing_text, fn_a68b0, fn_a6b40, fn_a9ff0, fn_ad460, fn_c3dc0
// calls:   fn_90fc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_910a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 910a0 */ push(rbp);
    /* 910a1 */ rbp = rdi;
    /* 910a4 */ push(rbx);
    /* 910a5 */ ebx = esi;
    /* 910a7 */ push(rdx);
    /* 910a8 */ ecx = *(u32*)(rdi + 0x4);
    /* 910ab */ /* cmp ecx, esi */
    /* 910ad */ if (((s32)ecx >= (s32)esi)) goto L_910ce;
    /* 910af */ push(0x8);
    /* 910b1 */ pop(rax);
    /* 910b2 */ /* test ecx, ecx */
    /* 910b4 */ if (((ecx & ecx) == 0)) goto L_910c0;
    /* 910b6 */ eax = ecx;
    /* 910b8 */ push(0x2);
    /* 910ba */ pop(rsi);
    /* 910bb */ /* sign extend for idiv */
    /* 910bc */ /* rax = rdx:rax s/ esi */
    /* 910be */ eax += ecx;

    L_910c0:
    /* 910c0 */ /* cmp ebx, eax */
    /* 910c2 */ rdi = rbp;
    /* 910c5 */ if (/* ge */ flags) eax = ebx;
    /* 910c8 */ /* asm: esi, eax */
    /* 910c9 */ fn_90fc0(a0, a1, a2, a3, a4, a5);

    L_910ce:
    /* 910ce */ *(u32*)(rbp) = ebx;
    /* 910d1 */ pop(rax);
    /* 910d2 */ pop(rbx);
    /* 910d3 */ pop(rbp);
    /* 910d4 */ return rax;
}
