// fn_93540
// address 0x93540  size 0x35  instructions 28
// callers: fn_935d0, fn_93650
// calls:   fn_934f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93540 */ push(rbp);
    /* 93541 */ rbp = rdi;
    /* 93544 */ push(rbx);
    /* 93545 */ ebx = esi;
    /* 93547 */ push(rdx);
    /* 93548 */ ecx = *(u32*)(rdi + 0x4);
    /* 9354b */ /* cmp ecx, esi */
    /* 9354d */ if (((s32)ecx >= (s32)esi)) goto L_9356e;
    /* 9354f */ push(0x8);
    /* 93551 */ pop(rax);
    /* 93552 */ /* test ecx, ecx */
    /* 93554 */ if (((ecx & ecx) == 0)) goto L_93560;
    /* 93556 */ eax = ecx;
    /* 93558 */ push(0x2);
    /* 9355a */ pop(rsi);
    /* 9355b */ /* sign extend for idiv */
    /* 9355c */ /* rax = rdx:rax s/ esi */
    /* 9355e */ eax += ecx;

    L_93560:
    /* 93560 */ /* cmp ebx, eax */
    /* 93562 */ rdi = rbp;
    /* 93565 */ if (/* ge */ flags) eax = ebx;
    /* 93568 */ /* asm: esi, eax */
    /* 93569 */ fn_934f0(a0, a1, a2, a3, a4, a5);

    L_9356e:
    /* 9356e */ *(u32*)(rbp) = ebx;
    /* 93571 */ pop(rax);
    /* 93572 */ pop(rbx);
    /* 93573 */ pop(rbp);
    /* 93574 */ return rax;
}
