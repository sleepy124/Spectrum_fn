// fn_d30c9
// address 0xd30c9  size 0x2  instructions 129
// callers: (none)
// global g_efb48 (width 4)
// global g_efb58 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d30c9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d30cd */ r13d = *(u32*)(rsp + 0x1C);
    /* d30d2 */ xmm1 = *(f32*)(rsp + 0x10);
    /* d30d8 */ rdx = *(u64*)(rsp);
    /* d30dc */ rsi = *(u64*)(rsp + 0x8);
    /* d30e1 */ *(f32*)(rsp + 0x14) = xmm0;
    /* d30e7 */ push(0x7);
    /* d30e9 */ r13d &= 0x1;
    /* d30ed */ pop(rdi);
    /* d30ee */ ecx = r13d;
    /* d30f1 */ fn_b7450(a0, a1, a2, a3, a4, a5);
    /* d30f6 */ xmm0 = *(f32*)(rsp + 0x10);
    /* d30fc */ rdx = *(u64*)(rsp);
    /* d3100 */ ecx = r13d;
    /* d3103 */ rsi = *(u64*)(rsp + 0x8);
    /* d3108 */ /* asm: rdi, rax */
    /* d310a */ fn_b75f0(a0, a1, a2, a3, a4, a5);
    /* d310f */ xmm3 = *(f32*)(rsp + 0x30);
    /* d3115 */ xmm4 = 0;
    /* d3118 */ /* asm: xmm0, dword ptr [rsp + 0x38] */
    /* d311e */ xmm1 = *(f32*)(r14 + 0x24E8);
    /* d3127 */ xmm2 = *(f32*)(rsp + 0x14);
    /* d312d */ /* asm: xmm3, xmm4 */
    /* d3130 */ if (/* be */ flags) goto L_ext_d313c; /* outside */
    /* d3132 */ /* asm: xmm0, xmm3 */
    /* d3136 */ /* asm: xmm1, xmm0 */
    /* d313a */ goto L_ext_d3148;
    /* d313c */ /* asm: xmm0, xmm3 */
    /* d313f */ if (/* b */ flags) goto L_ext_d3144; /* outside */
    /* d3141 */ xmm3 = xmm0;
    /* d3144 */ /* asm: xmm1, xmm3 */
    /* d3148 */ *(u8*)(r14 + 0x24EC) = 0x0;
    /* d3150 */ *(f32*)(r14 + 0x24E8) = xmm1;
    /* d3159 */ eax = *(u32*)(r14 + 0x1D74);
    /* d3160 */ edx = r15d;
    /* d3163 */ edx &= 0x200000;
    /* d3169 */ eax &= 0x800;
    /* d316e */ eax |= edx;
    /* d3170 */ if (/* ne */ flags) goto L_ext_d2e68; /* outside */
    /* d3176 */ ecx = *(u32*)(rsp + 0x1C);
    /* d317a */ xmm1 = *(f32*)(rsp + 0x10);
    /* d3180 */ xmm0 = xmm2;
    /* d3183 */ rdx = *(u64*)(rsp);
    /* d3187 */ rsi = *(u64*)(rsp + 0x8);
    /* d318c */ push(0x7);
    /* d318e */ ecx &= 0x1;
    /* d3191 */ pop(rdi);
    /* d3192 */ fn_b7450(a0, a1, a2, a3, a4, a5);
    /* d3197 */ /* cmp rax, *(u64*)(r12) */
    /* d319b */ if ((rax == *(u64*)(r12))) goto L_ext_d2e68; /* outside */
    /* d31a1 */ *(u64*)(r12) = rax;
    /* d31a5 */ r13b = 0x1;
    /* d31a8 */ xmm5 = *(f32*)(g_efb48);
    /* d31b0 */ /* asm: xmm5, dword ptr [rsp + 0x20] */
    /* d31b5 */ if (/* be */ flags) goto L_ext_d31d9; /* outside */
    /* d31b7 */ xmm1 = *(f32*)(rbp);
    /* d31bc */ xmm0 = *(f32*)(rbp + 0x4);
    /* d31c1 */ *(f32*)(rbx) = xmm1;
    /* d31c5 */ *(f32*)(rbx + 0x4) = xmm0;
    /* d31ca */ *(f32*)(rbx + 0x8) = xmm1;
    /* d31cf */ *(f32*)(rbx + 0xC) = xmm0;
    /* d31d4 */ goto L_ext_d32d4;
    /* d31d9 */ xmm1 = *(f32*)(g_efb58);
    /* d31e1 */ xmm0 = *(f32*)(rsp + 0x2C);
    /* d31e7 */ ecx = *(u32*)(rsp + 0x1C);
    /* d31eb */ rdx = *(u64*)(rsp);
    /* d31ef */ /* asm: xmm0, xmm1 */
    /* d31f3 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* d31f9 */ rsi = *(u64*)(rsp + 0x8);
    /* d31fe */ rdi = *(u64*)(r12);
    /* d3202 */ ecx &= 0x1;
    /* d3205 */ r15d = xmm0;
    /* d320a */ xmm0 = *(f32*)(rsp + 0x10);
    /* d3210 */ fn_b75f0(a0, a1, a2, a3, a4, a5);
    /* d3215 */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d321a */ xmm1 = *(f32*)(g_efb58);
    /* d3222 */ xmm2 = xmm0;
    /* d3225 */ if (/* e */ flags) goto L_ext_d3236; /* outside */
    /* d3227 */ xmm6 = *(f32*)(g_efb48);
    /* d322f */ /* asm: xmm6, xmm0 */
    /* d3233 */ xmm2 = xmm6;
    /* d3236 */ xmm0 = r15d;
    /* d323b */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* d3241 */ xmm3 = *(f32*)(rsp + 0x24);
    /* d3247 */ /* asm: xmm0, xmm2 */
    /* d324b */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* d3251 */ /* asm: xmm3, xmm0 */
    /* d3255 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* d325b */ /* test *(u8*)(rsp + 0x18), 0x1 */
    /* d3260 */ if (((*(u8*)(rsp + 0x18) & 0x1) != 0)) goto L_ext_d3285; /* outside */
    /* d3262 */ xmm2 = *(f32*)(rbp + 0xC);
    /* d3267 */ /* asm: xmm2, xmm1 */
    /* d326b */ /* asm: xmm1, dword ptr [rbp + 4] */
    /* d3270 */ *(f32*)(rbx) = xmm0;
    /* d3274 */ *(f32*)(rbx + 0x8) = xmm3;
    /* d3279 */ *(f32*)(rbx + 0x4) = xmm1;
    /* d327e */ *(f32*)(rbx + 0xC) = xmm2;
    /* d3283 */ goto L_ext_d32d4;
    /* d3285 */ xmm2 = *(f32*)(rbp + 0x8);
    /* d328a */ /* asm: xmm2, xmm1 */
    /* d328e */ /* asm: xmm1, dword ptr [rbp] */
    /* d3293 */ *(f32*)(rbx + 0x4) = xmm0;
    /* d3298 */ *(f32*)(rbx) = xmm1;
    /* d329c */ *(f32*)(rbx + 0x8) = xmm2;
    /* d32a1 */ *(f32*)(rbx + 0xC) = xmm3;
    /* d32a6 */ goto L_ext_d32d4;
    /* d32a8 */ *(u64*)(rsp + 0x90) = rbx;
    /* d32b0 */ xmm1 = *(f32*)(rsi);
    /* d32b4 */ r9d = r15d;
    /* d32b7 */ esi = r13d;
    /* d32ba */ xmm0 = *(f32*)(rax);
    /* d32be */ push(0x8);
    /* d32c0 */ pop(rdx);
    /* d32c1 */ rsp += 0x58;
    /* d32c5 */ pop(rbx);
    /* d32c6 */ pop(rbp);
    /* d32c7 */ pop(r12);
    /* d32c9 */ pop(r13);
    /* d32cb */ pop(r14);
    /* d32cd */ pop(r15);
    /* d32cf */ return fn_cd570(a0, a1, a2, a3, a4, a5); /* tail */
    /* d32d4 */ rsp += 0x58;
    /* d32d8 */ eax = r13d;
    /* d32db */ pop(rbx);
    /* d32dc */ pop(rbp);
    /* d32dd */ pop(r12);
    /* d32df */ pop(r13);
    /* d32e1 */ pop(r14);
    /* d32e3 */ pop(r15);
    /* d32e5 */ return rax;
}
