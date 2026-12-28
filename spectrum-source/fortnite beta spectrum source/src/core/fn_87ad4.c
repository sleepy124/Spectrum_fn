// fn_87ad4
// address 0x87ad4  size 0xbb  instructions 46
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87ad4(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87ad4 */ rsp -= 0x18;
    /* 87ad8 */ rbx = *(u64*)(rdi r14 * 8);
    /* 87adc */ r12 = *(u64*)(g_143850);
    /* 87ae3 */ /* test rbx, rbx */
    /* 87ae6 */ if (((rbx & rbx) != 0)) goto L_87b13;
    /* 87ae8 */ edi = 0xD8;
    /* 87aed */ r15 = rdx;
    /* 87af0 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 87af5 */ rsi = (u64)(r12 + 0x10B8);
    /* 87afd */ /* asm: rbx, rax */
    /* 87aff */ rdi = rbx;
    /* 87b02 */ fn_a2930(a0, a1, a2, a3, a4, a5);
    /* 87b07 */ *(u64*)(rbx + 0xD0) = r15;
    /* 87b0e */ *(u64*)(rbp r14 * 8) = rbx;

    L_87b13:
    /* 87b13 */ eax = *(u32*)(r12 + 0x12D8);
    /* 87b1b */ r14 = (u64)(r13 + 0xC);
    /* 87b1f */ /* cmp *(u32*)(rbp r13 * 4 + 0x38), eax */
    /* 87b24 */ if ((*(u32*)(rbp r13 * 4 + 0x38) == eax)) goto L_87b7e;
    /* 87b26 */ rdi = rbx;
    /* 87b29 */ fn_ad460(a0, a1, a2, a3, a4, a5);
    /* 87b2e */ rax = *(u64*)(r12 + 0x38);
    /* 87b33 */ rdi = rbx;
    /* 87b36 */ rsi = *(u64*)(rax + 0x8);
    /* 87b3a */ fn_ad570(a0, a1, a2, a3, a4, a5);
    /* 87b3f */ xmm0 = *(f32*)(rbp + 0x8);
    /* 87b44 */ rsi = (u64)(rbp + 0x8);
    /* 87b48 */ ecx ^= ecx;
    /* 87b4a */ xmm3 = *(f32*)(rbp + 0x14);
    /* 87b4f */ xmm2 = *(f32*)(rbp + 0x10);
    /* 87b54 */ rdi = rbx;
    /* 87b57 */ xmm1 = *(f32*)(rbp + 0xC);
    /* 87b5c */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 87b61 */ rdx = (u64)(rsp + 0x8);
    /* 87b66 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 87b6c */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* 87b71 */ eax = *(u32*)(r12 + 0x12D8);
    /* 87b79 */ *(u32*)(rbp r14 * 4 + 0x8) = eax;

    L_87b7e:
    /* 87b7e */ rsp += 0x18;
    /* 87b82 */ /* asm: rbx, rax */
    /* 87b84 */ pop(rbx);
    /* 87b85 */ pop(rbp);
    /* 87b86 */ pop(r12);
    /* 87b88 */ pop(r13);
    /* 87b8a */ pop(r14);
    /* 87b8c */ pop(r15);
    /* 87b8e */ return rax;
}
