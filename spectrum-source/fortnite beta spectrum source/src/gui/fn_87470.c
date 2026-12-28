// fn_87470
// address 0x87470  size 0xf7  instructions 58
// callers: fn_bce50_combopopup, fn_be970_col3f, fn_cffe0
// calls:   fn_86ef0, fn_a7890
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87470(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87470 */ push(r12);
    /* 87472 */ push(rbp);
    /* 87473 */ push(rbx);
    /* 87474 */ rsp -= 0x30;
    /* 87478 */ rax = *(u64*)(g_143850);
    /* 8747f */ *(f64*)(rsp + 0x10) = xmm1;
    /* 87485 */ xmm1 = *(f32*)(rax + 0xC5C);
    /* 8748d */ *(f64*)(rsp + 0x18) = xmm0;
    /* 87493 */ xmm0 = 0;
    /* 87496 */ /* asm: xmm1, xmm0 */
    /* 87499 */ if (/* be */ flags) goto L_8755e;
    /* 8749f */ r12 = *(u64*)(rax + 0x1390);
    /* 874a6 */ ebx = *(u32*)(g_e8648);
    /* 874ac */ ebp = xmm2;
    /* 874b0 */ r8d ^= r8d;
    /* 874b3 */ r9 = *(u64*)(r12 + 0x2C0);
    /* 874bb */ push(0x6);
    /* 874bd */ xmm0 = ebx;
    /* 874c1 */ pop(rdi);
    /* 874c2 */ *(f32*)(rsp + 0xC) = xmm1;
    /* 874c8 */ rsi = (u64)(rsp + 0x20);
    /* 874cd */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 874d2 */ xmm0 = ebx;
    /* 874d6 */ xmm2 = ebx;
    /* 874da */ rdi = r9;
    /* 874dd */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* 874e3 */ /* asm: xmm2, dword ptr [rsp + 0x10] */
    /* 874e9 */ /* asm: ecx, eax */
    /* 874ea */ xmm1 = *(f32*)(rsp + 0xC);
    /* 874f0 */ rdx = (u64)(rsp + 0x28);
    /* 874f5 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* 874fb */ xmm0 = ebx;
    /* 874ff */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* 87505 */ *(f32*)(rsp + 0x28) = xmm2;
    /* 8750b */ xmm2 = ebx;
    /* 8750f */ /* asm: xmm2, dword ptr [rsp + 0x18] */
    /* 87515 */ *(f32*)(rsp + 0x24) = xmm0;
    /* 8751b */ xmm0 = ebp;
    /* 8751f */ *(f32*)(rsp + 0x20) = xmm2;
    /* 87525 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 8752a */ r9 = *(u64*)(r12 + 0x2C0);
    /* 87532 */ push(0x5);
    /* 87534 */ xmm0 = ebx;
    /* 87538 */ pop(rdi);
    /* 87539 */ r8d ^= r8d;
    /* 8753c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 87541 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 87547 */ xmm0 = ebp;
    /* 8754b */ rdi = r9;
    /* 8754e */ rdx = (u64)(rsp + 0x10);
    /* 87553 */ rsi = (u64)(rsp + 0x18);
    /* 87558 */ /* asm: ecx, eax */
    /* 87559 */ fn_a7890(a0, a1, a2, a3, a4, a5);

    L_8755e:
    /* 8755e */ rsp += 0x30;
    /* 87562 */ pop(rbx);
    /* 87563 */ pop(rbp);
    /* 87564 */ pop(r12);
    /* 87566 */ return rax;
}
