// fn_8e180
// address 0x8e180  size 0x5b  instructions 57
// callers: fn_8e260, fn_bcc30_combo_02d
// calls:   fn_84af0, fn_8dbe0
// global g_e8680 (width 16)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e180(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e180 */ push(rbx);
    /* 8e181 */ rbx = *(u64*)(g_143850);
    /* 8e188 */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 8e18d */ /* asm: rdi, rax */
    /* 8e18f */ fn_84af0(a0, a1, a2, a3, a4, a5);
    /* 8e194 */ xmm2 = *(f32*)(rbx + 0xCF4);
    /* 8e19c */ rdx = xmm1;
    /* 8e1a1 */ xmm6 = xmm1;
    /* 8e1a4 */ xmm1 = *(f32*)(rbx + 0xCF8);
    /* 8e1ac */ xmm4 = xmm0;
    /* 8e1af */ rdx >>= 0x20;
    /* 8e1b3 */ /* asm: xmm0, xmm0, 0x55 */
    /* 8e1b7 */ xmm5 = xmm1;
    /* 8e1ba */ xmm7 = edx;
    /* 8e1be */ xmm3 = edx;
    /* 8e1c2 */ /* asm: xmm5, xmm1 */
    /* 8e1c6 */ /* asm: xmm7, xmm0 */
    /* 8e1ca */ /* asm: xmm7, xmm5 */
    /* 8e1cd */ if (/* be */ flags) goto L_8e1d8;
    /* 8e1cf */ /* asm: xmm1, xmmword ptr [rip + 0x5a4aa] */
    /* 8e1d6 */ goto L_ext_8e1db;

    L_8e1d8:
    /* 8e1d8 */ xmm1 = 0;
    /* 8e1db */ xmm7 = xmm6;
    /* 8e1de */ xmm5 = xmm2;
    /* 8e1e1 */ /* asm: xmm7, xmm4 */
    /* 8e1e5 */ /* asm: xmm5, xmm2 */
    /* 8e1e9 */ /* asm: xmm7, xmm5 */
    /* 8e1ec */ if (/* be */ flags) goto L_ext_8e1f7; /* outside */
    /* 8e1ee */ /* asm: xmm2, xmmword ptr [rip + 0x5a48b] */
    /* 8e1f5 */ goto L_ext_8e1fa;
    /* 8e1f7 */ xmm2 = 0;
    /* 8e1fa */ /* asm: xmm0, xmm1 */
    /* 8e1fe */ /* asm: xmm4, xmm2 */
    /* 8e202 */ edx ^= edx;
    /* 8e204 */ edi = 0xFFFFFFFF;
    /* 8e209 */ /* asm: xmm2, xmm6 */
    /* 8e20d */ /* asm: xmm1, xmm3 */
    /* 8e211 */ rdi <<= 0x20;
    /* 8e215 */ pop(rbx);
    /* 8e216 */ eax = xmm4;
    /* 8e21a */ rcx = xmm0;
    /* 8e21f */ esi = eax;
    /* 8e221 */ rcx <<= 0x20;
    /* 8e225 */ rcx |= rsi;
    /* 8e228 */ rsi = rdx;
    /* 8e22b */ /* asm: rcx, rax */
    /* 8e22d */ rsi &= rdi;
    /* 8e230 */ ecx = xmm2;
    /* 8e234 */ rcx |= rsi;
    /* 8e237 */ xmm0 = rax;
    /* 8e23c */ rdx = rcx;
    /* 8e23f */ rcx = xmm1;
    /* 8e244 */ rcx <<= 0x20;
    /* 8e248 */ esi = edx;
    /* 8e24a */ rcx |= rsi;
    /* 8e24d */ xmm1 = rcx;
    /* 8e252 */ return rax;
}
