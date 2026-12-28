// fn_cede0
// address 0xcede0  size 0x11c  instructions 85
// callers: (none)
// calls:   fn_84fb0, fn_87310, fn_8b340_calling_popid_too_many_times, fn_8b3b0, fn_8b8a0_calling_popitemwidth_too_many_times, fn_8b9d0, fn_91230, fn_91f60, fn_92020, fn_93d20, fn_95c90, fn_b8a50, fn_ce840
// global g_ef650 (width 8)
// global g_ef660 (width 8)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cede0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cede0 */ push(r15);
    /* cede2 */ push(r14);
    /* cede4 */ push(r13);
    /* cede6 */ r13 = rdi;
    /* cede9 */ push(r12);
    /* cedeb */ r12 = rdx;
    /* cedee */ push(rbp);
    /* cedef */ push(rbx);
    /* cedf0 */ rsp -= 0x28;
    /* cedf4 */ *(u32*)(rsp + 0x4) = esi;
    /* cedf8 */ *(u32*)(rsp + 0x8) = ecx;
    /* cedfc */ *(u64*)(rsp + 0x10) = r8;
    /* cee01 */ *(u64*)(rsp + 0x18) = r9;
    /* cee06 */ *(f32*)(rsp + 0xC) = xmm0;
    /* cee0c */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cee11 */ bl = *(u8*)(rax + 0xD1);
    /* cee17 */ /* test bl, bl */
    /* cee19 */ if (((bl & bl) != 0)) goto L_ceefa;
    /* cee1f */ rax = *(u64*)(g_ef650);
    /* cee26 */ ebp ^= ebp;
    /* cee28 */ r14 = *(u64*)(rax);
    /* cee2b */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* cee30 */ rdi = r13;
    /* cee33 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* cee38 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* cee3d */ edi = *(u32*)(rsp + 0x8);
    /* cee41 */ fn_93d20(a0, a1, a2, a3, a4, a5);
    /* cee46 */ rax = (s32)*(u32*)(rsp + 0x4);
    /* cee4b */ rdx = (u64)&g_efe70;
    /* cee52 */ rax <<= 0x5;
    /* cee56 */ r15 = *(u64*)(rdx rax);

    L_cee5a:
    /* cee5a */ /* cmp *(u32*)(rsp + 0x8), ebp */
    /* cee5e */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)ebp)) goto L_ceebf;
    /* cee60 */ edi = ebp;
    /* cee62 */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* cee67 */ /* test ebp, ebp */
    /* cee69 */ if (((ebp & ebp) == 0)) goto L_cee7c;
    /* cee6b */ xmm1 = *(f32*)(r14 + 0xC68);
    /* cee74 */ xmm0 = 0;
    /* cee77 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);

    L_cee7c:
    /* cee7c */ push(rax);
    /* cee7d */ eax = *(u32*)(rsp + 0x70);
    /* cee81 */ rdx = r12;
    /* cee84 */ rdi = (u64)&g_ef660;
    /* cee8b */ r12 += r15;
    /* cee8e */ ebp++;
    /* cee90 */ push(rax);
    /* cee91 */ r9 = *(u64*)(rsp + 0x70);
    /* cee96 */ r8 = *(u64*)(rsp + 0x28);
    /* cee9b */ rcx = *(u64*)(rsp + 0x20);
    /* ceea0 */ xmm0 = *(f32*)(rsp + 0x1C);
    /* ceea6 */ esi = *(u32*)(rsp + 0x14);
    /* ceeaa */ fn_ce840(a0, a1, a2, a3, a4, a5);
    /* ceeaf */ ebx |= eax;
    /* ceeb1 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ceeb6 */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ceebb */ pop(rdx);
    /* ceebc */ pop(rcx);
    /* ceebd */ goto L_cee5a;

    L_ceebf:
    /* ceebf */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* ceec4 */ esi ^= esi;
    /* ceec6 */ rdi = r13;
    /* ceec9 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* ceece */ /* asm: rbp, rax */
    /* ceed0 */ /* cmp r13, rbp */
    /* ceed3 */ if ((r13 == rbp)) goto L_ceef3;
    /* ceed5 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* ceede */ xmm0 = 0;
    /* ceee1 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* ceee6 */ edx ^= edx;
    /* ceee8 */ rsi = rbp;
    /* ceeeb */ rdi = r13;
    /* ceeee */ fn_b8a50(a0, a1, a2, a3, a4, a5);

    L_ceef3:
    /* ceef3 */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* ceef8 */ goto L_ext_ceefc;

    L_ceefa:
    /* ceefa */ ebx ^= ebx;
    /* ceefc */ rsp += 0x28;
    /* cef00 */ eax = ebx;
    /* cef02 */ pop(rbx);
    /* cef03 */ pop(rbp);
    /* cef04 */ pop(r12);
    /* cef06 */ pop(r13);
    /* cef08 */ pop(r14);
    /* cef0a */ pop(r15);
    /* cef0c */ return rax;
}
