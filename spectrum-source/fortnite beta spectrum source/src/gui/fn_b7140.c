// fn_b7140
// address 0xb7140  size 0x54  instructions 188
// callers: fn_cd8c6, fn_cda8b
// calls:   fn_d6440
// global g_efb48 (width 4)
// global g_efb80 (width 16)
// global g_efba0 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7140(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7140 */ /* asm: xmm1, xmm2 */
    /* b7143 */ xmm10 = xmm0;
    /* b7147 */ if (/* p */ flags) goto L_b716e;
    /* b7149 */ xmm5 = 0;
    /* b714c */ if (/* e */ flags) goto L_ext_b743d; /* outside */
    /* b7152 */ if (/* a */ flags) goto L_b716e;
    /* b7154 */ /* asm: xmm1, xmm10 */
    /* b7158 */ xmm0 = xmm1;
    /* b715b */ if (/* a */ flags) goto L_ext_b7407; /* outside */
    /* b7161 */ xmm0 = xmm2;
    /* b7164 */ /* asm: xmm0, xmm10 */
    /* b7169 */ goto L_ext_b7407;

    L_b716e:
    /* b716e */ /* asm: xmm2, xmm10 */
    /* b7172 */ xmm0 = xmm2;
    /* b7175 */ if (/* a */ flags) goto L_b717f;
    /* b7177 */ xmm0 = xmm1;
    /* b717a */ /* asm: xmm0, xmm10 */

    L_b717f:
    /* b717f */ /* test dil, dil */
    /* b7182 */ if (((dil & dil) == 0)) goto L_ext_b7410; /* outside */
    /* b7188 */ /* asm: xmm1, xmm2 */
    /* b718b */ xmm7 = xmm1;
    /* b718e */ xmm9 = xmm2;
    /* b7192 */ if (/* a */ flags) goto L_ext_b719b; /* outside */
    /* b7194 */ xmm7 = xmm2;
    /* b7197 */ xmm9 = xmm1;
    /* b719b */ push(r13);
    /* b719d */ xmm5 = xmm9;
    /* b71a1 */ xmm8 = xmm9;
    /* b71a5 */ push(r12);
    /* b71a7 */ push(rbp);
    /* b71a8 */ push(rbx);
    /* b71a9 */ rsp -= 0x18;
    /* b71ad */ /* asm: xmm5, xmmword ptr [rip + 0x389ec] */
    /* b71b4 */ /* asm: xmm3, xmm5 */
    /* b71b7 */ if (/* be */ flags) goto L_ext_b71ce; /* outside */
    /* b71b9 */ xmm5 = 0;
    /* b71bc */ xmm8 = xmm3;
    /* b71c0 */ /* asm: xmm5, xmm9 */
    /* b71c4 */ if (/* be */ flags) goto L_ext_b71ce; /* outside */
    /* b71c6 */ /* asm: xmm8, xmmword ptr [rip + 0x389b2] */
    /* b71ce */ xmm5 = xmm7;
    /* b71d1 */ /* asm: xmm5, xmmword ptr [rip + 0x389c8] */
    /* b71d8 */ /* asm: xmm3, xmm5 */
    /* b71db */ xmm5 = 0;
    /* b71de */ if (/* be */ flags) goto L_ext_b71f9; /* outside */
    /* b71e0 */ /* asm: xmm5, xmm7 */
    /* b71e3 */ if (/* be */ flags) goto L_ext_b7217; /* outside */
    /* b71e5 */ /* asm: xmm9, xmm5 */
    /* b71e9 */ xmm6 = xmm3;
    /* b71ec */ /* asm: xmm6, xmmword ptr [rip + 0x3898d] */
    /* b71f3 */ if (/* p */ flags) goto L_ext_b723e; /* outside */
    /* b71f5 */ if (/* e */ flags) goto L_ext_b7209; /* outside */
    /* b71f7 */ goto L_ext_b723e;
    /* b71f9 */ /* asm: xmm9, xmm5 */
    /* b71fd */ xmm6 = xmm7;
    /* b7200 */ if (/* p */ flags) goto L_ext_b7224; /* outside */
    /* b7202 */ if (/* ne */ flags) goto L_ext_b7224; /* outside */
    /* b7204 */ /* asm: xmm5, xmm7 */
    /* b7207 */ if (/* be */ flags) goto L_ext_b723e; /* outside */
    /* b7209 */ xmm8 = xmm3;
    /* b720d */ /* asm: xmm8, xmmword ptr [rip + 0x3896b] */
    /* b7215 */ goto L_ext_b723e;
    /* b7217 */ /* asm: xmm9, xmm5 */
    /* b721b */ if (/* np */ flags) goto L_ext_b7421; /* outside */
    /* b7221 */ xmm6 = xmm3;
    /* b7224 */ xmm5 = 0;
    /* b7227 */ /* asm: xmm7, xmm5 */
    /* b722a */ if (/* p */ flags) goto L_ext_b723e; /* outside */
    /* b722c */ if (/* ne */ flags) goto L_ext_b723e; /* outside */
    /* b722e */ /* asm: xmm5, xmm9 */
    /* b7232 */ if (/* be */ flags) goto L_ext_b723e; /* outside */
    /* b7234 */ xmm6 = xmm3;
    /* b7237 */ /* asm: xmm6, xmmword ptr [rip + 0x38942] */
    /* b723e */ /* asm: xmm8, xmm0 */
    /* b7242 */ ebx = xmm2;
    /* b7246 */ ebp = xmm1;
    /* b724a */ xmm5 = 0;
    /* b724d */ if (/* ae */ flags) goto L_ext_b73e9; /* outside */
    /* b7253 */ /* asm: xmm0, xmm6 */
    /* b7256 */ if (/* ae */ flags) goto L_ext_b73e1; /* outside */
    /* b725c */ xmm1 = xmm9;
    /* b7260 */ /* asm: xmm1, xmm7 */
    /* b7264 */ /* asm: xmm5, xmm1 */
    /* b7267 */ if (/* be */ flags) goto L_ext_b7358; /* outside */
    /* b726d */ xmm1 = 0;
    /* b7270 */ /* asm: xmm7, xmm9 */
    /* b7275 */ xmm5 = xmm9;
    /* b7279 */ /* asm: xmm10, xmm1 */
    /* b727d */ /* asm: xmm5, xmmword ptr [rip + 0x388fc] */
    /* b7284 */ /* asm: xmm5, xmm7 */
    /* b7288 */ if (/* p */ flags) goto L_ext_b72f8; /* outside */
    /* b728a */ if (/* e */ flags) goto L_ext_b73e9; /* outside */
    /* b7290 */ if (/* a */ flags) goto L_ext_b72f8; /* outside */
    /* b7292 */ /* asm: xmm0, xmmword ptr [rip + 0x388e7] */
    /* b7299 */ /* asm: xmm5, xmm4 */
    /* b729d */ *(f32*)(rsp + 0x4) = xmm3;
    /* b72a3 */ *(f32*)(rsp + 0x8) = xmm8;
    /* b72aa */ r12d = xmm5;
    /* b72af */ /* asm: xmm0, xmm3 */
    /* b72b3 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b72b8 */ r13d = xmm0;
    /* b72bd */ xmm0 = *(f32*)(rsp + 0x8);
    /* b72c3 */ /* asm: xmm0, xmmword ptr [rip + 0x388b6] */
    /* b72ca */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b72d0 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b72d5 */ xmm1 = r13d;
    /* b72da */ xmm5 = r12d;
    /* b72df */ /* asm: xmm1, xmm0 */
    /* b72e3 */ xmm0 = *(f32*)(g_efb48);
    /* b72eb */ /* asm: xmm0, xmm1 */
    /* b72ef */ /* asm: xmm5, xmm0 */
    /* b72f3 */ goto L_ext_b73e9;
    /* b72f8 */ /* asm: xmm0, xmm3 */
    /* b72fc */ /* asm: xmm5, xmm4 */
    /* b7300 */ *(f32*)(rsp + 0xC) = xmm6;
    /* b7306 */ *(f32*)(rsp + 0x4) = xmm3;
    /* b730c */ *(f32*)(rsp + 0x8) = xmm5;
    /* b7312 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7317 */ xmm6 = *(f32*)(rsp + 0xC);
    /* b731d */ /* asm: xmm6, dword ptr [rsp + 4] */
    /* b7323 */ r12d = xmm0;
    /* b7328 */ xmm0 = xmm6;
    /* b732b */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7330 */ xmm1 = r12d;
    /* b7335 */ xmm5 = *(f32*)(rsp + 0x8);
    /* b733b */ /* asm: xmm1, xmm0 */
    /* b733f */ xmm0 = *(f32*)(g_efb48);
    /* b7347 */ /* asm: xmm0, xmm5 */
    /* b734b */ /* asm: xmm0, xmm1 */
    /* b734f */ /* asm: xmm5, xmm0 */
    /* b7353 */ goto L_ext_b73e9;
    /* b7358 */ /* asm: xmm5, xmm9 */
    /* b735c */ if (/* a */ flags) goto L_ext_b7363; /* outside */
    /* b735e */ /* asm: xmm5, xmm7 */
    /* b7361 */ if (/* be */ flags) goto L_ext_b73a6; /* outside */
    /* b7363 */ /* asm: xmm0, xmm6 */
    /* b7367 */ *(f32*)(rsp + 0x8) = xmm8;
    /* b736e */ *(f32*)(rsp + 0x4) = xmm6;
    /* b7374 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b7379 */ r12d = xmm0;
    /* b737e */ xmm0 = *(f32*)(rsp + 0x8);
    /* b7384 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b738a */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b738f */ xmm1 = r12d;
    /* b7394 */ xmm5 = *(f32*)(g_efb48);
    /* b739c */ /* asm: xmm1, xmm0 */
    /* b73a0 */ /* asm: xmm5, xmm1 */
    /* b73a4 */ goto L_ext_b73e9;
    /* b73a6 */ /* asm: xmm0, xmm8 */
    /* b73ab */ *(f32*)(rsp + 0x8) = xmm6;
    /* b73b1 */ *(f32*)(rsp + 0x4) = xmm8;
    /* b73b8 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b73bd */ xmm6 = *(f32*)(rsp + 0x8);
    /* b73c3 */ /* asm: xmm6, dword ptr [rsp + 4] */
    /* b73c9 */ r12d = xmm0;
    /* b73ce */ xmm0 = xmm6;
    /* b73d1 */ fn_d6440(a0, a1, a2, a3, a4, a5);
    /* b73d6 */ xmm5 = r12d;
    /* b73db */ /* asm: xmm5, xmm0 */
    /* b73df */ goto L_ext_b73e9;
    /* b73e1 */ xmm5 = *(f32*)(g_efb48);
    /* b73e9 */ xmm4 = ebp;
    /* b73ed */ xmm2 = ebx;
    /* b73f1 */ /* asm: xmm4, xmm2 */
    /* b73f4 */ if (/* be */ flags) goto L_ext_b742f; /* outside */
    /* b73f6 */ xmm0 = *(f32*)(g_efb48);
    /* b73fe */ /* asm: xmm0, xmm5 */
    /* b7402 */ xmm5 = xmm0;
    /* b7405 */ goto L_ext_b742f;
    /* b7407 */ /* test dil, dil */
    /* b740a */ if (((dil & dil) != 0)) goto L_ext_b7194; /* outside */
    /* b7410 */ /* asm: xmm0, xmm1 */
    /* b7414 */ /* asm: xmm2, xmm1 */
    /* b7418 */ xmm5 = xmm0;
    /* b741b */ /* asm: xmm5, xmm2 */
    /* b741f */ goto L_ext_b743d;
    /* b7421 */ xmm6 = xmm3;
    /* b7424 */ if (/* e */ flags) goto L_ext_b723e; /* outside */
    /* b742a */ goto L_ext_b7221;
    /* b742f */ rsp += 0x18;
    /* b7433 */ xmm0 = xmm5;
    /* b7436 */ pop(rbx);
    /* b7437 */ pop(rbp);
    /* b7438 */ pop(r12);
    /* b743a */ pop(r13);
    /* b743c */ return rax;
    /* b743d */ xmm0 = xmm5;
    /* b7440 */ return rax;
}
