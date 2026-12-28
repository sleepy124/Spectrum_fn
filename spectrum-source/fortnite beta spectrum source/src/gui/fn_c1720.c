// fn_c1720
// address 0xc1720  size 0xbe  instructions 68
// callers: fn_d3eb0
// calls:   fn_8d6e0, fn_c14b0, fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c1720(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c1720 */ push(r12);
    /* c1722 */ push(rbp);
    /* c1723 */ push(rbx);
    /* c1724 */ rsp -= 0x30;
    /* c1728 */ esi = *(u32*)(rdi + 0x74);
    /* c172b */ fn_c14b0(a0, a1, a2, a3, a4, a5);
    /* c1730 */ /* test rax, rax */
    /* c1733 */ if (((rax & rax) != 0)) goto L_c173c;

    L_c1735:
    /* c1735 */ eax ^= eax;
    /* c1737 */ goto L_ext_c17de;

    L_c173c:
    /* c173c */ /* asm: r8, rax */
    /* c173e */ edx = *(u32*)(r8 + 0x4);
    /* c1742 */ /* test dl, 0x20 */
    /* c1745 */ if (((dl & 0x20) != 0)) goto L_c1735;
    /* c1747 */ rbx = *(u64*)(rdi + 0x10);
    /* c174b */ rax = r8;
    /* c174e */ ecx = (s16)*(u16*)(rdi + 0x78);
    /* c1752 */ rbp = rdi;
    /* c1755 */ rax -= rbx;
    /* c1758 */ r9d = ecx;
    /* c175b */ rax >>= 0x2;
    /* c175f */ /* asm: eax, eax, 0xba2e8ba3 */
    /* c1765 */ eax += ecx;
    /* c1767 */ if (/* s */ flags) goto L_c1735;
    /* c1769 */ /* cmp *(u32*)(rdi + 0x8), eax */
    /* c176c */ if (((s32)*(u32*)(rdi + 0x8) <= (s32)eax)) goto L_c1735;
    /* c176e */ eax = eax;
    /* c1770 */ /* asm: rax, rax, 0x2c */
    /* c1774 */ rbx += rax;
    /* c1777 */ eax = *(u32*)(rbx + 0x4);
    /* c177a */ edx ^= eax;
    /* c177c */ eax &= 0x20;
    /* c177f */ edx &= 0xC0;
    /* c1785 */ edx |= eax;
    /* c1787 */ if (/* ne */ flags) goto L_c1735;
    /* c1789 */ rdi = (u64)(rsp + 0x4);
    /* c178e */ rsi = r8;
    /* c1791 */ push(0xB);
    /* c1793 */ pop(rcx);
    /* c1794 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* c1796 */ rsi = (u64)(r8 + 0x2C);
    /* c179a */ /* test r9w, r9w */
    /* c179e */ if (((r9w & r9w) /* g */)) goto L_c17a7;
    /* c17a0 */ r8 = (u64)(rbx + 0x2C);
    /* c17a4 */ rsi = rbx;

    L_c17a7:
    /* c17a7 */ edx = r9d;
    /* c17aa */ rdi = r8;
    /* c17ad */ dx = -dx;
    /* c17b0 */ if (/* s */ flags) edx = r9d;
    /* c17b4 */ edx = (u16)dx;
    /* c17b7 */ /* asm: rdx, rdx, 0x2c */
    /* c17bb */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* c17c0 */ push(0x29);
    /* c17c2 */ pop(rcx);
    /* c17c3 */ rdi = rbx;
    /* c17c6 */ rsi = (u64)(rsp + 0x4);
    /* c17cb */ /* byte ptr [rdi], byte ptr [rsi] */
    /* c17cd */ /* test *(u8*)(rbp + 0x1A), 0x40 */
    /* c17d1 */ if (((*(u8*)(rbp + 0x1A) & 0x40) != 0)) goto L_c17d7;

    L_c17d3:
    /* c17d3 */ al = 0x1;
    /* c17d5 */ goto L_ext_c17de;

    L_c17d7:
    /* c17d7 */ fn_8d6e0(a0, a1, a2, a3, a4, a5);
    /* c17dc */ goto L_c17d3;
    /* c17de */ rsp += 0x30;
    /* c17e2 */ pop(rbx);
    /* c17e3 */ pop(rbp);
    /* c17e4 */ pop(r12);
    /* c17e6 */ return rax;
}
