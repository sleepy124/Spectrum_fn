// fn_93e20
// address 0x93e20  size 0x4a  instructions 27
// callers: fn_93e70, fn_93f00
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93e20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93e20 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 93e23 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_93e69;
    /* 93e25 */ push(r12);
    /* 93e27 */ push(rbp);
    /* 93e28 */ ebp = esi;
    /* 93e2a */ push(rbx);
    /* 93e2b */ rbx = rdi;
    /* 93e2e */ rdi = (s32)esi;
    /* 93e31 */ rdi <<= 0x3;
    /* 93e35 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 93e3a */ rsi = *(u64*)(rbx + 0x8);
    /* 93e3e */ /* asm: r12, rax */
    /* 93e40 */ /* test rsi, rsi */
    /* 93e43 */ if (((rsi & rsi) == 0)) goto L_93e5d;
    /* 93e45 */ rdx = (s32)*(u32*)(rbx);
    /* 93e48 */ rdi = r12;
    /* 93e4b */ rdx <<= 0x3;
    /* 93e4f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93e54 */ rdi = *(u64*)(rbx + 0x8);
    /* 93e58 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_93e5d:
    /* 93e5d */ *(u64*)(rbx + 0x8) = r12;
    /* 93e61 */ *(u32*)(rbx + 0x4) = ebp;
    /* 93e64 */ pop(rbx);
    /* 93e65 */ pop(rbp);
    /* 93e66 */ pop(r12);
    /* 93e68 */ return rax;

    L_93e69:
    /* 93e69 */ return rax;
}
