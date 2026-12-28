// fn_934f0
// address 0x934f0  size 0x4a  instructions 27
// callers: fn_93540, fn_93580
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_934f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 934f0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 934f3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_93539;
    /* 934f5 */ push(r12);
    /* 934f7 */ push(rbp);
    /* 934f8 */ ebp = esi;
    /* 934fa */ push(rbx);
    /* 934fb */ rbx = rdi;
    /* 934fe */ rdi = (s32)esi;
    /* 93501 */ rdi <<= 0x4;
    /* 93505 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 9350a */ rsi = *(u64*)(rbx + 0x8);
    /* 9350e */ /* asm: r12, rax */
    /* 93510 */ /* test rsi, rsi */
    /* 93513 */ if (((rsi & rsi) == 0)) goto L_9352d;
    /* 93515 */ rdx = (s32)*(u32*)(rbx);
    /* 93518 */ rdi = r12;
    /* 9351b */ rdx <<= 0x4;
    /* 9351f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93524 */ rdi = *(u64*)(rbx + 0x8);
    /* 93528 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9352d:
    /* 9352d */ *(u64*)(rbx + 0x8) = r12;
    /* 93531 */ *(u32*)(rbx + 0x4) = ebp;
    /* 93534 */ pop(rbx);
    /* 93535 */ pop(rbp);
    /* 93536 */ pop(r12);
    /* 93538 */ return rax;

    L_93539:
    /* 93539 */ return rax;
}
