// fn_c0860
// address 0xc0860  size 0x55  instructions 32
// callers: fn_965b0_collapse
// calls:   fn_c07f0, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0860(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0860 */ push(r12);
    /* c0862 */ r12d = xmm0;
    /* c0867 */ push(rbp);
    /* c0868 */ rbp = (u64)(rdi + 0x12);
    /* c086c */ push(rbx);
    /* c086d */ rbx = rdi;
    /* c0870 */ /* test sil, sil */
    /* c0873 */ if (((sil & sil) == 0)) goto L_c0882;
    /* c0875 */ push(0x8);
    /* c0877 */ esi ^= esi;
    /* c0879 */ pop(rdx);
    /* c087a */ rdi = rbp;
    /* c087d */ fn_d5a00(a0, a1, a2, a3, a4, a5);

    L_c0882:
    /* c0882 */ xmm1 = r12d;
    /* c0887 */ rdi = rbx;
    /* c088a */ /* asm: eax, xmm1 */
    /* c088e */ *(u16*)(rbx + 0x8) = ax;
    /* c0892 */ push(0x1);
    /* c0894 */ pop(rsi);
    /* c0895 */ fn_c07f0(a0, a1, a2, a3, a4, a5);
    /* c089a */ push(0x8);
    /* c089c */ rdi = rbp;
    /* c089f */ pop(rdx);
    /* c08a0 */ esi ^= esi;
    /* c08a2 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* c08a7 */ eax = *(u32*)(rbx + 0x4);
    /* c08aa */ *(u32*)(rbx + 0x4) &= 0x0;
    /* c08ae */ *(u32*)(rbx) = eax;
    /* c08b0 */ pop(rbx);
    /* c08b1 */ pop(rbp);
    /* c08b2 */ pop(r12);
    /* c08b4 */ return rax;
}
