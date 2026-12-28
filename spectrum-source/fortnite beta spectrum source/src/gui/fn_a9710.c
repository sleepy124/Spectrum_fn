// fn_a9710
// address 0xa9710  size 0x53  instructions 71
// callers: fn_8f5f0
// calls:   fn_a2bc0, fn_a47e0, fn_a6b40
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9710(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9710 */ push(r12);
    /* a9712 */ push(rbp);
    /* a9713 */ rbp = rsi;
    /* a9716 */ esi = (u16)r8w;
    /* a971a */ push(rbx);
    /* a971b */ rsp -= 0x30;
    /* a971f */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* a9724 */ /* test rax, rax */
    /* a9727 */ if (((rax & rax) == 0)) goto L_ext_a981f; /* outside */
    /* a972d */ /* asm: rbx, rax */
    /* a972f */ al = *(u8*)(rbx);
    /* a9731 */ /* test al, 0x2 */
    /* a9733 */ if (((al & 0x2) == 0)) goto L_ext_a981f; /* outside */
    /* a9739 */ /* asm: r12d, eax */
    /* a973b */ xmm1 = 0;
    /* a973e */ r12d &= 0x1;
    /* a9742 */ r12d = -r12d;
    /* a9745 */ r12d &= 0xFFFFFF;
    /* a974c */ r12d |= ecx;
    /* a974f */ /* asm: xmm0, xmm1 */
    /* a9752 */ if (/* b */ flags) goto L_a975b;
    /* a9754 */ /* asm: xmm0, dword ptr [rdi + 0x14] */
    /* a9759 */ goto L_ext_a9763;

    L_a975b:
    /* a975b */ xmm0 = *(f32*)(g_e9384);
    /* a9763 */ /* asm: eax, dword ptr [rdx] */
    /* a9767 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a976d */ rdi = rbp;
    /* a9770 */ /* asm: xmm3, eax */
    /* a9774 */ /* asm: eax, dword ptr [rdx + 4] */
    /* a9779 */ *(f32*)(rsp + 0x8) = xmm3;
    /* a977f */ /* asm: xmm4, eax */
    /* a9783 */ *(f32*)(rsp + 0x4) = xmm4;
    /* a9789 */ push(0x4);
    /* a978b */ pop(rdx);
    /* a978c */ push(0x6);
    /* a978e */ pop(rsi);
    /* a978f */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a9794 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a979a */ xmm1 = *(f32*)(rbx + 0x14);
    /* a979f */ rcx = (u64)(rsp + 0x20);
    /* a97a4 */ xmm4 = *(f32*)(rsp + 0x4);
    /* a97aa */ rax = *(u64*)(rbx + 0x20);
    /* a97ae */ r9d = r12d;
    /* a97b1 */ rdi = rbp;
    /* a97b4 */ /* asm: xmm1, xmm0 */
    /* a97b8 */ xmm2 = *(f32*)(rbx + 0x10);
    /* a97bd */ xmm3 = *(f32*)(rsp + 0x8);
    /* a97c3 */ rdx = (u64)(rsp + 0x18);
    /* a97c8 */ *(u64*)(rsp + 0x28) = rax;
    /* a97cd */ rax = *(u64*)(rbx + 0x18);
    /* a97d1 */ rsi = (u64)(rsp + 0x10);
    /* a97d6 */ r8 = (u64)(rsp + 0x28);
    /* a97db */ /* asm: xmm2, xmm0 */
    /* a97df */ *(u64*)(rsp + 0x20) = rax;
    /* a97e4 */ /* asm: xmm1, xmm4 */
    /* a97e8 */ /* asm: xmm2, xmm3 */
    /* a97ec */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a97f2 */ xmm1 = *(f32*)(rbx + 0xC);
    /* a97f7 */ /* asm: xmm1, xmm0 */
    /* a97fb */ *(f32*)(rsp + 0x18) = xmm2;
    /* a9801 */ /* asm: xmm0, dword ptr [rbx + 8] */
    /* a9806 */ /* asm: xmm1, xmm4 */
    /* a980a */ /* asm: xmm0, xmm3 */
    /* a980e */ *(f32*)(rsp + 0x14) = xmm1;
    /* a9814 */ *(f32*)(rsp + 0x10) = xmm0;
    /* a981a */ fn_a2bc0(a0, a1, a2, a3, a4, a5);
    /* a981f */ rsp += 0x30;
    /* a9823 */ pop(rbx);
    /* a9824 */ pop(rbp);
    /* a9825 */ pop(r12);
    /* a9827 */ return rax;
}
