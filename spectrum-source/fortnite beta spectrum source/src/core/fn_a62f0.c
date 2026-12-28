// fn_a62f0
// address 0xa62f0  size 0x1b7  instructions 103
// callers: fn_aa690
// calls:   fn_a6270
// global g_e9388 (width 4)
// global g_e93f4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a62f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a62f0 */ push(r12);
    /* a62f2 */ xmm9 = xmm0;
    /* a62f6 */ push(rbp);
    /* a62f7 */ rbp = rdi;
    /* a62fa */ push(rbx);
    /* a62fb */ ebx = (u16)dx;
    /* a62fe */ rsp -= 0x20;
    /* a6302 */ xmm8 = *(f32*)(rsp + 0x40);
    /* a6309 */ /* test rsi, rsi */
    /* a630c */ if (((rsi & rsi) == 0)) goto L_a637b;
    /* a630e */ xmm0 = *(f32*)(rsi + 0x30);
    /* a6313 */ /* asm: xmm0, xmm8 */
    /* a6317 */ if (/* a */ flags) goto L_a6330;
    /* a6319 */ xmm10 = *(f32*)(rsi + 0x34);
    /* a631f */ xmm0 = xmm10;
    /* a6323 */ /* asm: xmm0, xmm8 */
    /* a6328 */ /* asm: xmm8, xmm0 */
    /* a632c */ if (/* p */ flags) goto L_a6330;
    /* a632e */ if (/* e */ flags) goto L_a635c;

    L_a6330:
    /* a6330 */ xmm10 = xmm0;
    /* a6334 */ /* asm: xmm10, xmm8 */
    /* a6339 */ /* asm: xmm10, dword ptr [rip + 0x43046] */
    /* a6342 */ /* cmp *(u8*)(rsi + 0xE), 0x0 */
    /* a6346 */ if ((*(u8*)(rsi + 0xE) == 0x0)) goto L_a6352;
    /* a6348 */ /* asm: eax, xmm10 */
    /* a634d */ /* asm: xmm10, eax */

    L_a6352:
    /* a6352 */ /* asm: xmm9, xmm10 */
    /* a6357 */ /* asm: xmm2, xmm10 */

    L_a635c:
    /* a635c */ /* cmp *(u8*)(rsi + 0xE), 0x0 */
    /* a6360 */ if ((*(u8*)(rsi + 0xE) == 0x0)) goto L_a6372;
    /* a6362 */ /* asm: xmm0, dword ptr [rip + 0x4301e] */
    /* a636a */ /* asm: eax, xmm0 */
    /* a636e */ /* asm: xmm0, eax */

    L_a6372:
    /* a6372 */ /* asm: xmm0, dword ptr [rsi + 0x38] */
    /* a6377 */ xmm8 = xmm0;

    L_a637b:
    /* a637b */ r12d = *(u32*)(rbp + 0x28);
    /* a637f */ rdi = (u64)(rbp + 0x28);
    /* a6383 */ *(f32*)(rsp + 0x1C) = xmm7;
    /* a6389 */ *(f32*)(rsp + 0x18) = xmm6;
    /* a638f */ esi = (u64)(r12 + 0x1);
    /* a6394 */ *(f32*)(rsp + 0x14) = xmm5;
    /* a639a */ *(f32*)(rsp + 0x10) = xmm4;
    /* a63a0 */ *(f32*)(rsp + 0xC) = xmm3;
    /* a63a6 */ *(f32*)(rsp + 0x8) = xmm1;
    /* a63ac */ *(f32*)(rsp + 0x40) = xmm8;
    /* a63b3 */ *(f32*)(rsp + 0x4) = xmm2;
    /* a63b9 */ *(f32*)(rsp) = xmm9;
    /* a63bf */ fn_a6270(a0, a1, a2, a3, a4, a5);
    /* a63c4 */ xmm9 = *(f32*)(rsp);
    /* a63ca */ rax = (s32)r12d;
    /* a63cd */ xmm2 = *(f32*)(rsp + 0x4);
    /* a63d3 */ /* asm: rax, rax, 0x28 */
    /* a63d7 */ rax += *(u64*)(rbp + 0x30);
    /* a63db */ xmm1 = *(f32*)(rsp + 0x8);
    /* a63e1 */ sil = 0x1;
    /* a63e4 */ /* asm: xmm9, xmm2 */
    /* a63e8 */ xmm3 = *(f32*)(rsp + 0xC);
    /* a63ee */ xmm4 = *(f32*)(rsp + 0x10);
    /* a63f4 */ *(f32*)(rax + 0x8) = xmm9;
    /* a63fa */ xmm6 = *(f32*)(rsp + 0x18);
    /* a6400 */ *(f32*)(rax + 0xC) = xmm1;
    /* a6405 */ xmm5 = *(f32*)(rsp + 0x14);
    /* a640b */ xmm7 = *(f32*)(rsp + 0x1C);
    /* a6411 */ xmm8 = *(f32*)(rsp + 0x40);
    /* a6418 */ *(f32*)(rax + 0x10) = xmm2;
    /* a641d */ dl = (/* p */ flags ? 1 : 0); /* setp */
    /* a6420 */ *(f32*)(rax + 0x20) = xmm6;
    /* a6425 */ /* asm: xmm6, xmm4 */
    /* a6429 */ if (/* ne */ flags) edx = esi;
    /* a642c */ /* asm: xmm1, xmm3 */
    /* a642f */ *(f32*)(rax + 0x24) = xmm7;
    /* a6434 */ /* asm: xmm7, xmm5 */
    /* a6438 */ *(f32*)(rax + 0x14) = xmm3;
    /* a643d */ *(f32*)(rax + 0x18) = xmm4;
    /* a6442 */ cl = (/* p */ flags ? 1 : 0); /* setp */
    /* a6445 */ *(f32*)(rax + 0x1C) = xmm5;
    /* a644a */ if (/* ne */ flags) ecx = esi;
    /* a644d */ ebx <<= 0x2;
    /* a6450 */ *(f32*)(rax + 0x4) = xmm8;
    /* a6456 */ edx &= ecx;
    /* a6458 */ edx = (u8)dl;
    /* a645b */ edx += edx;
    /* a645d */ edx |= ebx;
    /* a645f */ *(u32*)(rax) = edx;
    /* a6461 */ rdx = *(u64*)(rbp + 0x40);
    /* a6465 */ /* asm: xmm0, dword ptr [rdx + 0x38] */
    /* a646a */ /* asm: xmm1, dword ptr [rdx + 0x14] */
    /* a646f */ /* asm: xmm1, dword ptr [rip + 0x42f7d] */
    /* a6477 */ *(u8*)(rbp + 0x70) = 0x1;
    /* a647b */ /* asm: xmm0, xmm6 */
    /* a647f */ /* asm: xmm0, xmm1 */
    /* a6483 */ /* asm: eax, xmm0 */
    /* a6487 */ /* asm: xmm0, dword ptr [rdx + 0x3c] */
    /* a648c */ /* asm: xmm0, xmm7 */
    /* a6490 */ /* asm: xmm0, xmm1 */
    /* a6494 */ /* asm: edx, xmm0 */
    /* a6498 */ eax *= edx;
    /* a649b */ *(u32*)(rbp + 0x6C) += eax;
    /* a649e */ rsp += 0x20;
    /* a64a2 */ pop(rbx);
    /* a64a3 */ pop(rbp);
    /* a64a4 */ pop(r12);
    /* a64a6 */ return rax;
}
