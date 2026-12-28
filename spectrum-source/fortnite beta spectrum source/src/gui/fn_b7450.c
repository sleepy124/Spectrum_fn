// fn_b7450
// address 0xb7450  size 0x19b  instructions 116
// callers: fn_d2550
// calls:   fn_d6460
// global g_efb48 (width 4)
// global g_efbb0 (width 8)
// global g_efbb8 (width 8)
// global g_efbc0 (width 8)
// global g_efbc8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7450(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7450 */ xmm2 = xmm0;
    /* b7453 */ xmm0 = 0;
    /* b7456 */ /* asm: rsi, rax */
    /* b7458 */ /* asm: xmm0, xmm2 */
    /* b745b */ if (/* ae */ flags) goto L_b75ea;
    /* b7461 */ /* cmp rax, rdx */
    /* b7464 */ if ((rax != rdx)) goto L_b7469;

    L_b7466:
    /* b7466 */ /* asm: rdx, rax */
    /* b7468 */ return rax;

    L_b7469:
    /* b7469 */ xmm5 = *(f32*)(g_efb48);
    /* b7471 */ /* asm: xmm2, xmm5 */
    /* b7474 */ if (/* ae */ flags) goto L_b7466;
    /* b7476 */ /* test cl, cl */
    /* b7478 */ if (((cl & cl) == 0)) goto L_b7532;
    /* b747e */ rsp -= 0x18;
    /* b7482 */ /* test rax, rax */
    /* b7485 */ if (((rax & rax) /* s */)) goto L_b748e;
    /* b7487 */ /* asm: xmm3, rax */
    /* b748c */ goto L_b74a6;

    L_b748e:
    /* b748e */ rcx = rax;
    /* b7491 */ rsi = rax;
    /* b7494 */ rcx >>= 0x1;
    /* b7497 */ esi &= 0x1;
    /* b749a */ rcx |= rsi;
    /* b749d */ /* asm: xmm3, rcx */
    /* b74a2 */ /* asm: xmm3, xmm3 */

    L_b74a6:
    /* b74a6 */ /* asm: xmm0, xmm1 */
    /* b74aa */ xmm4 = xmm0;
    /* b74ad */ /* asm: xmm4, xmm3 */
    /* b74b1 */ xmm3 = xmm4;
    /* b74b4 */ /* test rdx, rdx */
    /* b74b7 */ if (((rdx & rdx) /* s */)) goto L_b74c0;
    /* b74b9 */ /* asm: xmm1, rdx */
    /* b74be */ goto L_b74d8;

    L_b74c0:
    /* b74c0 */ rcx = rdx;
    /* b74c3 */ rsi = rdx;
    /* b74c6 */ rcx >>= 0x1;
    /* b74c9 */ esi &= 0x1;
    /* b74cc */ rcx |= rsi;
    /* b74cf */ /* asm: xmm1, rcx */
    /* b74d4 */ /* asm: xmm1, xmm1 */

    L_b74d8:
    /* b74d8 */ /* asm: xmm0, xmm1 */
    /* b74dc */ /* cmp rdx, rax */
    /* b74df */ if (((u64)rdx >= (u64)rax)) goto L_b74ee;
    /* b74e1 */ /* asm: xmm5, xmm2 */
    /* b74e5 */ xmm3 = xmm0;
    /* b74e8 */ xmm0 = xmm4;
    /* b74eb */ xmm2 = xmm5;

    L_b74ee:
    /* b74ee */ /* asm: xmm0, xmm3 */
    /* b74f2 */ /* asm: xmm1, xmm2 */
    /* b74f6 */ *(f64*)(rsp + 0x8) = xmm3;
    /* b74fc */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* b7501 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* b7507 */ xmm1 = *(f64*)(g_efbc0);
    /* b750f */ /* asm: xmm0, xmm1 */
    /* b7513 */ if (/* ae */ flags) goto L_b751f;
    /* b7515 */ /* asm: rax, xmm0 */
    /* b751a */ goto L_b75e5;

    L_b751f:
    /* b751f */ /* asm: xmm0, xmm1 */
    /* b7523 */ /* asm: rax, xmm0 */
    /* b7528 */ /* rax, 0x3f */
    /* b752d */ goto L_b75e5;

    L_b7532:
    /* b7532 */ edi -= 0x8;
    /* b7535 */ /* cmp edi, 0x1 */
    /* b7538 */ if (((u32)edi > (u32)0x1)) goto L_b75a6;
    /* b753a */ rdx -= rax;
    /* b753d */ if (/* s */ flags) goto L_b7546;
    /* b753f */ /* asm: xmm1, rdx */
    /* b7544 */ goto L_b755b;

    L_b7546:
    /* b7546 */ rcx = rdx;
    /* b7549 */ edx &= 0x1;
    /* b754c */ rcx >>= 0x1;
    /* b754f */ rcx |= rdx;
    /* b7552 */ /* asm: xmm1, rcx */
    /* b7557 */ /* asm: xmm1, xmm1 */

    L_b755b:
    /* b755b */ /* asm: xmm1, xmm2 */
    /* b755f */ /* test rax, rax */
    /* b7562 */ if (((rax & rax) /* s */)) goto L_b756b;
    /* b7564 */ /* asm: xmm0, rax */
    /* b7569 */ goto L_b7580;

    L_b756b:
    /* b756b */ rdx = rax;
    /* b756e */ eax &= 0x1;
    /* b7571 */ rdx >>= 0x1;
    /* b7574 */ rdx |= rax;
    /* b7577 */ /* asm: xmm0, rdx */
    /* b757c */ /* asm: xmm0, xmm0 */

    L_b7580:
    /* b7580 */ /* asm: xmm1, xmm0 */
    /* b7584 */ /* asm: xmm1, dword ptr [rip + 0x3863d] */
    /* b758b */ if (/* ae */ flags) goto L_b7593;
    /* b758d */ /* asm: rax, xmm1 */
    /* b7592 */ return rax;

    L_b7593:
    /* b7593 */ /* asm: xmm1, dword ptr [rip + 0x3862d] */
    /* b759b */ /* asm: rax, xmm1 */
    /* b75a0 */ /* rax, 0x3f */
    /* b75a5 */ return rax;

    L_b75a6:
    /* b75a6 */ /* asm: xmm5, xmm2 */
    /* b75a9 */ if (/* be */ flags) goto L_b75e2;
    /* b75ab */ rcx = rdx;
    /* b75ae */ rcx -= rax;
    /* b75b1 */ /* asm: xmm0, rcx */
    /* b75b6 */ /* asm: xmm0, xmm2 */
    /* b75ba */ /* asm: xmm0, xmm0 */
    /* b75be */ /* cmp rdx, rax */
    /* b75c1 */ if (((u64)rdx >= (u64)rax)) goto L_b75cd;
    /* b75c3 */ xmm1 = *(f64*)(g_efbb0);
    /* b75cb */ goto L_b75d5;

    L_b75cd:
    /* b75cd */ xmm1 = *(f64*)(g_efbb8);

    L_b75d5:
    /* b75d5 */ /* asm: xmm0, xmm1 */
    /* b75d9 */ /* asm: rdx, xmm0 */
    /* b75de */ rax += rdx;
    /* b75e1 */ return rax;

    L_b75e2:
    /* b75e2 */ eax ^= eax;
    /* b75e4 */ return rax;

    L_b75e5:
    /* b75e5 */ rsp += 0x18;
    /* b75e9 */ return rax;

    L_b75ea:
    /* b75ea */ return rax;
}
