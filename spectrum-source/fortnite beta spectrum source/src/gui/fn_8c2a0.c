// fn_8c2a0
// address 0x8c2a0  size 0x132  instructions 141
// callers: fn_99e40_navupdatewindowing
// calls:   fn_89370, fn_89b00, fn_8c260
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c2a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c2a0 */ push(r13);
    /* 8c2a2 */ push(r12);
    /* 8c2a4 */ push(rbp);
    /* 8c2a5 */ push(rbx);
    /* 8c2a6 */ rbx = *(u64*)(g_143850);
    /* 8c2ad */ xmm2 = *(f32*)(rbx + 0xC78);
    /* 8c2b5 */ xmm0 = *(f32*)(rbx + 0xC7C);
    /* 8c2bd */ xmm1 = *(f32*)(rbx + 0xC28);
    /* 8c2c5 */ /* asm: xmm2, xmm0 */
    /* 8c2c8 */ if (/* b */ flags) goto L_8c2cd;
    /* 8c2ca */ xmm0 = xmm2;

    L_8c2cd:
    /* 8c2cd */ /* asm: xmm0, xmm1 */
    /* 8c2d0 */ if (/* b */ flags) goto L_8c2d5;
    /* 8c2d2 */ xmm1 = xmm0;

    L_8c2d5:
    /* 8c2d5 */ rcx = (u64)(rbx + 0x13A0);
    /* 8c2dc */ esi ^= esi;
    /* 8c2de */ rdx = (u64)(rbx + 0x1398);
    /* 8c2e5 */ *(f32*)(rbx + 0x1384) = xmm1;
    /* 8c2ed */ rdi = (u64)(rbx + 0xE8);
    /* 8c2f4 */ fn_89370(a0, a1, a2, a3, a4, a5);
    /* 8c2f9 */ r11 = *(u64*)(rbx + 0x1398);
    /* 8c300 */ *(u64*)(rbx + 0x13A8) = r11;
    /* 8c307 */ fn_8c260(a0, a1, a2, a3, a4, a5);
    /* 8c30c */ /* test r11, r11 */
    /* 8c30f */ /* asm: r8, rax */
    /* 8c311 */ r12b = (/* ne */ flags ? 1 : 0); /* setne */
    /* 8c315 */ /* test r8, r8 */
    /* 8c318 */ cl = (((r8 & r8) != 0) ? 1 : 0); /* setne */
    /* 8c31b */ ebp = ecx;
    /* 8c31d */ bpl &= r12b;
    /* 8c320 */ if (/* e */ flags) goto L_8c336;
    /* 8c322 */ rdi = *(u64*)(r11 + 0x3B0);
    /* 8c329 */ rsi = r8;
    /* 8c32c */ fn_89b00(a0, a1, a2, a3, a4, a5);
    /* 8c331 */ eax ^= 0x1;
    /* 8c334 */ ebp = eax;

    L_8c336:
    /* 8c336 */ edi = *(u32*)(rbx + 0x8);
    /* 8c339 */ r10d = *(u32*)(rbx + 0x1EA0);
    /* 8c340 */ r12d |= ecx;
    /* 8c343 */ eax ^= eax;
    /* 8c345 */ esi ^= esi;
    /* 8c347 */ edx = 0xFFFFFFFF;

    L_8c34c:
    /* 8c34c */ /* cmp *(u8*)(rbx rax + 0xB18), 0x0 */
    /* 8c354 */ if ((*(u8*)(rbx rax + 0xB18) == 0x0)) goto L_8c377;
    /* 8c356 */ /* test r11, r11 */
    /* 8c359 */ *(u8*)(rbx rax + 0xB6D) = r12b;
    /* 8c361 */ r9b = (/* ne */ flags ? 1 : 0); /* setne */
    /* 8c365 */ /* test r10d, r10d */
    /* 8c368 */ r13b = (((r10d & r10d) /* g */) ? 1 : 0); /* setg */
    /* 8c36c */ r9d |= r13d;
    /* 8c36f */ *(u8*)(rbx rax + 0xB68) = r9b;

    L_8c377:
    /* 8c377 */ r9b = *(u8*)(rbx rax + 0xF0);
    /* 8c37f */ esi |= r9d;
    /* 8c382 */ /* test r9b, r9b */
    /* 8c385 */ if (((r9b & r9b) != 0)) goto L_8c391;
    /* 8c387 */ /* cmp *(u8*)(rbx rax + 0xB36), 0x0 */
    /* 8c38f */ if ((*(u8*)(rbx rax + 0xB36) == 0x0)) goto L_8c3b0;

    L_8c391:
    /* 8c391 */ /* cmp edx, -0x1 */
    /* 8c394 */ if ((edx == -0x1)) goto L_8c3ae;
    /* 8c396 */ r9d = edx;
    /* 8c399 */ xmm0 = *(f64*)(rbx r9 * 8 + 0xAF0);
    /* 8c3a3 */ /* asm: xmm0, xmmword ptr [rbx + rax*8 + 0xaf0] */
    /* 8c3ac */ if (/* be */ flags) goto L_8c3b0;

    L_8c3ae:
    /* 8c3ae */ edx = eax;

    L_8c3b0:
    /* 8c3b0 */ rax++;
    /* 8c3b3 */ /* cmp rax, 0x5 */
    /* 8c3b7 */ if ((rax != 0x5)) goto L_8c34c;
    /* 8c3b9 */ /* cmp edx, -0x1 */
    /* 8c3bc */ if ((edx == -0x1)) goto L_8c3ce;
    /* 8c3be */ al = *(u8*)(rbx rdx + 0xB68);
    /* 8c3c5 */ dl = *(u8*)(rbx rdx + 0xB6D);
    /* 8c3cc */ goto L_ext_8c3d2;

    L_8c3ce:
    /* 8c3ce */ al = 0x1;
    /* 8c3d0 */ dl = 0x1;
    /* 8c3d2 */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* 8c3d9 */ if ((*(u8*)(rbx + 0x20FC) == 0x0)) goto L_ext_8c3f3; /* outside */
    /* 8c3db */ /* test *(u8*)(rbx + 0x2100), 0x10 */
    /* 8c3e2 */ if (((*(u8*)(rbx + 0x2100) & 0x10) == 0)) goto L_ext_8c3f3; /* outside */
    /* 8c3e4 */ /* test edi, 0x10 */
    /* 8c3ea */ if (((edi & 0x10) != 0)) goto L_ext_8c3f7; /* outside */
    /* 8c3ec */ /* test bpl, bpl */
    /* 8c3ef */ if (((bpl & bpl) == 0)) goto L_ext_8c407; /* outside */
    /* 8c3f1 */ goto L_ext_8c3f7;
    /* 8c3f3 */ /* test al, al */
    /* 8c3f5 */ if (((al & al) != 0)) goto L_ext_8c3e4; /* outside */
    /* 8c3f7 */ *(u64*)(rbx + 0x13A0) &= 0x0;
    /* 8c3ff */ *(u64*)(rbx + 0x1398) &= 0x0;
    /* 8c407 */ r9d = *(u32*)(rbx + 0x28D8);
    /* 8c40e */ /* cmp r9d, -0x1 */
    /* 8c412 */ if ((r9d == -0x1)) goto L_ext_8c427; /* outside */
    /* 8c414 */ /* test r9d, r9d */
    /* 8c417 */ *(u8*)(rbx + 0xABC) = (((r9d & r9d) != 0) ? 1 : 0); /* setne */
    /* 8c41e */ *(u8*)(rbx + 0xB8) = (((r9d & r9d) != 0) ? 1 : 0); /* setne */
    /* 8c425 */ goto L_ext_8c45f;
    /* 8c427 */ /* test al, al */
    /* 8c429 */ if (((al & al) == 0)) goto L_ext_8c43b; /* outside */
    /* 8c42b */ /* cmp *(u64*)(rbx + 0x1398), 0x0 */
    /* 8c433 */ al = ((*(u64*)(rbx + 0x1398) != 0x0) ? 1 : 0); /* setne */
    /* 8c436 */ al |= sil;
    /* 8c439 */ if (/* ne */ flags) goto L_ext_8c441; /* outside */
    /* 8c43b */ /* test r10d, r10d */
    /* 8c43e */ al = (((r10d & r10d) /* g */) ? 1 : 0); /* setg */
    /* 8c441 */ *(u8*)(rbx + 0xB8) = al;
    /* 8c447 */ eax = ecx;
    /* 8c449 */ /* test dl, dl */
    /* 8c44b */ if (((dl & dl) == 0)) goto L_ext_8c459; /* outside */
    /* 8c44d */ r8 |= *(u64*)(rbx + 0x1398);
    /* 8c454 */ al = (/* ne */ flags ? 1 : 0); /* setne */
    /* 8c457 */ eax |= esi;
    /* 8c459 */ *(u8*)(rbx + 0xABC) = al;
    /* 8c45f */ eax ^= eax;
    /* 8c461 */ /* test edi, 0x40 */
    /* 8c467 */ if (((edi & 0x40) != 0)) goto L_ext_8c48f; /* outside */
    /* 8c469 */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* 8c470 */ al = ((*(u32*)(rbx + 0x1404) != 0x0) ? 1 : 0); /* setne */
    /* 8c473 */ al |= cl;
    /* 8c475 */ edx = eax;
    /* 8c477 */ if (/* e */ flags) goto L_ext_8c47d; /* outside */
    /* 8c479 */ eax = edx;
    /* 8c47b */ goto L_ext_8c48f;
    /* 8c47d */ al = *(u8*)(rbx + 0xBD);
    /* 8c483 */ /* test al, al */
    /* 8c485 */ if (((al & al) == 0)) goto L_ext_8c48f; /* outside */
    /* 8c487 */ edi &= 0x1;
    /* 8c48a */ if (/* e */ flags) goto L_ext_8c479; /* outside */
    /* 8c48c */ al = *(u8*)(rbx + 0x5A);
    /* 8c48f */ edx = *(u32*)(rbx + 0x28DC);
    /* 8c495 */ /* cmp edx, -0x1 */
    /* 8c498 */ if ((edx == -0x1)) goto L_ext_8c49f; /* outside */
    /* 8c49a */ /* test edx, edx */
    /* 8c49c */ al = (((edx & edx) != 0) ? 1 : 0); /* setne */
    /* 8c49f */ *(u8*)(rbx + 0xB9) = al;
    /* 8c4a5 */ eax = *(u32*)(rbx + 0x28E0);
    /* 8c4ab */ eax++;
    /* 8c4ad */ /* cmp eax, 0x1 */
    /* 8c4b0 */ *(u8*)(rbx + 0xBA) = (((u32)eax > (u32)0x1) ? 1 : 0); /* seta */
    /* 8c4b7 */ pop(rbx);
    /* 8c4b8 */ pop(rbp);
    /* 8c4b9 */ pop(r12);
    /* 8c4bb */ pop(r13);
    /* 8c4bd */ return rax;
}
