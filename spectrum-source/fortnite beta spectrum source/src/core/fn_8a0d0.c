// fn_8a0d0
// address 0x8a0d0  size 0x57  instructions 17
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a0d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a0d0 */ rsp -= 0x18;
    /* 8a0d4 */ rdx = *(u64*)(g_143850);
    /* 8a0db */ /* asm: rdi, rax */
    /* 8a0dd */ xmm3 = *(f32*)(rax + 0x4);
    /* 8a0e2 */ xmm2 = *(f32*)(rax);
    /* 8a0e6 */ rsi = rsp;
    /* 8a0e9 */ rdi = *(u64*)(rdx + 0x1390);
    /* 8a0f0 */ xmm0 = *(f32*)(rdi + 0x118);
    /* 8a0f8 */ xmm1 = *(f32*)(rdi + 0x11C);
    /* 8a100 */ rdi += 0x258;
    /* 8a107 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8a10c */ rax = *(u64*)(rdi - 0x140);
    /* 8a113 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 8a119 */ *(u64*)(rsp) = rax;
    /* 8a11d */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 8a122 */ rsp += 0x18;
    /* 8a126 */ return rax;
}
