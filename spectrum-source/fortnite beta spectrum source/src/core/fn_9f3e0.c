// fn_9f3e0
// address 0x9f3e0  size 0x2e8  instructions 161
// callers: fn_ab810
// calls:   fn_9f3e0, fn_d6260
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f3e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f3e0 */ push(r15);
    /* 9f3e2 */ xmm12 = xmm0;
    /* 9f3e6 */ xmm9 = xmm2;
    /* 9f3ea */ xmm8 = xmm3;
    /* 9f3ee */ push(r14);
    /* 9f3f0 */ xmm11 = xmm4;
    /* 9f3f4 */ xmm10 = xmm5;
    /* 9f3f8 */ r15d = xmm7;
    /* 9f3fd */ push(r13);
    /* 9f3ff */ r13d = edx;
    /* 9f402 */ push(r12);
    /* 9f404 */ r12 = rdi;
    /* 9f407 */ push(rbp);
    /* 9f408 */ rbp = rsi;
    /* 9f40b */ push(rbx);
    /* 9f40c */ ebx = xmm6;
    /* 9f410 */ rsp -= 0x38;

    L_9f414:
    /* 9f414 */ xmm0 = xmm9;
    /* 9f418 */ xmm2 = xmm8;
    /* 9f41c */ *(f32*)(rsp + 0x2C) = xmm12;
    /* 9f423 */ /* asm: xmm0, xmm12 */
    /* 9f428 */ /* asm: xmm2, xmm1 */
    /* 9f42c */ *(f32*)(rsp + 0x28) = xmm1;
    /* 9f432 */ *(f32*)(rsp + 0x10) = xmm11;
    /* 9f439 */ *(f32*)(rsp + 0x18) = xmm10;
    /* 9f440 */ /* asm: xmm2, xmm2 */
    /* 9f444 */ *(f32*)(rsp + 0xC) = xmm9;
    /* 9f44b */ /* asm: xmm0, xmm0 */
    /* 9f44f */ *(f32*)(rsp + 0x14) = xmm8;
    /* 9f456 */ /* asm: xmm0, xmm2 */
    /* 9f45a */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* 9f45f */ xmm10 = *(f32*)(rsp + 0x18);
    /* 9f466 */ xmm9 = *(f32*)(rsp + 0xC);
    /* 9f46d */ xmm8 = *(f32*)(rsp + 0x14);
    /* 9f474 */ *(f32*)(rsp + 0x8) = xmm0;
    /* 9f47a */ xmm0 = *(f32*)(rsp + 0x10);
    /* 9f480 */ xmm2 = xmm10;
    /* 9f484 */ *(f32*)(rsp + 0x24) = xmm9;
    /* 9f48b */ /* asm: xmm0, xmm9 */
    /* 9f490 */ /* asm: xmm2, xmm8 */
    /* 9f495 */ *(f32*)(rsp + 0xC) = xmm10;
    /* 9f49c */ *(f32*)(rsp + 0x20) = xmm8;
    /* 9f4a3 */ /* asm: xmm2, xmm2 */
    /* 9f4a7 */ /* asm: xmm0, xmm0 */
    /* 9f4ab */ /* asm: xmm0, xmm2 */
    /* 9f4af */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* 9f4b4 */ xmm11 = *(f32*)(rsp + 0x10);
    /* 9f4bb */ xmm2 = r15d;
    /* 9f4c0 */ xmm10 = *(f32*)(rsp + 0xC);
    /* 9f4c7 */ r14d = xmm0;
    /* 9f4cc */ xmm0 = ebx;
    /* 9f4d0 */ /* asm: xmm0, xmm11 */
    /* 9f4d5 */ /* asm: xmm2, xmm10 */
    /* 9f4da */ *(f32*)(rsp + 0x1C) = xmm11;
    /* 9f4e1 */ *(f32*)(rsp + 0x18) = xmm10;
    /* 9f4e8 */ /* asm: xmm2, xmm2 */
    /* 9f4ec */ /* asm: xmm0, xmm0 */
    /* 9f4f0 */ /* asm: xmm0, xmm2 */
    /* 9f4f4 */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* 9f4f9 */ xmm1 = *(f32*)(rsp + 0x28);
    /* 9f4ff */ xmm2 = r15d;
    /* 9f504 */ xmm12 = *(f32*)(rsp + 0x2C);
    /* 9f50b */ *(f32*)(rsp + 0xC) = xmm0;
    /* 9f511 */ xmm0 = ebx;
    /* 9f515 */ /* asm: xmm0, xmm12 */
    /* 9f51a */ /* asm: xmm2, xmm1 */
    /* 9f51e */ *(f32*)(rsp + 0x14) = xmm12;
    /* 9f525 */ *(f32*)(rsp + 0x10) = xmm1;
    /* 9f52b */ /* asm: xmm0, xmm0 */
    /* 9f52f */ /* asm: xmm2, xmm2 */
    /* 9f533 */ /* asm: xmm0, xmm2 */
    /* 9f537 */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* 9f53c */ /* cmp r13d, 0x11 */
    /* 9f540 */ if ((r13d == 0x11)) goto L_9f6b9;
    /* 9f546 */ /* asm: xmm0, xmm0 */
    /* 9f54a */ xmm2 = r14d;
    /* 9f54f */ /* asm: xmm2, dword ptr [rsp + 8] */
    /* 9f555 */ /* asm: xmm2, dword ptr [rsp + 0xc] */
    /* 9f55b */ /* asm: xmm2, xmm2 */
    /* 9f55f */ /* asm: xmm2, xmm0 */
    /* 9f563 */ /* asm: xmm2, dword ptr [rsp + 0x70] */
    /* 9f568 */ if (/* be */ flags) goto L_9f6a0;
    /* 9f56e */ xmm9 = *(f32*)(rsp + 0x24);
    /* 9f575 */ xmm8 = *(f32*)(rsp + 0x20);
    /* 9f57c */ r13d++;
    /* 9f57f */ xmm5 = ebx;
    /* 9f583 */ xmm12 = *(f32*)(rsp + 0x14);
    /* 9f58a */ xmm1 = *(f32*)(rsp + 0x10);
    /* 9f590 */ xmm6 = r15d;
    /* 9f595 */ edx = r13d;
    /* 9f598 */ xmm2 = xmm9;
    /* 9f59c */ xmm3 = xmm8;
    /* 9f5a0 */ rsi = rbp;
    /* 9f5a3 */ rdi = r12;
    /* 9f5a6 */ xmm11 = *(f32*)(rsp + 0x1C);
    /* 9f5ad */ xmm10 = *(f32*)(rsp + 0x18);
    /* 9f5b4 */ /* asm: xmm3, xmm1 */
    /* 9f5b8 */ /* asm: xmm2, xmm12 */
    /* 9f5bd */ xmm0 = *(f32*)(g_e9388);
    /* 9f5c5 */ /* asm: xmm9, xmm11 */
    /* 9f5ca */ /* asm: xmm8, xmm10 */
    /* 9f5cf */ /* asm: xmm11, xmm5 */
    /* 9f5d4 */ /* asm: xmm10, xmm6 */
    /* 9f5d9 */ /* asm: xmm2, xmm0 */
    /* 9f5dd */ /* asm: xmm3, xmm0 */
    /* 9f5e1 */ /* asm: xmm9, xmm0 */
    /* 9f5e6 */ /* asm: xmm8, xmm0 */
    /* 9f5eb */ /* asm: xmm11, xmm0 */
    /* 9f5f0 */ /* asm: xmm10, xmm0 */
    /* 9f5f5 */ xmm4 = xmm2;
    /* 9f5f8 */ xmm5 = xmm3;
    /* 9f5fb */ /* asm: xmm4, xmm9 */
    /* 9f600 */ /* asm: xmm5, xmm8 */
    /* 9f605 */ /* asm: xmm9, xmm11 */
    /* 9f60a */ *(f32*)(rsp + 0x1C) = xmm11;
    /* 9f611 */ /* asm: xmm8, xmm10 */
    /* 9f616 */ /* asm: xmm4, xmm0 */
    /* 9f61a */ *(f32*)(rsp + 0x18) = xmm10;
    /* 9f621 */ /* asm: xmm5, xmm0 */
    /* 9f625 */ /* asm: xmm9, xmm0 */
    /* 9f62a */ /* asm: xmm8, xmm0 */
    /* 9f62f */ xmm6 = xmm4;
    /* 9f632 */ xmm7 = xmm5;
    /* 9f635 */ /* asm: xmm6, xmm9 */
    /* 9f63a */ *(f32*)(rsp + 0x14) = xmm9;
    /* 9f641 */ /* asm: xmm7, xmm8 */
    /* 9f646 */ *(f32*)(rsp + 0x10) = xmm8;
    /* 9f64d */ push(rax);
    /* 9f64e */ eax = *(u32*)(rsp + 0x78);
    /* 9f652 */ /* asm: xmm6, xmm0 */
    /* 9f656 */ /* asm: xmm7, xmm0 */
    /* 9f65a */ push(rax);
    /* 9f65b */ xmm0 = xmm12;
    /* 9f65f */ *(f32*)(rsp + 0x18) = xmm6;
    /* 9f665 */ *(f32*)(rsp + 0x1C) = xmm7;
    /* 9f66b */ fn_9f3e0(a0, a1, a2, a3, a4, a5);
    /* 9f670 */ pop(rdx);
    /* 9f671 */ pop(rcx);
    /* 9f672 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 9f678 */ xmm12 = *(f32*)(rsp + 0x8);
    /* 9f67f */ xmm8 = *(f32*)(rsp + 0x10);
    /* 9f686 */ xmm9 = *(f32*)(rsp + 0x14);
    /* 9f68d */ xmm10 = *(f32*)(rsp + 0x18);
    /* 9f694 */ xmm11 = *(f32*)(rsp + 0x1C);
    /* 9f69b */ goto L_9f414;

    L_9f6a0:
    /* 9f6a0 */ eax = *(u32*)(rbp);
    /* 9f6a3 */ /* test r12, r12 */
    /* 9f6a6 */ if (((r12 & r12) == 0)) goto L_9f6b4;
    /* 9f6a8 */ rdx = (s32)eax;
    /* 9f6ab */ *(u32*)(r12 rdx * 8) = ebx;
    /* 9f6af */ *(u32*)(r12 rdx * 8 + 0x4) = r15d;

    L_9f6b4:
    /* 9f6b4 */ eax++;
    /* 9f6b6 */ *(u32*)(rbp) = eax;

    L_9f6b9:
    /* 9f6b9 */ rsp += 0x38;
    /* 9f6bd */ pop(rbx);
    /* 9f6be */ pop(rbp);
    /* 9f6bf */ pop(r12);
    /* 9f6c1 */ pop(r13);
    /* 9f6c3 */ pop(r14);
    /* 9f6c5 */ pop(r15);
    /* 9f6c7 */ return rax;
}
