// fn_a4ef0
// address 0xa4ef0  size 0x59  instructions 26
// callers: (none)
// calls:   fn_a4e80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4ef0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4ef0 */ /* cmp *(u8*)(rdx + 0xD), 0x0 */
    /* a4ef4 */ if ((*(u8*)(rdx + 0xD) != 0x0)) goto L_a4f48;
    /* a4ef6 */ push(r12);
    /* a4ef8 */ r12 = rdi;
    /* a4efb */ rdi = rsi;
    /* a4efe */ push(rbp);
    /* a4eff */ rbp = rdx;
    /* a4f02 */ push(rbx);
    /* a4f03 */ rbx = rsi;
    /* a4f06 */ rsp -= 0x10;
    /* a4f0a */ *(f32*)(rsp + 0xC) = xmm1;
    /* a4f10 */ *(f32*)(rsp + 0x8) = xmm0;
    /* a4f16 */ fn_a4e80(a0, a1, a2, a3, a4, a5);
    /* a4f1b */ xmm2 = *(f32*)(rbp + 0x1C);
    /* a4f20 */ *(u64*)(rbx + 0x40) = r12;
    /* a4f24 */ xmm0 = *(f32*)(rsp + 0x8);
    /* a4f2a */ xmm1 = *(f32*)(rsp + 0xC);
    /* a4f30 */ *(f32*)(rbx + 0x14) = xmm2;
    /* a4f35 */ *(f32*)(rbx + 0x64) = xmm0;
    /* a4f3a */ *(f32*)(rbx + 0x68) = xmm1;
    /* a4f3f */ rsp += 0x10;
    /* a4f43 */ pop(rbx);
    /* a4f44 */ pop(rbp);
    /* a4f45 */ pop(r12);
    /* a4f47 */ return rax;

    L_a4f48:
    /* a4f48 */ return rax;
}
