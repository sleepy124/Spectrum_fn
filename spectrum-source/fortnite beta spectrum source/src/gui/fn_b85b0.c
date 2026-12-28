// fn_b85b0
// address 0xb85b0  size 0xd5  instructions 91
// callers: fn_c30d0
// calls:   fn_b66a0, fn_b6db0, fn_b8540
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b85b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b85b0 */ push(r15);
    /* b85b2 */ push(r14);
    /* b85b4 */ r14d = edx;
    /* b85b7 */ push(r13);
    /* b85b9 */ push(r12);
    /* b85bb */ r12 = rsi;
    /* b85be */ push(rbp);
    /* b85bf */ push(rbx);
    /* b85c0 */ rbx = rdi;
    /* b85c3 */ rsp -= 0x38;
    /* b85c7 */ r13d = *(u32*)(rsi + 0x18);
    /* b85cb */ /* cmp edx, r13d */
    /* b85ce */ if ((edx != r13d)) goto L_b860f;
    /* b85d0 */ /* test ecx, ecx */
    /* b85d2 */ if (((ecx & ecx) == 0)) goto L_b860f;
    /* b85d4 */ edx ^= edx;
    /* b85d6 */ rdi = (u64)(rsp + 0x18);
    /* b85db */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* b85e0 */ xmm0 = *(f32*)(rsp + 0x28);
    /* b85e6 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* b85ec */ *(u32*)(rbx + 0x4) = 0x0;
    /* b85f3 */ *(u32*)(rbx + 0x10) = r13d;
    /* b85f7 */ *(u32*)(rbx + 0xC) &= 0x0;
    /* b85fb */ *(f32*)(rbx + 0x8) = xmm0;
    /* b8600 */ xmm0 = *(f32*)(rsp + 0x1C);
    /* b8606 */ *(f32*)(rbx) = xmm0;
    /* b860a */ goto L_ext_b86cf;

    L_b860f:
    /* b860f */ *(u32*)(rbx + 0x4) = 0x0;
    /* b8616 */ /* test r13d, r13d */
    /* b8619 */ *(u8*)(rsp + 0xF) = (((r13d & r13d) /* g */) ? 1 : 0); /* setg */
    /* b861e */ ebp ^= ebp;
    /* b8620 */ r15d ^= r15d;

    L_b8623:
    /* b8623 */ edx = ebp;
    /* b8625 */ rsi = r12;
    /* b8628 */ rdi = (u64)(rsp + 0x18);
    /* b862d */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* b8632 */ edx = *(u32*)(rsp + 0x2C);
    /* b8636 */ eax = ebp;
    /* b8638 */ xmm2 = *(f32*)(rsp + 0x24);
    /* b863e */ xmm0 = *(f32*)(rsp + 0x28);
    /* b8644 */ ebp += edx;
    /* b8646 */ /* cmp ebp, r14d */
    /* b8649 */ if (((s32)ebp > (s32)r14d)) goto L_b8666;
    /* b864b */ /* cmp ebp, r13d */
    /* b864e */ if ((ebp != r13d)) goto L_b866b;
    /* b8650 */ /* cmp *(u8*)(rsp + 0xF), 0x0 */
    /* b8655 */ if ((*(u8*)(rsp + 0xF) == 0x0)) goto L_b866b;
    /* b8657 */ rsi = *(u64*)(r12 + 0x20);
    /* b865c */ ecx = (u64)(r13 - 0x1);
    /* b8660 */ /* cmp *(u8*)(rsi rcx), 0xA */
    /* b8664 */ if ((*(u8*)(rsi rcx) == 0xA)) goto L_b866b;

    L_b8666:
    /* b8666 */ /* asm: ebp, eax */
    /* b8667 */ /* asm: r15d, eax */
    /* b8669 */ goto L_ext_b8685;

    L_b866b:
    /* b866b */ xmm1 = *(f32*)(rbx + 0x4);
    /* b8670 */ /* asm: xmm1, dword ptr [rsp + 0x20] */
    /* b8676 */ r15d = eax;
    /* b8679 */ *(f32*)(rbx + 0x4) = xmm1;
    /* b867e */ /* cmp ebp, r13d */
    /* b8681 */ if ((ebp != r13d)) goto L_b8623;
    /* b8683 */ edx ^= edx;
    /* b8685 */ /* asm: xmm0, xmm2 */
    /* b8689 */ *(u32*)(rbx + 0xC) = ebp;
    /* b868c */ *(u32*)(rbx + 0x14) = eax;
    /* b868f */ *(u32*)(rbx + 0x10) = edx;
    /* b8692 */ edx ^= edx;
    /* b8694 */ *(f32*)(rbx + 0x8) = xmm0;
    /* b8699 */ xmm0 = *(f32*)(rsp + 0x18);
    /* b869f */ *(f32*)(rbx) = xmm0;
    /* b86a3 */ r13d = (u64)(rbp rdx);
    /* b86a8 */ /* cmp r13d, r14d */
    /* b86ab */ if (((s32)r13d >= (s32)r14d)) goto L_ext_b86cf; /* outside */
    /* b86ad */ esi = ebp;
    /* b86af */ rdi = r12;
    /* b86b2 */ fn_b8540(a0, a1, a2, a3, a4, a5);
    /* b86b7 */ /* asm: xmm0, dword ptr [rbx] */
    /* b86bb */ esi = r13d;
    /* b86be */ rdi = r12;
    /* b86c1 */ *(f32*)(rbx) = xmm0;
    /* b86c5 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* b86ca */ eax -= ebp;
    /* b86cc */ /* asm: edx, eax */
    /* b86cd */ goto L_ext_b86a3;
    /* b86cf */ rsp += 0x38;
    /* b86d3 */ pop(rbx);
    /* b86d4 */ pop(rbp);
    /* b86d5 */ pop(r12);
    /* b86d7 */ pop(r13);
    /* b86d9 */ pop(r14);
    /* b86db */ pop(r15);
    /* b86dd */ return rax;
}
