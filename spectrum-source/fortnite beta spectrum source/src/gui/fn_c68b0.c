// fn_c68b0
// address 0xc68b0  size 0xb2  instructions 50
// callers: fn_c6970
// calls:   fn_878f0, fn_b89c0, fn_c3dc0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c68b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c68b0 */ push(r15);
    /* c68b2 */ r15d = r9d;
    /* c68b5 */ push(r14);
    /* c68b7 */ r14d = r8d;
    /* c68ba */ push(r13);
    /* c68bc */ r13 = rcx;
    /* c68bf */ push(r12);
    /* c68c1 */ push(rbp);
    /* c68c2 */ push(rbx);
    /* c68c3 */ ebx = esi;
    /* c68c5 */ rsp -= 0x28;
    /* c68c9 */ rax = *(u64*)(g_ef650);
    /* c68d0 */ *(u64*)(rsp) = rdx;
    /* c68d4 */ r12 = *(u64*)(rax);
    /* c68d7 */ ebp = *(u32*)(r12 + 0x2460);
    /* c68df */ /* cmp ebp, esi */
    /* c68e1 */ if ((ebp == esi)) goto L_c68f2;
    /* c68e3 */ *(u64*)(rsp + 0x8) = rdi;
    /* c68e8 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* c68ed */ rdi = *(u64*)(rsp + 0x8);

    L_c68f2:
    /* c68f2 */ rdx = *(u64*)(rdi);
    /* c68f5 */ rax = *(u64*)(r12 + 0x1390);
    /* c68fd */ *(u64*)(rax + 0x118) = rdx;
    /* c6904 */ *(u32*)(r12 + 0x1D74) |= 0x20;
    /* c690d */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* c6912 */ r9d = r15d;
    /* c6915 */ ecx = r14d;
    /* c6918 */ rdx = r13;
    /* c691b */ *(f64*)(rsp + 0x18) = xmm0;
    /* c6921 */ r9d |= 0x8000000;
    /* c6928 */ esi ^= esi;
    /* c692a */ push(0x0);
    /* c692c */ push(0x0);
    /* c692e */ rdi = *(u64*)(rsp + 0x10);
    /* c6933 */ r8 = (u64)(rsp + 0x28);
    /* c6938 */ fn_c3dc0(a0, a1, a2, a3, a4, a5);
    /* c693d */ pop(rdx);
    /* c693e */ pop(rcx);
    /* c693f */ /* cmp ebp, ebx */
    /* c6941 */ if ((ebp == ebx)) goto L_c6953;
    /* c6943 */ edx = *(u32*)(r12 + 0x1404);
    /* c694b */ *(u32*)(r12 + 0x2460) = edx;

    L_c6953:
    /* c6953 */ rsp += 0x28;
    /* c6957 */ pop(rbx);
    /* c6958 */ pop(rbp);
    /* c6959 */ pop(r12);
    /* c695b */ pop(r13);
    /* c695d */ pop(r14);
    /* c695f */ pop(r15);
    /* c6961 */ return rax;
}
