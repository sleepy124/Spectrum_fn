// fn_6e1e4
// address 0x6e1e4  size 0x76  instructions 46
// callers: fn_63810
// calls:   fn_6f366
// global g_74030 (width 4)
// global g_778d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e1e4(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e1e4 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e1e9 */ /* test esi, esi */
    /* 6e1eb */ if (((esi & esi) == 0)) goto L_6e227;
    /* 6e1ed */ xmm2 = *(f32*)(rax + 0x1D8);
    /* 6e1f5 */ xmm1 = *(f32*)(rax + 0x1DC);
    /* 6e1fd */ xmm0 = *(f32*)(rax + 0x1E0);
    /* 6e205 */ xmm3 = *(f32*)(rax + 0x1E4);
    /* 6e20d */ /* test edi, edi */
    /* 6e20f */ if (((edi & edi) != 0)) goto L_ext_6e25a; /* outside */
    /* 6e211 */ xmm4 = *(f32*)(g_74030);
    /* 6e219 */ /* asm: xmm2, xmm4 */
    /* 6e21d */ /* asm: xmm1, xmm4 */
    /* 6e221 */ /* asm: xmm0, xmm4 */
    /* 6e225 */ goto L_ext_6e25a;

    L_6e227:
    /* 6e227 */ /* test edi, edi */
    /* 6e229 */ edx = *(u32*)(rax + 0x1A8);
    /* 6e22f */ if (/* ne */ flags) edx = *(u32*)(rax + 0x1A4);
    /* 6e236 */ rax = (s32)edx;
    /* 6e239 */ rdx = (u64)&g_778d0;
    /* 6e240 */ rax <<= 0x4;
    /* 6e244 */ rax += rdx;
    /* 6e247 */ xmm2 = *(f32*)(rax);
    /* 6e24b */ xmm1 = *(f32*)(rax + 0x4);
    /* 6e250 */ xmm0 = *(f32*)(rax + 0x8);
    /* 6e255 */ xmm3 = *(f32*)(rax + 0xC);
    /* 6e25a */ eax = xmm2;
    /* 6e25e */ ecx = xmm1;
    /* 6e262 */ edx ^= edx;
    /* 6e264 */ edi = 0xFFFFFFFF;
    /* 6e269 */ rcx <<= 0x20;
    /* 6e26d */ esi = eax;
    /* 6e26f */ rdi <<= 0x20;
    /* 6e273 */ rcx |= rsi;
    /* 6e276 */ rsi = rdx;
    /* 6e279 */ /* asm: rcx, rax */
    /* 6e27b */ rsi &= rdi;
    /* 6e27e */ ecx = xmm0;
    /* 6e282 */ rcx |= rsi;
    /* 6e285 */ xmm0 = rax;
    /* 6e28a */ rdx = rcx;
    /* 6e28d */ ecx = xmm3;
    /* 6e291 */ rcx <<= 0x20;
    /* 6e295 */ esi = edx;
    /* 6e297 */ rcx |= rsi;
    /* 6e29a */ xmm1 = rcx;
    /* 6e29f */ return rax;
}
