// fn_c12ca
// address 0xc12ca  size 0x128  instructions 110
// callers: (none)
// global g_ef650 (width 8)
// global g_efb54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c12ca(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c12ca */ rsp -= 0x28;
    /* c12ce */ rax = *(u64*)(g_ef650);
    /* c12d5 */ rbx = *(u64*)(rax);
    /* c12d8 */ eax ^= eax;
    /* c12da */ r15 = *(u64*)(rbx + 0x1390);
    /* c12e1 */ /* cmp *(u8*)(r15 + 0xD1), 0x0 */
    /* c12e9 */ if ((*(u8*)(r15 + 0xD1) != 0x0)) goto L_ext_c149f; /* outside */
    /* c12ef */ *(u32*)(rsp + 0x4) = esi;
    /* c12f3 */ edx ^= edx;
    /* c12f5 */ rsi = rdi;
    /* c12f8 */ rdi = r15;
    /* c12fb */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* c1300 */ rdi = (u64)(rbx + 0x2248);
    /* c1307 */ edx |= 0xFFFFFFFF;
    /* c130a */ /* asm: r14d, eax */
    /* c130c */ esi = r14d;
    /* c130f */ fn_8ed20(a0, a1, a2, a3, a4, a5);
    /* c1314 */ rdi = (s32)*(u32*)(rax);
    /* c1317 */ /* cmp edi, -0x1 */
    /* c131a */ if ((edi == -0x1)) goto L_c1328;
    /* c131c */ /* asm: rdi, rdi, 0xa8 */
    /* c1323 */ goto L_ext_c1410;

    L_c1328:
    /* c1328 */ rdi = (s32)*(u32*)(rbx + 0x2258);
    /* c132f */ *(u32*)(rax) = edi;
    /* c1331 */ /* asm: rbp, rdi, 0xa8 */
    /* c1338 */ /* cmp edi, *(u32*)(rbx + 0x2238) */
    /* c133e */ if ((edi != *(u32*)(rbx + 0x2238))) goto L_c13e8;
    /* c1344 */ ecx = *(u32*)(rbx + 0x223C);
    /* c134a */ r13d = (u64)(rdi + 0x1);
    /* c134e */ /* cmp r13d, ecx */
    /* c1351 */ if (((s32)r13d <= (s32)ecx)) goto L_c13d7;
    /* c1357 */ /* test ecx, ecx */
    /* c1359 */ if (((ecx & ecx) != 0)) goto L_c1368;
    /* c135b */ push(0x8);
    /* c135d */ pop(r12);
    /* c135f */ /* cmp r13d, r12d */
    /* c1362 */ if (((s32)r13d >= (s32)r12d)) r12d = r13d;
    /* c1366 */ goto L_c1380;

    L_c1368:
    /* c1368 */ eax = ecx;
    /* c136a */ push(0x2);
    /* c136c */ pop(rsi);
    /* c136d */ /* sign extend for idiv */
    /* c136e */ /* rax = rdx:rax s/ esi */
    /* c1370 */ r12d = (u64)(rax rcx);
    /* c1374 */ /* cmp r12d, r13d */
    /* c1377 */ if (((s32)r12d < (s32)r13d)) r12d = r13d;
    /* c137b */ /* cmp ecx, r12d */
    /* c137e */ if (((s32)ecx >= (s32)r12d)) goto L_c13d7;

    L_c1380:
    /* c1380 */ rdi = (s32)r12d;
    /* c1383 */ /* asm: rdi, rdi, 0xa8 */
    /* c138a */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c138f */ rsi = *(u64*)(rbx + 0x2240);
    /* c1396 */ /* asm: rcx, rax */
    /* c1398 */ /* test rsi, rsi */
    /* c139b */ if (((rsi & rsi) == 0)) goto L_c13c9;
    /* c139d */ rdx = (s32)*(u32*)(rbx + 0x2238);
    /* c13a4 */ rdi = rcx;
    /* c13a7 */ *(u64*)(rsp + 0x8) = rcx;
    /* c13ac */ /* asm: rdx, rdx, 0xa8 */
    /* c13b3 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c13b8 */ rdi = *(u64*)(rbx + 0x2240);
    /* c13bf */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* c13c4 */ rcx = *(u64*)(rsp + 0x8);

    L_c13c9:
    /* c13c9 */ *(u64*)(rbx + 0x2240) = rcx;
    /* c13d0 */ *(u32*)(rbx + 0x223C) = r12d;

    L_c13d7:
    /* c13d7 */ eax = *(u32*)(rbx + 0x2258);
    /* c13dd */ *(u32*)(rbx + 0x2238) = r13d;
    /* c13e4 */ eax++;
    /* c13e6 */ goto L_ext_c13f2;

    L_c13e8:
    /* c13e8 */ rax = *(u64*)(rbx + 0x2240);
    /* c13ef */ eax = *(u32*)(rax rbp);
    /* c13f2 */ rdi = *(u64*)(rbx + 0x2240);
    /* c13f9 */ *(u32*)(rbx + 0x2258) = eax;
    /* c13ff */ rdi += rbp;
    /* c1402 */ fn_c0f80(a0, a1, a2, a3, a4, a5);
    /* c1407 */ *(u32*)(rbx + 0x225C)++;
    /* c140d */ rdi = rbp;
    /* c1410 */ rax = *(u64*)(r15 + 0x118);
    /* c1417 */ edx = *(u32*)(rsp + 0x4);
    /* c141b */ rsi = (u64)(rsp + 0x10);
    /* c1420 */ xmm1 = *(f32*)(rbx + 0xC54);
    /* c1428 */ rdi += *(u64*)(rbx + 0x2240);
    /* c142f */ xmm0 = *(f32*)(r15 + 0x11C);
    /* c1438 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c1440 */ *(u64*)(rsp + 0x10) = rax;
    /* c1445 */ edx |= 0x200000;
    /* c144b */ /* asm: xmm1, xmm1 */
    /* c144f */ /* asm: xmm0, xmm1 */
    /* c1453 */ xmm1 = *(f32*)(r15 + 0x240);
    /* c145c */ *(u32*)(rdi + 0x1C) = r14d;
    /* c1460 */ *(f32*)(rsp + 0x18) = xmm1;
    /* c1466 */ xmm1 = *(f32*)(rdi + 0x34);
    /* c146b */ *(f32*)(rsp + 0x1C) = xmm0;
    /* c1471 */ xmm0 = *(f32*)(g_efb54);
    /* c1479 */ /* asm: xmm0, dword ptr [r15 + 0x58] */
    /* c147f */ /* asm: eax, xmm0 */
    /* c1483 */ /* asm: xmm0, eax */
    /* c1487 */ /* asm: xmm1, xmm0 */
    /* c148b */ /* asm: xmm0, dword ptr [rdi + 0x3c] */
    /* c1490 */ *(f32*)(rdi + 0x6C) = xmm1;
    /* c1495 */ *(f32*)(rdi + 0x70) = xmm0;
    /* c149a */ fn_c0fe0(a0, a1, a2, a3, a4, a5);
    /* c149f */ rsp += 0x28;
    /* c14a3 */ pop(rbx);
    /* c14a4 */ pop(rbp);
    /* c14a5 */ pop(r12);
    /* c14a7 */ pop(r13);
    /* c14a9 */ pop(r14);
    /* c14ab */ pop(r15);
    /* c14ad */ return rax;
}
