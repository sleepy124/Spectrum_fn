// fn_a61c0
// address 0xa61c0  size 0x22  instructions 30
// callers: (none)
// calls:   fn_a6170
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a61c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a61c0 */ push(rbx);
    /* a61c1 */ rbx = rdi;
    /* a61c4 */ /* cmp *(u32*)(rdi + 0x29C), 0x0 */
    /* a61cb */ if ((*(u32*)(rdi + 0x29C) /* ns */ 0x0)) goto L_ext_a61f0; /* outside */
    /* a61cd */ /* test *(u8*)(rdi), 0x2 */
    /* a61d0 */ if (((*(u8*)(rdi) & 0x2) != 0)) goto L_a61dc;
    /* a61d2 */ push(0x1B);
    /* a61d4 */ esi = 0xF5;
    /* a61d9 */ pop(rdx);
    /* a61da */ goto L_ext_a61e2;

    L_a61dc:
    /* a61dc */ push(0x2);
    /* a61de */ pop(rdx);
    /* a61df */ push(0x2);
    /* a61e1 */ pop(rsi);
    /* a61e2 */ rdi = rbx;
    /* a61e5 */ fn_a6170(a0, a1, a2, a3, a4, a5);
    /* a61ea */ *(u32*)(rbx + 0x29C) = eax;
    /* a61f0 */ /* cmp *(u32*)(rbx + 0x2A0), 0x0 */
    /* a61f7 */ if ((*(u32*)(rbx + 0x2A0) /* ns */ 0x0)) goto L_ext_a6212; /* outside */
    /* a61f9 */ /* test *(u8*)(rbx), 0x4 */
    /* a61fc */ if (((*(u8*)(rbx) & 0x4) != 0)) goto L_ext_a6212; /* outside */
    /* a61fe */ push(0x21);
    /* a6200 */ pop(rdx);
    /* a6201 */ rdi = rbx;
    /* a6204 */ push(0x22);
    /* a6206 */ pop(rsi);
    /* a6207 */ fn_a6170(a0, a1, a2, a3, a4, a5);
    /* a620c */ *(u32*)(rbx + 0x2A0) = eax;
    /* a6212 */ pop(rbx);
    /* a6213 */ return rax;
}
