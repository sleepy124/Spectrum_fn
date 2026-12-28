// fn_b3c20
// address 0xb3c20  size 0x4a  instructions 27
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b3c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b3c20 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* b3c23 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_b3c69;
    /* b3c25 */ push(r12);
    /* b3c27 */ push(rbp);
    /* b3c28 */ ebp = esi;
    /* b3c2a */ push(rbx);
    /* b3c2b */ rbx = rdi;
    /* b3c2e */ rdi = (s32)esi;
    /* b3c31 */ rdi <<= 0x4;
    /* b3c35 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b3c3a */ rsi = *(u64*)(rbx + 0x8);
    /* b3c3e */ /* asm: r12, rax */
    /* b3c40 */ /* test rsi, rsi */
    /* b3c43 */ if (((rsi & rsi) == 0)) goto L_b3c5d;
    /* b3c45 */ rdx = (s32)*(u32*)(rbx);
    /* b3c48 */ rdi = r12;
    /* b3c4b */ rdx <<= 0x4;
    /* b3c4f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b3c54 */ rdi = *(u64*)(rbx + 0x8);
    /* b3c58 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_b3c5d:
    /* b3c5d */ *(u64*)(rbx + 0x8) = r12;
    /* b3c61 */ *(u32*)(rbx + 0x4) = ebp;
    /* b3c64 */ pop(rbx);
    /* b3c65 */ pop(rbp);
    /* b3c66 */ pop(r12);
    /* b3c68 */ return rax;

    L_b3c69:
    /* b3c69 */ return rax;
}
