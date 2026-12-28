// fn_a79d0
// address 0xa79d0  size 0x68  instructions 34
// callers: fn_cffe0, fn_df920_advanced_tabs
// calls:   fn_8eba0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a79d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a79d0 */ /* cmp r8d, 0xFFFFFF */
    /* a79d7 */ if (((u32)r8d <= (u32)0xFFFFFF)) goto L_a7a37;
    /* a79d9 */ push(r14);
    /* a79db */ push(r13);
    /* a79dd */ r13 = rdx;
    /* a79e0 */ push(r12);
    /* a79e2 */ r12 = rcx;
    /* a79e5 */ push(rbp);
    /* a79e6 */ ebp = r8d;
    /* a79e9 */ push(rbx);
    /* a79ea */ rbx = rdi;
    /* a79ed */ rdi = (u64)(rdi + 0x50);
    /* a79f1 */ rsp -= 0x10;
    /* a79f5 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a79fb */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7a00 */ rsi = r13;
    /* a7a03 */ rdi = (u64)(rbx + 0x50);
    /* a7a07 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7a0c */ rsi = r12;
    /* a7a0f */ rdi = (u64)(rbx + 0x50);
    /* a7a13 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7a18 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a7a1e */ push(0x1);
    /* a7a20 */ esi = ebp;
    /* a7a22 */ pop(rdx);
    /* a7a23 */ rdi = rbx;
    /* a7a26 */ rsp += 0x10;
    /* a7a2a */ pop(rbx);
    /* a7a2b */ pop(rbp);
    /* a7a2c */ pop(r12);
    /* a7a2e */ pop(r13);
    /* a7a30 */ pop(r14);
    /* a7a32 */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a7a37:
    /* a7a37 */ return rax;
}
