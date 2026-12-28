// fn_d9860
// address 0xd9860  size 0x89  instructions 35
// callers: fn_6e068, fn_6e2a0
// calls:   fn_d9800
// global g_107e58 (width 4)
// global g_107e5c (width 4)
// global g_107ec8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9860(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9860 */ rax = xmm1;
    /* d9865 */ xmm3 = 0;
    /* d9868 */ xmm4 = xmm0;
    /* d986b */ rcx = rax;
    /* d986e */ rcx >>= 0x20;
    /* d9872 */ xmm1 = rcx;
    /* d9877 */ /* asm: xmm3, xmm1 */
    /* d987a */ if (/* a */ flags) goto L_d9895;
    /* d987c */ xmm0 = *(f32*)(g_107e58);
    /* d9884 */ xmm3 = xmm0;
    /* d9887 */ /* asm: xmm3, xmm1 */
    /* d988c */ /* asm: xmm0, xmm3 */
    /* d988f */ /* asm: xmm3, xmm1 */
    /* d9892 */ /* asm: xmm3, xmm0 */

    L_d9895:
    /* d9895 */ xmm0 = eax;
    /* d9899 */ fn_d9800(a0, a1, a2, a3, a4, a5);
    /* d989e */ xmm2 = xmm4;
    /* d98a1 */ /* asm: xmm2, xmm2, 0x55 */
    /* d98a5 */ xmm0 = xmm2;
    /* d98a8 */ r8d = (u8)al;
    /* d98ac */ fn_d9800(a0, a1, a2, a3, a4, a5);
    /* d98b1 */ xmm0 = xmm4;
    /* d98b4 */ r8d <<= 0x10;
    /* d98b8 */ r9d = (u8)al;
    /* d98bc */ fn_d9800(a0, a1, a2, a3, a4, a5);
    /* d98c1 */ /* asm: xmm3, dword ptr [rip + 0x2e5ff] */
    /* d98c9 */ r9d <<= 0x8;
    /* d98cd */ /* asm: xmm3, dword ptr [rip + 0x2e587] */
    /* d98d5 */ edx = (u8)al;
    /* d98d8 */ r8d |= r9d;
    /* d98db */ r8d |= edx;
    /* d98de */ /* asm: eax, xmm3 */
    /* d98e2 */ eax <<= 0x18;
    /* d98e5 */ eax |= r8d;
    /* d98e8 */ return rax;
}
