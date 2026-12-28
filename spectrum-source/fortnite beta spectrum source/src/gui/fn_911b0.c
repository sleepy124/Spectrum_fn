// fn_911b0
// address 0x911b0  size 0x38  instructions 49
// callers: fn_91230, fn_99e40_navupdatewindowing
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_911b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 911b0 */ push(r13);
    /* 911b2 */ push(r12);
    /* 911b4 */ r12d = esi;
    /* 911b7 */ push(rbp);
    /* 911b8 */ rbp = rdi;
    /* 911bb */ push(rbx);
    /* 911bc */ push(rdx);
    /* 911bd */ ecx = *(u32*)(rdi + 0x4);
    /* 911c0 */ /* cmp ecx, esi */
    /* 911c2 */ if (((s32)ecx >= (s32)esi)) goto L_ext_9121f; /* outside */
    /* 911c4 */ /* test ecx, ecx */
    /* 911c6 */ if (((ecx & ecx) != 0)) goto L_911d2;
    /* 911c8 */ push(0x8);
    /* 911ca */ pop(rbx);
    /* 911cb */ /* cmp esi, ebx */
    /* 911cd */ if (((s32)esi >= (s32)ebx)) ebx = esi;
    /* 911d0 */ goto L_ext_911e8;

    L_911d2:
    /* 911d2 */ eax = ecx;
    /* 911d4 */ push(0x2);
    /* 911d6 */ pop(rsi);
    /* 911d7 */ /* sign extend for idiv */
    /* 911d8 */ /* rax = rdx:rax s/ esi */
    /* 911da */ ebx = (u64)(rax rcx);
    /* 911dd */ /* cmp ebx, r12d */
    /* 911e0 */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* 911e4 */ /* cmp ecx, ebx */
    /* 911e6 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_9121f; /* outside */
    /* 911e8 */ rdi = (s32)ebx;
    /* 911eb */ /* asm: rdi, rdi, 0x38 */
    /* 911ef */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 911f4 */ rsi = *(u64*)(rbp + 0x8);
    /* 911f8 */ /* asm: r13, rax */
    /* 911fa */ /* test rsi, rsi */
    /* 911fd */ if (((rsi & rsi) == 0)) goto L_ext_91218; /* outside */
    /* 911ff */ rdx = (s32)*(u32*)(rbp);
    /* 91203 */ rdi = r13;
    /* 91206 */ /* asm: rdx, rdx, 0x38 */
    /* 9120a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9120f */ rdi = *(u64*)(rbp + 0x8);
    /* 91213 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 91218 */ *(u64*)(rbp + 0x8) = r13;
    /* 9121c */ *(u32*)(rbp + 0x4) = ebx;
    /* 9121f */ *(u32*)(rbp) = r12d;
    /* 91223 */ pop(rax);
    /* 91224 */ pop(rbx);
    /* 91225 */ pop(rbp);
    /* 91226 */ pop(r12);
    /* 91228 */ pop(r13);
    /* 9122a */ return rax;
}
