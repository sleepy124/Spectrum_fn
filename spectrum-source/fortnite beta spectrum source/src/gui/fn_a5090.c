// fn_a5090
// address 0xa5090  size 0x4a  instructions 27
// callers: fn_a50e0, fn_a5c20, fn_a5f30
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5090(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5090 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* a5093 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_a50d9;
    /* a5095 */ push(r12);
    /* a5097 */ push(rbp);
    /* a5098 */ ebp = esi;
    /* a509a */ push(rbx);
    /* a509b */ rbx = rdi;
    /* a509e */ rdi = (s32)esi;
    /* a50a1 */ rdi <<= 0x3;
    /* a50a5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a50aa */ rsi = *(u64*)(rbx + 0x8);
    /* a50ae */ /* asm: r12, rax */
    /* a50b0 */ /* test rsi, rsi */
    /* a50b3 */ if (((rsi & rsi) == 0)) goto L_a50cd;
    /* a50b5 */ rdx = (s32)*(u32*)(rbx);
    /* a50b8 */ rdi = r12;
    /* a50bb */ rdx <<= 0x3;
    /* a50bf */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a50c4 */ rdi = *(u64*)(rbx + 0x8);
    /* a50c8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a50cd:
    /* a50cd */ *(u64*)(rbx + 0x8) = r12;
    /* a50d1 */ *(u32*)(rbx + 0x4) = ebp;
    /* a50d4 */ pop(rbx);
    /* a50d5 */ pop(rbp);
    /* a50d6 */ pop(r12);
    /* a50d8 */ return rax;

    L_a50d9:
    /* a50d9 */ return rax;
}
