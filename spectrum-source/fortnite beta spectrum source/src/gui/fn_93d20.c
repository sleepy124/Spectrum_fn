// fn_93d20
// address 0x93d20  size 0xf5  instructions 60
// callers: fn_c6e60, fn_cede0, fn_d3b40
// calls:   fn_93c30
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93d20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93d20 */ push(r15);
    /* 93d22 */ r15d = xmm0;
    /* 93d27 */ push(r14);
    /* 93d29 */ push(r13);
    /* 93d2b */ push(r12);
    /* 93d2d */ push(rbp);
    /* 93d2e */ ebp = edi;
    /* 93d30 */ push(rbx);
    /* 93d31 */ r14d = (u64)(rbp - 0x1);
    /* 93d35 */ rsp -= 0x28;
    /* 93d39 */ r12 = *(u64*)(g_143850);
    /* 93d40 */ r13 = *(u64*)(r12 + 0x1390);
    /* 93d48 */ rsi = (u64)(r13 + 0x1E0);
    /* 93d4f */ rdi = (u64)(r13 + 0x1E8);
    /* 93d56 */ fn_93c30(a0, a1, a2, a3, a4, a5);
    /* 93d5b */ /* asm: xmm0, r14d */
    /* 93d60 */ xmm3 = r15d;
    /* 93d65 */ /* asm: xmm0, dword ptr [r12 + 0xc68] */
    /* 93d6f */ /* asm: xmm3, xmm0 */
    /* 93d73 */ xmm0 = xmm3;

    L_93d76:
    /* 93d76 */ xmm2 = *(f32*)(g_e8648);
    /* 93d7e */ /* test r14d, r14d */
    /* 93d81 */ if (((r14d & r14d) /* le */)) goto L_93de3;
    /* 93d83 */ /* asm: xmm1, r14d */
    /* 93d88 */ rsi = (u64)(rsp + 0x1C);
    /* 93d8d */ *(f32*)(rsp + 0xC) = xmm3;
    /* 93d93 */ r14d--;
    /* 93d96 */ /* asm: xmm4, ebp */
    /* 93d9a */ rdi = (u64)(r13 + 0x1E8);
    /* 93da1 */ /* asm: xmm1, xmm3 */
    /* 93da5 */ /* asm: xmm1, xmm4 */
    /* 93da9 */ /* asm: eax, xmm1 */
    /* 93dad */ xmm1 = xmm2;
    /* 93db0 */ /* asm: xmm5, eax */
    /* 93db4 */ /* asm: xmm0, xmm5 */
    /* 93db8 */ r15d = xmm5;
    /* 93dbd */ /* asm: xmm1, xmm0 */
    /* 93dc2 */ /* asm: xmm0, xmm1 */
    /* 93dc5 */ /* asm: xmm1, xmm2 */
    /* 93dc8 */ /* asm: xmm1, xmm0 */
    /* 93dcb */ *(f32*)(rsp + 0x1C) = xmm1;
    /* 93dd1 */ fn_93c30(a0, a1, a2, a3, a4, a5);
    /* 93dd6 */ xmm3 = *(f32*)(rsp + 0xC);
    /* 93ddc */ xmm0 = r15d;
    /* 93de1 */ goto L_93d76;

    L_93de3:
    /* 93de3 */ xmm1 = xmm2;
    /* 93de6 */ /* asm: xmm1, xmm0 */
    /* 93deb */ /* asm: xmm0, xmm1 */
    /* 93dee */ /* asm: xmm1, xmm2 */
    /* 93df1 */ /* asm: xmm1, xmm0 */
    /* 93df4 */ *(f32*)(r13 + 0x1E0) = xmm1;
    /* 93dfd */ *(u32*)(r12 + 0x1D38) &= 0xFFFFFFFE;
    /* 93e06 */ rsp += 0x28;
    /* 93e0a */ pop(rbx);
    /* 93e0b */ pop(rbp);
    /* 93e0c */ pop(r12);
    /* 93e0e */ pop(r13);
    /* 93e10 */ pop(r14);
    /* 93e12 */ pop(r15);
    /* 93e14 */ return rax;
}
