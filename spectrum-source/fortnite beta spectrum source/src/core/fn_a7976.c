// fn_a7976
// address 0xa7976  size 0x54  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7976(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7976 */ rsp -= 0x18;
    /* a797a */ *(f32*)(rsp + 0xC) = xmm0;
    /* a7980 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7985 */ rsi = r14;
    /* a7988 */ rdi = (u64)(rbx + 0x50);
    /* a798c */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7991 */ rsi = r13;
    /* a7994 */ rdi = (u64)(rbx + 0x50);
    /* a7998 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a799d */ rsi = r12;
    /* a79a0 */ rdi = (u64)(rbx + 0x50);
    /* a79a4 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a79a9 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a79af */ push(0x1);
    /* a79b1 */ esi = ebp;
    /* a79b3 */ pop(rdx);
    /* a79b4 */ rdi = rbx;
    /* a79b7 */ rsp += 0x18;
    /* a79bb */ pop(rbx);
    /* a79bc */ pop(rbp);
    /* a79bd */ pop(r12);
    /* a79bf */ pop(r13);
    /* a79c1 */ pop(r14);
    /* a79c3 */ pop(r15);
    /* a79c5 */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */
}
