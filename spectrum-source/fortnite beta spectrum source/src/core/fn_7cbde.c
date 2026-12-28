// fn_7cbde
// address 0x7cbde  size 0x24  instructions 52
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cbde(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cbde */ push(rbp);
    /* 7cbdf */ rbp = rsp;
    /* 7cbe2 */ push(r15);
    /* 7cbe4 */ push(r14);
    /* 7cbe6 */ push(r13);
    /* 7cbe8 */ push(r12);
    /* 7cbea */ push(rbx);
    /* 7cbeb */ rsp &= -0x20;
    /* 7cbef */ rsp -= 0x1A0;
    /* 7cbf6 */ r12 = *(u64*)(g_e9de72e);
    /* 7cbfd */ *(u64*)(rsp + 0x18) = r8;
    /* 7cc08 */ rbp = rsp;
    /* 7cc0b */ push(r15);
    /* 7cc0d */ push(r14);
    /* 7cc0f */ push(r12);
    /* 7cc11 */ push(rbx);
    /* 7cc12 */ rsp -= 0x60;
    /* 7cc16 */ r12 = *(u64*)(g_e971de5);
    /* 7cc1d */ rbx = rdx;
    /* 7cc20 */ r15 = rsi;
    /* 7cc23 */ r14 = rdi;
    /* 7cc26 */ rax = *(u64*)(r12);
    /* 7cc2a */ *(u64*)(rbp - 0x28) = rax;
    /* 7cc2e */ *(u32*)(rbp - 0x7C) = 0x0;
    /* 7cc35 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7cc3a */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_ext_7ccec; /* outside */
    /* 7cc40 */ rsi = *(u64*)(r15 + 0x18);
    /* 7cc44 */ rdx = (u64)(rbp - 0x7C);
    /* 7cc48 */ rdi = r15;
    /* 7cc4b */ imp_-1794bc5(a0, a1, a2, a3, a4, a5);
    /* 7cc50 */ rax = *(u64*)(r15 + 0x20);
    /* 7cc54 */ rdx = (u64)(rbp - 0x78);
    /* 7cc58 */ rcx = -0x100000000;
    /* 7cc62 */ rdi = r14;
    /* 7cc65 */ esi = 0x1;
    /* 7cc6a */ r8d = 0x3;
    /* 7cc70 */ /* cmp rax, 0x1 */
    /* 7cc74 */ /* asm: rax, -1 */
    /* 7cc78 */ *(u64*)(r15 + 0x20) = rax;
    /* 7cc7c */ eax = *(u32*)(rbp - 0x7C);
    /* 7cc7f */ *(u64*)(rdx) = rax;
    /* 7cc82 */ *(u64*)(rdx + 0x8) = rcx;
    /* 7cc86 */ rcx = (u64)(rbp - 0x60);
    /* 7cc8a */ *(u8*)(rdx + 0x10) = 0x2;
    /* 7cc8e */ *(u8*)(rcx + 0x20) = 0xFF;
    /* 7cc92 */ *(u32*)(rcx + 0x28) = 0xFFFFFFFF;
    /* 7cc99 */ *(u8*)(rcx + 0x2C) = 0x0;
    /* 7cc9d */ rax = *(u64*)(r14);
    /* 7cca0 */ (**(u64*)(rax + 0x418))();
    /* 7cca6 */ /* test al, al */
    /* 7cca8 */ if (((al & al) != 0)) goto L_ext_7ccba; /* outside */
    /* 7ccaa */ /* asm: xmm0, xmm0, xmm0 */
}
