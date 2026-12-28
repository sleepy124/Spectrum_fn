// fn_84460
// address 0x84460  size 0x12e  instructions 79
// callers: fn_965b0_collapse
// calls:   fn_84250, fn_842f0, fn_84420
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84460(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84460 */ push(r13);
    /* 84462 */ r13 = rcx;
    /* 84465 */ push(r12);
    /* 84467 */ r12 = rdx;
    /* 8446a */ push(rbp);
    /* 8446b */ rbp = r8;
    /* 8446e */ push(rbx);
    /* 8446f */ rsp -= 0x18;
    /* 84473 */ xmm6 = *(f32*)(rsi);
    /* 84477 */ xmm7 = *(f32*)(rsi + 0x4);
    /* 8447c */ xmm8 = *(f32*)(rdi + 0x28);
    /* 84482 */ xmm9 = *(f32*)(rdi + 0x2C);
    /* 84488 */ xmm4 = *(f32*)(rdx);
    /* 8448c */ xmm5 = *(f32*)(rdx + 0x4);
    /* 84491 */ xmm1 = xmm7;
    /* 84494 */ xmm0 = xmm6;
    /* 84497 */ xmm3 = xmm9;
    /* 8449b */ xmm2 = xmm8;
    /* 8449f */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 844a4 */ xmm3 = *(f32*)(rdi + 0x34);
    /* 844a9 */ xmm2 = *(f32*)(rdi + 0x30);
    /* 844ae */ xmm1 = xmm9;
    /* 844b2 */ rbx = xmm0;
    /* 844b7 */ xmm0 = xmm8;
    /* 844bb */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 844c0 */ xmm2 = xmm6;
    /* 844c3 */ xmm6 = rbx;
    /* 844c8 */ xmm3 = xmm0;
    /* 844cb */ /* asm: xmm6, xmm6, 0x55 */
    /* 844cf */ /* asm: xmm3, xmm3, 0x55 */
    /* 844d3 */ xmm1 = xmm3;
    /* 844d6 */ xmm3 = xmm7;
    /* 844d9 */ fn_84250(a0, a1, a2, a3, a4, a5);
    /* 844de */ xmm4 = ebx;
    /* 844e2 */ *(u32*)(rsp + 0x8) = ebx;
    /* 844e6 */ xmm7 = xmm0;
    /* 844e9 */ xmm1 = xmm0;
    /* 844ec */ *(f32*)(rsp + 0xC) = xmm6;
    /* 844f2 */ /* asm: xmm7, xmm7, 0x55 */
    /* 844f6 */ xmm3 = xmm7;
    /* 844f9 */ /* asm: xmm1, xmm4 */
    /* 844fd */ /* asm: xmm3, xmm6 */
    /* 84501 */ eax = xmm1;
    /* 84505 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 8450b */ edx = xmm3;
    /* 8450f */ *(f32*)(rsp) = xmm3;
    /* 84514 */ rdx <<= 0x20;
    /* 84518 */ rax |= rdx;
    /* 8451b */ xmm0 = rax;
    /* 84520 */ fn_842f0(a0, a1, a2, a3, a4, a5);
    /* 84525 */ *(u64*)(r13) = rbx;
    /* 84529 */ xmm5 = 0;
    /* 8452c */ /* asm: xmm5, dword ptr [r12] */
    /* 84531 */ xmm3 = *(f32*)(rsp);
    /* 84536 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 8453c */ if (/* p */ flags) goto L_84559;
    /* 8453e */ if (/* ne */ flags) goto L_84559;
    /* 84540 */ xmm5 = xmm0;
    /* 84543 */ /* asm: xmm5, dword ptr [rsp + 4] */
    /* 84549 */ xmm4 = *(f32*)(rsp + 0x8);
    /* 8454f */ /* asm: xmm4, xmm5 */
    /* 84553 */ *(f32*)(r13) = xmm4;

    L_84559:
    /* 84559 */ xmm1 = 0;
    /* 8455c */ /* asm: xmm1, dword ptr [r12 + 4] */
    /* 84562 */ if (/* p */ flags) goto L_8457e;
    /* 84564 */ if (/* ne */ flags) goto L_8457e;
    /* 84566 */ xmm6 = xmm0;
    /* 84569 */ /* asm: xmm6, xmm6, 0x55 */
    /* 8456d */ xmm1 = xmm6;
    /* 84570 */ /* asm: xmm1, xmm3 */
    /* 84574 */ /* asm: xmm2, xmm1 */
    /* 84578 */ *(f32*)(r13 + 0x4) = xmm2;

    L_8457e:
    /* 8457e */ *(f64*)(rbp) = xmm0;
    /* 84583 */ rsp += 0x18;
    /* 84587 */ pop(rbx);
    /* 84588 */ pop(rbp);
    /* 84589 */ pop(r12);
    /* 8458b */ pop(r13);
    /* 8458d */ return rax;
}
