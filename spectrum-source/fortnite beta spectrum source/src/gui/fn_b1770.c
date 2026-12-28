// fn_b1770
// address 0xb1770  size 0x11c  instructions 69
// callers: fn_b18d0_tablesetcolumnindex_invalid_column_index, fn_b2030
// calls:   fn_8f270_s_s, fn_a6730, fn_b16b0
// global g_ef4a9 (width 8)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1770(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1770 */ push(r12);
    /* b1772 */ rax = *(u64*)(g_ef650);
    /* b1779 */ rcx = rdi;
    /* b177c */ push(rbp);
    /* b177d */ rbp = (s32)esi;
    /* b1780 */ push(rbx);
    /* b1781 */ /* asm: rbp, rbp, 0x74 */
    /* b1785 */ rbp += *(u64*)(rdi + 0x18);
    /* b1789 */ xmm2 = *(f32*)(rbp + 0x38);
    /* b178e */ r12 = *(u64*)(rax);
    /* b1791 */ *(u32*)(rdi + 0x74) = esi;
    /* b1794 */ rbx = *(u64*)(rdi + 0x188);
    /* b179b */ /* dword ptr [rbp], 0x10 */
    /* b17a0 */ xmm0 = xmm2;
    /* b17a3 */ if (/* ae */ flags) goto L_b17ad;
    /* b17a5 */ /* asm: xmm0, dword ptr [rdi + 0x90] */

    L_b17ad:
    /* b17ad */ xmm1 = *(f32*)(rcx + 0x7C);
    /* b17b2 */ xmm3 = xmm0;
    /* b17b5 */ /* asm: xmm1, dword ptr [rcx + 0x88] */
    /* b17bd */ *(f32*)(rbx + 0x118) = xmm0;
    /* b17c5 */ /* asm: xmm3, dword ptr [rbx + 0x28] */
    /* b17ca */ /* asm: xmm3, dword ptr [rbx + 0x15c] */
    /* b17d2 */ *(f32*)(rbx + 0x130) = xmm0;
    /* b17da */ *(f32*)(rbx + 0x120) = xmm0;
    /* b17e2 */ xmm0 = *(f32*)(rcx + 0x8C);
    /* b17ea */ *(f32*)(rbx + 0x11C) = xmm1;
    /* b17f2 */ *(f32*)(rbx + 0x150) = xmm0;
    /* b17fa */ xmm0 = *(f32*)(rbp + 0x3C);
    /* b17ff */ *(f32*)(rbx + 0x160) = xmm3;
    /* b1807 */ eax = (s8)*(u8*)(rbp + 0x6E);
    /* b180b */ *(f32*)(rbx + 0x240) = xmm0;
    /* b1813 */ xmm0 = *(f32*)(rbp + 0x40);
    /* b1818 */ *(u32*)(rbx + 0x170) = eax;
    /* b181e */ al = *(u8*)(rbp + 0x6C);
    /* b1821 */ *(f32*)(rbx + 0x23C) = xmm1;
    /* b1829 */ *(u8*)(rbx + 0xD1) = al;
    /* b182f */ *(f32*)(rbx + 0x238) = xmm2;
    /* b1837 */ *(f32*)(rbx + 0x1E0) = xmm0;
    /* b183f */ /* test al, al */
    /* b1841 */ if (((al & al) == 0)) goto L_b1855;
    /* b1843 */ *(u32*)(r12 + 0x1D70) &= 0x0;
    /* b184c */ *(u32*)(r12 + 0x1D78) &= 0x0;

    L_b1855:
    /* b1855 */ /* test *(u8*)(rcx + 0x6), 0x10 */
    /* b1859 */ if (((*(u8*)(rcx + 0x6) & 0x10) == 0)) goto L_b186e;
    /* b185b */ rsi = *(u64*)(rbx + 0x2C0);
    /* b1862 */ rdi = *(u64*)(rcx + 0x1A0);
    /* b1869 */ push(0x2);
    /* b186b */ pop(rdx);
    /* b186c */ goto L_ext_b188c;

    L_b186e:
    /* b186e */ rsi = (u64)(rbp + 0x24);
    /* b1872 */ rdi = rbx;
    /* b1875 */ fn_b16b0(a0, a1, a2, a3, a4, a5);
    /* b187a */ edx = (u16)*(u16*)(rbp + 0x60);
    /* b187e */ rsi = *(u64*)(rbx + 0x2C0);
    /* b1885 */ rdi = *(u64*)(rcx + 0x1A0);
    /* b188c */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b1891 */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* b189a */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_ext_b18c3; /* outside */
    /* b189c */ /* cmp *(u8*)(rbp + 0x6C), 0x0 */
    /* b18a0 */ if ((*(u8*)(rbp + 0x6C) != 0x0)) goto L_ext_b18c3; /* outside */
    /* b18a2 */ rdi = (u64)(rbx + 0x118);
    /* b18a9 */ edx ^= edx;
    /* b18ab */ rsi = (u64)&g_ef4a9;
    /* b18b2 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);
    /* b18b7 */ *(u32*)(r12 + 0x2698) = 0x7F7FFFFF;
    /* b18c3 */ pop(rbx);
    /* b18c4 */ pop(rbp);
    /* b18c5 */ pop(r12);
    /* b18c7 */ return rax;
}
