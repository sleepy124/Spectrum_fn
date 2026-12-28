// fn_85964
// address 0x85964  size 0x104  instructions 64
// callers: (none)
// global g_e8648 (width 4)
// global g_e8664 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85964(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85964 */ rsp -= 0x38;
    /* 85968 */ xmm1 = *(f32*)(g_e8648);
    /* 85970 */ rax = *(u64*)(rdi);
    /* 85973 */ xmm6 = *(f32*)(g_e8664);
    /* 8597b */ *(u64*)(rsp + 0x8) = rsi;
    /* 85980 */ /* asm: xmm1, xmm0 */
    /* 85984 */ *(u64*)(rsp + 0x20) = rax;
    /* 85989 */ *(f32*)(rsp + 0x10) = xmm1;
    /* 8598f */ push(0x1);
    /* 85991 */ pop(r12);

    L_85993:
    /* 85993 */ /* cmp r12d, ebx */
    /* 85996 */ if (((s32)r12d > (s32)ebx)) goto L_85a45;
    /* 8599c */ /* asm: xmm0, r12d */
    /* 859a1 */ rsi = *(u64*)(rsp + 0x8);
    /* 859a6 */ rdx = r13;
    /* 859a9 */ rdi = r15;
    /* 859ac */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* 859b2 */ rcx = r14;
    /* 859b5 */ *(f32*)(rsp + 0x14) = xmm6;
    /* 859bb */ *(f32*)(rsp + 0x1C) = xmm5;
    /* 859c1 */ *(f32*)(rsp + 0x18) = xmm4;
    /* 859c7 */ fn_a2d40(a0, a1, a2, a3, a4, a5);
    /* 859cc */ rdx = rbp;
    /* 859cf */ rdi = (u64)(rsp + 0x20);
    /* 859d4 */ rsi = (u64)(rsp + 0x28);
    /* 859d9 */ *(f64*)(rsp + 0x28) = xmm0;
    /* 859df */ fn_858b0(a0, a1, a2, a3, a4, a5);
    /* 859e4 */ xmm1 = *(f32*)(rbp + 0x4);
    /* 859e9 */ xmm2 = xmm0;
    /* 859ec */ /* asm: xmm0, xmm0, 0x55 */
    /* 859f0 */ xmm3 = xmm0;
    /* 859f3 */ xmm0 = *(f32*)(rbp);
    /* 859f8 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 859fd */ xmm6 = *(f32*)(rsp + 0x14);
    /* 85a03 */ xmm1 = xmm0;
    /* 85a06 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85a0a */ /* asm: xmm1, xmm1 */
    /* 85a0e */ /* asm: xmm0, xmm0 */
    /* 85a12 */ /* asm: xmm1, xmm0 */
    /* 85a16 */ /* asm: xmm6, xmm1 */
    /* 85a19 */ if (/* a */ flags) goto L_85a2a;
    /* 85a1b */ xmm3 = *(f32*)(rsp + 0x1C);
    /* 85a21 */ xmm2 = *(f32*)(rsp + 0x18);
    /* 85a27 */ xmm1 = xmm6;

    L_85a2a:
    /* 85a2a */ rdx = *(u64*)(rsp + 0x28);
    /* 85a2f */ r12d++;
    /* 85a32 */ xmm5 = xmm3;
    /* 85a35 */ xmm4 = xmm2;
    /* 85a38 */ xmm6 = xmm1;
    /* 85a3b */ *(u64*)(rsp + 0x20) = rdx;
    /* 85a40 */ goto L_85993;

    L_85a45:
    /* 85a45 */ edx = xmm5;
    /* 85a49 */ eax = xmm4;
    /* 85a4d */ rsp += 0x38;
    /* 85a51 */ rdx <<= 0x20;
    /* 85a55 */ pop(rbx);
    /* 85a56 */ pop(rbp);
    /* 85a57 */ rax |= rdx;
    /* 85a5a */ pop(r12);
    /* 85a5c */ pop(r13);
    /* 85a5e */ xmm0 = rax;
    /* 85a63 */ pop(r14);
    /* 85a65 */ pop(r15);
    /* 85a67 */ return rax;
}
