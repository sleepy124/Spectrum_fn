// fn_a9f18
// address 0xa9f18  size 0xc9  instructions 61
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9f18(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9f18 */ rsp -= 0x18;
    /* a9f1c */ *(u64*)(rdi + 0x8) &= 0x0;

    L_a9f21:
    /* a9f21 */ /* cmp *(u32*)(r12 + 0x4), r13d */
    /* a9f26 */ if (((s32)*(u32*)(r12 + 0x4) <= (s32)r13d)) goto L_a9fb7;
    /* a9f2c */ rax = *(u64*)(r12 + 0x18);
    /* a9f31 */ rbx = *(u64*)(rax r13 * 8);
    /* a9f35 */ esi = *(u32*)(rbx + 0x10);
    /* a9f38 */ /* test esi, esi */
    /* a9f3a */ if (((esi & esi) == 0)) goto L_a9faf;
    /* a9f3c */ rdi = rsp;
    /* a9f3f */ *(u64*)(rsp + 0x8) = rbp;
    /* a9f44 */ *(u32*)(rsp) = r15d;
    /* a9f48 */ *(u32*)(rsp + 0x4) = r14d;
    /* a9f4d */ fn_a4be0(a0, a1, a2, a3, a4, a5);
    /* a9f52 */ rcx = *(u64*)(rsp + 0x8);
    /* a9f57 */ rdi = *(u64*)(rsp);
    /* a9f5b */ edx ^= edx;
    /* a9f5d */ rbp = *(u64*)(rbx + 0x28);

    L_a9f61:
    /* a9f61 */ /* cmp *(u32*)(rbx + 0x10), edx */
    /* a9f64 */ if (((s32)*(u32*)(rbx + 0x10) <= (s32)edx)) goto L_a9f8c;
    /* a9f66 */ rax = *(u64*)(rbx + 0x18);
    /* a9f6a */ /* asm: rsi, rdx, 0x14 */
    /* a9f6e */ eax = (u16)*(u16*)(rax rdx * 2);
    /* a9f72 */ rdx++;
    /* a9f75 */ /* asm: rax, rax, 0x14 */
    /* a9f79 */ rax += rbp;
    /* a9f7c */ xmm0 = *(v4f32*)(rax);
    /* a9f7f */ *(v4f32*)(rcx rsi) = xmm0;
    /* a9f83 */ eax = *(u32*)(rax + 0x10);
    /* a9f86 */ *(u32*)(rcx rsi + 0x10) = eax;
    /* a9f8a */ goto L_a9f61;

    L_a9f8c:
    /* a9f8c */ r15d = *(u32*)(rbx + 0x20);
    /* a9f90 */ r14d = *(u32*)(rbx + 0x24);
    /* a9f94 */ *(u64*)(rbx + 0x28) = rcx;
    /* a9f98 */ esi ^= esi;
    /* a9f9a */ *(u64*)(rbx + 0x20) = rdi;
    /* a9f9e */ rdi = (u64)(rbx + 0x10);
    /* a9fa2 */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* a9fa7 */ eax = *(u32*)(rbx + 0x20);
    /* a9faa */ *(u32*)(r12 + 0xC) += eax;

    L_a9faf:
    /* a9faf */ r13++;
    /* a9fb2 */ goto L_a9f21;

    L_a9fb7:
    /* a9fb7 */ /* test rbp, rbp */
    /* a9fba */ if (((rbp & rbp) == 0)) goto L_a9fd2;
    /* a9fbc */ rsp += 0x18;
    /* a9fc0 */ rdi = rbp;
    /* a9fc3 */ pop(rbx);
    /* a9fc4 */ pop(rbp);
    /* a9fc5 */ pop(r12);
    /* a9fc7 */ pop(r13);
    /* a9fc9 */ pop(r14);
    /* a9fcb */ pop(r15);
    /* a9fcd */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_a9fd2:
    /* a9fd2 */ rsp += 0x18;
    /* a9fd6 */ pop(rbx);
    /* a9fd7 */ pop(rbp);
    /* a9fd8 */ pop(r12);
    /* a9fda */ pop(r13);
    /* a9fdc */ pop(r14);
    /* a9fde */ pop(r15);
    /* a9fe0 */ return rax;
}
