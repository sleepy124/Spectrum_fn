// fn_6b10e
// address 0x6b10e  size 0x80  instructions 182
// callers: fn_63810, fn_68ef1_assault_rifle
// calls:   fn_6e2a0, fn_6f366
// global g_73fe8 (width 8)
// global g_74018 (width 8)
// global g_74030 (width 4)
// global g_74040 (width 4)
// global g_74070 (width 8)
// global g_74088 (width 8)
// global g_74090 (width 8)
// global g_778d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6b10e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6b10e */ push(r15);
    /* 6b110 */ push(r14);
    /* 6b112 */ push(r13);
    /* 6b114 */ push(r12);
    /* 6b116 */ push(rbp);
    /* 6b117 */ push(rbx);
    /* 6b118 */ rsp -= 0x28;
    /* 6b11c */ *(f64*)(rsp) = xmm1;
    /* 6b121 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6b126 */ /* test rax, rax */
    /* 6b129 */ if (((rax & rax) == 0)) goto L_ext_6b44c; /* outside */
    /* 6b12f */ /* asm: r12, rax */
    /* 6b131 */ /* cmp *(u32*)(r12 + 0x1C0), 0x0 */
    /* 6b13a */ if ((*(u32*)(r12 + 0x1C0) == 0x0)) goto L_ext_6b44c; /* outside */
    /* 6b140 */ rax = (s32)*(u32*)(r12 + 0x1D4);
    /* 6b148 */ r15 = rdi;
    /* 6b14b */ rbp = xmm0;
    /* 6b150 */ xmm8 = xmm2;
    /* 6b154 */ /* asm: xmm7, dword ptr [r12 + 0x1c8] */
    /* 6b15e */ /* asm: xmm7, xmm2 */
    /* 6b162 */ /* cmp eax, 0x7 */
    /* 6b165 */ if ((eax != 0x7)) goto L_6b179;
    /* 6b167 */ r14 = *(u64*)(r12 + 0x1D8);
    /* 6b16f */ r13 = *(u64*)(r12 + 0x1E0);
    /* 6b177 */ goto L_ext_6b18e;

    L_6b179:
    /* 6b179 */ rax <<= 0x4;
    /* 6b17d */ rdx = (u64)&g_778d0;
    /* 6b184 */ rax += rdx;
    /* 6b187 */ r14 = *(u64*)(rax);
    /* 6b18a */ r13 = *(u64*)(rax + 0x8);
    /* 6b18e */ ebx = *(u32*)(r12 + 0x1C4);
    /* 6b196 */ /* test ebx, ebx */
    /* 6b198 */ if (((ebx & ebx) != 0)) goto L_ext_6b293; /* outside */
    /* 6b19e */ /* asm: xmm9, dword ptr [r12 + 0x1cc] */
    /* 6b1a8 */ /* asm: xmm3, xmm8 */
    /* 6b1ad */ *(f32*)(rsp + 0x8) = xmm3;
    /* 6b1b3 */ /* asm: xmm9, xmm8 */
    /* 6b1b8 */ /* asm: xmm7, xmm9 */
    /* 6b1bd */ *(f64*)(rsp + 0x10) = xmm7;
    /* 6b1c3 */ /* test bl, 0x1 */
    /* 6b1c6 */ if (((bl & 0x1) == 0)) goto L_ext_6b1d2; /* outside */
    /* 6b1c8 */ xmm0 = *(f64*)(g_74070);
    /* 6b1d0 */ goto L_ext_6b1da;
    /* 6b1d2 */ xmm0 = *(f64*)(g_74018);
    /* 6b1da */ xmm1 = xmm0;
    /* 6b1dd */ /* asm: xmm1, xmm9 */
    /* 6b1e2 */ /* asm: xmm0, qword ptr [rsp + 0x10] */
    /* 6b1e8 */ /* cmp ebx, 0x1 */
    /* 6b1eb */ if (((s32)ebx > (s32)0x1)) goto L_ext_6b209; /* outside */
    /* 6b1ed */ xmm2 = rbp;
    /* 6b1f2 */ xmm3 = rbp;
    /* 6b1f7 */ /* asm: xmm2, xmm0 */
    /* 6b1fb */ xmm0 = *(f64*)(rsp);
    /* 6b200 */ /* asm: xmm3, xmm1 */
    /* 6b204 */ xmm1 = xmm0;
    /* 6b207 */ goto L_ext_6b21d;
    /* 6b209 */ /* asm: xmm1, qword ptr [rsp] */
    /* 6b20e */ /* asm: xmm0, qword ptr [rsp] */
    /* 6b213 */ xmm2 = rbp;
    /* 6b218 */ xmm3 = rbp;
    /* 6b21d */ rax = xmm1;
    /* 6b222 */ rcx = xmm2;
    /* 6b227 */ rsi = xmm3;
    /* 6b22c */ ebx++;
    /* 6b22e */ /* asm: rdi, rax */
    /* 6b230 */ rax = xmm0;
    /* 6b235 */ xmm4 = r14;
    /* 6b23a */ *(f64*)(rsp + 0x18) = xmm9;
    /* 6b241 */ /* asm: rdx, rax */
    /* 6b243 */ xmm1 = rdi;
    /* 6b248 */ xmm5 = r13;
    /* 6b24d */ rdi = r15;
    /* 6b250 */ /* asm: rcx, rax */
    /* 6b252 */ xmm3 = rdx;
    /* 6b257 */ xmm0 = rsi;
    /* 6b25c */ /* asm: xmm6, dword ptr [r12 + 0x1d0] */
    /* 6b266 */ xmm2 = rax;
    /* 6b26b */ /* asm: xmm6, dword ptr [rip + 0x8dbd] */
    /* 6b273 */ /* asm: xmm6, dword ptr [rsp + 8] */
    /* 6b279 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6b27e */ /* cmp ebx, 0x4 */
    /* 6b281 */ xmm9 = *(f64*)(rsp + 0x18);
    /* 6b288 */ if (/* ne */ flags) goto L_ext_6b1c3; /* outside */
    /* 6b28e */ goto L_ext_6b44c;
    /* 6b293 */ /* asm: xmm7, qword ptr [rip + 0x8d4d] */
    /* 6b29b */ ebx--;
    /* 6b29d */ if (/* ne */ flags) goto L_ext_6b35b; /* outside */
    /* 6b2a3 */ ebx ^= ebx;
    /* 6b2a5 */ /* asm: xmm0, dword ptr [r12 + 0x1c8] */
    /* 6b2af */ /* asm: xmm0, xmm8 */
    /* 6b2b4 */ /* asm: eax, xmm0 */
    /* 6b2b8 */ /* cmp eax, ebx */
    /* 6b2ba */ if (((s32)eax <= (s32)ebx)) goto L_ext_6b44c; /* outside */
    /* 6b2c0 */ /* asm: xmm0, ebx */
    /* 6b2c4 */ xmm1 = xmm7;
    /* 6b2c7 */ xmm5 = rbp;
    /* 6b2cc */ rdi = r15;
    /* 6b2cf */ /* asm: xmm0, qword ptr [rip + 0x8d11] */
    /* 6b2d7 */ /* asm: xmm1, xmm7 */
    /* 6b2db */ xmm4 = rbp;
    /* 6b2e0 */ xmm6 = *(f32*)(g_74040);
    /* 6b2e8 */ *(f64*)(rsp + 0x10) = xmm8;
    /* 6b2ef */ ebx++;
    /* 6b2f1 */ *(f64*)(rsp + 0x8) = xmm7;
    /* 6b2f7 */ /* asm: xmm0, xmm7 */
    /* 6b2fb */ xmm2 = xmm0;
    /* 6b2fe */ /* asm: xmm2, xmm0 */
    /* 6b302 */ /* asm: xmm0, qword ptr [rsp] */
    /* 6b307 */ rax = xmm0;
    /* 6b30c */ xmm3 = xmm0;
    /* 6b30f */ /* asm: xmm1, xmm2 */
    /* 6b313 */ /* asm: xmm1, xmm1 */
    /* 6b317 */ /* asm: xmm5, xmm1 */
    /* 6b31b */ /* asm: xmm4, xmm1 */
    /* 6b31f */ rdx = xmm5;
    /* 6b324 */ rsi = xmm4;
    /* 6b329 */ xmm5 = r13;
    /* 6b32e */ /* asm: rdx, rax */
    /* 6b330 */ xmm4 = r14;
    /* 6b335 */ xmm2 = rsi;
    /* 6b33a */ xmm0 = rax;
    /* 6b33f */ xmm1 = rdx;
    /* 6b344 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6b349 */ xmm7 = *(f64*)(rsp + 0x8);
    /* 6b34f */ xmm8 = *(f64*)(rsp + 0x10);
    /* 6b356 */ goto L_ext_6b2a5;
    /* 6b35b */ /* asm: xmm6, xmm8 */
    /* 6b360 */ xmm8 = 0;
    /* 6b364 */ *(f32*)(rsp + 0x8) = xmm6;
    /* 6b36a */ push(0x20);
    /* 6b36c */ pop(rbx);
    /* 6b36d */ xmm0 = xmm7;
    /* 6b370 */ xmm5 = *(f64*)(rsp);
    /* 6b375 */ xmm4 = rbp;
    /* 6b37a */ xmm7 = *(f64*)(g_74088);
    /* 6b382 */ xmm1 = *(f64*)(g_74090);
    /* 6b38a */ xmm3 = rbp;
    /* 6b38f */ xmm2 = *(f64*)(g_74088);
    /* 6b397 */ /* asm: xmm6, dword ptr [r12 + 0x1d0] */
    /* 6b3a1 */ /* asm: xmm7, xmm0 */
    /* 6b3a5 */ /* asm: xmm1, xmm8 */
    /* 6b3aa */ /* asm: xmm6, dword ptr [rip + 0x8c7e] */
    /* 6b3b2 */ /* asm: xmm6, dword ptr [rsp + 8] */
    /* 6b3b8 */ /* asm: xmm7, xmm1 */
    /* 6b3bc */ xmm1 = xmm8;
    /* 6b3c0 */ xmm8 = *(f64*)(g_74090);
    /* 6b3c9 */ /* asm: xmm2, xmm1 */
    /* 6b3cd */ /* asm: xmm1, qword ptr [rsp] */
    /* 6b3d2 */ /* asm: xmm8, xmm0 */
    /* 6b3d7 */ /* asm: xmm0, xmm3 */
    /* 6b3db */ /* asm: xmm4, xmm7 */
    /* 6b3df */ *(f64*)(rsp + 0x18) = xmm7;
    /* 6b3e5 */ rdx = xmm0;
    /* 6b3ea */ rax = xmm4;
    /* 6b3ef */ xmm4 = r14;
    /* 6b3f4 */ /* asm: xmm8, xmm2 */
    /* 6b3f9 */ /* asm: xmm5, xmm8 */
    /* 6b3fe */ *(f64*)(rsp + 0x10) = xmm8;
    /* 6b405 */ rsi = xmm5;
    /* 6b40a */ xmm5 = r13;
    /* 6b40f */ rdi = rsi;
    /* 6b412 */ /* asm: rsi, rax */
    /* 6b414 */ rax = xmm1;
    /* 6b419 */ /* asm: rdx, rax */
    /* 6b41b */ xmm3 = rdi;
    /* 6b420 */ xmm2 = rsi;
    /* 6b425 */ rdi = r15;
    /* 6b428 */ xmm0 = rax;
    /* 6b42d */ xmm1 = rdx;
    /* 6b432 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6b437 */ ebx--;
    /* 6b439 */ xmm8 = *(f64*)(rsp + 0x10);
    /* 6b440 */ xmm7 = *(f64*)(rsp + 0x18);
    /* 6b446 */ if (/* ne */ flags) goto L_ext_6b36d; /* outside */
    /* 6b44c */ rsp += 0x28;
    /* 6b450 */ pop(rbx);
    /* 6b451 */ pop(rbp);
    /* 6b452 */ pop(r12);
    /* 6b454 */ pop(r13);
    /* 6b456 */ pop(r14);
    /* 6b458 */ pop(r15);
    /* 6b45a */ return rax;
}
