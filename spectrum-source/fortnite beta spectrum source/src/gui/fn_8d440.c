// fn_8d440
// address 0x8d440  size 0x139  instructions 86
// callers: fn_cf3e0_02x_02x_02x_02x
// calls:   fn_8ac00, fn_8d360, fn_d5a90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d440(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d440 */ push(r15);
    /* 8d442 */ r15d = esi;
    /* 8d445 */ push(r14);
    /* 8d447 */ push(r13);
    /* 8d449 */ push(r12);
    /* 8d44b */ push(rbp);
    /* 8d44c */ push(rbx);
    /* 8d44d */ rsp -= 0x18;
    /* 8d451 */ rbx = *(u64*)(g_143850);
    /* 8d458 */ r12 = (u64)(rbx + 0x2110);
    /* 8d45f */ /* test rdi, rdi */
    /* 8d462 */ if (((rdi & rdi) == 0)) goto L_8d485;
    /* 8d464 */ /* cmp *(u32*)(rbx + 0x2124), -0x1 */
    /* 8d46b */ if ((*(u32*)(rbx + 0x2124) == -0x1)) goto L_8d47d;
    /* 8d46d */ rsi = (u64)(rbx + 0x2128);
    /* 8d474 */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* 8d479 */ /* test eax, eax */
    /* 8d47b */ if (((eax & eax) == 0)) goto L_8d485;

    L_8d47d:
    /* 8d47d */ r12d ^= r12d;
    /* 8d480 */ goto L_ext_8d58f;

    L_8d485:
    /* 8d485 */ xmm2 = *(f32*)(rbx + 0x2158);
    /* 8d48d */ xmm1 = *(f32*)(rbx + 0x215C);
    /* 8d495 */ xmm4 = *(f32*)(rbx + 0x2150);
    /* 8d49d */ xmm3 = *(f32*)(rbx + 0x2154);
    /* 8d4a5 */ xmm0 = xmm1;
    /* 8d4a8 */ xmm5 = xmm2;
    /* 8d4ab */ /* asm: xmm0, xmm3 */
    /* 8d4af */ /* asm: xmm5, xmm4 */
    /* 8d4b3 */ /* asm: xmm0, xmm5 */
    /* 8d4b7 */ /* asm: xmm0, dword ptr [rbx + 0x2178] */
    /* 8d4be */ if (/* a */ flags) goto L_8d47d;
    /* 8d4c0 */ r13d = *(u32*)(rbx + 0x2170);
    /* 8d4c7 */ r14d = *(u32*)(rbx + 0x2180);
    /* 8d4ce */ *(u32*)(rbx + 0x2174) = r15d;
    /* 8d4d5 */ ebp = *(u32*)(rbx + 0x2100);
    /* 8d4db */ *(f32*)(rbx + 0x2178) = xmm0;
    /* 8d4e3 */ /* cmp r14d, r13d */
    /* 8d4e6 */ *(u32*)(rbx + 0x217C) = r13d;
    /* 8d4ed */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* 8d4f0 */ ebp &= 0x800;
    /* 8d4f6 */ ebp |= r15d;
    /* 8d4f9 */ *(u8*)(rbx + 0x2149) = al;
    /* 8d4ff */ /* ebp, 0xb */
    /* 8d503 */ if (/* b */ flags) goto L_8d52f;
    /* 8d505 */ /* test al, al */
    /* 8d507 */ if (((al & al) == 0)) goto L_8d52f;
    /* 8d509 */ rsi = (u64)(rbx + 0x2160);
    /* 8d510 */ rdi = rsp;
    /* 8d513 */ *(f32*)(rsp) = xmm4;
    /* 8d518 */ *(f32*)(rsp + 0x4) = xmm3;
    /* 8d51e */ *(f32*)(rsp + 0x8) = xmm2;
    /* 8d524 */ *(f32*)(rsp + 0xC) = xmm1;
    /* 8d52a */ fn_8d360(a0, a1, a2, a3, a4, a5);

    L_8d52f:
    /* 8d52f */ eax = *(u32*)(rbx + 0x12D8);
    /* 8d535 */ *(u32*)(rbx + 0x2184) = eax;
    /* 8d53b */ /* test *(u8*)(rbx + 0x2100), 0x10 */
    /* 8d542 */ if (((*(u8*)(rbx + 0x2100) & 0x10) == 0)) goto L_8d55d;
    /* 8d544 */ /* cmp *(u32*)(rbx + 0x2108), -0x1 */
    /* 8d54b */ if ((*(u32*)(rbx + 0x2108) != -0x1)) goto L_8d55d;
    /* 8d54d */ /* cmp r14d, r13d */
    /* 8d550 */ if ((r14d != r13d)) goto L_8d562;
    /* 8d552 */ /* cmp eax, *(u32*)(rbx + 0x2104) */
    /* 8d558 */ al = (((s32)eax > (s32)*(u32*)(rbx + 0x2104)) ? 1 : 0); /* setg */
    /* 8d55b */ goto L_ext_8d579;

    L_8d55d:
    /* 8d55d */ /* cmp r14d, r13d */
    /* 8d560 */ if ((r14d == r13d)) goto L_8d56b;

    L_8d562:
    /* 8d562 */ *(u8*)(rbx + 0x214A) = 0x0;
    /* 8d569 */ goto L_ext_8d583;

    L_8d56b:
    /* 8d56b */ edi = *(u32*)(rbx + 0x2108);
    /* 8d571 */ fn_8ac00(a0, a1, a2, a3, a4, a5);
    /* 8d576 */ eax ^= 0x1;
    /* 8d579 */ *(u8*)(rbx + 0x214A) = al;
    /* 8d57f */ /* test al, al */
    /* 8d581 */ if (((al & al) != 0)) goto L_ext_8d58f; /* outside */
    /* 8d583 */ eax ^= eax;
    /* 8d585 */ ebp &= 0x400;
    /* 8d58b */ if (/* e */ flags) r12 = rax;
    /* 8d58f */ rsp += 0x18;
    /* 8d593 */ /* asm: r12, rax */
    /* 8d595 */ pop(rbx);
    /* 8d596 */ pop(rbp);
    /* 8d597 */ pop(r12);
    /* 8d599 */ pop(r13);
    /* 8d59b */ pop(r14);
    /* 8d59d */ pop(r15);
    /* 8d59f */ return rax;
}
