// fn_9f360
// address 0x9f360  size 0x1e  instructions 9
// callers: fn_a8700
// global g_e9380 (width 4)
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f360(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f360 */ xmm1 = 0;
    /* 9f363 */ /* asm: xmm1, xmm0 */
    /* 9f366 */ if (/* ae */ flags) goto L_9f376;
    /* 9f368 */ /* asm: xmm0, dword ptr [rip + 0x4a015] */
    /* 9f36f */ if (/* ae */ flags) goto L_ext_9f37e; /* outside */
    /* 9f371 */ return fn_d63a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_9f376:
    /* 9f376 */ xmm1 = *(f32*)(g_e9380);
    /* 9f37e */ xmm0 = xmm1;
    /* 9f381 */ return rax;
}
