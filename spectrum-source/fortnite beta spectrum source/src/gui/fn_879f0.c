// fn_879f0
// address 0x879f0  size 0x2b  instructions 8
// callers: fn_962d0, fn_965b0_collapse
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_879f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 879f0 */ rax = *(u64*)(g_143850);
    /* 879f7 */ xmm0 = *(v4f32*)(rcx);
    /* 879fa */ *(u32*)(rax + 0x1D70) = edi;
    /* 87a00 */ *(u32*)(rax + 0x1D74) = esi;
    /* 87a06 */ *(u32*)(rax + 0x1D78) = edx;
    /* 87a0c */ *(v4f32*)(rax + 0x1D8C) = xmm0;
    /* 87a13 */ *(v4f32*)(rax + 0x1D7C) = xmm0;
    /* 87a1a */ return rax;
}
