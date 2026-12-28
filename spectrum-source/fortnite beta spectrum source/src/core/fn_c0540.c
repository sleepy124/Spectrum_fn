// fn_c0540
// address 0xc0540  size 0x5  instructions 57
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0540 */ rsi = (u64)(rsp + 0x70);
    /* c0545 */ xmm0 = 0;
    /* c0548 */ /* cmp ebx, ecx */
    /* c054a */ rdi = *(u64*)(r14 + 0x2C0);
    /* c0551 */ ecx = *(u32*)(rsp + 0x50);
    /* c0555 */ if (/* ne */ flags) ecx = *(u32*)(rsp + 0x4C);
    /* c055a */ r8d ^= r8d;
    /* c055d */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* c0562 */ xmm4 = *(f32*)(rsp + 0x34);
    /* c0568 */ xmm1 = *(f32*)(rsp + 0x40);
    /* c056e */ r15d++;
    /* c0571 */ *(f32*)(rsp + 0x44) = xmm4;
    /* c0577 */ goto L_ext_c03f4;
    /* c057c */ /* cmp *(u64*)(rsp + 0xF0), 0x0 */
    /* c0585 */ if ((*(u64*)(rsp + 0xF0) == 0x0)) goto L_ext_c05e2; /* outside */
    /* c0587 */ *(u64*)(rsp + 0x78) = 0x3F000000;
    /* c0590 */ rdi = (u64)(rsp + 0x70);
    /* c0595 */ ecx ^= ecx;
    /* c0597 */ r8d ^= r8d;
    /* c059a */ xmm0 = *(f32*)(rsp + 0x84);
    /* c05a3 */ /* asm: xmm0, dword ptr [rbp + 0xc54] */
    /* c05ab */ rsi = (u64)(rsp + 0x88);
    /* c05b3 */ xmm1 = *(f32*)(rsp + 0x80);
    /* c05bc */ *(f32*)(rsp + 0x74) = xmm0;
    /* c05c2 */ *(f32*)(rsp + 0x70) = xmm1;
    /* c05c8 */ push(rax);
    /* c05c9 */ push(0x0);
    /* c05cb */ rdx = *(u64*)(rsp + 0x100);
    /* c05d3 */ r9 = (u64)(rsp + 0x88);
    /* c05db */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* c05e0 */ pop(rdx);
    /* c05e1 */ pop(rcx);
    /* c05e2 */ xmm6 = *(f32*)(rsp + 0x24);
    /* c05e8 */ xmm0 = 0;
    /* c05eb */ /* asm: xmm6, xmm0 */
    /* c05ee */ if (/* be */ flags) goto L_ext_c0627; /* outside */
    /* c05f0 */ xmm0 = *(f32*)(rsp + 0x88);
    /* c05f9 */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
    /* c0601 */ esi ^= esi;
    /* c0603 */ edx = *(u32*)(rsp + 0x94);
    /* c060a */ push(0x1);
    /* c060c */ rdx <<= 0x20;
    /* c0610 */ eax = xmm0;
    /* c0614 */ rax |= rdx;
    /* c0617 */ pop(rdx);
    /* c0618 */ rdi = *(u64*)(rsp + 0x28);
    /* c061d */ xmm0 = rax;
    /* c0622 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* c0627 */ rsp += 0xB8;
    /* c062e */ /* asm: ebx, eax */
    /* c062f */ pop(rbx);
    /* c0630 */ pop(rbp);
    /* c0631 */ pop(r12);
    /* c0633 */ pop(r13);
    /* c0635 */ pop(r14);
    /* c0637 */ pop(r15);
    /* c0639 */ return rax;
}
