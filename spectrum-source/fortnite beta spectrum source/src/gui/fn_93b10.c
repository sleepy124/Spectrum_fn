// fn_93b10
// address 0x93b10  size 0x35  instructions 28
// callers: fn_94000, fn_99e40_navupdatewindowing
// calls:   fn_93ac0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93b10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93b10 */ push(rbp);
    /* 93b11 */ rbp = rdi;
    /* 93b14 */ push(rbx);
    /* 93b15 */ ebx = esi;
    /* 93b17 */ push(rdx);
    /* 93b18 */ ecx = *(u32*)(rdi + 0x4);
    /* 93b1b */ /* cmp ecx, esi */
    /* 93b1d */ if (((s32)ecx >= (s32)esi)) goto L_93b3e;
    /* 93b1f */ push(0x8);
    /* 93b21 */ pop(rax);
    /* 93b22 */ /* test ecx, ecx */
    /* 93b24 */ if (((ecx & ecx) == 0)) goto L_93b30;
    /* 93b26 */ eax = ecx;
    /* 93b28 */ push(0x2);
    /* 93b2a */ pop(rsi);
    /* 93b2b */ /* sign extend for idiv */
    /* 93b2c */ /* rax = rdx:rax s/ esi */
    /* 93b2e */ eax += ecx;

    L_93b30:
    /* 93b30 */ /* cmp ebx, eax */
    /* 93b32 */ rdi = rbp;
    /* 93b35 */ if (/* ge */ flags) eax = ebx;
    /* 93b38 */ /* asm: esi, eax */
    /* 93b39 */ fn_93ac0(a0, a1, a2, a3, a4, a5);

    L_93b3e:
    /* 93b3e */ *(u32*)(rbp) = ebx;
    /* 93b41 */ pop(rax);
    /* 93b42 */ pop(rbx);
    /* 93b43 */ pop(rbp);
    /* 93b44 */ return rax;
}
