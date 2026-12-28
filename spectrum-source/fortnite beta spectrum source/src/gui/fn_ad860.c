// fn_ad860
// address 0xad860  size 0x4a  instructions 27
// callers: fn_ad8b0, fn_ad8f0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad860(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad860 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* ad863 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_ad8a9;
    /* ad865 */ push(r12);
    /* ad867 */ push(rbp);
    /* ad868 */ ebp = esi;
    /* ad86a */ push(rbx);
    /* ad86b */ rbx = rdi;
    /* ad86e */ rdi = (s32)esi;
    /* ad871 */ rdi <<= 0x3;
    /* ad875 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ad87a */ rsi = *(u64*)(rbx + 0x8);
    /* ad87e */ /* asm: r12, rax */
    /* ad880 */ /* test rsi, rsi */
    /* ad883 */ if (((rsi & rsi) == 0)) goto L_ad89d;
    /* ad885 */ rdx = (s32)*(u32*)(rbx);
    /* ad888 */ rdi = r12;
    /* ad88b */ rdx <<= 0x3;
    /* ad88f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ad894 */ rdi = *(u64*)(rbx + 0x8);
    /* ad898 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_ad89d:
    /* ad89d */ *(u64*)(rbx + 0x8) = r12;
    /* ad8a1 */ *(u32*)(rbx + 0x4) = ebp;
    /* ad8a4 */ pop(rbx);
    /* ad8a5 */ pop(rbp);
    /* ad8a6 */ pop(r12);
    /* ad8a8 */ return rax;

    L_ad8a9:
    /* ad8a9 */ return rax;
}
