// fn_d6740
// address 0xd6740  size 0x82  instructions 44
// callers: fn_d71a0, fn_daba0_infinity_landing_rejected_next_source
// global g_d4c960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6740(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6740 */ /* test rdi, rdi */
    /* d6743 */ if (((rdi & rdi) == 0)) goto L_d674b;
    /* d6745 */ /* test *(u8*)(rdi + 0x8), 0x30 */
    /* d6749 */ if (((*(u8*)(rdi + 0x8) & 0x30) == 0)) goto L_d674e;

    L_d674b:
    /* d674b */ eax ^= eax;
    /* d674d */ return rax;

    L_d674e:
    /* d674e */ push(rbp);
    /* d674f */ rbp = rsp;
    /* d6752 */ ecx = 0x12D69C50;
    /* d6757 */ rax = *(u64*)(rdi + 0x10);
    /* d675b */ rcx += *(u64*)(g_d4c960);
    /* d6762 */ /* test rax, rax */
    /* d6765 */ dl = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d6768 */ sil = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d676c */ /* cmp rax, rcx */
    /* d676f */ r8b = ((rax == rcx) ? 1 : 0); /* sete */
    /* d6773 */ r8b |= sil;
    /* d6776 */ if (/* ne */ flags) goto L_d679f;
    /* d6778 */ esi ^= esi;

    L_d6780:
    /* d6780 */ rax = *(u64*)(rax + 0x40);
    /* d6784 */ /* test rax, rax */
    /* d6787 */ r8b = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d678b */ /* cmp esi, 0x27 */
    /* d678e */ dl = (((u32)esi < (u32)0x27) ? 1 : 0); /* setb */
    /* d6791 */ dl &= r8b;
    /* d6794 */ /* cmp rax, rcx */
    /* d6797 */ if ((rax == rcx)) goto L_d679f;
    /* d6799 */ esi++;
    /* d679b */ /* test dl, dl */
    /* d679d */ if (((dl & dl) != 0)) goto L_d6780;

    L_d679f:
    /* d679f */ /* test dl, dl */
    /* d67a1 */ if (((dl & dl) == 0)) goto L_d67be;
    /* d67a3 */ /* test *(u8*)(rdi + 0x5D), 0x2 */
    /* d67a7 */ if (((*(u8*)(rdi + 0x5D) & 0x2) != 0)) goto L_d67be;
    /* d67a9 */ /* test *(u8*)(rdi + 0x1C4C), 0x2 */
    /* d67b0 */ if (((*(u8*)(rdi + 0x1C4C) & 0x2) != 0)) goto L_d67be;
    /* d67b2 */ /* test *(u8*)(rdi + 0x852), 0x10 */
    /* d67b9 */ al = (((*(u8*)(rdi + 0x852) & 0x10) == 0) ? 1 : 0); /* sete */
    /* d67bc */ pop(rbp);
    /* d67bd */ return rax;

    L_d67be:
    /* d67be */ eax ^= eax;
    /* d67c0 */ pop(rbp);
    /* d67c1 */ return rax;
}
