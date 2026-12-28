// fn_b7b20
// address 0xb7b20  size 0xe2  instructions 78
// callers: fn_c1f40, fn_c2960
// calls:   fn_d6440
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7b20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7b20 */ /* cmp esi, edx */
    /* b7b22 */ if ((esi == edx)) goto L_b7bfd;
    /* b7b28 */ if (/* ae */ flags) goto L_b7b38;
    /* b7b2a */ /* cmp edx, edi */
    /* b7b2c */ eax = edi;
    /* b7b2e */ if (/* be */ flags) eax = edx;
    /* b7b31 */ /* cmp edi, esi */
    /* b7b33 */ if (((u32)edi < (u32)esi)) eax = esi;
    /* b7b36 */ goto L_b7b44;

    L_b7b38:
    /* b7b38 */ /* cmp esi, edi */
    /* b7b3a */ eax = edi;
    /* b7b3c */ if (/* be */ flags) eax = esi;
    /* b7b3f */ /* cmp edi, edx */
    /* b7b41 */ if (((u32)edi < (u32)edx)) eax = edx;

    L_b7b44:
    /* b7b44 */ /* test cl, cl */
    /* b7b46 */ if (((cl & cl) == 0)) goto L_b7beb;
    /* b7b4c */ push(r12);
    /* b7b4e */ push(rbp);
    /* b7b4f */ push(rbx);
    /* b7b50 */ rsp -= 0x10;
    /* b7b54 */ /* cmp edx, esi */
    /* b7b56 */ if (((u32)edx < (u32)esi)) goto L_b7b5e;
    /* b7b58 */ ecx = edx;
    /* b7b5a */ edi = esi;
    /* b7b5c */ goto L_b7b62;

    L_b7b5e:
    /* b7b5e */ ecx = esi;
    /* b7b60 */ edi = edx;

    L_b7b62:
    /* b7b62 */ /* asm: xmm1, rdi */
    /* b7b67 */ eax = eax;
    /* b7b69 */ xmm3 = xmm0;
    /* b7b6c */ ebx = edx;
    /* b7b6e */ /* asm: xmm2, rax */
    /* b7b73 */ r12d = esi;
    /* b7b76 */ /* asm: xmm3, xmm1 */
    /* b7b7a */ xmm1 = 0;
    /* b7b7d */ /* asm: xmm3, xmm2 */
    /* b7b80 */ if (/* ae */ flags) goto L_b7bd5;
    /* b7b82 */ /* asm: xmm4, rcx */
    /* b7b87 */ xmm1 = xmm0;
    /* b7b8a */ /* asm: xmm1, xmm4 */
    /* b7b8e */ /* asm: xmm2, xmm1 */
    /* b7b91 */ if (/* ae */ flags) goto L_b7bcd;
    /* b7b93 */ /* asm: xmm2, xmm3 */
    /* b7b97 */ *(f32*)(rsp + 0xC) = xmm1;
    /* b7b9d */ *(f32*)(rsp + 0x8) = xmm3;
    /* b7ba3 */ xmm0 = xmm2;
    /* b7ba6 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7bab */ xmm1 = *(f32*)(rsp + 0xC);
    /* b7bb1 */ /* asm: xmm1, dword ptr [rsp + 8] */
    /* b7bb7 */ ebp = xmm0;
    /* b7bbb */ xmm0 = xmm1;
    /* b7bbe */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7bc3 */ xmm1 = ebp;
    /* b7bc7 */ /* asm: xmm1, xmm0 */
    /* b7bcb */ goto L_b7bd5;

    L_b7bcd:
    /* b7bcd */ xmm1 = *(f32*)(g_efb48);

    L_b7bd5:
    /* b7bd5 */ /* cmp ebx, r12d */
    /* b7bd8 */ if (((u32)ebx >= (u32)r12d)) goto L_ext_b7c02; /* outside */
    /* b7bda */ xmm0 = *(f32*)(g_efb48);
    /* b7be2 */ /* asm: xmm0, xmm1 */
    /* b7be6 */ xmm1 = xmm0;
    /* b7be9 */ goto L_ext_b7c02;

    L_b7beb:
    /* b7beb */ eax -= esi;
    /* b7bed */ edx -= esi;
    /* b7bef */ /* asm: xmm1, eax */
    /* b7bf3 */ /* asm: xmm0, edx */
    /* b7bf7 */ /* asm: xmm1, xmm0 */
    /* b7bfb */ goto L_ext_b7c0e;

    L_b7bfd:
    /* b7bfd */ xmm1 = 0;
    /* b7c00 */ goto L_ext_b7c0e;
    /* b7c02 */ rsp += 0x10;
    /* b7c06 */ xmm0 = xmm1;
    /* b7c09 */ pop(rbx);
    /* b7c0a */ pop(rbp);
    /* b7c0b */ pop(r12);
    /* b7c0d */ return rax;
    /* b7c0e */ xmm0 = xmm1;
    /* b7c11 */ return rax;
}
