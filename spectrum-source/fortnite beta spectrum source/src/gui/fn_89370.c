// fn_89370
// address 0x89370  size 0x33  instructions 110
// callers: fn_8c2a0
// calls:   fn_842b0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89370(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89370 */ push(rbp);
    /* 89371 */ r9 = rdx;
    /* 89374 */ r11 = rcx;
    /* 89377 */ push(rbx);
    /* 89378 */ push(r8);
    /* 8937a */ r8d = esi;
    /* 8937d */ rsi = *(u64*)(g_143850);
    /* 89384 */ /* test r8b, r8b */
    /* 89387 */ if (((r8b & r8b) != 0)) goto L_89395;
    /* 89389 */ rcx = *(u64*)(rsi + 0x13B0);
    /* 89390 */ /* test rcx, rcx */
    /* 89393 */ if (((rcx & rcx) != 0)) goto L_89399;

    L_89395:
    /* 89395 */ ecx ^= ecx;
    /* 89397 */ goto L_ext_893a3;

    L_89399:
    /* 89399 */ eax ^= eax;
    /* 8939b */ /* test *(u8*)(rcx + 0x15), 0x2 */
    /* 8939f */ if (((*(u8*)(rcx + 0x15) & 0x2) != 0)) rcx = rax;
    /* 893a3 */ xmm3 = *(f32*)(rsi + 0xC28);
    /* 893ab */ xmm6 = *(f32*)(rsi + 0xC78);
    /* 893b3 */ xmm1 = *(f32*)(rsi + 0xC7C);
    /* 893bb */ xmm2 = xmm3;
    /* 893be */ xmm0 = xmm6;
    /* 893c1 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 893c7 */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 893cc */ rax = (s32)*(u32*)(rsi + 0x1330);
    /* 893d3 */ xmm1 = *(f32*)(rsp + 0x4);
    /* 893d9 */ xmm7 = xmm0;
    /* 893dc */ /* asm: xmm0, xmm0, 0x55 */
    /* 893e0 */ xmm3 = xmm0;
    /* 893e3 */ edx = (u64)(rax - 0x1);
    /* 893e6 */ r10 = (u64)(rax * 8 - 0x8);
    /* 893ee */ /* test edx, edx */
    /* 893f0 */ if (((edx & edx) /* s */)) goto L_ext_89521; /* outside */
    /* 893f6 */ rax = *(u64*)(rsi + 0x1338);
    /* 893fd */ rax = *(u64*)(rax r10);
    /* 89401 */ /* cmp *(u8*)(rax + 0xCD), 0x0 */
    /* 89408 */ if ((*(u8*)(rax + 0xCD) == 0x0)) goto L_ext_89514; /* outside */
    /* 8940e */ /* cmp *(u8*)(rax + 0xD4), 0x0 */
    /* 89415 */ if ((*(u8*)(rax + 0xD4) != 0x0)) goto L_ext_89514; /* outside */
    /* 8941b */ ebx = *(u32*)(rax + 0x14);
    /* 8941e */ /* ebx, 9 */
    /* 89422 */ if (/* b */ flags) goto L_ext_89514; /* outside */
    /* 89428 */ bl &= 0x42;
    /* 8942b */ if (/* ne */ flags) goto L_ext_89435; /* outside */
    /* 8942d */ xmm0 = xmm3;
    /* 89430 */ xmm2 = xmm7;
    /* 89433 */ goto L_ext_8943b;
    /* 89435 */ xmm0 = xmm1;
    /* 89438 */ xmm2 = xmm6;
    /* 8943b */ xmm4 = *(f32*)(rax + 0x208);
    /* 89443 */ xmm5 = *(f32*)(rdi);
    /* 89447 */ /* asm: xmm4, xmm2 */
    /* 8944b */ /* asm: xmm5, xmm4 */
    /* 8944e */ if (/* b */ flags) goto L_ext_89514; /* outside */
    /* 89454 */ xmm8 = *(f32*)(rax + 0x20C);
    /* 8945d */ xmm4 = *(f32*)(rdi + 0x4);
    /* 89462 */ /* asm: xmm8, xmm0 */
    /* 89467 */ /* asm: xmm4, xmm8 */
    /* 8946b */ if (/* b */ flags) goto L_ext_89514; /* outside */
    /* 89471 */ /* asm: xmm2, dword ptr [rax + 0x210] */
    /* 89479 */ /* asm: xmm2, xmm5 */
    /* 8947c */ if (/* be */ flags) goto L_ext_89514; /* outside */
    /* 89482 */ /* asm: xmm0, dword ptr [rax + 0x214] */
    /* 8948a */ /* asm: xmm0, xmm4 */
    /* 8948d */ if (/* be */ flags) goto L_ext_89514; /* outside */
    /* 89493 */ ebx = (s16)*(u16*)(rax + 0x278);
    /* 8949a */ /* test bx, bx */
    /* 8949d */ if (((bx & bx) == 0)) goto L_ext_894ec; /* outside */
    /* 8949f */ ebp = (s16)*(u16*)(rax + 0x27C);
    /* 894a6 */ /* asm: xmm2, ebp */
    /* 894aa */ /* asm: xmm2, dword ptr [rax + 0x28] */
    /* 894af */ /* asm: xmm5, xmm2 */
    /* 894b2 */ if (/* b */ flags) goto L_ext_894ec; /* outside */
    /* 894b4 */ ebp = (s16)*(u16*)(rax + 0x27E);
    /* 894bb */ /* asm: xmm0, ebp */
    /* 894bf */ /* asm: xmm0, dword ptr [rax + 0x2c] */
    /* 894c4 */ /* asm: xmm4, xmm0 */
    /* 894c7 */ if (/* b */ flags) goto L_ext_894ec; /* outside */
    /* 894c9 */ /* asm: xmm8, ebx */
    /* 894ce */ /* asm: xmm2, xmm8 */
    /* 894d3 */ /* asm: xmm2, xmm5 */
    /* 894d6 */ if (/* be */ flags) goto L_ext_894ec; /* outside */
    /* 894d8 */ ebx = (s16)*(u16*)(rax + 0x27A);
    /* 894df */ /* asm: xmm2, ebx */
    /* 894e3 */ /* asm: xmm0, xmm2 */
    /* 894e7 */ /* asm: xmm0, xmm4 */
    /* 894ea */ if (/* a */ flags) goto L_ext_89514; /* outside */
    /* 894ec */ /* test r8b, r8b */
    /* 894ef */ if (((r8b & r8b) != 0)) goto L_ext_8951f; /* outside */
    /* 894f1 */ rbx = *(u64*)(rsi + 0x13B0);
    /* 894f8 */ /* test rcx, rcx */
    /* 894fb */ if (((rcx & rcx) == 0)) rcx = rax;
    /* 894ff */ /* test rbx, rbx */
    /* 89502 */ if (((rbx & rbx) == 0)) goto L_ext_89523; /* outside */
    /* 89504 */ rbx = *(u64*)(rbx + 0x3B0);
    /* 8950b */ /* cmp *(u64*)(rax + 0x3B0), rbx */
    /* 89512 */ if ((*(u64*)(rax + 0x3B0) != rbx)) goto L_ext_89523; /* outside */
    /* 89514 */ edx--;
    /* 89516 */ r10 -= 0x8;
    /* 8951a */ goto L_ext_893ee;
    /* 8951f */ /* asm: rcx, rax */
    /* 89521 */ eax ^= eax;
    /* 89523 */ *(u64*)(r9) = rcx;
    /* 89526 */ /* test r11, r11 */
    /* 89529 */ if (((r11 & r11) == 0)) goto L_ext_8952e; /* outside */
    /* 8952b */ *(u64*)(r11) = rax;
    /* 8952e */ pop(rax);
    /* 8952f */ pop(rbx);
    /* 89530 */ pop(rbp);
    /* 89531 */ return rax;
}
