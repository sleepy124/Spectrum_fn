// fn_a7bea
// address 0xa7bea  size 0x73  instructions 38
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7bea(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7bea */ rsp -= 0x18;
    /* a7bee */ r14d = *(u32*)(rsp + 0x50);
    /* a7bf3 */ /* cmp r9d, 0xFFFFFF */
    /* a7bfa */ if (((u32)r9d <= (u32)0xFFFFFF)) goto L_a7c4e;
    /* a7bfc */ r15 = r8;
    /* a7bff */ r13 = rcx;
    /* a7c02 */ r12 = rdx;
    /* a7c05 */ rbx = rdi;
    /* a7c08 */ rdi = (u64)(rdi + 0x50);
    /* a7c0c */ *(f32*)(rsp + 0xC) = xmm0;
    /* a7c12 */ ebp = r9d;
    /* a7c15 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7c1a */ rdx = r13;
    /* a7c1d */ rsi = r12;
    /* a7c20 */ rdi = rbx;
    /* a7c23 */ r8d = r14d;
    /* a7c26 */ rcx = r15;
    /* a7c29 */ fn_a5550(a0, a1, a2, a3, a4, a5);
    /* a7c2e */ xmm0 = *(f32*)(rsp + 0xC);
    /* a7c34 */ esi = ebp;
    /* a7c36 */ rdi = rbx;
    /* a7c39 */ rsp += 0x18;
    /* a7c3d */ edx ^= edx;
    /* a7c3f */ pop(rbx);
    /* a7c40 */ pop(rbp);
    /* a7c41 */ pop(r12);
    /* a7c43 */ pop(r13);
    /* a7c45 */ pop(r14);
    /* a7c47 */ pop(r15);
    /* a7c49 */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a7c4e:
    /* a7c4e */ rsp += 0x18;
    /* a7c52 */ pop(rbx);
    /* a7c53 */ pop(rbp);
    /* a7c54 */ pop(r12);
    /* a7c56 */ pop(r13);
    /* a7c58 */ pop(r14);
    /* a7c5a */ pop(r15);
    /* a7c5c */ return rax;
}
