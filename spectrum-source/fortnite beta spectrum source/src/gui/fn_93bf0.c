// fn_93bf0
// address 0x93bf0  size 0x35  instructions 28
// callers: fn_965b0_collapse
// calls:   fn_93ba0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93bf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93bf0 */ push(rbp);
    /* 93bf1 */ rbp = rdi;
    /* 93bf4 */ push(rbx);
    /* 93bf5 */ ebx = esi;
    /* 93bf7 */ push(rdx);
    /* 93bf8 */ ecx = *(u32*)(rdi + 0x4);
    /* 93bfb */ /* cmp ecx, esi */
    /* 93bfd */ if (((s32)ecx >= (s32)esi)) goto L_93c1e;
    /* 93bff */ push(0x8);
    /* 93c01 */ pop(rax);
    /* 93c02 */ /* test ecx, ecx */
    /* 93c04 */ if (((ecx & ecx) == 0)) goto L_93c10;
    /* 93c06 */ eax = ecx;
    /* 93c08 */ push(0x2);
    /* 93c0a */ pop(rsi);
    /* 93c0b */ /* sign extend for idiv */
    /* 93c0c */ /* rax = rdx:rax s/ esi */
    /* 93c0e */ eax += ecx;

    L_93c10:
    /* 93c10 */ /* cmp ebx, eax */
    /* 93c12 */ rdi = rbp;
    /* 93c15 */ if (/* ge */ flags) eax = ebx;
    /* 93c18 */ /* asm: esi, eax */
    /* 93c19 */ fn_93ba0(a0, a1, a2, a3, a4, a5);

    L_93c1e:
    /* 93c1e */ *(u32*)(rbp) = ebx;
    /* 93c21 */ pop(rax);
    /* 93c22 */ pop(rbx);
    /* 93c23 */ pop(rbp);
    /* 93c24 */ return rax;
}
