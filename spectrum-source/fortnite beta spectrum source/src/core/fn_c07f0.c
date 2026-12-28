// fn_c07f0
// address 0xc07f0  size 0x53  instructions 34
// callers: fn_c0860, fn_c08c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c07f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c07f0 */ r10d = *(u32*)(rdi + 0x8);
    /* c07f4 */ r11d = esi;
    /* c07f7 */ edx ^= edx;
    /* c07f9 */ esi ^= esi;
    /* c07fb */ eax ^= eax;

    L_c07fd:
    /* c07fd */ r8w = *(u16*)(rdi rdx * 2 + 0x12);
    /* c0803 */ /* test r8w, r8w */
    /* c0807 */ r9b = (((r8w & r8w) != 0) ? 1 : 0); /* setne */
    /* c080b */ ecx = r9d;
    /* c080e */ ecx &= esi;
    /* c0810 */ esi |= r9d;
    /* c0813 */ ecx = (u8)cl;
    /* c0816 */ ecx *= r10d;
    /* c081a */ eax += ecx;
    /* c081c */ /* test r11b, r11b */
    /* c081f */ if (((r11b & r11b) == 0)) goto L_ext_c0843; /* outside */
    /* c0821 */ /* cmp rdx, 0x1 */
    /* c0825 */ if ((rdx != 0x1)) goto L_c082d;
    /* c0827 */ *(u16*)(rdi + 0xC) = ax;
    /* c082b */ goto L_ext_c0843;

    L_c082d:
    /* c082d */ /* cmp rdx, 0x2 */
    /* c0831 */ if ((rdx != 0x2)) goto L_c0839;
    /* c0833 */ *(u16*)(rdi + 0xE) = ax;
    /* c0837 */ goto L_ext_c0843;

    L_c0839:
    /* c0839 */ /* cmp rdx, 0x3 */
    /* c083d */ if ((rdx != 0x3)) goto L_ext_c0843; /* outside */
    /* c083f */ *(u16*)(rdi + 0x10) = ax;
    /* c0843 */ rdx++;
    /* c0846 */ eax += r8d;
    /* c0849 */ /* cmp rdx, 0x4 */
    /* c084d */ if ((rdx != 0x4)) goto L_c07fd;
    /* c084f */ eax = (u16)ax;
    /* c0852 */ *(u32*)(rdi + 0x4) = eax;
    /* c0855 */ return rax;
}
