// fn_89900
// address 0x89900  size 0xa9  instructions 31
// callers: fn_89a18, fn_8b180_calling_popfont_too_many_times, fn_99e40_navupdatewindowing
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89900(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89900 */ rax = *(u64*)(g_143850);
    /* 89907 */ xmm1 = *(f32*)(g_e8648);
    /* 8990f */ xmm0 = *(f32*)(rax + 0x40);
    /* 89914 */ /* asm: xmm0, dword ptr [rdi + 0x14] */
    /* 89919 */ *(u64*)(rax + 0x10A0) = rdi;
    /* 89920 */ /* asm: xmm0, dword ptr [rdi + 0x60] */
    /* 89925 */ /* asm: xmm1, xmm0 */
    /* 89928 */ if (/* b */ flags) goto L_8992d;
    /* 8992a */ xmm0 = xmm1;

    L_8992d:
    /* 8992d */ rdx = *(u64*)(rax + 0x1390);
    /* 89934 */ *(f32*)(rax + 0x10AC) = xmm0;
    /* 8993c */ xmm0 = 0;
    /* 8993f */ /* test rdx, rdx */
    /* 89942 */ if (((rdx & rdx) == 0)) goto L_8995f;
    /* 89944 */ rcx = *(u64*)(rdx);
    /* 89947 */ xmm0 = *(f32*)(rcx + 0x10AC);
    /* 8994f */ /* asm: xmm0, dword ptr [rdx + 0x2b0] */
    /* 89957 */ /* asm: xmm0, dword ptr [rdx + 0x2b4] */

    L_8995f:
    /* 8995f */ rdx = *(u64*)(rdi + 0x40);
    /* 89963 */ *(f32*)(rax + 0x10A8) = xmm0;
    /* 8996b */ xmm1 = xmm0;
    /* 8996e */ /* asm: xmm1, dword ptr [rdi + 0x14] */
    /* 89973 */ *(f32*)(rax + 0x10B0) = xmm1;
    /* 8997b */ rcx = *(u64*)(rdx + 0x48);
    /* 8997f */ rdx -= -0x80;
    /* 89983 */ *(u64*)(rax + 0x10C8) = rdi;
    /* 8998a */ *(u64*)(rax + 0x10C0) = rdx;
    /* 89991 */ *(u64*)(rax + 0x10B8) = rcx;
    /* 89998 */ *(f32*)(rax + 0x10D0) = xmm0;
    /* 899a0 */ *(f32*)(rax + 0x10D4) = xmm1;
    /* 899a8 */ return rax;
}
