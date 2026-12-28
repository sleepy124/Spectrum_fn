// fn_a7c84
// address 0xa7c84  size 0x3e  instructions 19
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7c84(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7c84 */ rsp -= 0x10;
    /* a7c88 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a7c8e */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7c93 */ rdx = r13;
    /* a7c96 */ rsi = r12;
    /* a7c99 */ rdi = rbx;
    /* a7c9c */ ecx = r14d;
    /* a7c9f */ fn_a57c0(a0, a1, a2, a3, a4, a5);
    /* a7ca4 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a7caa */ esi = ebp;
    /* a7cac */ rdi = rbx;
    /* a7caf */ rsp += 0x10;
    /* a7cb3 */ edx ^= edx;
    /* a7cb5 */ pop(rbx);
    /* a7cb6 */ pop(rbp);
    /* a7cb7 */ pop(r12);
    /* a7cb9 */ pop(r13);
    /* a7cbb */ pop(r14);
    /* a7cbd */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */
}
