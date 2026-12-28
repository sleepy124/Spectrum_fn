// fn_ba2e0
// address 0xba2e0  size 0x2cc  instructions 155
// callers: fn_965b0_collapse, fn_c1940
// calls:   fn_86ef0, fn_87570, fn_95620_333, fn_a77e0, fn_a8680, fn_b80c0, fn_b89c0, fn_b96f0_333
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd8 (width 4)
// global g_efbdc (width 4)
// global g_efbe0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba2e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ba2e0 */ push(r14);
    /* ba2e2 */ push(r13);
    /* ba2e4 */ push(r12);
    /* ba2e6 */ r12d = edi;
    /* ba2e9 */ push(rbp);
    /* ba2ea */ push(rbx);
    /* ba2eb */ rsp -= 0x50;
    /* ba2ef */ rax = *(u64*)(g_ef650);
    /* ba2f6 */ ebp = *(u32*)(rsi);
    /* ba2f8 */ xmm1 = *(f32*)(rsi + 0x4);
    /* ba2fd */ r13 = *(u64*)(rax);
    /* ba300 */ xmm0 = ebp;
    /* ba304 */ xmm6 = ebp;
    /* ba308 */ *(f32*)(rsp + 0x4) = xmm1;
    /* ba30e */ xmm3 = *(f32*)(r13 + 0x10A8);
    /* ba317 */ rbx = *(u64*)(r13 + 0x1390);
    /* ba31e */ xmm2 = xmm3;
    /* ba321 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* ba326 */ rax = *(u64*)(rsi);
    /* ba329 */ xmm4 = *(f32*)(rbx + 0x214);
    /* ba331 */ *(f64*)(rsp + 0x38) = xmm0;
    /* ba337 */ /* asm: xmm4, dword ptr [rbx + 0x20c] */
    /* ba33f */ xmm3 = *(f32*)(rsp + 0x38);
    /* ba345 */ *(u64*)(rsp + 0x30) = rax;
    /* ba34a */ xmm0 = *(v4f32*)(rsp + 0x30);
    /* ba34f */ xmm2 = *(f32*)(rsp + 0x3C);
    /* ba355 */ *(v4f32*)(rsp + 0x40) = xmm0;
    /* ba35a */ xmm0 = *(f32*)(rbx + 0x210);
    /* ba362 */ /* asm: xmm0, dword ptr [rbx + 0x208] */
    /* ba36a */ xmm5 = xmm2;
    /* ba36d */ /* asm: xmm5, dword ptr [rsp + 4] */
    /* ba373 */ /* asm: xmm0, xmm4 */
    /* ba377 */ xmm4 = xmm3;
    /* ba37a */ /* asm: xmm4, xmm6 */
    /* ba37e */ /* asm: xmm4, xmm5 */
    /* ba382 */ /* asm: xmm0, xmm4 */
    /* ba386 */ xmm4 = *(f32*)(g_efbd8);
    /* ba38e */ /* asm: xmm4, xmm0 */
    /* ba391 */ if (/* be */ flags) goto L_ba411;
    /* ba393 */ rdi = (u64)(rsp + 0x40);
    /* ba398 */ *(f32*)(rsp + 0xC) = xmm2;
    /* ba39e */ *(f32*)(rsp + 0x8) = xmm3;
    /* ba3a4 */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* ba3a9 */ xmm5 = *(f32*)(g_efbdc);
    /* ba3b1 */ xmm1 = *(f32*)(rsp + 0x4);
    /* ba3b7 */ xmm6 = xmm0;
    /* ba3ba */ xmm3 = *(f32*)(rsp + 0x8);
    /* ba3c0 */ xmm2 = *(f32*)(rsp + 0xC);
    /* ba3c6 */ /* asm: xmm6, xmm6, 0x55 */
    /* ba3ca */ /* asm: xmm0, xmm5 */
    /* ba3ce */ xmm4 = xmm6;
    /* ba3d1 */ /* asm: xmm4, xmm5 */
    /* ba3d5 */ xmm5 = ebp;
    /* ba3d9 */ /* asm: eax, xmm4 */
    /* ba3dd */ /* asm: xmm4, eax */
    /* ba3e1 */ /* asm: eax, xmm0 */
    /* ba3e5 */ /* asm: xmm1, xmm4 */
    /* ba3e9 */ /* asm: xmm2, xmm4 */
    /* ba3ed */ /* asm: xmm0, eax */
    /* ba3f1 */ *(f32*)(rsp + 0x44) = xmm1;
    /* ba3f7 */ *(f32*)(rsp + 0x4C) = xmm2;
    /* ba3fd */ /* asm: xmm5, xmm0 */
    /* ba401 */ /* asm: xmm3, xmm0 */
    /* ba405 */ *(f32*)(rsp + 0x40) = xmm5;
    /* ba40b */ *(f32*)(rsp + 0x48) = xmm3;

    L_ba411:
    /* ba411 */ ecx ^= ecx;
    /* ba413 */ edx ^= edx;
    /* ba415 */ rdi = (u64)(rsp + 0x40);
    /* ba41a */ esi = r12d;
    /* ba41d */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* ba422 */ rcx = (u64)(rsp + 0x1F);
    /* ba427 */ r8d ^= r8d;
    /* ba42a */ esi = r12d;
    /* ba42d */ rdx = (u64)(rsp + 0x1E);
    /* ba432 */ rdi = (u64)(rsp + 0x40);
    /* ba437 */ r14d = eax;
    /* ba43a */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* ba43f */ ebp = eax;
    /* ba441 */ /* test r14b, r14b */
    /* ba444 */ if (((r14b & r14b) == 0)) goto L_ba59d;
    /* ba44a */ edi = (u8)*(u8*)(rsp + 0x1F);
    /* ba44f */ xmm0 = *(f32*)(g_efb48);
    /* ba457 */ edi += 0x16;
    /* ba45a */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ba45f */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* ba464 */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ba483;
    /* ba466 */ rdi = *(u64*)(rbx + 0x2C0);
    /* ba46d */ r8d ^= r8d;
    /* ba470 */ xmm0 = 0;
    /* ba473 */ /* asm: ecx, eax */
    /* ba474 */ rdx = (u64)(rsp + 0x38);
    /* ba479 */ rsi = (u64)(rsp + 0x30);
    /* ba47e */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_ba483:
    /* ba483 */ push(0x2);
    /* ba485 */ pop(rdx);
    /* ba486 */ esi = r12d;
    /* ba489 */ rdi = (u64)(rsp + 0x30);
    /* ba48e */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* ba493 */ xmm0 = *(f32*)(g_efb48);
    /* ba49b */ edi ^= edi;
    /* ba49d */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* ba4a2 */ xmm2 = *(f32*)(rsp + 0x34);
    /* ba4a8 */ xmm1 = *(f32*)(rsp + 0x30);
    /* ba4ae */ rdx = (u64)(rsp + 0x28);
    /* ba4b3 */ /* asm: xmm2, dword ptr [rsp + 0x3c] */
    /* ba4b9 */ /* asm: xmm1, dword ptr [rsp + 0x38] */
    /* ba4bf */ /* asm: r12d, eax */
    /* ba4c1 */ xmm0 = *(f32*)(g_efb54);
    /* ba4c9 */ rdi = *(u64*)(rbx + 0x2C0);
    /* ba4d0 */ ecx = r12d;
    /* ba4d3 */ rsi = (u64)(rsp + 0x20);
    /* ba4d8 */ /* asm: xmm2, xmm0 */
    /* ba4dc */ /* asm: xmm1, xmm0 */
    /* ba4e0 */ /* asm: xmm2, xmm0 */
    /* ba4e4 */ /* asm: xmm1, xmm0 */
    /* ba4e8 */ /* asm: xmm0, dword ptr [r13 + 0x10a8] */
    /* ba4f1 */ /* asm: xmm0, dword ptr [rip + 0x356e7] */
    /* ba4f9 */ /* asm: xmm0, dword ptr [rip + 0x35647] */
    /* ba501 */ xmm7 = xmm2;
    /* ba504 */ xmm3 = xmm1;
    /* ba507 */ /* asm: xmm3, xmm0 */
    /* ba50b */ /* asm: xmm2, xmm0 */
    /* ba50f */ /* asm: xmm1, xmm0 */
    /* ba513 */ /* asm: xmm7, xmm0 */
    /* ba517 */ xmm0 = *(f32*)(g_efb48);
    /* ba51f */ *(f32*)(rsp + 0x28) = xmm3;
    /* ba525 */ r13d = xmm7;
    /* ba52a */ *(f32*)(rsp + 0xC) = xmm3;
    /* ba530 */ *(f32*)(rsp + 0x20) = xmm1;
    /* ba536 */ *(f32*)(rsp + 0x8) = xmm1;
    /* ba53c */ *(f32*)(rsp + 0x24) = xmm2;
    /* ba542 */ *(f32*)(rsp + 0x4) = xmm2;
    /* ba548 */ *(f32*)(rsp + 0x2C) = xmm7;
    /* ba54e */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* ba553 */ rdi = *(u64*)(rbx + 0x2C0);
    /* ba55a */ ecx = r12d;
    /* ba55d */ xmm3 = *(f32*)(rsp + 0xC);
    /* ba563 */ xmm2 = *(f32*)(rsp + 0x4);
    /* ba569 */ xmm1 = *(f32*)(rsp + 0x8);
    /* ba56f */ rdx = (u64)(rsp + 0x28);
    /* ba574 */ rsi = (u64)(rsp + 0x20);
    /* ba579 */ xmm0 = *(f32*)(g_efb48);
    /* ba581 */ *(u32*)(rsp + 0x24) = r13d;
    /* ba586 */ *(f32*)(rsp + 0x28) = xmm3;
    /* ba58c */ *(f32*)(rsp + 0x2C) = xmm2;
    /* ba592 */ *(f32*)(rsp + 0x20) = xmm1;
    /* ba598 */ fn_a77e0(a0, a1, a2, a3, a4, a5);

    L_ba59d:
    /* ba59d */ rsp += 0x50;
    /* ba5a1 */ eax = ebp;
    /* ba5a3 */ pop(rbx);
    /* ba5a4 */ pop(rbp);
    /* ba5a5 */ pop(r12);
    /* ba5a7 */ pop(r13);
    /* ba5a9 */ pop(r14);
    /* ba5ab */ return rax;
}
