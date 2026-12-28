// fn_13660
// address 0x13660  size 0x50  instructions 19
// callers: (none)
// global g_17dc8 (width 8)
// global g_17e30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13660(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13660 */ push(rbp);
    /* 13661 */ rbp = rsp;
    /* 13664 */ rsp -= 0x10;
    /* 13668 */ *(f64*)(rbp - 0x8) = xmm0;
    /* 1366d */ xmm0 = *(f64*)(rbp - 0x8);
    /* 13672 */ fn_136b0(a0, a1, a2, a3, a4, a5);
    /* 13677 */ *(f64*)(rbp - 0x8) = xmm0;
    /* 1367c */ xmm0 = *(f64*)(rbp - 0x8);
    /* 13681 */ xmm1 = *(f64*)(g_17dc8);
    /* 13689 */ /* asm: xmm0, xmm1 */
    /* 1368d */ if (/* be */ flags) goto L_136a5;
    /* 1368f */ xmm0 = *(f64*)(rbp - 0x8);
    /* 13694 */ xmm1 = *(f64*)(g_17e30);
    /* 1369c */ /* asm: xmm0, xmm1 */
    /* 136a0 */ *(f64*)(rbp - 0x8) = xmm0;

    L_136a5:
    /* 136a5 */ xmm0 = *(f64*)(rbp - 0x8);
    /* 136aa */ rsp += 0x10;
    /* 136ae */ pop(rbp);
    /* 136af */ return rax;
}
