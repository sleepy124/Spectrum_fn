// fn_a27a0
// address 0xa27a0  size 0xc3  instructions 51
// callers: fn_87eb0
// calls:   fn_d5a00, fn_d62d0, fn_d62f0
// global g_e9384 (width 4)
// global g_e93c8 (width 4)
// global g_e93cc (width 4)
// global g_e93d0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a27a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a27a0 */ push(r13);
    /* a27a2 */ eax ^= eax;
    /* a27a4 */ esi ^= esi;
    /* a27a6 */ push(r12);
    /* a27a8 */ r12d ^= r12d;
    /* a27ab */ push(rbp);
    /* a27ac */ push(rbx);
    /* a27ad */ rbx = rdi;
    /* a27b0 */ rdi = (u64)(rdi + 0x50);
    /* a27b4 */ push(rdx);
    /* a27b5 */ edx = 0x218;
    /* a27ba */ *(u64*)(rdi - 0x50) &= 0x0;
    /* a27bf */ *(u64*)(rdi - 0x20) &= 0x0;
    /* a27c4 */ *(u64*)(rdi - 0x18) &= 0x0;
    /* a27c9 */ *(u64*)(rdi - 0x10) &= 0x0;
    /* a27ce */ *(u64*)(rdi - 0x8) &= 0x0;
    /* a27d3 */ push(0x60);
    /* a27d5 */ pop(rcx);
    /* a27d6 */ /* asm: dword ptr [rdi], eax */
    /* a27d8 */ rdi = rbx;
    /* a27db */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a27e0 */ *(u32*)(rbx + 0x28) = 0x3F800000;

    L_a27e7:
    /* a27e7 */ /* asm: xmm0, r12d */
    /* a27ec */ /* asm: xmm0, xmm0 */
    /* a27f0 */ /* asm: xmm0, dword ptr [rip + 0x46bd0] */
    /* a27f8 */ /* asm: xmm0, dword ptr [rip + 0x46bcc] */
    /* a2800 */ ebp = xmm0;
    /* a2804 */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* a2809 */ r13d = xmm0;
    /* a280e */ xmm0 = ebp;
    /* a2812 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a2817 */ *(u32*)(rbx r12 * 8 + 0x54) = r13d;
    /* a281c */ *(f32*)(rbx r12 * 8 + 0x50) = xmm0;
    /* a2823 */ r12++;
    /* a2826 */ /* cmp r12, 0x30 */
    /* a282a */ if ((r12 != 0x30)) goto L_a27e7;
    /* a282c */ xmm0 = *(f32*)(g_e93d0);
    /* a2834 */ ebp = *(u32*)(rbx + 0x24);
    /* a2837 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a283c */ xmm1 = xmm0;
    /* a283f */ xmm0 = *(f32*)(g_e9384);
    /* a2847 */ /* asm: xmm0, xmm1 */
    /* a284b */ xmm1 = ebp;
    /* a284f */ /* asm: xmm1, xmm0 */
    /* a2853 */ *(f32*)(rbx + 0x1D0) = xmm1;
    /* a285b */ pop(rax);
    /* a285c */ pop(rbx);
    /* a285d */ pop(rbp);
    /* a285e */ pop(r12);
    /* a2860 */ pop(r13);
    /* a2862 */ return rax;
}
