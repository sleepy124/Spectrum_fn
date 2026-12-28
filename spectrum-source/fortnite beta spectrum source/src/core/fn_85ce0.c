// fn_85ce0
// address 0x85ce0  size 0x7b  instructions 29
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85ce0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85ce0 */ rsp -= 0x28;
    /* 85ce4 */ r9 = rdx;
    /* 85ce7 */ rdx = *(u64*)(rdi);
    /* 85cea */ /* asm: rsi, rax */
    /* 85cec */ *(u64*)(rsp + 0x18) &= 0x0;
    /* 85cf2 */ r10 = rcx;
    /* 85cf5 */ r11 = r8;
    /* 85cf8 */ xmm2 = *(f32*)(rax);
    /* 85cfc */ *(u64*)(rsp + 0x10) = rdx;
    /* 85d01 */ rcx = (u64)(rsp + 0xC);
    /* 85d06 */ rdx = (u64)(rsp + 0x10);
    /* 85d0b */ xmm7 = *(f32*)(r10 + 0x4);
    /* 85d11 */ rsi = (u64)(rsp + 0x18);
    /* 85d16 */ xmm6 = *(f32*)(r10);
    /* 85d1b */ xmm4 = *(f32*)(r9);
    /* 85d20 */ *(u32*)(rsp + 0xC) = 0x7F7FFFFF;
    /* 85d28 */ xmm5 = *(f32*)(r9 + 0x4);
    /* 85d2e */ xmm3 = *(f32*)(rax + 0x4);
    /* 85d33 */ push(r8);
    /* 85d35 */ push(r8);
    /* 85d37 */ r8d ^= r8d;
    /* 85d3a */ *(f32*)(rsp) = xmm0;
    /* 85d3f */ xmm0 = *(f32*)(rdi);
    /* 85d43 */ xmm1 = *(f32*)(rdi + 0x4);
    /* 85d48 */ rdi = r11;
    /* 85d4b */ fn_85a70(a0, a1, a2, a3, a4, a5);
    /* 85d50 */ xmm0 = *(f64*)(rsp + 0x28);
    /* 85d56 */ rsp += 0x38;
    /* 85d5a */ return rax;
}
