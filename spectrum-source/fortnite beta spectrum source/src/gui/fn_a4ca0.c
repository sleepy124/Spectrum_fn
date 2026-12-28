// fn_a4ca0
// address 0xa4ca0  size 0x6e  instructions 38
// callers: fn_87d70, fn_906b0_forgot_shutdown_platform_backend, fn_a4de0, fn_b1670, fn_b2e30
// calls:   fn_87b90, fn_a4c60, fn_a4c80, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4ca0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4ca0 */ push(r12);
    /* a4ca2 */ r12d ^= r12d;
    /* a4ca5 */ push(rbp);
    /* a4ca6 */ push(rbx);
    /* a4ca7 */ rbx = rdi;

    L_a4caa:
    /* a4caa */ rdi = *(u64*)(rbx + 0x10);
    /* a4cae */ /* cmp *(u32*)(rbx + 0x8), r12d */
    /* a4cb2 */ if (((s32)*(u32*)(rbx + 0x8) <= (s32)r12d)) goto L_a4ceb;
    /* a4cb4 */ rbp = r12;
    /* a4cb7 */ rbp <<= 0x5;
    /* a4cbb */ /* cmp *(u32*)(rbx), r12d */
    /* a4cbe */ if ((*(u32*)(rbx) != r12d)) goto L_a4ccd;
    /* a4cc0 */ push(0x20);
    /* a4cc2 */ rdi += rbp;
    /* a4cc5 */ pop(rdx);
    /* a4cc6 */ esi ^= esi;
    /* a4cc8 */ fn_d5a00(a0, a1, a2, a3, a4, a5);

    L_a4ccd:
    /* a4ccd */ rdi = *(u64*)(rbx + 0x10);
    /* a4cd1 */ r12++;
    /* a4cd4 */ rdi += rbp;
    /* a4cd7 */ fn_a4c60(a0, a1, a2, a3, a4, a5);
    /* a4cdc */ rbp += *(u64*)(rbx + 0x10);
    /* a4ce0 */ rdi = (u64)(rbp + 0x10);
    /* a4ce4 */ fn_a4c80(a0, a1, a2, a3, a4, a5);
    /* a4ce9 */ goto L_a4caa;

    L_a4ceb:
    /* a4ceb */ push(0x1);
    /* a4ced */ pop(rax);
    /* a4cee */ rax <<= 0x20;
    /* a4cf2 */ *(u64*)(rbx) = rax;
    /* a4cf5 */ /* test rdi, rdi */
    /* a4cf8 */ if (((rdi & rdi) == 0)) goto L_a4d09;
    /* a4cfa */ *(u64*)(rbx + 0x8) &= 0x0;
    /* a4cff */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4d04 */ *(u64*)(rbx + 0x10) &= 0x0;

    L_a4d09:
    /* a4d09 */ pop(rbx);
    /* a4d0a */ pop(rbp);
    /* a4d0b */ pop(r12);
    /* a4d0d */ return rax;
}
