// fn_d8720
// address 0xd8720  size 0x42  instructions 14
// callers: fn_df920_advanced_tabs
// global g_d923d0 (width 4)
// global g_d923f0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8720(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8720 */ rax = (s32)*(u32*)(g_d923d0);
    /* d8727 */ /* cmp eax, 0xBF */
    /* d872c */ if (((s32)eax > (s32)0xBF)) goto L_d8761;
    /* d872e */ edx = (u64)(rax + 0x1);
    /* d8731 */ *(u32*)(g_d923d0) = edx;
    /* d8737 */ /* asm: rdx, rax, 0x18 */
    /* d873b */ rax = (u64)&g_d923f0;
    /* d8742 */ *(u32*)(rax rdx + 0x10) = edi;
    /* d8746 */ *(u32*)(rax rdx + 0x14) = esi;
    /* d874a */ *(f32*)(rax rdx) = xmm0;
    /* d874f */ *(f32*)(rax rdx + 0x4) = xmm1;
    /* d8755 */ *(f32*)(rax rdx + 0x8) = xmm2;
    /* d875b */ *(f32*)(rax rdx + 0xC) = xmm3;

    L_d8761:
    /* d8761 */ return rax;
}
