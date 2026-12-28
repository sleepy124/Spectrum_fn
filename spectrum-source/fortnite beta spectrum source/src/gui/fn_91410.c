// fn_91410
// address 0x91410  size 0x35  instructions 28
// callers: fn_965b0_collapse, fn_9d410_missing_text
// calls:   fn_913c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91410(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91410 */ push(rbp);
    /* 91411 */ rbp = rdi;
    /* 91414 */ push(rbx);
    /* 91415 */ ebx = esi;
    /* 91417 */ push(rdx);
    /* 91418 */ ecx = *(u32*)(rdi + 0x4);
    /* 9141b */ /* cmp ecx, esi */
    /* 9141d */ if (((s32)ecx >= (s32)esi)) goto L_9143e;
    /* 9141f */ push(0x8);
    /* 91421 */ pop(rax);
    /* 91422 */ /* test ecx, ecx */
    /* 91424 */ if (((ecx & ecx) == 0)) goto L_91430;
    /* 91426 */ eax = ecx;
    /* 91428 */ push(0x2);
    /* 9142a */ pop(rsi);
    /* 9142b */ /* sign extend for idiv */
    /* 9142c */ /* rax = rdx:rax s/ esi */
    /* 9142e */ eax += ecx;

    L_91430:
    /* 91430 */ /* cmp ebx, eax */
    /* 91432 */ rdi = rbp;
    /* 91435 */ if (/* ge */ flags) eax = ebx;
    /* 91438 */ /* asm: esi, eax */
    /* 91439 */ fn_913c0(a0, a1, a2, a3, a4, a5);

    L_9143e:
    /* 9143e */ *(u32*)(rbp) = ebx;
    /* 91441 */ pop(rax);
    /* 91442 */ pop(rbx);
    /* 91443 */ pop(rbp);
    /* 91444 */ return rax;
}
