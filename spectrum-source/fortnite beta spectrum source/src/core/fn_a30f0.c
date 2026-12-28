// fn_a30f0
// address 0xa30f0  size 0x47  instructions 23
// callers: (none)
// calls:   fn_a2ec0, fn_a2f10
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a30f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a30f0 */ push(rbx);
    /* a30f1 */ rbx = rdi;
    /* a30f4 */ push(0x2);
    /* a30f6 */ pop(rax);
    /* a30f7 */ /* cmp edx, eax */
    /* a30f9 */ *(u64*)(rdi + 0x8) = rcx;
    /* a30fd */ if (/* ge */ flags) eax = edx;
    /* a3100 */ eax -= 0x2;
    /* a3103 */ *(u32*)(rdi) = eax;
    /* a3105 */ rax = (s32)edx;
    /* a3108 */ rdi = rax;
    /* a310b */ rdi <<= 0x5;
    /* a310f */ rcx += rdi;
    /* a3112 */ rdi = rbx;
    /* a3115 */ rax = (u64)(rcx rax * 8);
    /* a3119 */ *(u64*)(rbx + 0x10) = rcx;
    /* a311d */ *(u64*)(rbx + 0x20) = rax;
    /* a3121 */ fn_a2ec0(a0, a1, a2, a3, a4, a5);
    /* a3126 */ rdi = rbx;
    /* a3129 */ fn_a2f10(a0, a1, a2, a3, a4, a5);
    /* a312e */ rdi = rbx;
    /* a3131 */ pop(rbx);
    /* a3132 */ return fn_a3070(a0, a1, a2, a3, a4, a5); /* tail */
}
