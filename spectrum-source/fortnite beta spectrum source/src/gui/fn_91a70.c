// fn_91a70
// address 0x91a70  size 0x38  instructions 47
// callers: fn_91af0, fn_ad460
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91a70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91a70 */ push(r13);
    /* 91a72 */ push(r12);
    /* 91a74 */ r12d = esi;
    /* 91a77 */ push(rbp);
    /* 91a78 */ rbp = rdi;
    /* 91a7b */ push(rbx);
    /* 91a7c */ push(rdx);
    /* 91a7d */ ecx = *(u32*)(rdi + 0x4);
    /* 91a80 */ /* cmp ecx, esi */
    /* 91a82 */ if (((s32)ecx >= (s32)esi)) goto L_ext_91ad7; /* outside */
    /* 91a84 */ /* test ecx, ecx */
    /* 91a86 */ if (((ecx & ecx) != 0)) goto L_91a92;
    /* 91a88 */ push(0x8);
    /* 91a8a */ pop(rbx);
    /* 91a8b */ /* cmp esi, ebx */
    /* 91a8d */ if (((s32)esi >= (s32)ebx)) ebx = esi;
    /* 91a90 */ goto L_ext_91aa8;

    L_91a92:
    /* 91a92 */ eax = ecx;
    /* 91a94 */ push(0x2);
    /* 91a96 */ pop(rsi);
    /* 91a97 */ /* sign extend for idiv */
    /* 91a98 */ /* rax = rdx:rax s/ esi */
    /* 91a9a */ ebx = (u64)(rax rcx);
    /* 91a9d */ /* cmp ebx, r12d */
    /* 91aa0 */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* 91aa4 */ /* cmp ecx, ebx */
    /* 91aa6 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_91ad7; /* outside */
    /* 91aa8 */ rdi = (s32)ebx;
    /* 91aab */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 91ab0 */ rsi = *(u64*)(rbp + 0x8);
    /* 91ab4 */ /* asm: r13, rax */
    /* 91ab6 */ /* test rsi, rsi */
    /* 91ab9 */ if (((rsi & rsi) == 0)) goto L_ext_91ad0; /* outside */
    /* 91abb */ rdx = (s32)*(u32*)(rbp);
    /* 91abf */ rdi = r13;
    /* 91ac2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 91ac7 */ rdi = *(u64*)(rbp + 0x8);
    /* 91acb */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 91ad0 */ *(u64*)(rbp + 0x8) = r13;
    /* 91ad4 */ *(u32*)(rbp + 0x4) = ebx;
    /* 91ad7 */ *(u32*)(rbp) = r12d;
    /* 91adb */ pop(rax);
    /* 91adc */ pop(rbx);
    /* 91add */ pop(rbp);
    /* 91ade */ pop(r12);
    /* 91ae0 */ pop(r13);
    /* 91ae2 */ return rax;
}
