// fn_a5f30
// address 0xa5f30  size 0x51  instructions 83
// callers: fn_a7b30
// calls:   fn_8eba0, fn_a2a50, fn_a5090, fn_d62d0, fn_d62f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5f30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5f30 */ push(r15);
    /* a5f32 */ push(r14);
    /* a5f34 */ r14 = rdi;
    /* a5f37 */ push(r13);
    /* a5f39 */ r13 = rsi;
    /* a5f3c */ push(r12);
    /* a5f3e */ push(rbp);
    /* a5f3f */ rbp = rdx;
    /* a5f42 */ push(rbx);
    /* a5f43 */ ebx = xmm0;
    /* a5f47 */ rsp -= 0x38;
    /* a5f4b */ *(f32*)(rsp + 0x8) = xmm1;
    /* a5f51 */ /* test ecx, ecx */
    /* a5f53 */ if (((ecx & ecx) /* g */)) goto L_a5f7e;
    /* a5f55 */ xmm1 = *(f32*)(rdx);
    /* a5f59 */ xmm0 = *(f32*)(rdx + 0x4);
    /* a5f5e */ /* asm: xmm1, xmm0 */
    /* a5f61 */ if (/* b */ flags) goto L_a5f66;
    /* a5f63 */ xmm0 = xmm1;

    L_a5f66:
    /* a5f66 */ rdi = r14;
    /* a5f69 */ *(f32*)(rsp + 0xC) = xmm2;
    /* a5f6f */ fn_a2a50(a0, a1, a2, a3, a4, a5);
    /* a5f74 */ xmm2 = *(f32*)(rsp + 0xC);
    /* a5f7a */ /* asm: r15d, eax */
    /* a5f7c */ goto L_ext_a5f81;

    L_a5f7e:
    /* a5f7e */ r15d = ecx;
    /* a5f81 */ edx = *(u32*)(r14 + 0x50);
    /* a5f85 */ r12 = (u64)(r14 + 0x50);
    /* a5f89 */ *(f32*)(rsp + 0x18) = xmm2;
    /* a5f8f */ r14d ^= r14d;
    /* a5f92 */ rdi = r12;
    /* a5f95 */ esi = (u64)(r15 rdx + 0x1);
    /* a5f9a */ fn_a5090(a0, a1, a2, a3, a4, a5);
    /* a5f9f */ xmm0 = ebx;
    /* a5fa3 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a5fa8 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a5fae */ xmm0 = ebx;
    /* a5fb2 */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* a5fb7 */ /* asm: xmm4, r15d */
    /* a5fbc */ xmm2 = *(f32*)(rsp + 0x18);
    /* a5fc2 */ /* asm: xmm2, dword ptr [rsp + 8] */
    /* a5fc8 */ *(f32*)(rsp + 0x10) = xmm0;
    /* a5fce */ *(f32*)(rsp + 0x18) = xmm2;
    /* a5fd4 */ *(f32*)(rsp + 0x14) = xmm4;
    /* a5fda */ /* asm: xmm0, r14d */
    /* a5fdf */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* a5fe5 */ r14d++;
    /* a5fe8 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* a5fee */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* a5ff4 */ ebx = xmm0;
    /* a5ff8 */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* a5ffd */ xmm1 = *(f32*)(rbp + 0x4);
    /* a6002 */ /* asm: xmm1, xmm0 */
    /* a6006 */ xmm0 = ebx;
    /* a600a */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a6010 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* a6015 */ /* asm: xmm0, dword ptr [rbp] */
    /* a601a */ rsi = (u64)(rsp + 0x28);
    /* a601f */ xmm1 = *(f32*)(rsp + 0x1C);
    /* a6025 */ xmm2 = *(f32*)(rsp + 0xC);
    /* a602b */ xmm3 = *(f32*)(rsp + 0x10);
    /* a6031 */ rdi = r12;
    /* a6034 */ /* asm: xmm3, xmm1 */
    /* a6038 */ /* asm: xmm1, dword ptr [rsp + 0xc] */
    /* a603e */ /* asm: xmm2, xmm0 */
    /* a6042 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* a6048 */ /* asm: xmm2, xmm3 */
    /* a604c */ /* asm: xmm2, dword ptr [r13] */
    /* a6052 */ /* asm: xmm0, xmm1 */
    /* a6056 */ /* asm: xmm0, dword ptr [r13 + 4] */
    /* a605c */ *(f32*)(rsp + 0x28) = xmm2;
    /* a6062 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a6068 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a606d */ /* cmp r15d, r14d */
    /* a6070 */ if (((s32)r15d >= (s32)r14d)) goto L_ext_a5fda; /* outside */
    /* a6076 */ rsp += 0x38;
    /* a607a */ pop(rbx);
    /* a607b */ pop(rbp);
    /* a607c */ pop(r12);
    /* a607e */ pop(r13);
    /* a6080 */ pop(r14);
    /* a6082 */ pop(r15);
    /* a6084 */ return rax;
}
