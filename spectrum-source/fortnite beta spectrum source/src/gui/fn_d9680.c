// fn_d9680
// address 0xd9680  size 0x13d  instructions 86
// callers: fn_df920_advanced_tabs
// calls:   fn_a7890, fn_a84f0, fn_a8680
// global g_107e58 (width 4)
// global g_107eb0 (width 4)
// global g_107eb4 (width 4)
// global g_107eb8 (width 4)
// global g_107ebc (width 4)
// global g_107ec0 (width 4)
// global g_107ec4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9680 */ push(r14);
    /* d9682 */ r14d = xmm1;
    /* d9687 */ xmm3 = xmm2;
    /* d968a */ push(r13);
    /* d968c */ xmm5 = r14d;
    /* d9691 */ r13d = esi;
    /* d9694 */ push(r12);
    /* d9696 */ r12d = xmm0;
    /* d969b */ push(rbp);
    /* d969c */ rbp = rdi;
    /* d969f */ push(rbx);
    /* d96a0 */ rsp -= 0x20;
    /* d96a4 */ xmm1 = *(f32*)(g_107ebc);
    /* d96ac */ xmm4 = *(f32*)(g_107eb8);
    /* d96b4 */ /* cmp sil, 0x1 */
    /* d96b8 */ /* asm: xmm3, dword ptr [rip + 0x2e800] */
    /* d96c0 */ /* asm: ecx, ecx */
    /* d96c2 */ *(f32*)(rsp + 0x10) = xmm0;
    /* d96c8 */ r8d ^= r8d;
    /* d96cb */ /* asm: xmm1, xmm2 */
    /* d96cf */ ecx &= 0xFF5FEF8D;
    /* d96d5 */ rdx = (u64)(rsp + 0x18);
    /* d96da */ *(f32*)(rsp + 0xC) = xmm2;
    /* d96e0 */ /* asm: xmm4, xmm2 */
    /* d96e4 */ ecx -= 0x3BD46C;
    /* d96ea */ rsi = (u64)(rsp + 0x10);
    /* d96ef */ *(u32*)(rsp + 0x14) = r14d;
    /* d96f4 */ /* asm: xmm3, xmm0 */
    /* d96f8 */ /* asm: xmm1, xmm5 */
    /* d96fc */ xmm0 = xmm4;
    /* d96ff */ ebx = xmm4;
    /* d9703 */ *(f32*)(rsp + 0x18) = xmm3;
    /* d9709 */ *(f32*)(rsp + 0x8) = xmm3;
    /* d970f */ *(f32*)(rsp + 0x1C) = xmm1;
    /* d9715 */ *(f32*)(rsp + 0x4) = xmm1;
    /* d971b */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* d9720 */ /* cmp r13b, 0x1 */
    /* d9724 */ xmm0 = ebx;
    /* d9728 */ rdi = rbp;
    /* d972b */ xmm1 = *(f32*)(rsp + 0x4);
    /* d9731 */ /* asm: ecx, ecx */
    /* d9733 */ xmm3 = *(f32*)(rsp + 0x8);
    /* d9739 */ r8d ^= r8d;
    /* d973c */ ecx &= 0xFF4EE281;
    /* d9742 */ rdx = (u64)(rsp + 0x18);
    /* d9747 */ rsi = (u64)(rsp + 0x10);
    /* d974c */ *(u32*)(rsp + 0x10) = r12d;
    /* d9751 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* d9757 */ xmm1 = *(f32*)(g_107e58);
    /* d975f */ ecx -= 0x11B148;
    /* d9765 */ *(f32*)(rsp + 0x18) = xmm3;
    /* d976b */ *(u32*)(rsp + 0x14) = r14d;
    /* d9770 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* d9775 */ /* cmp r13b, 0x1 */
    /* d9779 */ xmm2 = *(f32*)(rsp + 0xC);
    /* d977f */ xmm1 = *(f32*)(g_107ec4);
    /* d9787 */ /* asm: edx, edx */
    /* d9789 */ xmm3 = ebx;
    /* d978d */ xmm7 = r14d;
    /* d9792 */ /* asm: xmm1, xmm2 */
    /* d9796 */ edx &= 0xFF78757D;
    /* d979c */ /* asm: xmm3, xmm7 */
    /* d97a0 */ edx -= 0xB09;
    /* d97a6 */ /* test r13b, r13b */
    /* d97a9 */ if (((r13b & r13b) == 0)) goto L_d97b5;
    /* d97ab */ xmm0 = *(f32*)(g_107eb0);
    /* d97b3 */ goto L_ext_d97bd;

    L_d97b5:
    /* d97b5 */ xmm0 = *(f32*)(g_107eb4);
    /* d97bd */ /* asm: xmm0, xmm2 */
    /* d97c1 */ xmm5 = r12d;
    /* d97c6 */ *(f32*)(rsp + 0x1C) = xmm3;
    /* d97cc */ rdi = rbp;
    /* d97cf */ /* asm: xmm0, xmm5 */
    /* d97d3 */ *(f32*)(rsp + 0x18) = xmm0;
    /* d97d9 */ xmm0 = xmm1;
    /* d97dc */ push(0x14);
    /* d97de */ pop(rcx);
    /* d97df */ rsi = (u64)(rsp + 0x18);
    /* d97e4 */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* d97e9 */ rsp += 0x20;
    /* d97ed */ pop(rbx);
    /* d97ee */ pop(rbp);
    /* d97ef */ pop(r12);
    /* d97f1 */ pop(r13);
    /* d97f3 */ pop(r14);
    /* d97f5 */ return rax;
}
