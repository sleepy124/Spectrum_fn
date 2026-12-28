// fn_92a10
// address 0x92a10  size 0x4a  instructions 27
// callers: fn_92a60, fn_930e0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92a10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92a10 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 92a13 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_92a59;
    /* 92a15 */ push(r12);
    /* 92a17 */ push(rbp);
    /* 92a18 */ ebp = esi;
    /* 92a1a */ push(rbx);
    /* 92a1b */ rbx = rdi;
    /* 92a1e */ rdi = (s32)esi;
    /* 92a21 */ /* asm: rdi, rdi, 0x1c */
    /* 92a25 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 92a2a */ rsi = *(u64*)(rbx + 0x8);
    /* 92a2e */ /* asm: r12, rax */
    /* 92a30 */ /* test rsi, rsi */
    /* 92a33 */ if (((rsi & rsi) == 0)) goto L_92a4d;
    /* 92a35 */ rdx = (s32)*(u32*)(rbx);
    /* 92a38 */ rdi = r12;
    /* 92a3b */ /* asm: rdx, rdx, 0x1c */
    /* 92a3f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 92a44 */ rdi = *(u64*)(rbx + 0x8);
    /* 92a48 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_92a4d:
    /* 92a4d */ *(u64*)(rbx + 0x8) = r12;
    /* 92a51 */ *(u32*)(rbx + 0x4) = ebp;
    /* 92a54 */ pop(rbx);
    /* 92a55 */ pop(rbp);
    /* 92a56 */ pop(r12);
    /* 92a58 */ return rax;

    L_92a59:
    /* 92a59 */ return rax;
}
