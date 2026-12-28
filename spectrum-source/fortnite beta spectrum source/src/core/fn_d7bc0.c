// fn_d7bc0
// address 0xd7bc0  size 0x1e5  instructions 137
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d6290, fn_d62b0
// global g_f0f50 (width 16)
// global g_f1688 (width 8)
// global g_f1870 (width 8)
// global g_f1918 (width 8)
// global g_f1ab0 (width 8)
// global g_f1b78 (width 8)
// global g_f1bd8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d7bc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d7bc0 */ push(rbp);
    /* d7bc1 */ rbp = rsp;
    /* d7bc4 */ push(r15);
    /* d7bc6 */ push(r14);
    /* d7bc8 */ push(r13);
    /* d7bca */ push(r12);
    /* d7bcc */ push(rbx);
    /* d7bcd */ rsp -= 0x28;
    /* d7bd1 */ r13 = r9;
    /* d7bd4 */ r12d = edx;
    /* d7bd7 */ r15 = rsi;
    /* d7bda */ r14 = rdi;
    /* d7bdd */ rbx = (u64)(rbp + 0x28);
    /* d7be1 */ rax = (u64)(rbp + 0x10);
    /* d7be5 */ /* test ecx, ecx */
    /* d7be7 */ if (((ecx & ecx) == 0)) goto L_d7d55;
    /* d7bed */ ecx--;
    /* d7bef */ *(u64*)(rbp - 0x40) = r8;
    /* d7bf3 */ ecx &= 0x3;
    /* d7bf6 */ /* asm: eax, ecx, 0x5a */
    /* d7bf9 */ /* asm: xmm0, xmm15, eax */
    /* d7bfd */ /* asm: qword ptr [rbp - 0x38], xmm0 */
    /* d7c02 */ /* asm: xmm0, xmm0, qword ptr [rip + 0x19fce] */
    /* d7c0a */ /* asm: qword ptr [rbp - 0x30], xmm0 */
    /* d7c0f */ fn_d6290(a0, a1, a2, a3, a4, a5);
    /* d7c14 */ /* asm: xmmword ptr [rbp - 0x50], xmm0 */
    /* d7c19 */ /* asm: xmm0, qword ptr [rbp - 0x30] */
    /* d7c1e */ fn_d62b0(a0, a1, a2, a3, a4, a5);
    /* d7c23 */ /* asm: xmm1, xmmword ptr [rbx] */
    /* d7c27 */ /* test r12b, r12b */
    /* d7c2a */ /* asm: xmm2, xmm2, xmm2 */
    /* d7c2e */ /* asm: xmmword ptr [r13], xmm1 */
    /* d7c34 */ /* asm: xmm1, qword ptr [rbp - 0x38] */
    /* d7c39 */ rax = *(u64*)(rbx + 0x10);
    /* d7c3d */ *(u64*)(r13 + 0x10) = rax;
    /* d7c41 */ /* asm: xmm1, xmm1, qword ptr [r13 + 8] */
    /* d7c47 */ /* asm: qword ptr [r13 + 8], xmm1 */
    /* d7c4d */ *(u64*)(r13 + 0x10) = 0x0;
    /* d7c55 */ *(u64*)(r13) = 0x0;
    /* d7c5d */ if (/* e */ flags) goto L_d7c6c;
    /* d7c5f */ rax = (u64)(rbp + 0x10);
    /* d7c63 */ /* asm: xmm1, xmmword ptr [rax] */
    /* d7c67 */ /* asm: xmm2, xmm1, xmmword ptr [r14] */

    L_d7c6c:
    /* d7c6c */ /* asm: xmm1, xmm0, xmmword ptr [rip + 0x192dc] */
    /* d7c74 */ /* asm: xmm4, xmmword ptr [rbp - 0x50] */
    /* d7c79 */ /* asm: xmm3, xmm2, xmm2, 3 */
    /* d7c7e */ /* asm: xmm2, xmm2 */
    /* d7c82 */ /* asm: xmm5, qword ptr [r14 + 0x18] */
    /* d7c88 */ /* asm: xmm5, xmm5, qword ptr [r14 + 0x20] */
    /* d7c8e */ r8 = *(u64*)(rbp - 0x40);
    /* d7c92 */ /* asm: xmm0, xmm4, xmm0 */
    /* d7c96 */ /* asm: xmm1, xmm1, xmm4 */
    /* d7c9a */ /* asm: xmm2, xmm2, xmm0 */
    /* d7c9e */ /* asm: xmm3, xmm3, xmm1 */
    /* d7ca2 */ /* asm: xmm2, xmm2, xmm3 */
    /* d7ca6 */ /* asm: xmm3, xmm2, xmm2 */
    /* d7caa */ /* asm: xmm4, xmm2, xmm2 */
    /* d7cae */ /* asm: xmm3, xmm3, xmm3, 1 */
    /* d7cb3 */ /* asm: xmm3, xmm4, xmm3 */
    /* d7cb7 */ /* asm: xmm4, qword ptr [r15 + 0x18] */
    /* d7cbd */ /* asm: xmm4, xmm4, qword ptr [r15 + 0x20] */
    /* d7cc3 */ /* asm: xmm3, xmm3, xmm3 */
    /* d7cc7 */ /* asm: xmm3, qword ptr [rip + 0x199b9] */
    /* d7ccf */ if (/* ae */ flags) goto L_ext_d7da5; /* outside */
    /* d7cd5 */ /* asm: xmm2, xmm4, xmm5 */
    /* d7cd9 */ /* asm: xmm3, xmm2, qword ptr [rip + 0x199a7] */
    /* d7ce1 */ /* asm: xmm2, xmmword ptr [r15] */
    /* d7ce6 */ /* asm: xmm4, xmm2, qword ptr [r14] */
    /* d7ceb */ /* asm: xmm5, qword ptr [r15 + 8] */
    /* d7cf1 */ /* asm: xmm7, xmm5, qword ptr [r14 + 8] */
    /* d7cf7 */ /* asm: xmm5, xmm7, xmm7 */
    /* d7cfb */ /* asm: xmm6, xmm4, xmm4 */
    /* d7cff */ /* asm: xmm5, xmm6, xmm5 */
    /* d7d03 */ /* asm: xmm6, qword ptr [rip + 0x19b65] */
    /* d7d0b */ /* asm: xmm8, xmm5, xmm5 */
    /* d7d0f */ /* asm: xmm6, xmm8 */
    /* d7d14 */ /* asm: xmm5, xmm6, xmm8 */
    /* d7d19 */ /* asm: xmm8, xmm8, xmm6 */
    /* d7d1e */ /* asm: xmm7, xmm8, xmm7 */
    /* d7d22 */ if (/* a */ flags) goto L_d7d28;
    /* d7d24 */ /* asm: xmm6, xmm4 */

    L_d7d28:
    /* d7d28 */ /* asm: xmm4, xmm6, xmm5 */
    /* d7d2c */ /* asm: xmm5, xmm7, xmm5 */
    /* d7d30 */ /* asm: xmm5, xmm5 */
    /* d7d34 */ /* asm: xmm4, xmm4 */
    /* d7d38 */ /* asm: xmm1, xmm5, xmm1 */
    /* d7d3c */ /* asm: xmm0, xmm4, xmm0 */
    /* d7d40 */ /* asm: xmm0, xmm0, xmm1 */
    /* d7d44 */ /* asm: xmm1, xmm3 */
    /* d7d48 */ /* asm: xmm0, xmm0, xmm1 */
    /* d7d4c */ /* asm: xmm0, xmm2, xmm0 */
    /* d7d50 */ goto L_ext_d7de9;

    L_d7d55:
    /* d7d55 */ /* asm: xmm0, xmmword ptr [rbx] */
    /* d7d59 */ /* test r12b, r12b */
    /* d7d5c */ /* asm: xmmword ptr [r13], xmm0 */
    /* d7d62 */ *(u64*)(r13 + 0x10) = 0x0;
    /* d7d6a */ /* asm: xmm0, xmm0, xmm0 */
    /* d7d6e */ *(u64*)(r13) = 0x0;
    /* d7d76 */ if (/* e */ flags) goto L_d7d81;
    /* d7d78 */ /* asm: xmm0, xmmword ptr [rax] */
    /* d7d7c */ /* asm: xmm0, xmm0, xmmword ptr [r14] */

    L_d7d81:
    /* d7d81 */ /* asm: xmm1, xmmword ptr [r15] */
    /* d7d86 */ /* asm: xmm0, xmm1, xmm0 */
    /* d7d8a */ /* asm: xmm1, qword ptr [rip + 0x198f6] */
    /* d7d92 */ /* asm: xmmword ptr [r8], xmm0 */
    /* d7d97 */ /* asm: xmm0, qword ptr [r15 + 0x10] */
    /* d7d9d */ /* asm: xmm0, xmm0, qword ptr [r15 + 0x28] */
    /* d7da3 */ goto L_ext_d7e02;
    /* d7da5 */ /* asm: xmm0, xmm4, qword ptr [rip + 0x19dcb] */
    /* d7dad */ /* asm: xmm4, xmm4, xmm5 */
    /* d7db1 */ /* asm: xmm4, xmm4, qword ptr [rip + 0x19b5f] */
    /* d7db9 */ /* asm: xmm1, xmm3, xmm0 */
    /* d7dbd */ /* asm: xmm5, xmm4, xmm3 */
    /* d7dc1 */ /* asm: xmm3, xmm3 */
    /* d7dc5 */ /* asm: xmm3, xmm2, xmm3 */
    /* d7dc9 */ /* asm: xmm1, xmm1, xmm4 */
    /* d7dce */ /* asm: xmm0, xmm0, xmm5, xmm1 */
    /* d7dd4 */ /* asm: xmm1, xmmword ptr [r15] */
    /* d7dd9 */ /* asm: xmm0, xmm0 */
    /* d7ddd */ /* asm: xmm0, xmm3, xmm0 */
    /* d7de1 */ /* asm: xmm0, xmm1, xmm0 */
    /* d7de5 */ /* asm: xmm0, xmm0, xmm2 */
    /* d7de9 */ /* asm: xmmword ptr [r8], xmm0 */
    /* d7dee */ /* asm: xmm1, qword ptr [rip + 0x19cba] */
    /* d7df6 */ /* asm: xmm0, qword ptr [r15 + 0x10] */
    /* d7dfc */ /* asm: xmm0, xmm0, qword ptr [r15 + 0x28] */
    /* d7e02 */ /* asm: xmm0, xmm0, qword ptr [r14 + 0x28] */
    /* d7e08 */ /* asm: xmm0, xmm0, xmm1 */
    /* d7e0c */ /* asm: qword ptr [r8 + 0x10], xmm0 */
    /* d7e12 */ rsp += 0x28;
    /* d7e16 */ pop(rbx);
    /* d7e17 */ pop(r12);
    /* d7e19 */ pop(r13);
    /* d7e1b */ pop(r14);
    /* d7e1d */ pop(r15);
    /* d7e1f */ pop(rbp);
    /* d7e20 */ return rax;
}
