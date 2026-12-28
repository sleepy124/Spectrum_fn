// fn_a4be0
// address 0xa4be0  size 0x38  instructions 49
// callers: fn_a6b40, fn_ad460
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4be0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4be0 */ push(r13);
    /* a4be2 */ push(r12);
    /* a4be4 */ r12d = esi;
    /* a4be7 */ push(rbp);
    /* a4be8 */ rbp = rdi;
    /* a4beb */ push(rbx);
    /* a4bec */ push(rdx);
    /* a4bed */ ecx = *(u32*)(rdi + 0x4);
    /* a4bf0 */ /* cmp ecx, esi */
    /* a4bf2 */ if (((s32)ecx >= (s32)esi)) goto L_ext_a4c4f; /* outside */
    /* a4bf4 */ /* test ecx, ecx */
    /* a4bf6 */ if (((ecx & ecx) != 0)) goto L_a4c02;
    /* a4bf8 */ push(0x8);
    /* a4bfa */ pop(rbx);
    /* a4bfb */ /* cmp esi, ebx */
    /* a4bfd */ if (((s32)esi >= (s32)ebx)) ebx = esi;
    /* a4c00 */ goto L_ext_a4c18;

    L_a4c02:
    /* a4c02 */ eax = ecx;
    /* a4c04 */ push(0x2);
    /* a4c06 */ pop(rsi);
    /* a4c07 */ /* sign extend for idiv */
    /* a4c08 */ /* rax = rdx:rax s/ esi */
    /* a4c0a */ ebx = (u64)(rax rcx);
    /* a4c0d */ /* cmp ebx, r12d */
    /* a4c10 */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* a4c14 */ /* cmp ecx, ebx */
    /* a4c16 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_a4c4f; /* outside */
    /* a4c18 */ rdi = (s32)ebx;
    /* a4c1b */ /* asm: rdi, rdi, 0x14 */
    /* a4c1f */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a4c24 */ rsi = *(u64*)(rbp + 0x8);
    /* a4c28 */ /* asm: r13, rax */
    /* a4c2a */ /* test rsi, rsi */
    /* a4c2d */ if (((rsi & rsi) == 0)) goto L_ext_a4c48; /* outside */
    /* a4c2f */ rdx = (s32)*(u32*)(rbp);
    /* a4c33 */ rdi = r13;
    /* a4c36 */ /* asm: rdx, rdx, 0x14 */
    /* a4c3a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a4c3f */ rdi = *(u64*)(rbp + 0x8);
    /* a4c43 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4c48 */ *(u64*)(rbp + 0x8) = r13;
    /* a4c4c */ *(u32*)(rbp + 0x4) = ebx;
    /* a4c4f */ *(u32*)(rbp) = r12d;
    /* a4c53 */ pop(rax);
    /* a4c54 */ pop(rbx);
    /* a4c55 */ pop(rbp);
    /* a4c56 */ pop(r12);
    /* a4c58 */ pop(r13);
    /* a4c5a */ return rax;
}
