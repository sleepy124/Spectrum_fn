// fn_a5b1e
// address 0xa5b1e  size 0xfa  instructions 62
// callers: (none)
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5b1e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5b1e */ rsp -= 0x28;
    /* a5b22 */ xmm3 = *(f32*)(g_e9388);
    /* a5b2a */ /* asm: xmm3, xmm0 */
    /* a5b2d */ if (/* be */ flags) goto L_a5b45;
    /* a5b2f */ rsp += 0x28;
    /* a5b33 */ rdi = r14;
    /* a5b36 */ pop(rbx);
    /* a5b37 */ pop(rbp);
    /* a5b38 */ pop(r12);
    /* a5b3a */ pop(r13);
    /* a5b3c */ pop(r14);
    /* a5b3e */ pop(r15);
    /* a5b40 */ return fn_8eba0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a5b45:
    /* a5b45 */ eax = *(u32*)(rdi + 0x50);
    /* a5b48 */ r12 = rsi;
    /* a5b4b */ rdi = r14;
    /* a5b4e */ ebp = edx;
    /* a5b50 */ r15d = xmm2;
    /* a5b55 */ *(f32*)(rsp + 0x4) = xmm1;
    /* a5b5b */ r13d ^= r13d;
    /* a5b5e */ esi = (u64)(rax rdx + 0x1);
    /* a5b62 */ *(f32*)(rsp) = xmm0;
    /* a5b67 */ fn_a5090(a0, a1, a2, a3, a4, a5);

    L_a5b6c:
    /* a5b6c */ /* cmp ebp, r13d */
    /* a5b6f */ if (((s32)ebp < (s32)r13d)) goto L_a5c09;
    /* a5b75 */ /* asm: xmm1, r13d */
    /* a5b7a */ xmm6 = *(f32*)(r12 + 0x4);
    /* a5b81 */ r13d++;
    /* a5b84 */ /* asm: xmm0, ebp */
    /* a5b88 */ *(f32*)(rsp + 0x8) = xmm6;
    /* a5b8e */ /* asm: xmm1, xmm0 */
    /* a5b92 */ xmm0 = r15d;
    /* a5b97 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* a5b9d */ /* asm: xmm0, xmm1 */
    /* a5ba1 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* a5ba7 */ ebx = xmm0;
    /* a5bab */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* a5bb0 */ xmm1 = *(f32*)(rsp);
    /* a5bb5 */ xmm4 = *(f32*)(r12);
    /* a5bbb */ /* asm: xmm1, xmm0 */
    /* a5bbf */ xmm0 = ebx;
    /* a5bc3 */ /* asm: xmm1, dword ptr [rsp + 8] */
    /* a5bc9 */ *(f32*)(rsp + 0x8) = xmm4;
    /* a5bcf */ *(f32*)(rsp + 0xC) = xmm1;
    /* a5bd5 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a5bda */ /* asm: xmm0, dword ptr [rsp] */
    /* a5bdf */ rsi = (u64)(rsp + 0x18);
    /* a5be4 */ rdi = r14;
    /* a5be7 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* a5bed */ xmm1 = *(f32*)(rsp + 0xC);
    /* a5bf3 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a5bf9 */ *(f32*)(rsp + 0x18) = xmm0;
    /* a5bff */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a5c04 */ goto L_a5b6c;

    L_a5c09:
    /* a5c09 */ rsp += 0x28;
    /* a5c0d */ pop(rbx);
    /* a5c0e */ pop(rbp);
    /* a5c0f */ pop(r12);
    /* a5c11 */ pop(r13);
    /* a5c13 */ pop(r14);
    /* a5c15 */ pop(r15);
    /* a5c17 */ return rax;
}
