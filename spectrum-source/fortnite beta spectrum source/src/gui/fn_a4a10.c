// fn_a4a10
// address 0xa4a10  size 0x116  instructions 129
// callers: fn_6ca98, fn_6e068, fn_89140, fn_8f5f0, fn_d8ae0
// calls:   fn_864b0, fn_9f330, fn_a4870, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4a10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4a10 */ push(r15);
    /* a4a12 */ r15 = rsi;
    /* a4a15 */ push(r14);
    /* a4a17 */ push(r13);
    /* a4a19 */ r13 = rcx;
    /* a4a1c */ push(r12);
    /* a4a1e */ push(rbp);
    /* a4a1f */ rbp = rdi;
    /* a4a22 */ push(rbx);
    /* a4a23 */ rbx = rdx;
    /* a4a26 */ rsp -= 0x38;
    /* a4a2a */ *(f32*)(rsp + 0x8) = xmm0;
    /* a4a30 */ *(f32*)(rsp + 0x14) = xmm1;
    /* a4a36 */ *(f32*)(rsp + 0x10) = xmm2;
    /* a4a3c */ /* test rdx, rdx */
    /* a4a3f */ if (((rdx & rdx) != 0)) goto L_a4a4d;
    /* a4a41 */ rdi = rsi;
    /* a4a44 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* a4a49 */ rbx = (u64)(r15 rax);

    L_a4a4d:
    /* a4a4d */ xmm2 = 0;
    /* a4a50 */ xmm4 = *(f32*)(rsp + 0x8);
    /* a4a56 */ r12d ^= r12d;
    /* a4a59 */ /* asm: xmm4, dword ptr [rbp + 0x14] */
    /* a4a5e */ r14d = xmm2;
    /* a4a63 */ *(f32*)(rsp + 0xC) = xmm4;
    /* a4a69 */ xmm3 = xmm2;

    L_a4a6c:
    /* a4a6c */ /* cmp r15, rbx */
    /* a4a6f */ if (((u64)r15 >= (u64)rbx)) goto L_ext_a4b8d; /* outside */
    /* a4a75 */ xmm5 = *(f32*)(rsp + 0x10);
    /* a4a7b */ xmm6 = 0;
    /* a4a7e */ /* asm: xmm5, xmm6 */
    /* a4a81 */ if (/* be */ flags) goto L_a4ae6;
    /* a4a83 */ /* test r12, r12 */
    /* a4a86 */ if (((r12 & r12) != 0)) goto L_a4abd;
    /* a4a88 */ xmm1 = xmm5;
    /* a4a8b */ xmm0 = *(f32*)(rsp + 0xC);
    /* a4a91 */ rdx = rbx;
    /* a4a94 */ rsi = r15;
    /* a4a97 */ /* asm: xmm1, xmm3 */
    /* a4a9b */ rdi = rbp;
    /* a4a9e */ *(f32*)(rsp + 0x1C) = xmm2;
    /* a4aa4 */ *(f32*)(rsp + 0x18) = xmm3;
    /* a4aaa */ fn_a4870(a0, a1, a2, a3, a4, a5);
    /* a4aaf */ xmm2 = *(f32*)(rsp + 0x1C);
    /* a4ab5 */ xmm3 = *(f32*)(rsp + 0x18);
    /* a4abb */ /* asm: r12, rax */

    L_a4abd:
    /* a4abd */ /* cmp r15, r12 */
    /* a4ac0 */ if (((u64)r15 < (u64)r12)) goto L_a4ae6;
    /* a4ac2 */ xmm7 = r14d;
    /* a4ac7 */ rsi = rbx;
    /* a4aca */ rdi = r15;
    /* a4acd */ r12d ^= r12d;
    /* a4ad0 */ fn_9f330(a0, a1, a2, a3, a4, a5);
    /* a4ad5 */ /* asm: xmm3, xmm7 */
    /* a4ad9 */ /* asm: xmm2, dword ptr [rsp + 8] */
    /* a4adf */ r14d = xmm3;
    /* a4ae4 */ goto L_ext_a4b4e;

    L_a4ae6:
    /* a4ae6 */ eax = (s8)*(u8*)(r15);
    /* a4aea */ *(u32*)(rsp + 0x2C) = eax;
    /* a4aee */ /* cmp eax, 0x7F */
    /* a4af1 */ if (((u32)eax > (u32)0x7F)) goto L_a4af9;
    /* a4af3 */ rax = (u64)(r15 + 0x1);
    /* a4af7 */ goto L_ext_a4b26;

    L_a4af9:
    /* a4af9 */ rdi = (u64)(rsp + 0x2C);
    /* a4afe */ rdx = rbx;
    /* a4b01 */ rsi = r15;
    /* a4b04 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* a4b0a */ *(f32*)(rsp + 0x18) = xmm3;
    /* a4b10 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* a4b15 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* a4b1b */ xmm3 = *(f32*)(rsp + 0x18);
    /* a4b21 */ rax = (s64)eax;
    /* a4b23 */ rax += r15;
    /* a4b26 */ edx = *(u32*)(rsp + 0x2C);
    /* a4b2a */ /* cmp edx, 0x1F */
    /* a4b2d */ if (((u32)edx > (u32)0x1F)) goto L_ext_a4b58; /* outside */
    /* a4b2f */ /* cmp edx, 0xA */
    /* a4b32 */ if ((edx != 0xA)) goto L_ext_a4b53; /* outside */
    /* a4b34 */ xmm6 = r14d;
    /* a4b39 */ /* asm: xmm6, xmm3 */
    /* a4b3c */ if (/* b */ flags) goto L_ext_a4b43; /* outside */
    /* a4b3e */ xmm3 = r14d;
    /* a4b43 */ /* asm: xmm2, dword ptr [rsp + 8] */
    /* a4b49 */ r14d = xmm3;
    /* a4b4e */ xmm0 = 0;
    /* a4b51 */ goto L_ext_a4b83;
    /* a4b53 */ /* cmp edx, 0xD */
    /* a4b56 */ if ((edx == 0xD)) goto L_ext_a4b80; /* outside */
    /* a4b58 */ /* cmp *(u32*)(rbp), edx */
    /* a4b5b */ if (((s32)*(u32*)(rbp) <= (s32)edx)) goto L_ext_a4b68; /* outside */
    /* a4b5d */ rsi = *(u64*)(rbp + 0x8);
    /* a4b61 */ xmm0 = *(f32*)(rsi rdx * 4);
    /* a4b66 */ goto L_ext_a4b6d;
    /* a4b68 */ xmm0 = *(f32*)(rbp + 0x10);
    /* a4b6d */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* a4b73 */ /* asm: xmm0, xmm3 */
    /* a4b77 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* a4b7c */ if (/* b */ flags) goto L_ext_a4b83; /* outside */
    /* a4b7e */ goto L_ext_a4b8d;
    /* a4b80 */ xmm0 = xmm3;
    /* a4b83 */ /* asm: r15, rax */
    /* a4b85 */ xmm3 = xmm0;
    /* a4b88 */ goto L_a4a6c;
    /* a4b8d */ xmm1 = 0;
    /* a4b90 */ xmm0 = xmm3;
    /* a4b93 */ xmm6 = r14d;
    /* a4b98 */ /* asm: xmm3, xmm1 */
    /* a4b9b */ /* asm: xmm0, xmm6 */
    /* a4b9f */ if (/* a */ flags) goto L_ext_a4ba8; /* outside */
    /* a4ba1 */ /* asm: xmm2, xmm1 */
    /* a4ba4 */ if (/* p */ flags) goto L_ext_a4bae; /* outside */
    /* a4ba6 */ if (/* ne */ flags) goto L_ext_a4bae; /* outside */
    /* a4ba8 */ /* asm: xmm2, dword ptr [rsp + 8] */
    /* a4bae */ /* test r13, r13 */
    /* a4bb1 */ if (((r13 & r13) == 0)) goto L_ext_a4bb7; /* outside */
    /* a4bb3 */ *(u64*)(r13) = r15;
    /* a4bb7 */ eax = xmm2;
    /* a4bbb */ edx = xmm0;
    /* a4bbf */ rsp += 0x38;
    /* a4bc3 */ rax <<= 0x20;
    /* a4bc7 */ pop(rbx);
    /* a4bc8 */ pop(rbp);
    /* a4bc9 */ rdx |= rax;
    /* a4bcc */ pop(r12);
    /* a4bce */ pop(r13);
    /* a4bd0 */ xmm0 = rdx;
    /* a4bd5 */ pop(r14);
    /* a4bd7 */ pop(r15);
    /* a4bd9 */ return rax;
}
