// fn_d71a0
// address 0xd71a0  size 0x1cd  instructions 199
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d63b0, fn_d6740, fn_d67d0, fn_d6da0, fn_d70e0, fn_d8080, fn_def20
// global g_f0070 (width 16)
// global g_f1710 (width 8)
// global g_f17f0 (width 8)
// global g_f1880 (width 8)
// global g_f1af8 (width 8)
// global g_f1ca0 (width 8)
// global g_d4be78 (width 8)
// global g_d4bf38 (width 1)
// global g_d4bf48 (width 8)
// global g_d4bf58 (width 8)
// global g_d4c960 (width 8)
// global g_d6be70 (width 16)
// global g_d6be78 (width 8)
// global g_d6be80 (width 8)
// global g_d6be90 (width 16)
// global g_d6bea0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d71a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d71a0 */ /* test rdi, rdi */
    /* d71a3 */ if (((rdi & rdi) == 0)) goto L_d71ab;
    /* d71a5 */ /* test *(u8*)(rdi + 0x8), 0x30 */
    /* d71a9 */ if (((*(u8*)(rdi + 0x8) & 0x30) == 0)) goto L_d71ac;

    L_d71ab:
    /* d71ab */ return rax;

    L_d71ac:
    /* d71ac */ push(rbp);
    /* d71ad */ rbp = rsp;
    /* d71b0 */ push(r15);
    /* d71b2 */ push(r14);
    /* d71b4 */ push(rbx);
    /* d71b5 */ rsp -= 0x98;
    /* d71bc */ ecx = 0x12D69C50;
    /* d71c1 */ rax = *(u64*)(rdi + 0x10);
    /* d71c5 */ rcx += *(u64*)(g_d4c960);
    /* d71cc */ /* test rax, rax */
    /* d71cf */ dl = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d71d2 */ r8b = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d71d6 */ /* cmp rax, rcx */
    /* d71d9 */ r9b = ((rax == rcx) ? 1 : 0); /* sete */
    /* d71dd */ r9b |= r8b;
    /* d71e0 */ if (/* ne */ flags) goto L_d7211;
    /* d71e2 */ r8d ^= r8d;

    L_d71f0:
    /* d71f0 */ rax = *(u64*)(rax + 0x40);
    /* d71f4 */ /* test rax, rax */
    /* d71f7 */ r9b = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d71fb */ /* cmp r8d, 0x27 */
    /* d71ff */ dl = (((u32)r8d < (u32)0x27) ? 1 : 0); /* setb */
    /* d7202 */ dl &= r9b;
    /* d7205 */ /* cmp rax, rcx */
    /* d7208 */ if ((rax == rcx)) goto L_d7211;
    /* d720a */ r8d++;
    /* d720d */ /* test dl, dl */
    /* d720f */ if (((dl & dl) != 0)) goto L_d71f0;

    L_d7211:
    /* d7211 */ /* test dl, dl */
    /* d7213 */ if (((dl & dl) == 0)) goto L_ext_d7527; /* outside */
    /* d7219 */ /* test *(u8*)(rdi + 0x5D), 0x2 */
    /* d721d */ if (((*(u8*)(rdi + 0x5D) & 0x2) != 0)) goto L_ext_d7527; /* outside */
    /* d7223 */ /* test *(u8*)(rdi + 0x1C4C), 0x2 */
    /* d722a */ if (((*(u8*)(rdi + 0x1C4C) & 0x2) != 0)) goto L_ext_d7527; /* outside */
    /* d7230 */ /* test *(u8*)(rdi + 0x852), 0x10 */
    /* d7237 */ if (((*(u8*)(rdi + 0x852) & 0x10) != 0)) goto L_ext_d7527; /* outside */
    /* d723d */ /* cmp rsi, *(u64*)(g_d4bf48) */
    /* d7244 */ if (((u64)rsi < (u64)*(u64*)(g_d4bf48))) goto L_ext_d7527; /* outside */
    /* d724a */ rax = *(u64*)(g_d4bf58);
    /* d7251 */ rdx = rsi;
    /* d7254 */ /* test rax, rax */
    /* d7257 */ cl = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d725a */ rdx -= rax;
    /* d725d */ /* cmp rdx, 0x80E8 */
    /* d7264 */ al = (((u64)rdx < (u64)0x80E8) ? 1 : 0); /* setb */
    /* d7267 */ /* test cl, al */
    /* d7269 */ if (((cl & al) != 0)) goto L_ext_d7527; /* outside */
    /* d726f */ rax = (u64)(rsi + 0x80E8);
    /* d7276 */ r14 = rsi;
    /* d7279 */ rdx = (u64)(rbp - 0x40);
    /* d727d */ esi = 0x10FA3C00;
    /* d7282 */ ecx = 0x18;
    /* d7287 */ /* asm: xmm0, xmm0, xmm0 */
    /* d728b */ /* asm: xmmword ptr [rbp - 0x40], xmm0 */
    /* d7290 */ *(u64*)(rbp - 0x30) = 0x0;
    /* d7298 */ rbx = rdi;
    /* d729b */ *(u64*)(g_d4bf48) = rax;
    /* d72a2 */ fn_def20(a0, a1, a2, a3, a4, a5);
    /* d72a7 */ /* test al, al */
    /* d72a9 */ if (((al & al) == 0)) goto L_ext_d7527; /* outside */
    /* d72af */ /* asm: xmm0, qword ptr [rbp - 0x40] */
    /* d72b4 */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18db4] */
    /* d72bc */ /* asm: xmm1, qword ptr [rip + 0x1a52c] */
    /* d72c4 */ /* asm: xmm1, xmm0 */
    /* d72c8 */ if (/* be */ flags) goto L_ext_d7527; /* outside */
    /* d72ce */ /* asm: xmm0, qword ptr [rbp - 0x38] */
    /* d72d3 */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18d95] */
    /* d72db */ /* asm: xmm1, xmm0 */
    /* d72df */ if (/* be */ flags) goto L_ext_d7527; /* outside */
    /* d72e5 */ /* asm: xmm0, qword ptr [rbp - 0x30] */
    /* d72ea */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18d7e] */
    /* d72f2 */ /* asm: xmm1, xmm0 */
    /* d72f6 */ if (/* be */ flags) goto L_ext_d7527; /* outside */
    /* d72fc */ rdx = (u64)(rbp - 0x60);
    /* d7300 */ esi = 0x10FA3D50;
    /* d7305 */ rdi = rbx;
    /* d7308 */ ecx = 0x18;
    /* d730d */ /* asm: xmm0, xmm0, xmm0 */
    /* d7311 */ /* asm: xmmword ptr [rbp - 0x60], xmm0 */
    /* d7316 */ *(u64*)(rbp - 0x50) = 0x0;
    /* d731e */ fn_def20(a0, a1, a2, a3, a4, a5);
    /* d7323 */ /* test al, al */
    /* d7325 */ if (((al & al) == 0)) goto L_d736b;
    /* d7327 */ /* asm: xmm0, qword ptr [rbp - 0x60] */
    /* d732c */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18d3c] */
    /* d7334 */ /* asm: xmm1, qword ptr [rip + 0x1a4b4] */
    /* d733c */ /* asm: xmm1, xmm0 */
    /* d7340 */ if (/* be */ flags) goto L_d736b;
    /* d7342 */ /* asm: xmm0, qword ptr [rbp - 0x58] */
    /* d7347 */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18d21] */
    /* d734f */ /* asm: xmm1, xmm0 */
    /* d7353 */ if (/* be */ flags) goto L_d736b;
    /* d7355 */ /* asm: xmm0, qword ptr [rbp - 0x50] */
    /* d735a */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18d0e] */
    /* d7362 */ /* asm: xmm1, xmm0 */
    /* d7366 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* d7369 */ goto L_ext_d736d;

    L_d736b:
    /* d736b */ eax ^= eax;
    /* d736d */ /* cmp *(u8*)(g_d4bf38), 0x0 */
    /* d7374 */ rdi = rbx;
    /* d7377 */ if (/* ne */ flags) goto L_ext_d73bc; /* outside */
    /* d7379 */ /* test al, al */
    /* d737b */ if (((al & al) == 0)) goto L_ext_d7527; /* outside */
    /* d7381 */ /* asm: xmm0, xmmword ptr [rbp - 0x40] */
    /* d7386 */ rcx = *(u64*)(rbp - 0x30);
    /* d738a */ *(u8*)(g_d4bf38) = 0x1;
    /* d7391 */ *(u64*)(g_d6be80) = rcx;
    /* d7398 */ /* asm: xmmword ptr [rip + 0xc94ad0], xmm0 */
    /* d73a0 */ /* asm: xmm0, xmm0, xmm0 */
    /* d73a4 */ /* asm: xmm0, xmm0, qword ptr [rbp - 0x58] */
    /* d73a9 */ /* asm: xmmword ptr [rip + 0xc94adf], xmm0 */
    /* d73b1 */ *(u64*)(g_d6bea0) = 0x0;
    /* d73bc */ /* asm: xmm0, qword ptr [rbp - 0x30] */
    /* d73c1 */ /* asm: xmm0, xmm0, qword ptr [rip + 0xc94ab7] */
    /* d73c9 */ /* asm: xmm1, qword ptr [rip + 0x1a4af] */
    /* d73d1 */ r15b = 0x1;
    /* d73d4 */ /* asm: xmm1, xmm0 */
    /* d73d8 */ if (/* a */ flags) goto L_ext_d7414; /* outside */
    /* d73da */ /* asm: xmm1, qword ptr [rbp - 0x40] */
    /* d73df */ /* asm: xmm2, qword ptr [rbp - 0x38] */
    /* d73e4 */ /* asm: xmm2, xmm2, qword ptr [rip + 0xc94a8c] */
    /* d73ec */ /* asm: xmm1, xmm1, qword ptr [rip + 0xc94a7c] */
    /* d73f4 */ /* asm: xmm0, xmm0, xmm0 */
    /* d73f8 */ /* asm: xmm2, xmm2, xmm2 */
    /* d73fc */ /* asm: xmm1, xmm1, xmm1 */
    /* d7400 */ /* asm: xmm1, xmm1, xmm2 */
    /* d7404 */ /* asm: xmm0, xmm0, xmm1 */
    /* d7408 */ /* asm: xmm0, qword ptr [rip + 0x1a6e8] */
    /* d7410 */ r15b = (/* ae */ flags ? 1 : 0); /* setae */
    /* d7414 */ /* test al, al */
    /* d7416 */ if (((al & al) == 0)) goto L_ext_d7469; /* outside */
    /* d7418 */ /* asm: xmm0, qword ptr [rbp - 0x60] */
    /* d741d */ /* asm: xmm1, qword ptr [rip + 0x1a87b] */
    /* d7425 */ fn_d63b0(a0, a1, a2, a3, a4, a5);
    /* d742a */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18c3e] */
    /* d7432 */ rdi = rbx;
    /* d7435 */ /* asm: xmm0, qword ptr [rip + 0x1a2d3] */
    /* d743d */ if (/* a */ flags) goto L_ext_d7478; /* outside */
    /* d743f */ /* asm: xmm0, qword ptr [rbp - 0x50] */
    /* d7444 */ /* asm: xmm1, qword ptr [rip + 0x1a854] */
    /* d744c */ fn_d63b0(a0, a1, a2, a3, a4, a5);
    /* d7451 */ /* asm: xmm0, xmm0, xmmword ptr [rip + 0x18c17] */
    /* d7459 */ rdi = rbx;
    /* d745c */ /* asm: xmm0, qword ptr [rip + 0x1a2ac] */
    /* d7464 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* d7467 */ goto L_ext_d746b;
    /* d7469 */ eax ^= eax;
    /* d746b */ r15b |= al;
    /* d746e */ /* test r15b, 0x1 */
    /* d7472 */ if (((r15b & 0x1) == 0)) goto L_ext_d7527; /* outside */
    /* d7478 */ rax = *(u64*)(g_d6bea0);
    /* d747f */ rsi = (u64)(rbp - 0x19);
    /* d7483 */ edx = 0x1;
    /* d7488 */ *(u64*)(rsp + 0x28) = rax;
    /* d748d */ /* asm: xmm0, xmmword ptr [rip + 0xc949fb] */
    /* d7495 */ /* asm: xmmword ptr [rsp + 0x18], xmm0 */
    /* d749b */ rax = *(u64*)(g_d6be80);
    /* d74a2 */ *(u64*)(rsp + 0x10) = rax;
    /* d74a7 */ /* asm: xmm0, xmmword ptr [rip + 0xc949c1] */
    /* d74af */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d74b4 */ fn_d8080(a0, a1, a2, a3, a4, a5);
    /* d74b9 */ /* test al, al */
    /* d74bb */ if (((al & al) == 0)) goto L_ext_d74c3; /* outside */
    /* d74bd */ /* cmp *(u8*)(rbp - 0x19), 0x0 */
    /* d74c1 */ if ((*(u8*)(rbp - 0x19) != 0x0)) goto L_ext_d74d1; /* outside */
    /* d74c3 */ r14 += 0x186A0;
    /* d74ca */ *(u64*)(g_d4bf48) = r14;
    /* d74d1 */ rdi = *(u64*)(g_d4be78);
    /* d74d8 */ esi = 0x12D69C50;
    /* d74dd */ fn_d67d0(a0, a1, a2, a3, a4, a5);
    /* d74e2 */ /* cmp rax, rbx */
    /* d74e5 */ if ((rax != rbx)) goto L_ext_d7527; /* outside */
    /* d74e7 */ rdi = rbx;
    /* d74ea */ fn_d6740(a0, a1, a2, a3, a4, a5);
    /* d74ef */ /* test al, al */
    /* d74f1 */ if (((al & al) == 0)) goto L_ext_d7527; /* outside */
    /* d74f3 */ rdi = rbx;
    /* d74f6 */ fn_d70e0(a0, a1, a2, a3, a4, a5);
    /* d74fb */ /* asm: xmm0, xmm0, xmm0 */
    /* d74ff */ /* asm: xmmword ptr [rbp - 0x80], xmm0 */
    /* d7504 */ *(u64*)(rbp - 0x70) = 0x0;
    /* d750c */ rdi = rbx;
    /* d750f */ rax = *(u64*)(rbp - 0x70);
    /* d7513 */ *(u64*)(rsp + 0x10) = rax;
    /* d7518 */ /* asm: xmm0, xmmword ptr [rbp - 0x80] */
    /* d751d */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d7522 */ fn_d6da0(a0, a1, a2, a3, a4, a5);
    /* d7527 */ rsp += 0x98;
    /* d752e */ pop(rbx);
    /* d752f */ pop(r14);
    /* d7531 */ pop(r15);
    /* d7533 */ pop(rbp);
    /* d7534 */ return rax;
}
