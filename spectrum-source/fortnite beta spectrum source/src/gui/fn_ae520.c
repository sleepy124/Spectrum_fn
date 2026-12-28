// fn_ae520
// address 0xae520  size 0x5b  instructions 49
// callers: fn_b18d0_tablesetcolumnindex_invalid_column_index, fn_b1990, fn_b2030
// calls:   fn_8aeb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae520(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae520 */ push(r12);
    /* ae522 */ r12 = *(u64*)(rdi + 0x188);
    /* ae529 */ push(rbp);
    /* ae52a */ rbp = rdi;
    /* ae52d */ push(rbx);
    /* ae52e */ rbx = (s32)*(u32*)(rdi + 0x74);
    /* ae532 */ /* asm: rbx, rbx, 0x74 */
    /* ae536 */ rbx += *(u64*)(rdi + 0x18);
    /* ae53a */ /* cmp *(u8*)(r12 + 0x159), 0x0 */
    /* ae543 */ if ((*(u8*)(r12 + 0x159) == 0x0)) goto L_ae54a;
    /* ae545 */ fn_8aeb0(a0, a1, a2, a3, a4, a5);

    L_ae54a:
    /* ae54a */ /* test *(u8*)(rbp + 0x94), 0x1 */
    /* ae551 */ if (((*(u8*)(rbp + 0x94) & 0x1) == 0)) goto L_ae55e;
    /* ae553 */ xmm1 = *(f32*)(rbx + 0x4C);
    /* ae558 */ rax = (u64)(rbx + 0x4C);
    /* ae55c */ goto L_ext_ae57b;

    L_ae55e:
    /* ae55e */ /* cmp *(u8*)(rbp + 0x243), 0x0 */
    /* ae565 */ if ((*(u8*)(rbp + 0x243) == 0x0)) goto L_ae572;
    /* ae567 */ xmm1 = *(f32*)(rbx + 0x48);
    /* ae56c */ rax = (u64)(rbx + 0x48);
    /* ae570 */ goto L_ext_ae57b;

    L_ae572:
    /* ae572 */ xmm1 = *(f32*)(rbx + 0x44);
    /* ae577 */ rax = (u64)(rbx + 0x44);
    /* ae57b */ xmm0 = *(f32*)(r12 + 0x130);
    /* ae585 */ /* asm: xmm1, xmm0 */
    /* ae588 */ if (/* b */ flags) goto L_ext_ae58d; /* outside */
    /* ae58a */ xmm0 = xmm1;
    /* ae58d */ *(f32*)(rax) = xmm0;
    /* ae591 */ /* cmp *(u8*)(rbx + 0x66), 0x0 */
    /* ae595 */ if ((*(u8*)(rbx + 0x66) == 0x0)) goto L_ext_ae5c1; /* outside */
    /* ae597 */ xmm0 = *(f32*)(r12 + 0x134);
    /* ae5a1 */ /* asm: xmm0, dword ptr [rbp + 0x88] */
    /* ae5a9 */ xmm1 = *(f32*)(rbp + 0x80);
    /* ae5b1 */ /* asm: xmm1, xmm0 */
    /* ae5b4 */ if (/* b */ flags) goto L_ext_ae5b9; /* outside */
    /* ae5b6 */ xmm0 = xmm1;
    /* ae5b9 */ *(f32*)(rbp + 0x80) = xmm0;
    /* ae5c1 */ xmm0 = *(f32*)(r12 + 0x1E0);
    /* ae5cb */ xmm1 = *(f32*)(rbp + 0x8C);
    /* ae5d3 */ *(f32*)(rbx + 0x40) = xmm0;
    /* ae5d8 */ xmm0 = *(f32*)(r12 + 0x154);
    /* ae5e2 */ /* asm: xmm1, xmm0 */
    /* ae5e5 */ if (/* b */ flags) goto L_ext_ae5ea; /* outside */
    /* ae5e7 */ xmm0 = xmm1;
    /* ae5ea */ *(f32*)(rbp + 0x8C) = xmm0;
    /* ae5f2 */ pop(rbx);
    /* ae5f3 */ pop(rbp);
    /* ae5f4 */ pop(r12);
    /* ae5f6 */ return rax;
}
