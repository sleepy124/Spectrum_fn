// fn_86940
// address 0x86940  size 0x7a  instructions 30
// callers: fn_86ef0, fn_86f40, fn_965b0_collapse, fn_b67b0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0
// calls:   fn_83820
// global g_e8668 (width 4)
// global g_e8690 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86940(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86940 */ xmm0 = *(f32*)(rdi);
    /* 86944 */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 86949 */ xmm5 = *(f32*)(g_e8690);
    /* 86951 */ xmm4 = *(f32*)(g_e8668);
    /* 86959 */ /* asm: xmm0, xmm5 */
    /* 8695d */ /* asm: xmm0, xmm4 */
    /* 86961 */ /* asm: ecx, xmm0 */
    /* 86965 */ xmm0 = *(f32*)(rdi + 0x4);
    /* 8696a */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 8696f */ xmm3 = xmm0;
    /* 86972 */ xmm0 = *(f32*)(rdi + 0x8);
    /* 86977 */ /* asm: xmm3, xmm5 */
    /* 8697b */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 86980 */ /* asm: xmm0, xmm5 */
    /* 86984 */ /* asm: xmm3, xmm4 */
    /* 86988 */ /* asm: xmm0, xmm4 */
    /* 8698c */ /* asm: edx, xmm3 */
    /* 86990 */ /* asm: eax, xmm0 */
    /* 86994 */ xmm0 = *(f32*)(rdi + 0xC);
    /* 86999 */ fn_83820(a0, a1, a2, a3, a4, a5);
    /* 8699e */ edx <<= 0x8;
    /* 869a1 */ /* asm: xmm0, xmm5 */
    /* 869a5 */ eax <<= 0x10;
    /* 869a8 */ edx |= eax;
    /* 869aa */ edx |= ecx;
    /* 869ac */ /* asm: xmm0, xmm4 */
    /* 869b0 */ /* asm: eax, xmm0 */
    /* 869b4 */ eax <<= 0x18;
    /* 869b7 */ eax |= edx;
    /* 869b9 */ return rax;
}
