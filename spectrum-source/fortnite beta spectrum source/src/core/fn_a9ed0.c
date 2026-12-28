// fn_a9ed0
// address 0xa9ed0  size 0x2e  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9ed0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9ed0 */ rsp -= 0x10;
    /* a9ed4 */ rax = *(u64*)(rdi + 0x38);
    /* a9ed8 */ r10 = rsi;
    /* a9edb */ r9 = r8;
    /* a9ede */ xmm1 = 0;
    /* a9ee1 */ r8 = rcx;
    /* a9ee4 */ ecx = edx;
    /* a9ee6 */ rdx = r10;
    /* a9ee9 */ xmm0 = *(f32*)(rax + 0x18);
    /* a9eee */ rsi = *(u64*)(rax + 0x10);
    /* a9ef2 */ push(0x0);
    /* a9ef4 */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* a9ef9 */ rsp += 0x18;
    /* a9efd */ return rax;
}
