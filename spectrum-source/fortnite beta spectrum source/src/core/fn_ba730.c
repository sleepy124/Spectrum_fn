// fn_ba730
// address 0xba730  size 0xcc  instructions 69
// callers: fn_bad90
// global g_ef650 (width 8)
// global g_efb54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba730(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ba730 */ xmm2 = *(f32*)(g_efb54);
    /* ba738 */ xmm0 = *(f32*)(rdi + 0x64);
    /* ba73d */ eax = esi;
    /* ba73f */ xmm1 = 0;
    /* ba742 */ eax ^= 0x1;
    /* ba745 */ /* asm: xmm0, xmm2 */
    /* ba749 */ rax = (s64)eax;
    /* ba74b */ xmm5 = *(f32*)(rdi rax * 4 + 0xC0);
    /* ba754 */ /* asm: xmm0, xmm2 */
    /* ba758 */ /* asm: eax, xmm0 */
    /* ba75c */ /* asm: xmm0, eax */
    /* ba760 */ /* test *(u8*)(rdi + 0x15), 0x4 */
    /* ba764 */ if (((*(u8*)(rdi + 0x15) & 0x4) == 0)) goto L_ba788;
    /* ba766 */ rax = *(u64*)(g_ef650);
    /* ba76d */ rax = *(u64*)(rax);
    /* ba770 */ xmm1 = *(f32*)(rax + 0xC5C);
    /* ba778 */ /* asm: xmm1, xmm2 */
    /* ba77c */ /* asm: xmm1, xmm2 */
    /* ba780 */ /* asm: eax, xmm1 */
    /* ba784 */ /* asm: xmm1, eax */

    L_ba788:
    /* ba788 */ /* test esi, esi */
    /* ba78a */ if (((esi & esi) != 0)) goto L_ba7c7;
    /* ba78c */ xmm4 = *(f32*)(rdi + 0x2C);
    /* ba791 */ xmm2 = *(f32*)(rdi + 0x34);
    /* ba796 */ xmm3 = *(f32*)(rdi + 0x220);
    /* ba79e */ /* asm: xmm2, xmm4 */
    /* ba7a2 */ /* asm: xmm4, xmm0 */
    /* ba7a6 */ /* asm: xmm3, xmm0 */
    /* ba7aa */ /* asm: xmm2, xmm0 */
    /* ba7ae */ xmm1 = xmm2;
    /* ba7b1 */ /* asm: xmm1, xmm5 */
    /* ba7b5 */ /* asm: xmm4, xmm1 */
    /* ba7b8 */ if (/* b */ flags) goto L_ba7bd;
    /* ba7ba */ xmm1 = xmm4;

    L_ba7bd:
    /* ba7bd */ /* asm: xmm0, dword ptr [rdi + 0x218] */
    /* ba7c5 */ goto L_ext_ba7fc;

    L_ba7c7:
    /* ba7c7 */ xmm4 = *(f32*)(rdi + 0x28);
    /* ba7cc */ xmm3 = *(f32*)(rdi + 0x30);
    /* ba7d1 */ xmm2 = *(f32*)(rdi + 0x224);
    /* ba7d9 */ /* asm: xmm1, dword ptr [rdi + 0x21c] */
    /* ba7e1 */ /* asm: xmm3, xmm4 */
    /* ba7e5 */ /* asm: xmm2, xmm0 */
    /* ba7e9 */ /* asm: xmm3, xmm0 */
    /* ba7ed */ xmm0 = xmm3;
    /* ba7f0 */ /* asm: xmm0, xmm5 */
    /* ba7f4 */ /* asm: xmm4, xmm0 */
    /* ba7f7 */ if (/* b */ flags) goto L_ext_ba7fc; /* outside */
    /* ba7f9 */ xmm0 = xmm4;
    /* ba7fc */ eax = xmm0;
    /* ba800 */ ecx = xmm1;
    /* ba804 */ edx ^= edx;
    /* ba806 */ edi = 0xFFFFFFFF;
    /* ba80b */ rcx <<= 0x20;
    /* ba80f */ esi = eax;
    /* ba811 */ rdi <<= 0x20;
    /* ba815 */ rcx |= rsi;
    /* ba818 */ rsi = rdx;
    /* ba81b */ /* asm: rcx, rax */
    /* ba81d */ rsi &= rdi;
    /* ba820 */ ecx = xmm3;
    /* ba824 */ rcx |= rsi;
    /* ba827 */ xmm0 = rax;
    /* ba82c */ rdx = rcx;
    /* ba82f */ ecx = xmm2;
    /* ba833 */ rcx <<= 0x20;
    /* ba837 */ esi = edx;
    /* ba839 */ rcx |= rsi;
    /* ba83c */ xmm1 = rcx;
    /* ba841 */ return rax;
}
