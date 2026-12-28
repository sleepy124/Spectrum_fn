// fn_a5550
// address 0xa5550  size 0xf3  instructions 71
// callers: (none)
// calls:   fn_8eba0, fn_a2d40, fn_a5350
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5550(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5550 */ push(r15);
    /* a5552 */ r15 = rdx;
    /* a5555 */ push(r14);
    /* a5557 */ r14 = (u64)(rdi + 0x50);
    /* a555b */ push(r13);
    /* a555d */ r13 = rsi;
    /* a5560 */ push(r12);
    /* a5562 */ r12 = rcx;
    /* a5565 */ push(rbp);
    /* a5566 */ push(rbx);
    /* a5567 */ rsp -= 0x28;
    /* a556b */ rdx = (s32)*(u32*)(rdi + 0x50);
    /* a556f */ rax = *(u64*)(rdi + 0x58);
    /* a5573 */ xmm8 = *(f32*)(rax rdx * 8 - 0x8);
    /* a557a */ xmm1 = *(f32*)(rax rdx * 8 - 0x4);
    /* a5580 */ /* test r8d, r8d */
    /* a5583 */ if (((r8d & r8d) != 0)) goto L_a55c7;
    /* a5585 */ push(rax);
    /* a5586 */ esi ^= esi;
    /* a5588 */ push(rax);
    /* a5589 */ rax = *(u64*)(rdi + 0x38);
    /* a558d */ rdi = r14;
    /* a5590 */ xmm0 = *(f32*)(rax + 0x20);
    /* a5595 */ *(f32*)(rsp) = xmm0;
    /* a559a */ xmm7 = *(f32*)(rcx + 0x4);
    /* a559f */ xmm6 = *(f32*)(rcx);
    /* a55a3 */ xmm0 = xmm8;
    /* a55a7 */ xmm5 = *(f32*)(r15 + 0x4);
    /* a55ad */ xmm4 = *(f32*)(r15);
    /* a55b2 */ xmm3 = *(f32*)(r13 + 0x4);
    /* a55b8 */ xmm2 = *(f32*)(r13);
    /* a55be */ fn_a5350(a0, a1, a2, a3, a4, a5);
    /* a55c3 */ pop(rdx);
    /* a55c4 */ pop(rcx);
    /* a55c5 */ goto L_ext_a5643;

    L_a55c7:
    /* a55c7 */ /* asm: xmm0, r8d */
    /* a55cc */ xmm2 = *(f32*)(g_e9384);
    /* a55d4 */ ebp = r8d;
    /* a55d7 */ /* asm: xmm2, xmm0 */
    /* a55db */ *(f32*)(rsp + 0x4) = xmm2;
    /* a55e1 */ push(0x1);
    /* a55e3 */ pop(rbx);

    L_a55e4:
    /* a55e4 */ /* cmp ebx, ebp */
    /* a55e6 */ if (((s32)ebx > (s32)ebp)) goto L_ext_a5643; /* outside */
    /* a55e8 */ /* asm: xmm0, ebx */
    /* a55ec */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* a55f2 */ rcx = r12;
    /* a55f5 */ rdx = r15;
    /* a55f8 */ rsi = r13;
    /* a55fb */ rdi = (u64)(rsp + 0x10);
    /* a5600 */ *(f32*)(rsp + 0x14) = xmm1;
    /* a5606 */ ebx++;
    /* a5608 */ *(f32*)(rsp + 0x10) = xmm8;
    /* a560f */ *(f32*)(rsp + 0xC) = xmm8;
    /* a5616 */ *(f32*)(rsp + 0x8) = xmm1;
    /* a561c */ fn_a2d40(a0, a1, a2, a3, a4, a5);
    /* a5621 */ rsi = (u64)(rsp + 0x18);
    /* a5626 */ rdi = r14;
    /* a5629 */ *(f64*)(rsp + 0x18) = xmm0;
    /* a562f */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a5634 */ xmm8 = *(f32*)(rsp + 0xC);
    /* a563b */ xmm1 = *(f32*)(rsp + 0x8);
    /* a5641 */ goto L_a55e4;
    /* a5643 */ rsp += 0x28;
    /* a5647 */ pop(rbx);
    /* a5648 */ pop(rbp);
    /* a5649 */ pop(r12);
    /* a564b */ pop(r13);
    /* a564d */ pop(r14);
    /* a564f */ pop(r15);
    /* a5651 */ return rax;
}
