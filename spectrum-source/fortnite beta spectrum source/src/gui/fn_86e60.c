// fn_86e60
// address 0x86e60  size 0x69  instructions 32
// callers: fn_923e0
// calls:   fn_86d50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86e60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86e60 */ push(r12);
    /* 86e62 */ r12 = *(u64*)(rdi + 0x28);
    /* 86e66 */ push(rbp);
    /* 86e67 */ push(rbx);
    /* 86e68 */ rbx = rdi;
    /* 86e6b */ /* test r12, r12 */
    /* 86e6e */ if (((r12 & r12) == 0)) goto L_86ec0;
    /* 86e70 */ esi = *(u32*)(rdi + 0x10);
    /* 86e73 */ rbp = *(u64*)(rdi);
    /* 86e76 */ /* cmp esi, 0x7FFFFFFE */
    /* 86e7c */ if (((u32)esi > (u32)0x7FFFFFFE)) goto L_86e89;
    /* 86e7e */ /* cmp *(u32*)(rdi + 0x8), 0x0 */
    /* 86e82 */ if ((*(u32*)(rdi + 0x8) /* s */ 0x0)) goto L_86e89;
    /* 86e84 */ fn_86d50(a0, a1, a2, a3, a4, a5);

    L_86e89:
    /* 86e89 */ eax = *(u32*)(r12 + 0x18);
    /* 86e8e */ *(u32*)(r12 + 0xC) = eax;
    /* 86e93 */ eax = *(u32*)(rbp + 0x21B0);
    /* 86e99 */ edx = (u64)(rax - 0x1);
    /* 86e9c */ *(u32*)(rbp + 0x21B0) = edx;
    /* 86ea2 */ /* test edx, edx */
    /* 86ea4 */ if (((edx & edx) /* le */)) goto L_86ebb;
    /* 86ea6 */ eax -= 0x2;
    /* 86ea9 */ /* asm: rax, rax, 0x28 */
    /* 86ead */ rax += *(u64*)(rbp + 0x21C0);
    /* 86eb4 */ rdx = *(u64*)(rax);
    /* 86eb7 */ *(u64*)(rdx + 0x28) = rax;

    L_86ebb:
    /* 86ebb */ *(u64*)(rbx + 0x28) &= 0x0;

    L_86ec0:
    /* 86ec0 */ *(u32*)(rbx + 0x10) |= 0xFFFFFFFF;
    /* 86ec4 */ pop(rbx);
    /* 86ec5 */ pop(rbp);
    /* 86ec6 */ pop(r12);
    /* 86ec8 */ return rax;
}
