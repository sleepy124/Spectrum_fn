// fn_8d360
// address 0x8d360  size 0xd4  instructions 50
// callers: fn_8d440
// calls:   fn_845d0, fn_84630, fn_86ef0, fn_a6610, fn_a7890, fn_ad3e0
// global g_e8648 (width 4)
// global g_e86a8 (width 4)
// global g_e86ec (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d360(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d360 */ push(rbp);
    /* 8d361 */ push(rbx);
    /* 8d362 */ rsp -= 0x18;
    /* 8d366 */ xmm0 = *(v4f32*)(rdi);
    /* 8d369 */ rax = *(u64*)(g_143850);
    /* 8d370 */ rdi = rsp;
    /* 8d373 */ rbx = *(u64*)(rax + 0x1390);
    /* 8d37a */ *(v4f32*)(rsp) = xmm0;
    /* 8d37e */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* 8d383 */ xmm0 = *(f32*)(g_e86ec);
    /* 8d38b */ xmm1 = *(f32*)(rsp);
    /* 8d390 */ rsi = rsp;
    /* 8d393 */ rdi = (u64)(rbx + 0x258);
    /* 8d39a */ /* asm: xmm1, xmm0 */
    /* 8d39e */ *(f32*)(rsp) = xmm1;
    /* 8d3a3 */ xmm1 = *(f32*)(rsp + 0x4);
    /* 8d3a9 */ /* asm: xmm1, xmm0 */
    /* 8d3ad */ *(f32*)(rsp + 0x4) = xmm1;
    /* 8d3b3 */ xmm1 = *(f32*)(rsp + 0x8);
    /* 8d3b9 */ /* asm: xmm1, xmm0 */
    /* 8d3bd */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* 8d3c3 */ *(f32*)(rsp + 0x8) = xmm1;
    /* 8d3c9 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8d3cf */ fn_845d0(a0, a1, a2, a3, a4, a5);
    /* 8d3d4 */ al ^= 0x1;
    /* 8d3d6 */ ebp = eax;
    /* 8d3d8 */ if (/* e */ flags) goto L_8d3e6;
    /* 8d3da */ rdi = *(u64*)(rbx + 0x2C0);
    /* 8d3e1 */ fn_ad3e0(a0, a1, a2, a3, a4, a5);

    L_8d3e6:
    /* 8d3e6 */ r9 = *(u64*)(rbx + 0x2C0);
    /* 8d3ed */ xmm0 = *(f32*)(g_e8648);
    /* 8d3f5 */ push(0x33);
    /* 8d3f7 */ r8d ^= r8d;
    /* 8d3fa */ pop(rdi);
    /* 8d3fb */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 8d400 */ rsi = rsp;
    /* 8d403 */ rdx = (u64)(rsp + 0x8);
    /* 8d408 */ xmm0 = 0;
    /* 8d40b */ xmm1 = *(f32*)(g_e86a8);
    /* 8d413 */ /* asm: ecx, eax */
    /* 8d414 */ rdi = r9;
    /* 8d417 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 8d41c */ /* test bpl, bpl */
    /* 8d41f */ if (((bpl & bpl) == 0)) goto L_8d42d;
    /* 8d421 */ rdi = *(u64*)(rbx + 0x2C0);
    /* 8d428 */ fn_a6610(a0, a1, a2, a3, a4, a5);

    L_8d42d:
    /* 8d42d */ rsp += 0x18;
    /* 8d431 */ pop(rbx);
    /* 8d432 */ pop(rbp);
    /* 8d433 */ return rax;
}
