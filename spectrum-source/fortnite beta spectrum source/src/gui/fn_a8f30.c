// fn_a8f30
// address 0xa8f30  size 0x242  instructions 146
// callers: fn_be970_col3f, fn_cffe0
// calls:   fn_86830, fn_86fa0, fn_a8680
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8f30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8f30 */ push(r15);
    /* a8f32 */ eax = 0xF0;
    /* a8f37 */ r15d = esi;
    /* a8f3a */ push(r14);
    /* a8f3c */ push(r13);
    /* a8f3e */ r13d = xmm4;
    /* a8f43 */ push(r12);
    /* a8f45 */ r12 = rdi;
    /* a8f48 */ push(rbp);
    /* a8f49 */ push(rbx);
    /* a8f4a */ rsp -= 0x48;
    /* a8f4e */ /* test edx, 0x1F0 */
    /* a8f54 */ if (((edx & 0x1F0) != 0)) eax = edx;
    /* a8f57 */ *(f64*)(rsp + 0x28) = xmm0;
    /* a8f5d */ *(f64*)(rsp + 0x20) = xmm1;
    /* a8f63 */ /* asm: ebx, eax */
    /* a8f64 */ /* asm: esi, eax */
    /* a8f65 */ eax >>= 0x18;
    /* a8f68 */ /* cmp eax, 0xFF */
    /* a8f6d */ if ((eax == 0xFF)) goto L_a915a;
    /* a8f73 */ esi = r15d;
    /* a8f76 */ edi = 0xFFCCCCCC;
    /* a8f7b */ rbp = xmm3;
    /* a8f80 */ *(f32*)(rsp + 0xC) = xmm2;
    /* a8f86 */ fn_86830(a0, a1, a2, a3, a4, a5);
    /* a8f8b */ xmm0 = *(f32*)(g_e9384);
    /* a8f93 */ /* asm: edi, eax */
    /* a8f94 */ fn_86fa0(a0, a1, a2, a3, a4, a5);
    /* a8f99 */ esi = r15d;
    /* a8f9c */ edi = 0xFF808080;
    /* a8fa1 */ /* asm: r14d, eax */
    /* a8fa3 */ fn_86830(a0, a1, a2, a3, a4, a5);
    /* a8fa8 */ xmm0 = *(f32*)(g_e9384);
    /* a8fb0 */ /* asm: edi, eax */
    /* a8fb1 */ fn_86fa0(a0, a1, a2, a3, a4, a5);
    /* a8fb6 */ ecx = r14d;
    /* a8fb9 */ r8d = ebx;
    /* a8fbc */ xmm0 = r13d;
    /* a8fc1 */ rdx = (u64)(rsp + 0x20);
    /* a8fc6 */ rsi = (u64)(rsp + 0x28);
    /* a8fcb */ rdi = r12;
    /* a8fce */ *(u32*)(rsp + 0x8) = eax;
    /* a8fd2 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a8fd7 */ xmm7 = rbp;
    /* a8fdc */ /* cmp ebx, 0x100 */
    /* a8fe2 */ xmm2 = *(f32*)(rsp + 0xC);
    /* a8fe8 */ /* asm: xmm7, xmm7, 0x55 */
    /* a8fec */ xmm1 = xmm7;
    /* a8fef */ /* asm: xmm1, dword ptr [rsp + 0x2c] */
    /* a8ff5 */ r14b = (/* ne */ flags ? 1 : 0); /* setne */
    /* a8ff9 */ r15d ^= r15d;

    L_a8ffc:
    /* a8ffc */ xmm0 = *(f32*)(rsp + 0x24);
    /* a9002 */ /* asm: xmm0, xmm1 */
    /* a9005 */ if (/* be */ flags) goto L_ext_a9172; /* outside */
    /* a900b */ xmm4 = *(f32*)(rsp + 0x2C);
    /* a9011 */ /* asm: xmm4, xmm1 */
    /* a9015 */ /* asm: xmm1, xmm2 */
    /* a9019 */ xmm5 = xmm1;
    /* a901c */ /* asm: xmm5, xmm0 */
    /* a9020 */ /* asm: xmm4, xmm5 */
    /* a9023 */ if (/* b */ flags) goto L_a902a;

    L_a9025:
    /* a9025 */ r15d++;
    /* a9028 */ goto L_a8ffc;

    L_a902a:
    /* a902a */ edx = r15d;
    /* a902d */ xmm3 = ebp;
    /* a9031 */ /* asm: xmm3, dword ptr [rsp + 0x28] */
    /* a9037 */ edx &= 0x1;
    /* a903a */ /* asm: xmm0, edx */
    /* a903e */ /* asm: xmm0, xmm2 */

    L_a9042:
    /* a9042 */ /* asm: xmm3, xmm0 */
    /* a9046 */ xmm0 = *(f32*)(rsp + 0x20);
    /* a904c */ /* asm: xmm0, xmm3 */
    /* a904f */ if (/* be */ flags) goto L_a9025;
    /* a9051 */ xmm6 = xmm3;
    /* a9054 */ xmm8 = *(f32*)(rsp + 0x28);
    /* a905b */ /* asm: xmm6, xmm2 */
    /* a905f */ xmm7 = xmm8;
    /* a9063 */ /* asm: xmm7, xmm3 */
    /* a9067 */ /* asm: xmm6, xmm0 */
    /* a906b */ /* asm: xmm7, xmm6 */
    /* a906e */ if (/* ae */ flags) goto L_a914e;
    /* a9074 */ xmm9 = *(f32*)(rsp + 0x2C);
    /* a907b */ r8d = 0x100;
    /* a9081 */ /* asm: xmm9, xmm4 */
    /* a9085 */ if (/* b */ flags) goto L_a90a6;
    /* a9087 */ /* asm: xmm8, xmm7 */
    /* a908b */ /* asm: r8d, r8d */
    /* a908e */ r8d &= 0xFFFFFFF0;
    /* a9092 */ r8d += 0x110;
    /* a9099 */ edx = r8d;
    /* a909c */ edx |= 0x20;
    /* a909f */ /* asm: xmm6, xmm0 */
    /* a90a2 */ if (/* ae */ flags) r8d = edx;

    L_a90a6:
    /* a90a6 */ /* asm: xmm5, dword ptr [rsp + 0x24] */
    /* a90ab */ if (/* b */ flags) goto L_a90c8;
    /* a90ad */ edx = r8d;
    /* a90b0 */ edx |= 0x40;
    /* a90b3 */ /* asm: xmm8, xmm7 */
    /* a90b7 */ if (/* ae */ flags) r8d = edx;
    /* a90bb */ edx = r8d;
    /* a90be */ dl |= 0x80;
    /* a90c1 */ /* asm: xmm6, xmm0 */
    /* a90c4 */ if (/* ae */ flags) r8d = edx;

    L_a90c8:
    /* a90c8 */ /* cmp r8d, 0x100 */
    /* a90cf */ if ((r8d == 0x100)) goto L_a90d9;
    /* a90d1 */ r8d &= ebx;
    /* a90d4 */ /* test r14b, r14b */
    /* a90d7 */ if (((r14b & r14b) != 0)) goto L_a90df;

    L_a90d9:
    /* a90d9 */ r8d = 0x100;

    L_a90df:
    /* a90df */ ecx = *(u32*)(rsp + 0x8);
    /* a90e3 */ rsi = (u64)(rsp + 0x30);
    /* a90e8 */ xmm0 = r13d;
    /* a90ed */ rdi = r12;
    /* a90f0 */ rdx = (u64)(rsp + 0x38);
    /* a90f5 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* a90fb */ *(f32*)(rsp + 0x18) = xmm3;
    /* a9101 */ *(f32*)(rsp + 0x14) = xmm1;
    /* a9107 */ *(f32*)(rsp + 0x3C) = xmm5;
    /* a910d */ *(f32*)(rsp + 0x10) = xmm5;
    /* a9113 */ *(f32*)(rsp + 0x34) = xmm4;
    /* a9119 */ *(f32*)(rsp + 0xC) = xmm4;
    /* a911f */ *(f32*)(rsp + 0x38) = xmm6;
    /* a9125 */ *(f32*)(rsp + 0x30) = xmm7;
    /* a912b */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a9130 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* a9136 */ xmm3 = *(f32*)(rsp + 0x18);
    /* a913c */ xmm1 = *(f32*)(rsp + 0x14);
    /* a9142 */ xmm5 = *(f32*)(rsp + 0x10);
    /* a9148 */ xmm4 = *(f32*)(rsp + 0xC);

    L_a914e:
    /* a914e */ xmm0 = xmm2;
    /* a9151 */ /* asm: xmm0, xmm2 */
    /* a9155 */ goto L_a9042;

    L_a915a:
    /* a915a */ rdx = (u64)(rsp + 0x20);
    /* a915f */ r8d = ebx;
    /* a9162 */ xmm0 = xmm4;
    /* a9165 */ ecx = r15d;
    /* a9168 */ rsi = (u64)(rsp + 0x28);
    /* a916d */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* a9172 */ rsp += 0x48;
    /* a9176 */ pop(rbx);
    /* a9177 */ pop(rbp);
    /* a9178 */ pop(r12);
    /* a917a */ pop(r13);
    /* a917c */ pop(r14);
    /* a917e */ pop(r15);
    /* a9180 */ return rax;
}
