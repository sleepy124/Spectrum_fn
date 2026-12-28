// fn_930e0
// address 0x930e0  size 0x35  instructions 28
// callers: fn_93120, fn_99e40_navupdatewindowing
// calls:   fn_92a10
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_930e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 930e0 */ push(rbp);
    /* 930e1 */ rbp = rdi;
    /* 930e4 */ push(rbx);
    /* 930e5 */ ebx = esi;
    /* 930e7 */ push(rdx);
    /* 930e8 */ ecx = *(u32*)(rdi + 0x4);
    /* 930eb */ /* cmp ecx, esi */
    /* 930ed */ if (((s32)ecx >= (s32)esi)) goto L_9310e;
    /* 930ef */ push(0x8);
    /* 930f1 */ pop(rax);
    /* 930f2 */ /* test ecx, ecx */
    /* 930f4 */ if (((ecx & ecx) == 0)) goto L_93100;
    /* 930f6 */ eax = ecx;
    /* 930f8 */ push(0x2);
    /* 930fa */ pop(rsi);
    /* 930fb */ /* sign extend for idiv */
    /* 930fc */ /* rax = rdx:rax s/ esi */
    /* 930fe */ eax += ecx;

    L_93100:
    /* 93100 */ /* cmp ebx, eax */
    /* 93102 */ rdi = rbp;
    /* 93105 */ if (/* ge */ flags) eax = ebx;
    /* 93108 */ /* asm: esi, eax */
    /* 93109 */ fn_92a10(a0, a1, a2, a3, a4, a5);

    L_9310e:
    /* 9310e */ *(u32*)(rbp) = ebx;
    /* 93111 */ pop(rax);
    /* 93112 */ pop(rbx);
    /* 93113 */ pop(rbp);
    /* 93114 */ return rax;
}
