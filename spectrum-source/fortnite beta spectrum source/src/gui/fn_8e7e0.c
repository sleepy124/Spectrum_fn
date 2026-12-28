// fn_8e7e0
// address 0x8e7e0  size 0x42  instructions 25
// callers: fn_8e830_window, fn_8ef20, fn_8ef60, fn_8eff0, fn_8fe70, fn_90640, fn_b3540, fn_c3dc0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e7e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e7e0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 8e7e3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_8e821;
    /* 8e7e5 */ push(r12);
    /* 8e7e7 */ push(rbp);
    /* 8e7e8 */ ebp = esi;
    /* 8e7ea */ push(rbx);
    /* 8e7eb */ rbx = rdi;
    /* 8e7ee */ rdi = (s32)esi;
    /* 8e7f1 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8e7f6 */ rsi = *(u64*)(rbx + 0x8);
    /* 8e7fa */ /* asm: r12, rax */
    /* 8e7fc */ /* test rsi, rsi */
    /* 8e7ff */ if (((rsi & rsi) == 0)) goto L_8e815;
    /* 8e801 */ rdx = (s32)*(u32*)(rbx);
    /* 8e804 */ rdi = r12;
    /* 8e807 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8e80c */ rdi = *(u64*)(rbx + 0x8);
    /* 8e810 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_8e815:
    /* 8e815 */ *(u64*)(rbx + 0x8) = r12;
    /* 8e819 */ *(u32*)(rbx + 0x4) = ebp;
    /* 8e81c */ pop(rbx);
    /* 8e81d */ pop(rbp);
    /* 8e81e */ pop(r12);
    /* 8e820 */ return rax;

    L_8e821:
    /* 8e821 */ return rax;
}
