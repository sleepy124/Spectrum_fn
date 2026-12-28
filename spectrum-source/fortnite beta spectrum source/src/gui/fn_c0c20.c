// fn_c0c20
// address 0xc0c20  size 0x174  instructions 111
// callers: (none)
// calls:   fn_89800, fn_89e40, fn_89e80, fn_8b0e0_calling_popstylevar_too_many_times, fn_8dbe0, fn_90190_calling_pushstylevar_variant_wrong_type, fn_902f0_calling_pushstylevar_variant_wrong_type, fn_965b0_collapse, fn_b89c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0c20 */ push(r15);
    /* c0c22 */ push(r14);
    /* c0c24 */ r14 = rdi;
    /* c0c27 */ push(r13);
    /* c0c29 */ r13d = ecx;
    /* c0c2c */ push(r12);
    /* c0c2e */ r12d = edx;
    /* c0c31 */ push(rbp);
    /* c0c32 */ ebp = xmm0;
    /* c0c36 */ push(rbx);
    /* c0c37 */ rbx = rsi;
    /* c0c3a */ rsp -= 0x38;
    /* c0c3e */ fn_89800(a0, a1, a2, a3, a4, a5);
    /* c0c43 */ /* test rax, rax */
    /* c0c46 */ if (((rax & rax) == 0)) goto L_c0c56;
    /* c0c48 */ /* cmp *(u16*)(rax + 0xDA), 0x0 */
    /* c0c50 */ if ((*(u16*)(rax + 0xDA) != 0x0)) goto L_ext_c0d94; /* outside */

    L_c0c56:
    /* c0c56 */ /* test rbx, rbx */
    /* c0c59 */ if (((rbx & rbx) != 0)) goto L_c0c62;
    /* c0c5b */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* c0c60 */ /* asm: rbx, rax */

    L_c0c62:
    /* c0c62 */ xmm3 = *(f32*)(rbx + 0xC);
    /* c0c67 */ xmm1 = *(f32*)(rbx + 0x14);
    /* c0c6c */ xmm5 = 0;
    /* c0c6f */ r15d = r12d;
    /* c0c72 */ xmm2 = *(f32*)(rbx + 0xC4);
    /* c0c7a */ xmm0 = *(f32*)(rbx + 0xC0);
    /* c0c82 */ r12d -= 0x2;
    /* c0c86 */ r15d &= 0xFFFFFFFD;
    /* c0c8a */ xmm4 = *(f32*)(rbx + 0x8);
    /* c0c8f */ /* cmp r12d, 0x1 */
    /* c0c93 */ /* asm: xmm3, xmm2 */
    /* c0c97 */ /* asm: xmm1, xmm2 */
    /* c0c9b */ xmm2 = *(f32*)(rbx + 0x10);
    /* c0ca0 */ r12b = (/* be */ flags ? 1 : 0); /* setbe */
    /* c0ca4 */ /* asm: xmm4, xmm0 */
    /* c0ca8 */ /* asm: xmm1, dword ptr [rbx + 0xcc] */
    /* c0cb0 */ r12d = (u8)r12b;
    /* c0cb4 */ /* asm: xmm2, xmm0 */
    /* c0cb8 */ /* asm: xmm2, dword ptr [rbx + 0xc8] */
    /* c0cc0 */ r12 <<= 0x2;
    /* c0cc4 */ *(f32*)(rsp + 0x24) = xmm3;
    /* c0cca */ *(f32*)(rsp + 0x20) = xmm4;
    /* c0cd0 */ rax = *(u64*)(rsp + 0x20);
    /* c0cd5 */ xmm0 = xmm2;
    /* c0cd8 */ /* asm: xmm0, xmm5 */
    /* c0cdd */ *(u64*)(rsp + 0x8) = rax;
    /* c0ce2 */ /* asm: xmm0, xmm2 */
    /* c0ce5 */ /* asm: xmm0, xmm4 */
    /* c0ce9 */ *(f32*)(rsp + 0x28) = xmm0;
    /* c0cef */ xmm0 = xmm1;
    /* c0cf2 */ /* asm: xmm0, xmm5 */
    /* c0cf7 */ /* asm: xmm0, xmm1 */
    /* c0cfa */ /* asm: xmm0, xmm3 */
    /* c0cfe */ *(f32*)(rsp + 0x2C) = xmm0;
    /* c0d04 */ /* cmp r15d, 0x1 */
    /* c0d08 */ if ((r15d != 0x1)) goto L_c0d20;
    /* c0d0a */ xmm0 = *(f32*)(rsp r12 + 0x28);
    /* c0d11 */ xmm6 = ebp;
    /* c0d15 */ /* asm: xmm0, xmm6 */
    /* c0d19 */ *(f32*)(rsp r12 + 0x8) = xmm0;

    L_c0d20:
    /* c0d20 */ rdi = (u64)(rsp + 0x20);
    /* c0d25 */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* c0d2a */ esi ^= esi;
    /* c0d2c */ rdi = (u64)(rsp + 0x8);
    /* c0d31 */ rdx = (u64)(rsp + 0x18);
    /* c0d36 */ *(f64*)(rsp + 0x10) = xmm0;
    /* c0d3c */ *(u32*)(rsp r12 + 0x10) = ebp;
    /* c0d41 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* c0d47 */ fn_89e40(a0, a1, a2, a3, a4, a5);
    /* c0d4c */ esi ^= esi;
    /* c0d4e */ rdi = (u64)(rsp + 0x10);
    /* c0d53 */ fn_89e80(a0, a1, a2, a3, a4, a5);
    /* c0d58 */ /* test r15d, r15d */
    /* c0d5b */ if (((r15d & r15d) != 0)) goto L_c0d77;
    /* c0d5d */ xmm0 = ebp;
    /* c0d61 */ /* asm: xmm0, dword ptr [rbx + r12 + 0xc0] */
    /* c0d6b */ *(f32*)(rbx r12 + 0xC0) = xmm0;
    /* c0d75 */ goto L_ext_c0d94;

    L_c0d77:
    /* c0d77 */ r15d--;
    /* c0d7a */ if (/* ne */ flags) goto L_ext_c0d94; /* outside */
    /* c0d7c */ xmm0 = ebp;
    /* c0d80 */ /* asm: xmm0, dword ptr [rbx + r12 + 0xc8] */
    /* c0d8a */ *(f32*)(rbx r12 + 0xC8) = xmm0;
    /* c0d94 */ push(0x3);
    /* c0d96 */ xmm0 = 0;
    /* c0d99 */ pop(rdi);
    /* c0d9a */ fn_90190_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* c0d9f */ rsi = (u64)(rsp + 0x20);
    /* c0da4 */ *(u64*)(rsp + 0x20) &= 0x0;
    /* c0daa */ push(0x5);
    /* c0dac */ pop(rdi);
    /* c0dad */ fn_902f0_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* c0db2 */ edx = r13d;
    /* c0db5 */ rdi = r14;
    /* c0db8 */ esi ^= esi;
    /* c0dba */ edx |= 0x7;
    /* c0dbd */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* c0dc2 */ push(0x2);
    /* c0dc4 */ pop(rdi);
    /* c0dc5 */ ebx = eax;
    /* c0dc7 */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c0dcc */ rsp += 0x38;
    /* c0dd0 */ eax = ebx;
    /* c0dd2 */ pop(rbx);
    /* c0dd3 */ pop(rbp);
    /* c0dd4 */ pop(r12);
    /* c0dd6 */ pop(r13);
    /* c0dd8 */ pop(r14);
    /* c0dda */ pop(r15);
    /* c0ddc */ return rax;
}
