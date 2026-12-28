// fn_d3b40
// address 0xd3b40  size 0x110  instructions 83
// callers: (none)
// calls:   fn_84fb0, fn_87310, fn_8b340_calling_popid_too_many_times, fn_8b3b0, fn_8b8a0_calling_popitemwidth_too_many_times, fn_8b9d0, fn_91230, fn_91f60, fn_92020, fn_93d20, fn_95c90, fn_b8a50, fn_d36c0
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3b40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3b40 */ push(r15);
    /* d3b42 */ push(r14);
    /* d3b44 */ push(r13);
    /* d3b46 */ r13 = rdi;
    /* d3b49 */ push(r12);
    /* d3b4b */ r12 = rdx;
    /* d3b4e */ push(rbp);
    /* d3b4f */ push(rbx);
    /* d3b50 */ rsp -= 0x28;
    /* d3b54 */ *(u32*)(rsp + 0x8) = esi;
    /* d3b58 */ *(u32*)(rsp + 0xC) = ecx;
    /* d3b5c */ *(u64*)(rsp + 0x10) = r8;
    /* d3b61 */ *(u64*)(rsp + 0x18) = r9;
    /* d3b66 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* d3b6b */ bl = *(u8*)(rax + 0xD1);
    /* d3b71 */ /* test bl, bl */
    /* d3b73 */ if (((bl & bl) != 0)) goto L_d3c4e;
    /* d3b79 */ rax = *(u64*)(g_ef650);
    /* d3b80 */ ebp ^= ebp;
    /* d3b82 */ r14 = *(u64*)(rax);
    /* d3b85 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* d3b8a */ rdi = r13;
    /* d3b8d */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* d3b92 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* d3b97 */ edi = *(u32*)(rsp + 0xC);
    /* d3b9b */ fn_93d20(a0, a1, a2, a3, a4, a5);
    /* d3ba0 */ rax = (s32)*(u32*)(rsp + 0x8);
    /* d3ba5 */ rdx = (u64)&g_efe70;
    /* d3bac */ rax <<= 0x5;
    /* d3bb0 */ r15 = *(u64*)(rdx rax);

    L_d3bb4:
    /* d3bb4 */ /* cmp *(u32*)(rsp + 0xC), ebp */
    /* d3bb8 */ if (((s32)*(u32*)(rsp + 0xC) <= (s32)ebp)) goto L_d3c13;
    /* d3bba */ edi = ebp;
    /* d3bbc */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* d3bc1 */ /* test ebp, ebp */
    /* d3bc3 */ if (((ebp & ebp) == 0)) goto L_d3bd6;
    /* d3bc5 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* d3bce */ xmm0 = 0;
    /* d3bd1 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);

    L_d3bd6:
    /* d3bd6 */ push(rax);
    /* d3bd7 */ eax = *(u32*)(rsp + 0x70);
    /* d3bdb */ rdx = r12;
    /* d3bde */ rdi = (u64)&g_ef660;
    /* d3be5 */ r12 += r15;
    /* d3be8 */ ebp++;
    /* d3bea */ push(rax);
    /* d3beb */ r9 = *(u64*)(rsp + 0x70);
    /* d3bf0 */ r8 = *(u64*)(rsp + 0x28);
    /* d3bf5 */ rcx = *(u64*)(rsp + 0x20);
    /* d3bfa */ esi = *(u32*)(rsp + 0x18);
    /* d3bfe */ fn_d36c0(a0, a1, a2, a3, a4, a5);
    /* d3c03 */ ebx |= eax;
    /* d3c05 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d3c0a */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d3c0f */ pop(rdx);
    /* d3c10 */ pop(rcx);
    /* d3c11 */ goto L_d3bb4;

    L_d3c13:
    /* d3c13 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d3c18 */ esi ^= esi;
    /* d3c1a */ rdi = r13;
    /* d3c1d */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* d3c22 */ /* asm: rbp, rax */
    /* d3c24 */ /* cmp r13, rbp */
    /* d3c27 */ if ((r13 == rbp)) goto L_d3c47;
    /* d3c29 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* d3c32 */ xmm0 = 0;
    /* d3c35 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* d3c3a */ edx ^= edx;
    /* d3c3c */ rsi = rbp;
    /* d3c3f */ rdi = r13;
    /* d3c42 */ fn_b8a50(a0, a1, a2, a3, a4, a5);

    L_d3c47:
    /* d3c47 */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* d3c4c */ goto L_ext_d3c50;

    L_d3c4e:
    /* d3c4e */ ebx ^= ebx;
    /* d3c50 */ rsp += 0x28;
    /* d3c54 */ eax = ebx;
    /* d3c56 */ pop(rbx);
    /* d3c57 */ pop(rbp);
    /* d3c58 */ pop(r12);
    /* d3c5a */ pop(r13);
    /* d3c5c */ pop(r14);
    /* d3c5e */ pop(r15);
    /* d3c60 */ return rax;
}
