// fn_93ba0
// address 0x93ba0  size 0x4a  instructions 27
// callers: fn_93bf0, fn_93c30
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93ba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93ba0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 93ba3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_93be9;
    /* 93ba5 */ push(r12);
    /* 93ba7 */ push(rbp);
    /* 93ba8 */ ebp = esi;
    /* 93baa */ push(rbx);
    /* 93bab */ rbx = rdi;
    /* 93bae */ rdi = (s32)esi;
    /* 93bb1 */ rdi <<= 0x2;
    /* 93bb5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 93bba */ rsi = *(u64*)(rbx + 0x8);
    /* 93bbe */ /* asm: r12, rax */
    /* 93bc0 */ /* test rsi, rsi */
    /* 93bc3 */ if (((rsi & rsi) == 0)) goto L_93bdd;
    /* 93bc5 */ rdx = (s32)*(u32*)(rbx);
    /* 93bc8 */ rdi = r12;
    /* 93bcb */ rdx <<= 0x2;
    /* 93bcf */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93bd4 */ rdi = *(u64*)(rbx + 0x8);
    /* 93bd8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_93bdd:
    /* 93bdd */ *(u64*)(rbx + 0x8) = r12;
    /* 93be1 */ *(u32*)(rbx + 0x4) = ebp;
    /* 93be4 */ pop(rbx);
    /* 93be5 */ pop(rbp);
    /* 93be6 */ pop(r12);
    /* 93be8 */ return rax;

    L_93be9:
    /* 93be9 */ return rax;
}
