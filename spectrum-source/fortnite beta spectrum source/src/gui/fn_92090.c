// fn_92090
// address 0x92090  size 0x35  instructions 28
// callers: fn_965b0_collapse, fn_99e40_navupdatewindowing
// calls:   fn_91bd0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92090(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92090 */ push(rbp);
    /* 92091 */ rbp = rdi;
    /* 92094 */ push(rbx);
    /* 92095 */ ebx = esi;
    /* 92097 */ push(rdx);
    /* 92098 */ ecx = *(u32*)(rdi + 0x4);
    /* 9209b */ /* cmp ecx, esi */
    /* 9209d */ if (((s32)ecx >= (s32)esi)) goto L_920be;
    /* 9209f */ push(0x8);
    /* 920a1 */ pop(rax);
    /* 920a2 */ /* test ecx, ecx */
    /* 920a4 */ if (((ecx & ecx) == 0)) goto L_920b0;
    /* 920a6 */ eax = ecx;
    /* 920a8 */ push(0x2);
    /* 920aa */ pop(rsi);
    /* 920ab */ /* sign extend for idiv */
    /* 920ac */ /* rax = rdx:rax s/ esi */
    /* 920ae */ eax += ecx;

    L_920b0:
    /* 920b0 */ /* cmp ebx, eax */
    /* 920b2 */ rdi = rbp;
    /* 920b5 */ if (/* ge */ flags) eax = ebx;
    /* 920b8 */ /* asm: esi, eax */
    /* 920b9 */ fn_91bd0(a0, a1, a2, a3, a4, a5);

    L_920be:
    /* 920be */ *(u32*)(rbp) = ebx;
    /* 920c1 */ pop(rax);
    /* 920c2 */ pop(rbx);
    /* 920c3 */ pop(rbp);
    /* 920c4 */ return rax;
}
