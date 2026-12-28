// fn_a1370
// address 0xa1370  size 0x109  instructions 122
// callers: fn_ab810
// calls:   fn_9e8c0, fn_9ee60, fn_9ff60, fn_d6240
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a1370(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a1370 */ push(r15);
    /* a1372 */ r10 = rdi;
    /* a1375 */ xmm15 = xmm0;
    /* a1379 */ r15 = rdx;
    /* a137c */ push(r14);
    /* a137e */ r14 = rcx;
    /* a1381 */ push(r13);
    /* a1383 */ r13d = xmm1;
    /* a1388 */ push(r12);
    /* a138a */ r12 = r8;
    /* a138d */ push(rbp);
    /* a138e */ rbp = r9;
    /* a1391 */ push(rbx);
    /* a1392 */ rsp -= 0x48;
    /* a1396 */ /* cmp *(u32*)(rdi + 0x4C), 0x0 */
    /* a139a */ if ((*(u32*)(rdi + 0x4C) == 0x0)) goto L_a13f6;
    /* a139c */ rdi = (u64)(rsp + 0xC);
    /* a13a1 */ push(0xD);
    /* a13a3 */ eax ^= eax;
    /* a13a5 */ pop(rcx);
    /* a13a6 */ /* asm: dword ptr [rdi], eax */
    /* a13a8 */ rdi = r10;
    /* a13ab */ rdx = (u64)(rsp + 0x8);
    /* a13b0 */ *(u32*)(rsp + 0x8) = 0x1;
    /* a13b8 */ *(u32*)(rsp + 0x20) &= 0x0;
    /* a13bd */ *(u32*)(rsp + 0x24) &= 0x0;
    /* a13c2 */ *(u32*)(rsp + 0x28) &= 0x0;
    /* a13c7 */ *(u32*)(rsp + 0x2C) &= 0x0;
    /* a13cc */ fn_9ff60(a0, a1, a2, a3, a4, a5);
    /* a13d1 */ /* asm: edx, eax */
    /* a13d2 */ /* test edx, edx */
    /* a13d4 */ if (((edx & edx) == 0)) goto L_a13eb;
    /* a13d6 */ eax = *(u32*)(rsp + 0x20);
    /* a13da */ ecx = *(u32*)(rsp + 0x24);
    /* a13de */ ebx = *(u32*)(rsp + 0x28);
    /* a13e2 */ edx = *(u32*)(rsp + 0x2C);
    /* a13e6 */ goto L_ext_a1479;

    L_a13eb:
    /* a13eb */ ecx ^= ecx;
    /* a13ed */ ebx ^= ebx;
    /* a13ef */ eax ^= eax;
    /* a13f1 */ goto L_ext_a1479;

    L_a13f6:
    /* a13f6 */ fn_9ee60(a0, a1, a2, a3, a4, a5);
    /* a13fb */ /* test eax, eax */
    /* a13fd */ if (((eax & eax) /* s */)) goto L_a1455;
    /* a13ff */ rsi = *(u64*)(r10 + 0x8);
    /* a1403 */ edx = eax;
    /* a1405 */ rcx = (u64)(rsi rdx + 0x2);
    /* a140a */ rdi = (u64)(rsi rdx + 0x6);
    /* a140f */ eax = (u8)*(u8*)(rcx);
    /* a1412 */ ecx = (u8)*(u8*)(rcx + 0x1);
    /* a1416 */ eax <<= 0x8;
    /* a1419 */ eax += ecx;
    /* a141b */ rcx = (u64)(rsi rdx + 0x4);
    /* a1420 */ rsi = (u64)(rsi rdx + 0x8);
    /* a1425 */ ebx = (u8)*(u8*)(rcx);
    /* a1428 */ ecx = (u8)*(u8*)(rcx + 0x1);
    /* a142c */ eax = (s64)ax;
    /* a142d */ edx = (u8)*(u8*)(rsi);
    /* a1430 */ esi = (u8)*(u8*)(rsi + 0x1);
    /* a1434 */ ebx <<= 0x8;
    /* a1437 */ ebx += ecx;
    /* a1439 */ ecx = (u8)*(u8*)(rdi);
    /* a143c */ edi = (u8)*(u8*)(rdi + 0x1);
    /* a1440 */ edx <<= 0x8;
    /* a1443 */ edx += esi;
    /* a1445 */ ebx = (s16)bx;
    /* a1448 */ ecx <<= 0x8;
    /* a144b */ edx = (s16)dx;
    /* a144e */ ecx += edi;
    /* a1450 */ ecx = (s16)cx;
    /* a1453 */ goto L_ext_a1479;

    L_a1455:
    /* a1455 */ *(u32*)(r15) &= 0x0;
    /* a1459 */ *(u32*)(r14) &= 0x0;
    /* a145d */ /* test r12, r12 */
    /* a1460 */ if (((r12 & r12) == 0)) goto L_a1467;
    /* a1462 */ *(u32*)(r12) &= 0x0;

    L_a1467:
    /* a1467 */ /* test rbp, rbp */
    /* a146a */ if (((rbp & rbp) == 0)) goto L_ext_a14fa; /* outside */
    /* a1470 */ *(u32*)(rbp) &= 0x0;
    /* a1474 */ goto L_ext_a14fa;
    /* a1479 */ /* asm: xmm0, eax */
    /* a147d */ xmm3 = 0;
    /* a1480 */ edx = -edx;
    /* a1482 */ /* asm: xmm0, xmm15 */
    /* a1487 */ /* asm: xmm0, xmm3 */
    /* a148b */ fn_9e8c0(a0, a1, a2, a3, a4, a5);
    /* a1490 */ xmm2 = r13d;
    /* a1495 */ /* asm: eax, xmm0 */
    /* a1499 */ /* asm: xmm0, edx */
    /* a149d */ *(u32*)(r15) = eax;
    /* a14a0 */ /* asm: xmm0, xmm2 */
    /* a14a4 */ /* asm: xmm0, xmm3 */
    /* a14a8 */ fn_9e8c0(a0, a1, a2, a3, a4, a5);
    /* a14ad */ /* asm: eax, xmm0 */
    /* a14b1 */ *(u32*)(r14) = eax;
    /* a14b4 */ /* test r12, r12 */
    /* a14b7 */ if (((r12 & r12) == 0)) goto L_ext_a14d3; /* outside */
    /* a14b9 */ /* asm: xmm0, ecx */
    /* a14bd */ /* asm: xmm0, xmm15 */
    /* a14c2 */ /* asm: xmm0, xmm3 */
    /* a14c6 */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* a14cb */ /* asm: eax, xmm0 */
    /* a14cf */ *(u32*)(r12) = eax;
    /* a14d3 */ /* test rbp, rbp */
    /* a14d6 */ if (((rbp & rbp) == 0)) goto L_ext_a14fa; /* outside */
    /* a14d8 */ ebx = -ebx;
    /* a14da */ xmm4 = r13d;
    /* a14df */ xmm1 = 0;
    /* a14e2 */ /* asm: xmm0, ebx */
    /* a14e6 */ /* asm: xmm0, xmm4 */
    /* a14ea */ /* asm: xmm0, xmm1 */
    /* a14ee */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* a14f3 */ /* asm: eax, xmm0 */
    /* a14f7 */ *(u32*)(rbp) = eax;
    /* a14fa */ rsp += 0x48;
    /* a14fe */ pop(rbx);
    /* a14ff */ pop(rbp);
    /* a1500 */ pop(r12);
    /* a1502 */ pop(r13);
    /* a1504 */ pop(r14);
    /* a1506 */ pop(r15);
    /* a1508 */ return rax;
}
