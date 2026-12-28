// fn_d9800
// address 0xd9800  size 0x5b  instructions 33
// callers: fn_d9860
// global g_107e58 (width 4)
// global g_109550 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9800(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9800 */ xmm1 = 0;
    /* d9803 */ /* asm: xmm0, xmm1 */
    /* d9806 */ if (/* be */ flags) goto L_d9859;
    /* d9808 */ /* asm: xmm0, dword ptr [rip + 0x2e649] */
    /* d980f */ al = 0xFF;
    /* d9811 */ if (/* ae */ flags) goto L_ext_d985b; /* outside */
    /* d9813 */ edx = 0xFF;
    /* d9818 */ eax ^= eax;
    /* d981a */ rsi = (u64)&g_109550;

    L_d9821:
    /* d9821 */ ecx = edx;
    /* d9823 */ ecx -= eax;
    /* d9825 */ ecx--;
    /* d9827 */ if (/* le */ flags) goto L_d983d;
    /* d9829 */ ecx = (u64)(rax rdx);
    /* d982c */ ecx >>= 0x1;
    /* d982e */ edi = ecx;
    /* d9830 */ /* asm: xmm0, dword ptr [rsi + rdi*4] */
    /* d9834 */ if (/* a */ flags) goto L_d983a;
    /* d9836 */ edx = ecx;
    /* d9838 */ goto L_d9821;

    L_d983a:
    /* d983a */ /* asm: ecx, eax */
    /* d983b */ goto L_d9821;

    L_d983d:
    /* d983d */ ecx = eax;
    /* d983f */ xmm2 = xmm0;
    /* d9842 */ /* asm: xmm2, dword ptr [rsi + rcx*4] */
    /* d9847 */ ecx = edx;
    /* d9849 */ xmm1 = *(f32*)(rsi rcx * 4);
    /* d984e */ /* asm: xmm1, xmm0 */
    /* d9852 */ /* asm: xmm1, xmm2 */
    /* d9855 */ if (/* be */ flags) eax = edx;
    /* d9858 */ return rax;

    L_d9859:
    /* d9859 */ eax ^= eax;
    /* d985b */ return rax;
}
