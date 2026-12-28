// fn_91340
// address 0x91340  size 0x38  instructions 49
// callers: fn_9e320
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91340(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91340 */ push(r13);
    /* 91342 */ push(r12);
    /* 91344 */ r12d = esi;
    /* 91347 */ push(rbp);
    /* 91348 */ rbp = rdi;
    /* 9134b */ push(rbx);
    /* 9134c */ push(rdx);
    /* 9134d */ ecx = *(u32*)(rdi + 0x4);
    /* 91350 */ /* cmp ecx, esi */
    /* 91352 */ if (((s32)ecx >= (s32)esi)) goto L_ext_913af; /* outside */
    /* 91354 */ /* test ecx, ecx */
    /* 91356 */ if (((ecx & ecx) != 0)) goto L_91362;
    /* 91358 */ push(0x8);
    /* 9135a */ pop(rbx);
    /* 9135b */ /* cmp esi, ebx */
    /* 9135d */ if (((s32)esi >= (s32)ebx)) ebx = esi;
    /* 91360 */ goto L_ext_91378;

    L_91362:
    /* 91362 */ eax = ecx;
    /* 91364 */ push(0x2);
    /* 91366 */ pop(rsi);
    /* 91367 */ /* sign extend for idiv */
    /* 91368 */ /* rax = rdx:rax s/ esi */
    /* 9136a */ ebx = (u64)(rax rcx);
    /* 9136d */ /* cmp ebx, r12d */
    /* 91370 */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* 91374 */ /* cmp ecx, ebx */
    /* 91376 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_913af; /* outside */
    /* 91378 */ rdi = (s32)ebx;
    /* 9137b */ rdi <<= 0x3;
    /* 9137f */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 91384 */ rsi = *(u64*)(rbp + 0x8);
    /* 91388 */ /* asm: r13, rax */
    /* 9138a */ /* test rsi, rsi */
    /* 9138d */ if (((rsi & rsi) == 0)) goto L_ext_913a8; /* outside */
    /* 9138f */ rdx = (s32)*(u32*)(rbp);
    /* 91393 */ rdi = r13;
    /* 91396 */ rdx <<= 0x3;
    /* 9139a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9139f */ rdi = *(u64*)(rbp + 0x8);
    /* 913a3 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 913a8 */ *(u64*)(rbp + 0x8) = r13;
    /* 913ac */ *(u32*)(rbp + 0x4) = ebx;
    /* 913af */ *(u32*)(rbp) = r12d;
    /* 913b3 */ pop(rax);
    /* 913b4 */ pop(rbx);
    /* 913b5 */ pop(rbp);
    /* 913b6 */ pop(r12);
    /* 913b8 */ pop(r13);
    /* 913ba */ return rax;
}
