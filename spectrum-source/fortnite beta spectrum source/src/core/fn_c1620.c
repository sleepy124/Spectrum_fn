// fn_c1620
// address 0xc1620  size 0xf5  instructions 73
// callers: fn_d4d80_close
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c1620(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c1620 */ ecx = *(u32*)(rdi + 0x18);
    /* c1623 */ ecx &= 0x1;
    /* c1626 */ if (/* e */ flags) goto L_c1714;
    /* c162c */ push(r13);
    /* c162e */ rax = *(u64*)(g_ef650);
    /* c1635 */ r9 = rsi;
    /* c1638 */ xmm1 = 0;
    /* c163b */ push(r12);
    /* c163d */ xmm2 = *(f32*)(rdi + 0x34);
    /* c1642 */ push(rbp);
    /* c1643 */ push(rbx);
    /* c1644 */ r10d = *(u32*)(rsi + 0x4);
    /* c1648 */ rbx = *(u64*)(rax);
    /* c164b */ /* test r10b, 0xC0 */
    /* c164f */ if (((r10b & 0xC0) != 0)) goto L_c1656;
    /* c1651 */ xmm1 = *(f32*)(rdi + 0x58);

    L_c1656:
    /* c1656 */ /* asm: xmm2, xmm1 */
    /* c165a */ xmm1 = *(f32*)(r9 + 0x10);
    /* c1660 */ rdx = *(u64*)(rdi + 0x10);
    /* c1664 */ eax = 0xFFFFFFFF;
    /* c1669 */ rsi = 0x2E8BA2E8BA2E8BA3;
    /* c1673 */ /* asm: xmm1, xmm2 */
    /* c1677 */ /* asm: xmm1, xmm0 */
    /* c167a */ if (/* a */ flags) ecx = eax;
    /* c167d */ rax = r9;
    /* c1680 */ rax -= rdx;
    /* c1683 */ rax >>= 0x2;
    /* c1687 */ r11 = (s32)ecx;
    /* c168a */ rax *= rsi;
    /* c168e */ /* asm: rbp, r11, 0x2c */
    /* c1692 */ rsi = (s32)eax;
    /* c1695 */ /* asm: r8, rsi, 0x2c */
    /* c1699 */ rdx += r8;
    /* c169c */ r8d = eax;

    L_c169f:
    /* c169f */ /* test esi, esi */
    /* c16a1 */ if (((esi & esi) /* s */)) goto L_c16fa;
    /* c16a3 */ /* cmp *(u32*)(rdi + 0x8), esi */
    /* c16a6 */ if (((s32)*(u32*)(rdi + 0x8) <= (s32)esi)) goto L_c16fa;
    /* c16a8 */ r12d = *(u32*)(rdx + 0x4);
    /* c16ac */ r13d = r10d;
    /* c16af */ r13d ^= r12d;
    /* c16b2 */ r12d &= 0x20;
    /* c16b6 */ r13d &= 0xC0;
    /* c16bd */ r12d |= r13d;
    /* c16c0 */ if (/* ne */ flags) goto L_c16fa;
    /* c16c2 */ xmm1 = *(f32*)(rdx + 0x10);
    /* c16c7 */ xmm3 = *(f32*)(rbx + 0xC68);
    /* c16cf */ r8d = esi;
    /* c16d2 */ /* asm: xmm1, xmm2 */
    /* c16d6 */ /* cmp ecx, -0x1 */
    /* c16d9 */ if ((ecx != -0x1)) goto L_c16e4;
    /* c16db */ /* asm: xmm1, xmm3 */
    /* c16df */ /* asm: xmm0, xmm1 */
    /* c16e2 */ goto L_c16f0;

    L_c16e4:
    /* c16e4 */ /* asm: xmm1, dword ptr [rdx + 0x14] */
    /* c16e9 */ /* asm: xmm1, xmm3 */
    /* c16ed */ /* asm: xmm1, xmm0 */

    L_c16f0:
    /* c16f0 */ if (/* a */ flags) goto L_c16fa;
    /* c16f2 */ rsi += r11;
    /* c16f5 */ rdx += rbp;
    /* c16f8 */ goto L_c169f;

    L_c16fa:
    /* c16fa */ /* cmp r8d, eax */
    /* c16fd */ if ((r8d == eax)) goto L_c170d;
    /* c16ff */ edx = *(u32*)(r9);
    /* c1702 */ r8d -= eax;
    /* c1705 */ *(u16*)(rdi + 0x78) = r8w;
    /* c170a */ *(u32*)(rdi + 0x74) = edx;

    L_c170d:
    /* c170d */ pop(rbx);
    /* c170e */ pop(rbp);
    /* c170f */ pop(r12);
    /* c1711 */ pop(r13);
    /* c1713 */ return rax;

    L_c1714:
    /* c1714 */ return rax;
}
