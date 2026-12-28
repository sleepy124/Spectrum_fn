// fn_84d40
// address 0x84d40  size 0x208  instructions 118
// callers: fn_965b0_collapse
// calls:   fn_84250, fn_84440, fn_84bb0, fn_a5c20, fn_a6bc0
// global g_e8668 (width 4)
// global g_e867c (width 4)
// global g_e8c50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84d40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84d40 */ push(r15);
    /* 84d42 */ xmm1 = 0;
    /* 84d45 */ push(r14);
    /* 84d47 */ r14 = (u64)&g_e8c50;
    /* 84d4e */ push(r13);
    /* 84d50 */ push(r12);
    /* 84d52 */ r12 = rdi;
    /* 84d55 */ push(rbp);
    /* 84d56 */ push(rbx);
    /* 84d57 */ rbx = (s32)esi;
    /* 84d5a */ esi = ebx;
    /* 84d5c */ /* asm: rbx, rbx, 0x1c */
    /* 84d60 */ rsp -= 0x38;
    /* 84d64 */ r13d = *(u32*)(rdi + 0x60);
    /* 84d68 */ r15 = (u64)(r14 rbx);
    /* 84d6c */ *(f32*)(rsp + 0x18) = xmm0;
    /* 84d72 */ xmm0 = r13d;
    /* 84d77 */ *(u32*)(rsp + 0x14) = edx;
    /* 84d7b */ fn_84bb0(a0, a1, a2, a3, a4, a5);
    /* 84d80 */ xmm3 = *(f32*)(r15);
    /* 84d85 */ xmm5 = *(f32*)(r15 + 0x18);
    /* 84d8b */ xmm2 = r13d;
    /* 84d90 */ r10 = xmm1;
    /* 84d95 */ xmm1 = *(f32*)(r15 + 0x4);
    /* 84d9b */ rbp = xmm0;
    /* 84da0 */ rdi = *(u64*)(r12 + 0x2C0);
    /* 84da8 */ xmm0 = xmm3;
    /* 84dab */ *(f32*)(rsp + 0x4) = xmm5;
    /* 84db1 */ xmm7 = xmm5;
    /* 84db4 */ xmm4 = rbp;
    /* 84db9 */ xmm5 = r10;
    /* 84dbe */ *(f32*)(rsp + 0x10) = xmm3;
    /* 84dc4 */ /* asm: xmm4, xmm4, 0x55 */
    /* 84dc8 */ /* asm: xmm7, dword ptr [rip + 0x638ac] */
    /* 84dd0 */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 84dd5 */ rdx = (u64)(r14 rbx + 0x8);
    /* 84dda */ *(u32*)(rsp + 0xC) = r10d;
    /* 84ddf */ /* asm: xmm5, xmm5, 0x55 */
    /* 84de3 */ xmm8 = xmm0;
    /* 84de7 */ xmm3 = xmm5;
    /* 84dea */ *(u32*)(rsp + 0x8) = ebp;
    /* 84dee */ xmm5 = *(f32*)(rdx + 0x4);
    /* 84df3 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 84df9 */ ebp = xmm4;
    /* 84dfd */ xmm4 = *(f32*)(rdx);
    /* 84e01 */ *(f32*)(rsp + 0x1C) = xmm3;
    /* 84e07 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 84e0d */ xmm1 = ebp;
    /* 84e11 */ rsi = (u64)(rsp + 0x28);
    /* 84e16 */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 84e1b */ xmm6 = *(f32*)(g_e8668);
    /* 84e23 */ xmm5 = xmm8;
    /* 84e27 */ edx ^= edx;
    /* 84e29 */ xmm4 = xmm0;
    /* 84e2c */ /* asm: xmm5, xmm5, 0x55 */
    /* 84e30 */ xmm2 = *(f32*)(rsp + 0x4);
    /* 84e36 */ /* asm: xmm4, xmm4, 0x55 */
    /* 84e3a */ xmm1 = xmm4;
    /* 84e3d */ /* asm: xmm0, xmm6 */
    /* 84e41 */ /* asm: xmm1, xmm6 */
    /* 84e45 */ /* asm: xmm0, xmm8 */
    /* 84e4a */ /* asm: xmm1, xmm5 */
    /* 84e4e */ *(f32*)(rsp + 0x28) = xmm0;
    /* 84e54 */ xmm0 = r13d;
    /* 84e59 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* 84e5f */ xmm1 = xmm7;
    /* 84e62 */ fn_a5c20(a0, a1, a2, a3, a4, a5);
    /* 84e67 */ xmm1 = *(f32*)(r15 + 0x4);
    /* 84e6d */ xmm0 = *(f32*)(rsp + 0x10);
    /* 84e73 */ xmm2 = r13d;
    /* 84e78 */ xmm7 = *(f32*)(g_e867c);
    /* 84e80 */ /* asm: xmm7, dword ptr [rsp + 4] */
    /* 84e86 */ rsi = (u64)(rsp + 0x28);
    /* 84e8b */ fn_84440(a0, a1, a2, a3, a4, a5);
    /* 84e90 */ rax = (u64)(r14 rbx + 0x10);
    /* 84e95 */ xmm3 = *(f32*)(rsp + 0x1C);
    /* 84e9b */ xmm2 = *(f32*)(rsp + 0xC);
    /* 84ea1 */ xmm8 = xmm0;
    /* 84ea5 */ xmm4 = *(f32*)(rax);
    /* 84ea9 */ xmm5 = *(f32*)(rax + 0x4);
    /* 84eae */ xmm1 = ebp;
    /* 84eb2 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 84eb8 */ rdi = *(u64*)(r12 + 0x2C0);
    /* 84ec0 */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 84ec5 */ xmm4 = xmm8;
    /* 84ec9 */ edx ^= edx;
    /* 84ecb */ xmm2 = xmm7;
    /* 84ece */ xmm6 = xmm0;
    /* 84ed1 */ /* asm: xmm4, xmm4, 0x55 */
    /* 84ed5 */ /* asm: xmm6, xmm6, 0x55 */
    /* 84ed9 */ xmm1 = xmm6;
    /* 84edc */ xmm6 = *(f32*)(g_e8668);
    /* 84ee4 */ /* asm: xmm1, xmm6 */
    /* 84ee8 */ /* asm: xmm0, xmm6 */
    /* 84eec */ /* asm: xmm1, xmm4 */
    /* 84ef0 */ /* asm: xmm0, xmm8 */
    /* 84ef5 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* 84efb */ xmm1 = *(f32*)(rsp + 0x4);
    /* 84f01 */ *(f32*)(rsp + 0x28) = xmm0;
    /* 84f07 */ xmm0 = r13d;
    /* 84f0c */ fn_a5c20(a0, a1, a2, a3, a4, a5);
    /* 84f11 */ rbx = *(u64*)(r12 + 0x2C0);
    /* 84f19 */ ecx = *(u32*)(rsp + 0x14);
    /* 84f1d */ r8d ^= r8d;
    /* 84f20 */ xmm0 = *(f32*)(rsp + 0x18);
    /* 84f26 */ edx = *(u32*)(rbx + 0x50);
    /* 84f29 */ rsi = *(u64*)(rbx + 0x58);
    /* 84f2d */ rdi = rbx;
    /* 84f30 */ fn_a6bc0(a0, a1, a2, a3, a4, a5);
    /* 84f35 */ *(u32*)(rbx + 0x50) &= 0x0;
    /* 84f39 */ rsp += 0x38;
    /* 84f3d */ pop(rbx);
    /* 84f3e */ pop(rbp);
    /* 84f3f */ pop(r12);
    /* 84f41 */ pop(r13);
    /* 84f43 */ pop(r14);
    /* 84f45 */ pop(r15);
    /* 84f47 */ return rax;
}
