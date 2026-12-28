// fn_91980
// address 0x91980  size 0xc5  instructions 59
// callers: fn_cf3e0_02x_02x_02x_02x
// calls:   fn_8b380, fn_91920
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91980(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91980 */ push(r14);
    /* 91982 */ push(r13);
    /* 91984 */ push(r12);
    /* 91986 */ push(rbp);
    /* 91987 */ push(rbx);
    /* 91988 */ rbx = *(u64*)(g_143850);
    /* 9198f */ r14b = *(u8*)(rbx + 0x20FC);
    /* 91996 */ /* test r14b, r14b */
    /* 91999 */ if (((r14b & r14b) != 0)) goto L_919a3;

    L_9199b:
    /* 9199b */ ebp = r14d;
    /* 9199e */ goto L_ext_91a5e;

    L_919a3:
    /* 919a3 */ eax = *(u32*)(rbx + 0x1D78);
    /* 919a9 */ /* test al, 0x1 */
    /* 919ab */ if (((al & 0x1) != 0)) goto L_919b4;

    L_919ad:
    /* 919ad */ ebp ^= ebp;
    /* 919af */ goto L_ext_91a5e;

    L_919b4:
    /* 919b4 */ rdx = *(u64*)(rbx + 0x13A0);
    /* 919bb */ /* test rdx, rdx */
    /* 919be */ if (((rdx & rdx) == 0)) goto L_919ad;
    /* 919c0 */ r12 = *(u64*)(rbx + 0x1390);
    /* 919c7 */ rcx = *(u64*)(rdx + 0x3B0);
    /* 919ce */ /* cmp *(u64*)(r12 + 0x3B0), rcx */
    /* 919d6 */ if ((*(u64*)(r12 + 0x3B0) != rcx)) goto L_919ad;
    /* 919d8 */ bpl = *(u8*)(r12 + 0xD1);
    /* 919e0 */ /* test bpl, bpl */
    /* 919e3 */ if (((bpl & bpl) != 0)) goto L_919ad;
    /* 919e5 */ rdx = (u64)(rbx + 0x1D9C);
    /* 919ec */ r13 = (u64)(rbx + 0x1D7C);
    /* 919f3 */ /* test al, 0x2 */
    /* 919f5 */ if (((al & 0x2) != 0)) r13 = rdx;
    /* 919f9 */ edx = *(u32*)(rbx + 0x1D70);
    /* 919ff */ /* test edx, edx */
    /* 91a01 */ if (((edx & edx) != 0)) goto L_91a16;
    /* 91a03 */ rdi = r12;
    /* 91a06 */ rsi = r13;
    /* 91a09 */ fn_91920(a0, a1, a2, a3, a4, a5);
    /* 91a0e */ /* asm: edx, eax */
    /* 91a0f */ edi = edx;
    /* 91a11 */ fn_8b380(a0, a1, a2, a3, a4, a5);

    L_91a16:
    /* 91a16 */ /* cmp *(u32*)(rbx + 0x211C), edx */
    /* 91a1c */ if ((*(u32*)(rbx + 0x211C) == edx)) goto L_ext_91a5e; /* outside */
    /* 91a1e */ xmm0 = *(v4f32*)(r13);
    /* 91a23 */ *(v4f32*)(rbx + 0x2150) = xmm0;
    /* 91a2a */ /* test *(u8*)(rbx + 0x1D79), 0x2 */
    /* 91a31 */ if (((*(u8*)(rbx + 0x1D79) & 0x2) == 0)) goto L_91a3c;
    /* 91a33 */ xmm0 = *(v4f32*)(rbx + 0x1DAC);
    /* 91a3a */ goto L_ext_91a45;

    L_91a3c:
    /* 91a3c */ xmm0 = *(v4f32*)(r12 + 0x258);
    /* 91a45 */ *(u32*)(rbx + 0x2170) = edx;
    /* 91a4b */ *(u8*)(rbx + 0x20FE) = 0x1;
    /* 91a52 */ *(v4f32*)(rbx + 0x2160) = xmm0;
    /* 91a59 */ goto L_9199b;
    /* 91a5e */ pop(rbx);
    /* 91a5f */ eax = ebp;
    /* 91a61 */ pop(rbp);
    /* 91a62 */ pop(r12);
    /* 91a64 */ pop(r13);
    /* 91a66 */ pop(r14);
    /* 91a68 */ return rax;
}
