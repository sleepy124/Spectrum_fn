// fn_d02e7
// address 0xd02e7  size 0x3  instructions 43
// callers: (none)
// global g_efb80 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d02e7(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d02ed */ /* asm: xmm1, xmmword ptr [rip + 0x1f88c] */
    /* d02f4 */ *(f32*)(rsp + 0xB4) = xmm0;
    /* d02fd */ *(f32*)(rsp + 0xBC) = xmm0;
    /* d0306 */ xmm0 = *(f32*)(rbx);
    /* d030a */ *(f32*)(rsp + 0xC0) = xmm1;
    /* d0313 */ xmm1 = *(f32*)(rbx + 0x4);
    /* d0318 */ *(f32*)(rsp + 0x84) = xmm0;
    /* d0321 */ *(f32*)(rsp + 0x88) = xmm1;
    /* d032a */ *(f32*)(rsp + 0x90) = xmm0;
    /* d0333 */ *(f32*)(rsp + 0x94) = xmm1;
    /* d033c */ *(f32*)(rsp + 0x98) = xmm2;
    /* d0345 */ *(u32*)(rsp + 0x48) = eax;
    /* d0349 */ if (/* e */ flags) goto L_ext_d038a; /* outside */
    /* d034b */ rdx = (u64)(rsp + 0x8C);
    /* d0353 */ rsi = (u64)(rsp + 0x88);
    /* d035b */ rdi = (u64)(rsp + 0x84);
    /* d0363 */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* d0368 */ rcx = (u64)(rsp + 0x8C);
    /* d0370 */ rdx = (u64)(rsp + 0x88);
    /* d0378 */ rdi = rbx;
    /* d037b */ rsi = (u64)(rsp + 0x84);
    /* d0383 */ fn_b67b0(a0, a1, a2, a3, a4, a5);
    /* d0388 */ goto L_ext_d03ae;
    /* d038a */ /* r13d, 0x1c */
    /* d038f */ if (/* ae */ flags) goto L_ext_d03ae; /* outside */
    /* d0391 */ rdx = (u64)(rsp + 0x98);
    /* d0399 */ rsi = (u64)(rsp + 0x94);
    /* d03a1 */ rdi = (u64)(rsp + 0x90);
    /* d03a9 */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* d03ae */ push(0x1);
    /* d03b0 */ pop(rsi);
    /* d03b1 */ push(0x2);
    /* d03b3 */ pop(rdi);
    /* d03b4 */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* d03b9 */ eax = r13d;
    /* d03bc */ eax &= 0x4000000;
    /* d03c1 */ *(u32*)(rsp + 0x6C) = eax;
    /* d03c5 */ if (/* e */ flags) goto L_ext_d0718; /* outside */
    /* d03cb */ xmm0 = *(f32*)(rsp + 0x10);
    /* d03d1 */ xmm7 = *(f32*)(rsp + 0x10);
    /* d03d7 */ edx ^= edx;
    /* d03d9 */ rsi = (u64)(rsp + 0x114);
    /* d03e1 */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
}
