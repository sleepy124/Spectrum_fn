// fn_937a0
// address 0x937a0  size 0x4a  instructions 27
// callers: fn_937f0, fn_99e40_navupdatewindowing
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_937a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 937a0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 937a3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_937e9;
    /* 937a5 */ push(r12);
    /* 937a7 */ push(rbp);
    /* 937a8 */ ebp = esi;
    /* 937aa */ push(rbx);
    /* 937ab */ rbx = rdi;
    /* 937ae */ rdi = (s32)esi;
    /* 937b1 */ rdi <<= 0x2;
    /* 937b5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 937ba */ rsi = *(u64*)(rbx + 0x8);
    /* 937be */ /* asm: r12, rax */
    /* 937c0 */ /* test rsi, rsi */
    /* 937c3 */ if (((rsi & rsi) == 0)) goto L_937dd;
    /* 937c5 */ rdx = (s32)*(u32*)(rbx);
    /* 937c8 */ rdi = r12;
    /* 937cb */ rdx <<= 0x2;
    /* 937cf */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 937d4 */ rdi = *(u64*)(rbx + 0x8);
    /* 937d8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_937dd:
    /* 937dd */ *(u64*)(rbx + 0x8) = r12;
    /* 937e1 */ *(u32*)(rbx + 0x4) = ebp;
    /* 937e4 */ pop(rbx);
    /* 937e5 */ pop(rbp);
    /* 937e6 */ pop(r12);
    /* 937e8 */ return rax;

    L_937e9:
    /* 937e9 */ return rax;
}
