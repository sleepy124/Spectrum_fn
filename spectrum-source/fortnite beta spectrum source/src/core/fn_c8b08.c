// fn_c8b08
// address 0xc8b08  size 0x5f  instructions 27
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c8b08(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c8b08 */ rsp -= 0x18;
    /* c8b0c */ rax = *(u64*)(rsi);
    /* c8b0f */ rsi = (u64)(rsp + 0xF);
    /* c8b14 */ rax &= rdx;
    /* c8b17 */ /* cmp rdx, rax */
    /* c8b1a */ *(u8*)(rsp + 0xF) = ((rdx == rax) ? 1 : 0); /* sete */
    /* c8b1f */ if ((rdx == rax)) goto L_c8b3a;
    /* c8b21 */ /* test rax, rax */
    /* c8b24 */ if (((rax & rax) == 0)) goto L_c8b3a;
    /* c8b26 */ rax = *(u64*)(g_ef650);
    /* c8b2d */ rax = *(u64*)(rax);
    /* c8b30 */ *(u32*)(rax + 0x1D3C) |= 0x1000;

    L_c8b3a:
    /* c8b3a */ fn_c8560(a0, a1, a2, a3, a4, a5);
    /* c8b3f */ /* test al, al */
    /* c8b41 */ if (((al & al) == 0)) goto L_c8b60;
    /* c8b43 */ rcx = *(u64*)(rbp);
    /* c8b47 */ rdx = rbx;
    /* c8b4a */ rdx = ~rdx;
    /* c8b4d */ rdx &= rcx;
    /* c8b50 */ rbx |= rcx;
    /* c8b53 */ /* cmp *(u8*)(rsp + 0xF), 0x0 */
    /* c8b58 */ if ((*(u8*)(rsp + 0xF) == 0x0)) rbx = rdx;
    /* c8b5c */ *(u64*)(rbp) = rbx;

    L_c8b60:
    /* c8b60 */ rsp += 0x18;
    /* c8b64 */ pop(rbx);
    /* c8b65 */ pop(rbp);
    /* c8b66 */ return rax;
}
