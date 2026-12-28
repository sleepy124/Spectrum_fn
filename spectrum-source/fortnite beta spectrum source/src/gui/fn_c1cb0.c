// fn_c1cb0
// address 0xc1cb0  size 0x59  instructions 156
// callers: fn_d4d80_close
// calls:   fn_86ef0, fn_8eba0, fn_a5320, fn_a7e00
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c1cb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c1cb0 */ push(r15);
    /* c1cb2 */ push(r14);
    /* c1cb4 */ push(r13);
    /* c1cb6 */ r13 = rsi;
    /* c1cb9 */ push(r12);
    /* c1cbb */ push(rbp);
    /* c1cbc */ rbp = rdi;
    /* c1cbf */ push(rbx);
    /* c1cc0 */ rsp -= 0x28;
    /* c1cc4 */ xmm2 = *(f32*)(rsi);
    /* c1cc8 */ xmm0 = *(f32*)(rsi + 0x8);
    /* c1ccd */ /* edx, 0x15 */
    /* c1cd1 */ *(u32*)(rsp + 0xC) = ecx;
    /* c1cd5 */ rcx = *(u64*)(g_ef650);
    /* c1cdc */ /* asm: xmm0, xmm2 */
    /* c1ce0 */ /* asm: xmm0, dword ptr [rip + 0x2de6c] */
    /* c1ce8 */ /* asm: xmm0, dword ptr [rip + 0x2de58] */
    /* c1cf0 */ r15 = *(u64*)(rcx);
    /* c1cf3 */ if (/* ae */ flags) goto L_c1d00;
    /* c1cf5 */ xmm1 = *(f32*)(r15 + 0xC58);
    /* c1cfe */ goto L_ext_c1d09;

    L_c1d00:
    /* c1d00 */ xmm1 = *(f32*)(r15 + 0xCA0);
    /* c1d09 */ /* asm: xmm1, xmm0 */
    /* c1d0d */ xmm0 = 0;
    /* c1d10 */ xmm4 = *(f32*)(g_efb48);
    /* c1d18 */ rdi = (u64)(rbp + 0x50);
    /* c1d1c */ /* asm: xmm4, dword ptr [r13 + 4] */
    /* c1d22 */ rsi = (u64)(rsp + 0x18);
    /* c1d27 */ xmm3 = xmm1;
    /* c1d2a */ /* asm: xmm3, xmm0 */
    /* c1d2f */ xmm0 = *(f32*)(r13 + 0xC);
    /* c1d35 */ r12d = xmm4;
    /* c1d3a */ /* asm: xmm0, dword ptr [r15 + 0xcb0] */
    /* c1d43 */ *(f32*)(rsp + 0x18) = xmm2;
    /* c1d49 */ /* asm: xmm3, xmm1 */
    /* c1d4c */ *(f32*)(rsp + 0x8) = xmm0;
    /* c1d52 */ ebx = xmm3;
    /* c1d56 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* c1d5c */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* c1d61 */ xmm2 = ebx;
    /* c1d65 */ xmm0 = ebx;
    /* c1d69 */ rdi = rbp;
    /* c1d6c */ xmm5 = r12d;
    /* c1d71 */ /* asm: xmm0, dword ptr [r13] */
    /* c1d77 */ /* asm: xmm5, xmm2 */
    /* c1d7b */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1d81 */ xmm0 = ebx;
    /* c1d85 */ *(f32*)(rsp + 0x1C) = xmm5;
    /* c1d8b */ r12d = xmm5;
    /* c1d90 */ push(0x9);
    /* c1d92 */ pop(rcx);
    /* c1d93 */ push(0x6);
    /* c1d95 */ pop(rdx);
    /* c1d96 */ rsi = (u64)(rsp + 0x18);
    /* c1d9b */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* c1da0 */ xmm0 = *(f32*)(r13 + 0x8);
    /* c1da6 */ xmm4 = ebx;
    /* c1daa */ rdi = rbp;
    /* c1dad */ *(u32*)(rsp + 0x1C) = r12d;
    /* c1db2 */ /* asm: xmm0, xmm4 */
    /* c1db6 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1dbc */ xmm0 = ebx;
    /* c1dc0 */ push(0xC);
    /* c1dc2 */ pop(rcx);
    /* c1dc3 */ push(0x9);
    /* c1dc5 */ pop(rdx);
    /* c1dc6 */ rsi = (u64)(rsp + 0x18);
    /* c1dcb */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* c1dd0 */ xmm0 = *(f32*)(r13 + 0x8);
    /* c1dd6 */ xmm5 = *(f32*)(rsp + 0x8);
    /* c1ddc */ rsi = (u64)(rsp + 0x18);
    /* c1de1 */ rdi = (u64)(rbp + 0x50);
    /* c1de5 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1deb */ *(f32*)(rsp + 0x1C) = xmm5;
    /* c1df1 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* c1df6 */ edx = *(u32*)(rbp + 0x50);
    /* c1df9 */ rsi = *(u64*)(rbp + 0x58);
    /* c1dfd */ rdi = rbp;
    /* c1e00 */ ecx = *(u32*)(rsp + 0xC);
    /* c1e04 */ fn_a7e00(a0, a1, a2, a3, a4, a5);
    /* c1e09 */ xmm0 = 0;
    /* c1e0c */ *(u32*)(rbp + 0x50) &= 0x0;
    /* c1e10 */ xmm1 = *(f32*)(r15 + 0xCA4);
    /* c1e19 */ /* asm: xmm1, xmm0 */
    /* c1e1c */ if (/* be */ flags) goto L_ext_c1f31; /* outside */
    /* c1e22 */ xmm6 = *(f32*)(rsp + 0x8);
    /* c1e28 */ xmm0 = *(f32*)(g_efb54);
    /* c1e30 */ rsi = (u64)(rsp + 0x18);
    /* c1e35 */ rdi = (u64)(rbp + 0x50);
    /* c1e39 */ /* asm: xmm0, dword ptr [r13] */
    /* c1e3f */ *(f32*)(rsp + 0x1C) = xmm6;
    /* c1e45 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1e4b */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* c1e50 */ xmm6 = r12d;
    /* c1e55 */ xmm0 = ebx;
    /* c1e59 */ rdi = rbp;
    /* c1e5c */ /* asm: xmm6, dword ptr [rip + 0x2dcf0] */
    /* c1e64 */ /* asm: xmm0, dword ptr [r13] */
    /* c1e6a */ /* asm: xmm0, dword ptr [rip + 0x2dce2] */
    /* c1e72 */ *(f32*)(rsp + 0x1C) = xmm6;
    /* c1e78 */ r12d = xmm6;
    /* c1e7d */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1e83 */ xmm0 = ebx;
    /* c1e87 */ push(0x9);
    /* c1e89 */ pop(rcx);
    /* c1e8a */ push(0x6);
    /* c1e8c */ pop(rdx);
    /* c1e8d */ rsi = (u64)(rsp + 0x18);
    /* c1e92 */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* c1e97 */ xmm0 = *(f32*)(r13 + 0x8);
    /* c1e9d */ xmm7 = ebx;
    /* c1ea1 */ rdi = rbp;
    /* c1ea4 */ *(u32*)(rsp + 0x1C) = r12d;
    /* c1ea9 */ /* asm: xmm0, xmm7 */
    /* c1ead */ /* asm: xmm0, dword ptr [rip + 0x2dc9f] */
    /* c1eb5 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1ebb */ xmm0 = ebx;
    /* c1ebf */ push(0xC);
    /* c1ec1 */ pop(rcx);
    /* c1ec2 */ push(0x9);
    /* c1ec4 */ pop(rdx);
    /* c1ec5 */ rsi = (u64)(rsp + 0x18);
    /* c1eca */ fn_a5320(a0, a1, a2, a3, a4, a5);
    /* c1ecf */ xmm0 = *(f32*)(r13 + 0x8);
    /* c1ed5 */ xmm2 = *(f32*)(rsp + 0x8);
    /* c1edb */ rsi = (u64)(rsp + 0x18);
    /* c1ee0 */ /* asm: xmm0, dword ptr [rip + 0x2dc6c] */
    /* c1ee8 */ rdi = (u64)(rbp + 0x50);
    /* c1eec */ *(f32*)(rsp + 0x1C) = xmm2;
    /* c1ef2 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c1ef8 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* c1efd */ ebx = *(u32*)(r15 + 0xCA4);
    /* c1f04 */ push(0x5);
    /* c1f06 */ xmm0 = *(f32*)(g_efb48);
    /* c1f0e */ pop(rdi);
    /* c1f0f */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c1f14 */ rsp += 0x28;
    /* c1f18 */ xmm0 = ebx;
    /* c1f1c */ rdi = rbp;
    /* c1f1f */ pop(rbx);
    /* c1f20 */ edx ^= edx;
    /* c1f22 */ pop(rbp);
    /* c1f23 */ /* asm: esi, eax */
    /* c1f24 */ pop(r12);
    /* c1f26 */ pop(r13);
    /* c1f28 */ pop(r14);
    /* c1f2a */ pop(r15);
    /* c1f2c */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */
    /* c1f31 */ rsp += 0x28;
    /* c1f35 */ pop(rbx);
    /* c1f36 */ pop(rbp);
    /* c1f37 */ pop(r12);
    /* c1f39 */ pop(r13);
    /* c1f3b */ pop(r14);
    /* c1f3d */ pop(r15);
    /* c1f3f */ return rax;
}
