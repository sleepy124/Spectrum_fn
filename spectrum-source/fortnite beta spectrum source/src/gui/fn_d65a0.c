// fn_d65a0
// address 0xd65a0  size 0x2f  instructions 21
// callers: fn_86220_null, fn_8eff0, fn_d65d0
// calls:   fn_d5b50_0_123456789_hljztli
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d65a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d65a0 */ push(rbp);
    /* d65a1 */ rbp = rdi;
    /* d65a4 */ push(rbx);
    /* d65a5 */ rbx = rsi;
    /* d65a8 */ push(r8);
    /* d65aa */ fn_d5b50_0_123456789_hljztli(a0, a1, a2, a3, a4, a5);
    /* d65af */ /* test rbp, rbp */
    /* d65b2 */ cl = (((rbp & rbp) != 0) ? 1 : 0); /* setne */
    /* d65b5 */ /* test rbx, rbx */
    /* d65b8 */ dl = (((rbx & rbx) != 0) ? 1 : 0); /* setne */
    /* d65bb */ /* test cl, dl */
    /* d65bd */ if (((cl & dl) == 0)) goto L_d65cb;
    /* d65bf */ /* cmp ebx, eax */
    /* d65c1 */ dl = (((s32)ebx <= (s32)eax) ? 1 : 0); /* setle */
    /* d65c4 */ ebx--;
    /* d65c6 */ /* test dl, dl */
    /* d65c8 */ if (((dl & dl) != 0)) eax = ebx;

    L_d65cb:
    /* d65cb */ pop(rdx);
    /* d65cc */ pop(rbx);
    /* d65cd */ pop(rbp);
    /* d65ce */ return rax;
}
