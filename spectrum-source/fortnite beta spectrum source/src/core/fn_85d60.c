// fn_85d60
// address 0x85d60  size 0xc2  instructions 50
// callers: fn_a2fe0, fn_cffe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85d60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85d60 */ xmm0 = *(f32*)(rcx);
    /* 85d64 */ xmm10 = *(f32*)(rsi + 0x4);
    /* 85d6a */ xmm2 = *(f32*)(rdx);
    /* 85d6e */ xmm3 = *(f32*)(rdx + 0x4);
    /* 85d73 */ xmm4 = xmm0;
    /* 85d76 */ xmm5 = xmm10;
    /* 85d7a */ xmm1 = *(f32*)(rcx + 0x4);
    /* 85d7f */ xmm6 = *(f32*)(rdi);
    /* 85d83 */ /* asm: xmm5, xmm3 */
    /* 85d87 */ /* asm: xmm4, xmm2 */
    /* 85d8b */ xmm9 = *(f32*)(rsi);
    /* 85d90 */ xmm7 = *(f32*)(rdi + 0x4);
    /* 85d95 */ xmm8 = xmm9;
    /* 85d99 */ /* asm: xmm4, xmm5 */
    /* 85d9d */ xmm5 = xmm1;
    /* 85da0 */ /* asm: xmm8, xmm2 */
    /* 85da5 */ /* asm: xmm5, xmm3 */
    /* 85da9 */ /* asm: xmm2, xmm6 */
    /* 85dad */ /* asm: xmm3, xmm7 */
    /* 85db1 */ /* asm: xmm5, xmm8 */
    /* 85db6 */ xmm8 = xmm7;
    /* 85dba */ /* asm: xmm8, xmm10 */
    /* 85dbf */ /* asm: xmm4, xmm5 */
    /* 85dc3 */ xmm5 = 0;
    /* 85dc6 */ /* asm: xmm5, xmm4 */
    /* 85dc9 */ xmm4 = xmm0;
    /* 85dcc */ /* asm: xmm0, xmm6 */
    /* 85dd0 */ /* asm: xmm4, xmm9 */
    /* 85dd5 */ /* asm: xmm0, xmm3 */
    /* 85dd9 */ dl = (/* a */ flags ? 1 : 0); /* seta */
    /* 85ddc */ /* asm: xmm4, xmm8 */
    /* 85de1 */ xmm8 = xmm1;
    /* 85de5 */ /* asm: xmm1, xmm7 */
    /* 85de9 */ /* asm: xmm8, xmm10 */
    /* 85dee */ xmm10 = xmm6;
    /* 85df2 */ /* asm: xmm10, xmm9 */
    /* 85df7 */ /* asm: xmm1, xmm2 */
    /* 85dfb */ /* asm: xmm8, xmm10 */
    /* 85e00 */ /* asm: xmm0, xmm1 */
    /* 85e04 */ /* asm: xmm4, xmm8 */
    /* 85e09 */ /* asm: xmm5, xmm4 */
    /* 85e0c */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 85e0f */ /* cmp al, dl */
    /* 85e11 */ al = ((al == dl) ? 1 : 0); /* sete */
    /* 85e14 */ /* asm: xmm5, xmm0 */
    /* 85e17 */ cl = (/* a */ flags ? 1 : 0); /* seta */
    /* 85e1a */ /* cmp cl, dl */
    /* 85e1c */ dl = ((cl == dl) ? 1 : 0); /* sete */
    /* 85e1f */ eax &= edx;
    /* 85e21 */ return rax;
}
