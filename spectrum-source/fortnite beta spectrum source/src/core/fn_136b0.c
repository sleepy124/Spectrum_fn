// fn_136b0
// address 0x136b0  size 0x4b  instructions 18
// callers: (none)
// calls:   fn_15c40
// global g_17e30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_136b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 136b0 */ push(rbp);
    /* 136b1 */ rbp = rsp;
    /* 136b4 */ rsp -= 0x10;
    /* 136b8 */ *(f64*)(rbp - 0x8) = xmm0;
    /* 136bd */ xmm0 = *(f64*)(rbp - 0x8);
    /* 136c2 */ xmm1 = *(f64*)(g_17e30);
    /* 136ca */ fn_15c40(a0, a1, a2, a3, a4, a5);
    /* 136cf */ *(f64*)(rbp - 0x8) = xmm0;
    /* 136d4 */ xmm0 = 0;
    /* 136d7 */ /* asm: xmm0, qword ptr [rbp - 8] */
    /* 136dc */ if (/* be */ flags) goto L_136f0;
    /* 136de */ xmm0 = *(f64*)(g_17e30);
    /* 136e6 */ /* asm: xmm0, qword ptr [rbp - 8] */
    /* 136eb */ *(f64*)(rbp - 0x8) = xmm0;

    L_136f0:
    /* 136f0 */ xmm0 = *(f64*)(rbp - 0x8);
    /* 136f5 */ rsp += 0x10;
    /* 136f9 */ pop(rbp);
    /* 136fa */ return rax;
}
