// fn_842f0
// address 0x842f0  size 0x5e  instructions 66
// callers: fn_84460, fn_8de00, fn_965b0_collapse
// calls:   fn_83960
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_842f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 842f0 */ push(rbx);
    /* 842f1 */ xmm6 = xmm0;
    /* 842f4 */ rbx = rdi;
    /* 842f7 */ /* asm: xmm0, xmm0, 0x55 */
    /* 842fb */ xmm1 = xmm0;
    /* 842fe */ rsp -= 0x30;
    /* 84302 */ rax = *(u64*)(g_143850);
    /* 84309 */ /* test *(u8*)(rax + 0x1DC0), 0x10 */
    /* 84310 */ if (((*(u8*)(rax + 0x1DC0) & 0x10) == 0)) goto L_ext_843cf; /* outside */
    /* 84316 */ xmm3 = *(f32*)(rax + 0x1E04);
    /* 8431e */ xmm4 = 0;
    /* 84321 */ xmm2 = *(f32*)(rax + 0x1E08);
    /* 84329 */ /* asm: xmm3, xmm4 */
    /* 8432c */ if (/* b */ flags) goto L_84349;
    /* 8432e */ xmm0 = *(f32*)(rax + 0x1E0C);
    /* 84336 */ /* asm: xmm0, xmm4 */
    /* 84339 */ if (/* b */ flags) goto L_84349;
    /* 8433b */ /* asm: xmm3, xmm6 */
    /* 8433e */ if (/* a */ flags) goto L_ext_8434e; /* outside */
    /* 84340 */ xmm3 = xmm0;
    /* 84343 */ /* asm: xmm3, xmm6 */
    /* 84347 */ goto L_ext_8434e;

    L_84349:
    /* 84349 */ xmm3 = *(f32*)(rbx + 0x38);
    /* 8434e */ xmm4 = 0;
    /* 84351 */ /* asm: xmm2, xmm4 */
    /* 84354 */ if (/* b */ flags) goto L_ext_84371; /* outside */
    /* 84356 */ xmm0 = *(f32*)(rax + 0x1E10);
    /* 8435e */ /* asm: xmm0, xmm4 */
    /* 84361 */ if (/* b */ flags) goto L_ext_84371; /* outside */
    /* 84363 */ /* asm: xmm2, xmm1 */
    /* 84366 */ if (/* a */ flags) goto L_ext_84376; /* outside */
    /* 84368 */ xmm2 = xmm0;
    /* 8436b */ /* asm: xmm2, xmm1 */
    /* 8436f */ goto L_ext_84376;
    /* 84371 */ xmm2 = *(f32*)(rbx + 0x3C);
    /* 84376 */ rdx = *(u64*)(rax + 0x1E18);
    /* 8437d */ /* test rdx, rdx */
    /* 84380 */ if (((rdx & rdx) == 0)) goto L_ext_843bf; /* outside */
    /* 84382 */ rax = *(u64*)(rax + 0x1E20);
    /* 84389 */ *(f32*)(rsp + 0x28) = xmm3;
    /* 8438f */ rdi = (u64)(rsp + 0x10);
    /* 84394 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* 8439a */ *(u64*)(rsp + 0x10) = rax;
    /* 8439f */ rax = *(u64*)(rbx + 0x28);
    /* 843a3 */ *(u64*)(rsp + 0x18) = rax;
    /* 843a8 */ rax = *(u64*)(rbx + 0x38);
    /* 843ac */ *(u64*)(rsp + 0x20) = rax;
    /* 843b1 */ call rdx;
    /* 843b3 */ xmm3 = *(f32*)(rsp + 0x28);
    /* 843b9 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* 843bf */ /* asm: eax, xmm3 */
    /* 843c3 */ /* asm: xmm6, eax */
    /* 843c7 */ /* asm: eax, xmm2 */
    /* 843cb */ /* asm: xmm1, eax */
    /* 843cf */ rdi = rbx;
    /* 843d2 */ *(f32*)(rsp + 0xC) = xmm1;
    /* 843d8 */ fn_83960(a0, a1, a2, a3, a4, a5);
    /* 843dd */ xmm1 = *(f32*)(rsp + 0xC);
    /* 843e3 */ rsp += 0x30;
    /* 843e7 */ xmm5 = xmm0;
    /* 843ea */ xmm2 = xmm0;
    /* 843ed */ xmm0 = xmm6;
    /* 843f0 */ pop(rbx);
    /* 843f1 */ /* asm: xmm5, xmm5, 0x55 */
    /* 843f5 */ xmm3 = xmm5;
    /* 843f8 */ return fn_842b0(a0, a1, a2, a3, a4, a5); /* tail */
}
