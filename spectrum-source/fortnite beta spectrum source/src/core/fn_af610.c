// fn_af610
// address 0xaf610  size 0x51  instructions 62
// callers: fn_afb40_call_should_only_done_while
// calls:   fn_af2d0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af610(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af610 */ rax = *(u64*)(g_ef650);
    /* af617 */ r9 = (s32)edi;
    /* af61a */ r10d = esi;
    /* af61d */ rax = *(u64*)(rax);
    /* af620 */ rdi = *(u64*)(rax + 0x21C8);
    /* af627 */ r8b = *(u8*)(rdi + 0x7);
    /* af62b */ r11d = *(u32*)(rdi + 0x6C);
    /* af62f */ rsi = *(u64*)(rdi + 0x18);
    /* af633 */ r8b >>= 0x2;
    /* af637 */ r8d &= 0x1;
    /* af63b */ r8b &= dl;
    /* af63e */ if (/* ne */ flags) goto L_af644;
    /* af640 */ eax ^= eax;
    /* af642 */ goto L_ext_af661;

    L_af644:
    /* af644 */ edx ^= edx;
    /* af646 */ eax ^= eax;

    L_af648:
    /* af648 */ /* cmp r11d, edx */
    /* af64b */ if (((s32)r11d <= (s32)edx)) goto L_ext_af661; /* outside */
    /* af64d */ /* asm: rcx, rdx, 0x74 */
    /* af651 */ cx = *(u16*)(rsi rcx + 0x5E);
    /* af656 */ /* cmp ax, cx */
    /* af659 */ if (((s16)ax < (s16)cx)) eax = ecx;
    /* af65c */ rdx++;
    /* af65f */ goto L_af648;
    /* af661 */ /* asm: r9, r9, 0x74 */
    /* af665 */ r10d &= 0x3;
    /* af669 */ rcx = (u64)(rsi r9);
    /* af66d */ dl = *(u8*)(rcx + 0x71);
    /* af670 */ edx &= 0xFFFFFFFC;
    /* af673 */ edx |= r10d;
    /* af676 */ *(u8*)(rcx + 0x71) = dl;
    /* af679 */ dl &= 0x3;
    /* af67c */ if (/* ne */ flags) goto L_ext_af685; /* outside */
    /* af67e */ *(u16*)(rcx + 0x5E) |= 0xFFFF;
    /* af683 */ goto L_ext_af6a0;
    /* af685 */ /* cmp *(u16*)(rcx + 0x5E), -0x1 */
    /* af68a */ if ((*(u16*)(rcx + 0x5E) == -0x1)) goto L_ext_af693; /* outside */
    /* af68c */ /* test r8b, r8b */
    /* af68f */ if (((r8b & r8b) != 0)) goto L_ext_af6a0; /* outside */
    /* af691 */ goto L_ext_af69a;
    /* af693 */ eax++;
    /* af695 */ /* test r8b, r8b */
    /* af698 */ if (((r8b & r8b) != 0)) goto L_ext_af69c; /* outside */
    /* af69a */ eax ^= eax;
    /* af69c */ *(u16*)(rcx + 0x5E) = ax;
    /* af6a0 */ r10d ^= r10d;
    /* af6a3 */ /* cmp r11d, r10d */
    /* af6a6 */ if (((s32)r11d <= (s32)r10d)) goto L_ext_af6cb; /* outside */
    /* af6a8 */ /* asm: rax, r10, 0x74 */
    /* af6ac */ /* cmp rax, r9 */
    /* af6af */ if ((rax == r9)) goto L_ext_af6bd; /* outside */
    /* af6b1 */ eax = r8d;
    /* af6b4 */ al ^= 0x1;
    /* af6b6 */ if (/* e */ flags) goto L_ext_af6bd; /* outside */
    /* af6b8 */ *(u16*)(rsi + 0x5E) |= 0xFFFF;
    /* af6bd */ fn_af2d0(a0, a1, a2, a3, a4, a5);
    /* af6c2 */ r10++;
    /* af6c5 */ rsi += 0x74;
    /* af6c9 */ goto L_ext_af6a3;
    /* af6cb */ *(u8*)(rdi + 0x23F) = 0x1;
    /* af6d2 */ *(u8*)(rdi + 0x23A) = 0x1;
    /* af6d9 */ return rax;
}
