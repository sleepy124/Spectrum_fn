// fn_b15fa
// address 0xb15fa  size 0x6  instructions 26
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b15fa(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1600 */ *(u8*)(rbx + 0x23A) = 0x1;
    /* b1607 */ /* test rdi, rdi */
    /* b160a */ if (((rdi & rdi) == 0)) goto L_ext_b1621; /* outside */
    /* b160c */ *(u64*)(rbx + 0x190) &= 0x0;
    /* b1614 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b1619 */ *(u64*)(rbx + 0x198) &= 0x0;
    /* b1621 */ *(u8*)(rbx + 0x249) = 0x1;
    /* b1628 */ ecx = *(u32*)(rbx + 0x6C);
    /* b162b */ eax ^= eax;
    /* b162d */ /* cmp ecx, eax */
    /* b162f */ if (((s32)ecx <= (s32)eax)) goto L_ext_b1643; /* outside */
    /* b1631 */ /* asm: rdx, rax, 0x74 */
    /* b1635 */ rdx += *(u64*)(rbx + 0x18);
    /* b1639 */ rax++;
    /* b163c */ *(u16*)(rdx + 0x54) |= 0xFFFF;
    /* b1641 */ goto L_ext_b162d;
    /* b1643 */ rbx -= *(u64*)(rbp + 0x21F0);
    /* b164a */ rax = *(u64*)(rbp + 0x2218);
    /* b1651 */ rbx >>= 0x4;
    /* b1655 */ /* asm: ebx, ebx, 0x914c1bad */
    /* b165b */ rbx = (s32)ebx;
    /* b165e */ *(u32*)(rax rbx * 4) = 0xBF800000;
    /* b1665 */ pop(rax);
    /* b1666 */ pop(rbx);
    /* b1667 */ pop(rbp);
    /* b1668 */ return rax;
}
