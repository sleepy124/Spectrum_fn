// fn_c6e60
// address 0xc6e60  size 0x110  instructions 83
// callers: (none)
// calls:   fn_84fb0, fn_87310, fn_8b340_calling_popid_too_many_times, fn_8b3b0, fn_8b8a0_calling_popitemwidth_too_many_times, fn_8b9d0, fn_91230, fn_91f60, fn_92020, fn_93d20, fn_95c90, fn_b8a50, fn_c6b20
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c6e60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c6e60 */ push(r15);
    /* c6e62 */ push(r14);
    /* c6e64 */ push(r13);
    /* c6e66 */ r13 = rdi;
    /* c6e69 */ push(r12);
    /* c6e6b */ r12 = rdx;
    /* c6e6e */ push(rbp);
    /* c6e6f */ push(rbx);
    /* c6e70 */ rsp -= 0x28;
    /* c6e74 */ *(u32*)(rsp + 0x8) = esi;
    /* c6e78 */ *(u32*)(rsp + 0xC) = ecx;
    /* c6e7c */ *(u64*)(rsp + 0x10) = r8;
    /* c6e81 */ *(u64*)(rsp + 0x18) = r9;
    /* c6e86 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c6e8b */ bl = *(u8*)(rax + 0xD1);
    /* c6e91 */ /* test bl, bl */
    /* c6e93 */ if (((bl & bl) != 0)) goto L_c6f6e;
    /* c6e99 */ rax = *(u64*)(g_ef650);
    /* c6ea0 */ ebp ^= ebp;
    /* c6ea2 */ r14 = *(u64*)(rax);
    /* c6ea5 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* c6eaa */ rdi = r13;
    /* c6ead */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* c6eb2 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* c6eb7 */ edi = *(u32*)(rsp + 0xC);
    /* c6ebb */ fn_93d20(a0, a1, a2, a3, a4, a5);
    /* c6ec0 */ rax = (s32)*(u32*)(rsp + 0x8);
    /* c6ec5 */ rdx = (u64)&g_efe70;
    /* c6ecc */ rax <<= 0x5;
    /* c6ed0 */ r15 = *(u64*)(rdx rax);

    L_c6ed4:
    /* c6ed4 */ /* cmp *(u32*)(rsp + 0xC), ebp */
    /* c6ed8 */ if (((s32)*(u32*)(rsp + 0xC) <= (s32)ebp)) goto L_c6f33;
    /* c6eda */ edi = ebp;
    /* c6edc */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* c6ee1 */ /* test ebp, ebp */
    /* c6ee3 */ if (((ebp & ebp) == 0)) goto L_c6ef6;
    /* c6ee5 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* c6eee */ xmm0 = 0;
    /* c6ef1 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);

    L_c6ef6:
    /* c6ef6 */ push(rax);
    /* c6ef7 */ eax = *(u32*)(rsp + 0x70);
    /* c6efb */ rdx = r12;
    /* c6efe */ rdi = (u64)&g_ef660;
    /* c6f05 */ r12 += r15;
    /* c6f08 */ ebp++;
    /* c6f0a */ push(rax);
    /* c6f0b */ r9 = *(u64*)(rsp + 0x70);
    /* c6f10 */ r8 = *(u64*)(rsp + 0x28);
    /* c6f15 */ rcx = *(u64*)(rsp + 0x20);
    /* c6f1a */ esi = *(u32*)(rsp + 0x18);
    /* c6f1e */ fn_c6b20(a0, a1, a2, a3, a4, a5);
    /* c6f23 */ ebx |= eax;
    /* c6f25 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c6f2a */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c6f2f */ pop(rdx);
    /* c6f30 */ pop(rcx);
    /* c6f31 */ goto L_c6ed4;

    L_c6f33:
    /* c6f33 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c6f38 */ esi ^= esi;
    /* c6f3a */ rdi = r13;
    /* c6f3d */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* c6f42 */ /* asm: rbp, rax */
    /* c6f44 */ /* cmp r13, rbp */
    /* c6f47 */ if ((r13 == rbp)) goto L_c6f67;
    /* c6f49 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* c6f52 */ xmm0 = 0;
    /* c6f55 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* c6f5a */ edx ^= edx;
    /* c6f5c */ rsi = rbp;
    /* c6f5f */ rdi = r13;
    /* c6f62 */ fn_b8a50(a0, a1, a2, a3, a4, a5);

    L_c6f67:
    /* c6f67 */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* c6f6c */ goto L_ext_c6f70;

    L_c6f6e:
    /* c6f6e */ ebx ^= ebx;
    /* c6f70 */ rsp += 0x28;
    /* c6f74 */ eax = ebx;
    /* c6f76 */ pop(rbx);
    /* c6f77 */ pop(rbp);
    /* c6f78 */ pop(r12);
    /* c6f7a */ pop(r13);
    /* c6f7c */ pop(r14);
    /* c6f7e */ pop(r15);
    /* c6f80 */ return rax;
}
