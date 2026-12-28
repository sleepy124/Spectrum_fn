// fn_8eff0
// address 0x8eff0  size 0x95  instructions 52
// callers: fn_8f090
// calls:   fn_8e7e0, fn_8ef20, fn_d65a0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8eff0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8eff0 */ push(r14);
    /* 8eff2 */ rcx = rdx;
    /* 8eff5 */ push(r13);
    /* 8eff7 */ r13 = rdi;
    /* 8effa */ edi ^= edi;
    /* 8effc */ push(r12);
    /* 8effe */ r12 = rsi;
    /* 8f001 */ push(rbp);
    /* 8f002 */ push(rbx);
    /* 8f003 */ rsp -= 0x20;
    /* 8f007 */ xmm0 = *(v4f32*)(rdx);
    /* 8f00a */ *(v4f32*)(rsp + 0x8) = xmm0;
    /* 8f00f */ rax = *(u64*)(rdx + 0x10);
    /* 8f013 */ rdx = rsi;
    /* 8f016 */ esi ^= esi;
    /* 8f018 */ *(u64*)(rsp + 0x18) = rax;
    /* 8f01d */ fn_d65a0(a0, a1, a2, a3, a4, a5);
    /* 8f022 */ /* test eax, eax */
    /* 8f024 */ if (((eax & eax) /* le */)) goto L_8f078;
    /* 8f026 */ ebx = *(u32*)(r13);
    /* 8f02a */ /* asm: ebp, eax */
    /* 8f02b */ push(0x1);
    /* 8f02d */ pop(rax);
    /* 8f02e */ esi = *(u32*)(r13 + 0x4);
    /* 8f032 */ /* test ebx, ebx */
    /* 8f034 */ if (((ebx & ebx) == 0)) ebx = eax;
    /* 8f037 */ r14d = (u64)(rbx rbp);
    /* 8f03b */ /* cmp esi, r14d */
    /* 8f03e */ if (((s32)esi > (s32)r14d)) goto L_8f051;
    /* 8f040 */ esi += esi;
    /* 8f042 */ rdi = r13;
    /* 8f045 */ /* cmp esi, r14d */
    /* 8f048 */ if (((s32)esi < (s32)r14d)) esi = r14d;
    /* 8f04c */ fn_8e7e0(a0, a1, a2, a3, a4, a5);

    L_8f051:
    /* 8f051 */ esi = r14d;
    /* 8f054 */ rdi = r13;
    /* 8f057 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* 8f05c */ esi = ebp;
    /* 8f05e */ edi = (u64)(rbx - 0x1);
    /* 8f061 */ rcx = (u64)(rsp + 0x8);
    /* 8f066 */ rdi = (s32)edi;
    /* 8f069 */ rsi++;
    /* 8f06c */ rdi += *(u64*)(r13 + 0x8);
    /* 8f070 */ rdx = r12;
    /* 8f073 */ fn_d65a0(a0, a1, a2, a3, a4, a5);

    L_8f078:
    /* 8f078 */ rsp += 0x20;
    /* 8f07c */ pop(rbx);
    /* 8f07d */ pop(rbp);
    /* 8f07e */ pop(r12);
    /* 8f080 */ pop(r13);
    /* 8f082 */ pop(r14);
    /* 8f084 */ return rax;
}
