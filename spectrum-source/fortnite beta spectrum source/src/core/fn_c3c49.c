// fn_c3c49
// address 0xc3c49  size 0x2e  instructions 84
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c3c49(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c3c49 */ push(r15);
    /* c3c4b */ push(r14);
    /* c3c4d */ push(r13);
    /* c3c4f */ r13 = rdx;
    /* c3c52 */ push(r12);
    /* c3c54 */ r12d = esi;
    /* c3c57 */ push(rbp);
    /* c3c58 */ rbp = rcx;
    /* c3c5b */ push(rbx);
    /* c3c5c */ rbx = rdi;
    /* c3c5f */ push(r8);
    /* c3c61 */ r14d = *(u32*)(rdi + 0xC);
    /* c3c65 */ /* test rcx, rcx */
    /* c3c68 */ if (((rcx & rcx) == 0)) goto L_c3c6e;
    /* c3c6a */ ebp -= edx;
    /* c3c6c */ goto L_ext_c3c77;

    L_c3c6e:
    /* c3c6e */ rdi = rdx;
    /* c3c71 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c3c76 */ /* asm: ebp, eax */
    /* c3c77 */ esi = *(u32*)(rbx + 0x28);
    /* c3c7a */ eax = (u64)(rsi rbp);
    /* c3c7d */ /* cmp eax, *(u32*)(rbx + 0x2C) */
    /* c3c80 */ if (((s32)eax < (s32)*(u32*)(rbx + 0x2C))) goto L_ext_c3cdd; /* outside */
    /* c3c82 */ /* r14d, 0x16 */
    /* c3c87 */ if (/* ae */ flags) goto L_ext_c3d40; /* outside */
    /* c3c8d */ eax = 0x100;
    /* c3c92 */ /* asm: edx, ebp, 4 */
    /* c3c95 */ r14 = *(u64*)(rbx);
    /* c3c98 */ push(0x20);
    /* c3c9a */ /* cmp ebp, eax */
    /* c3c9c */ if (((s32)ebp >= (s32)eax)) eax = ebp;
    /* c3c9f */ rdi = (u64)(r14 + 0x2380);
    /* c3ca6 */ /* cmp eax, edx */
    /* c3ca8 */ if (((s32)eax > (s32)edx)) eax = edx;
    /* c3cab */ /* cmp edx, 0x1F */
    /* c3cae */ pop(rdx);
    /* c3caf */ if (((s32)edx <= (s32)0x1F)) eax = edx;
    /* c3cb2 */ r15d = (u64)(rax rsi + 0x1);
    /* c3cb7 */ esi = (u64)(rax rsi + 0x2);
    /* c3cbb */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c3cc0 */ rax = *(u64*)(r14 + 0x2388);
    /* c3cc7 */ *(u64*)(r14 + 0x2378) = rax;
    /* c3cce */ *(u64*)(rbx + 0x20) = rax;
    /* c3cd2 */ *(u32*)(r14 + 0x23B0) = r15d;
    /* c3cd9 */ *(u32*)(rbx + 0x2C) = r15d;
    /* c3cdd */ edx = *(u32*)(rbx + 0x28);
    /* c3ce0 */ r14 = (s32)r12d;
    /* c3ce3 */ r15 = (s32)ebp;
    /* c3ce6 */ /* cmp edx, r12d */
    /* c3ce9 */ if ((edx == r12d)) goto L_ext_c3d05; /* outside */
    /* c3ceb */ rdi = *(u64*)(rbx + 0x20);
    /* c3cef */ edx -= r12d;
    /* c3cf2 */ rax = (u64)(r14 r15);
    /* c3cf6 */ rdx = (s32)edx;
    /* c3cf9 */ rsi = (u64)(rdi r14);
    /* c3cfd */ rdi += rax;
    /* c3d00 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* c3d05 */ rdi = *(u64*)(rbx + 0x20);
    /* c3d09 */ rdx = r15;
    /* c3d0c */ rsi = r13;
    /* c3d0f */ rdi += r14;
    /* c3d12 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c3d17 */ eax = *(u32*)(rbx + 0x28);
    /* c3d1a */ rdx = *(u64*)(rbx + 0x20);
    /* c3d1e */ eax += ebp;
    /* c3d20 */ rax = (s64)eax;
    /* c3d22 */ *(u8*)(rdx rax) = 0x0;
    /* c3d26 */ eax = *(u32*)(rbx + 0x34);
    /* c3d29 */ /* cmp eax, r12d */
    /* c3d2c */ if (((s32)eax < (s32)r12d)) goto L_ext_c3d33; /* outside */
    /* c3d2e */ eax += ebp;
    /* c3d30 */ *(u32*)(rbx + 0x34) = eax;
    /* c3d33 */ *(u32*)(rbx + 0x28) += ebp;
    /* c3d36 */ *(u32*)(rbx + 0x3C) = eax;
    /* c3d39 */ *(u32*)(rbx + 0x38) = eax;
    /* c3d3c */ *(u8*)(rbx + 0x30) = 0x1;
    /* c3d40 */ pop(rax);
    /* c3d41 */ pop(rbx);
    /* c3d42 */ pop(rbp);
    /* c3d43 */ pop(r12);
    /* c3d45 */ pop(r13);
    /* c3d47 */ pop(r14);
    /* c3d49 */ pop(r15);
    /* c3d4b */ return rax;
}
