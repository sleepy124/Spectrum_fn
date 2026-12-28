// fn_a2870
// address 0xa2870  size 0xbd  instructions 56
// callers: fn_99e40_navupdatewindowing
// calls:   fn_d6240, fn_d62d0, fn_d63a0
// global g_e9384 (width 4)
// global g_e93c8 (width 4)
// global g_e93d0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2870 */ /* asm: xmm0, dword ptr [rdi + 0x24] */
    /* a2874 */ if (/* p */ flags) goto L_a287c;
    /* a2876 */ if (/* e */ flags) goto L_a292c;

    L_a287c:
    /* a287c */ push(rbp);
    /* a287d */ ebp ^= ebp;
    /* a287f */ push(rbx);
    /* a2880 */ rbx = rdi;
    /* a2883 */ push(rdx);
    /* a2884 */ *(f32*)(rdi + 0x24) = xmm0;

    L_a2889:
    /* a2889 */ al = 0x30;
    /* a288b */ /* test rbp, rbp */
    /* a288e */ if (((rbp & rbp) == 0)) goto L_a28e9;
    /* a2890 */ /* asm: xmm0, ebp */
    /* a2894 */ xmm2 = *(f32*)(rbx + 0x24);
    /* a2899 */ /* asm: xmm2, xmm0 */
    /* a289d */ xmm1 = xmm2;
    /* a28a0 */ /* asm: xmm1, xmm0 */
    /* a28a4 */ xmm0 = *(f32*)(g_e9384);
    /* a28ac */ /* asm: xmm0, xmm1 */
    /* a28b0 */ fn_d63a0(a0, a1, a2, a3, a4, a5);
    /* a28b5 */ xmm1 = xmm0;
    /* a28b8 */ xmm0 = *(f32*)(g_e93c8);
    /* a28c0 */ /* asm: xmm0, xmm1 */
    /* a28c4 */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* a28c9 */ push(0x2);
    /* a28cb */ pop(rcx);
    /* a28cc */ /* asm: eax, xmm0 */
    /* a28d0 */ push(0x4);
    /* a28d2 */ eax++;
    /* a28d4 */ /* sign extend for idiv */
    /* a28d5 */ /* rax = rdx:rax s/ ecx */
    /* a28d7 */ edx = 0x200;
    /* a28dc */ eax += eax;
    /* a28de */ /* cmp eax, edx */
    /* a28e0 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* a28e3 */ pop(rdx);
    /* a28e4 */ /* cmp eax, edx */
    /* a28e6 */ if (((s32)eax < (s32)edx)) eax = edx;

    L_a28e9:
    /* a28e9 */ *(u8*)(rbx rbp + 0x1D4) = al;
    /* a28f0 */ rbp++;
    /* a28f3 */ /* cmp rbp, 0x40 */
    /* a28f7 */ if ((rbp != 0x40)) goto L_a2889;
    /* a28f9 */ xmm0 = *(f32*)(g_e93d0);
    /* a2901 */ ebp = *(u32*)(rbx + 0x24);
    /* a2904 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a2909 */ xmm1 = xmm0;
    /* a290c */ xmm0 = *(f32*)(g_e9384);
    /* a2914 */ /* asm: xmm0, xmm1 */
    /* a2918 */ xmm1 = ebp;
    /* a291c */ /* asm: xmm1, xmm0 */
    /* a2920 */ *(f32*)(rbx + 0x1D0) = xmm1;
    /* a2928 */ pop(rax);
    /* a2929 */ pop(rbx);
    /* a292a */ pop(rbp);
    /* a292b */ return rax;

    L_a292c:
    /* a292c */ return rax;
}
