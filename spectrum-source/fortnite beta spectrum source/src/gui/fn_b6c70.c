// fn_b6c70
// address 0xb6c70  size 0x9c  instructions 90
// callers: fn_b6db0, fn_c3dc0
// calls:   fn_864b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6c70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6c70 */ push(r15);
    /* b6c72 */ xmm1 = 0;
    /* b6c75 */ push(r14);
    /* b6c77 */ xmm3 = xmm1;
    /* b6c7a */ r14 = rdx;
    /* b6c7d */ xmm0 = xmm1;
    /* b6c80 */ push(r13);
    /* b6c82 */ r13 = rcx;
    /* b6c85 */ push(r12);
    /* b6c87 */ r12d = r8d;
    /* b6c8a */ push(rbp);
    /* b6c8b */ push(rbx);
    /* b6c8c */ rbx = rsi;
    /* b6c8f */ rsp -= 0x28;
    /* b6c93 */ r15 = *(u64*)(rdi + 0x10A0);
    /* b6c9a */ xmm4 = *(f32*)(rdi + 0x10A8);
    /* b6ca2 */ xmm5 = xmm4;
    /* b6ca5 */ /* asm: xmm5, dword ptr [r15 + 0x14] */
    /* b6cab */ ebp = xmm5;

    L_b6caf:
    /* b6caf */ /* cmp rbx, r14 */
    /* b6cb2 */ if (((u64)rbx >= (u64)r14)) goto L_ext_b6d5e; /* outside */
    /* b6cb8 */ eax = (s8)*(u8*)(rbx);
    /* b6cbb */ *(u32*)(rsp + 0x1C) = eax;
    /* b6cbf */ /* cmp eax, 0x7F */
    /* b6cc2 */ if (((u32)eax > (u32)0x7F)) goto L_b6cc9;
    /* b6cc4 */ rbx++;
    /* b6cc7 */ goto L_ext_b6d0c;

    L_b6cc9:
    /* b6cc9 */ rsi = rbx;
    /* b6ccc */ rdx = r14;
    /* b6ccf */ rdi = (u64)(rsp + 0x1C);
    /* b6cd4 */ *(f32*)(rsp) = xmm4;
    /* b6cd9 */ *(f32*)(rsp + 0xC) = xmm1;
    /* b6cdf */ *(f32*)(rsp + 0x8) = xmm3;
    /* b6ce5 */ *(f32*)(rsp + 0x4) = xmm0;
    /* b6ceb */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b6cf0 */ xmm1 = *(f32*)(rsp + 0xC);
    /* b6cf6 */ xmm3 = *(f32*)(rsp + 0x8);
    /* b6cfc */ rax = (s64)eax;
    /* b6cfe */ xmm0 = *(f32*)(rsp + 0x4);
    /* b6d04 */ xmm4 = *(f32*)(rsp);
    /* b6d09 */ rbx += rax;
    /* b6d0c */ eax = *(u32*)(rsp + 0x1C);
    /* b6d10 */ /* cmp eax, 0xA */
    /* b6d13 */ if ((eax != 0xA)) goto L_ext_b6d2e; /* outside */
    /* b6d15 */ /* asm: xmm3, xmm0 */
    /* b6d18 */ if (/* b */ flags) goto L_ext_b6d1d; /* outside */
    /* b6d1a */ xmm0 = xmm3;
    /* b6d1d */ xmm3 = xmm0;
    /* b6d20 */ /* asm: xmm1, xmm4 */
    /* b6d24 */ xmm0 = 0;
    /* b6d27 */ /* test r12b, r12b */
    /* b6d2a */ if (((r12b & r12b) != 0)) goto L_ext_b6d5e; /* outside */
    /* b6d2c */ goto L_b6caf;
    /* b6d2e */ /* cmp eax, 0xD */
    /* b6d31 */ if ((eax == 0xD)) goto L_b6caf;
    /* b6d37 */ /* cmp *(u32*)(r15), eax */
    /* b6d3a */ if (((s32)*(u32*)(r15) <= (s32)eax)) goto L_ext_b6d47; /* outside */
    /* b6d3c */ rdx = *(u64*)(r15 + 0x8);
    /* b6d40 */ xmm2 = *(f32*)(rdx rax * 4);
    /* b6d45 */ goto L_ext_b6d4d;
    /* b6d47 */ xmm2 = *(f32*)(r15 + 0x10);
    /* b6d4d */ xmm6 = ebp;
    /* b6d51 */ /* asm: xmm2, xmm6 */
    /* b6d55 */ /* asm: xmm0, xmm2 */
    /* b6d59 */ goto L_b6caf;
    /* b6d5e */ xmm2 = xmm0;
    /* b6d61 */ /* asm: xmm2, xmm3 */
    /* b6d65 */ xmm3 = 0;
    /* b6d68 */ /* asm: xmm0, xmm3 */
    /* b6d6b */ if (/* a */ flags) goto L_ext_b6d74; /* outside */
    /* b6d6d */ /* asm: xmm1, xmm3 */
    /* b6d70 */ if (/* p */ flags) goto L_ext_b6d78; /* outside */
    /* b6d72 */ if (/* ne */ flags) goto L_ext_b6d78; /* outside */
    /* b6d74 */ /* asm: xmm1, xmm4 */
    /* b6d78 */ /* test r13, r13 */
    /* b6d7b */ if (((r13 & r13) == 0)) goto L_ext_b6d81; /* outside */
    /* b6d7d */ *(u64*)(r13) = rbx;
    /* b6d81 */ eax = xmm1;
    /* b6d85 */ edx = xmm2;
    /* b6d89 */ rsp += 0x28;
    /* b6d8d */ rax <<= 0x20;
    /* b6d91 */ pop(rbx);
    /* b6d92 */ pop(rbp);
    /* b6d93 */ rdx |= rax;
    /* b6d96 */ pop(r12);
    /* b6d98 */ pop(r13);
    /* b6d9a */ xmm0 = rdx;
    /* b6d9f */ pop(r14);
    /* b6da1 */ pop(r15);
    /* b6da3 */ return rax;
}
