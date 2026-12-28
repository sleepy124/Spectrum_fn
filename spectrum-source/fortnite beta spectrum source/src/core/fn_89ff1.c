// fn_89ff1
// address 0x89ff1  size 0x69  instructions 18
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89ff1(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89ff1 */ rsp -= 0x10;
    /* 89ff5 */ rbx = *(u64*)(g_143850);
    /* 89ffc */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8a002 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* 8a007 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 8a00d */ rdx = *(u64*)(rax);
    /* 8a010 */ *(f32*)(rax + 0x2B0) = xmm0;
    /* 8a018 */ /* asm: xmm0, dword ptr [rdx + 0x10ac] */
    /* 8a020 */ /* asm: xmm0, dword ptr [rax + 0x2b4] */
    /* 8a028 */ rax = *(u64*)(rbx + 0x10A0);
    /* 8a02f */ *(f32*)(rbx + 0x10D0) = xmm0;
    /* 8a037 */ *(f32*)(rbx + 0x10A8) = xmm0;
    /* 8a03f */ /* asm: xmm0, dword ptr [rax + 0x14] */
    /* 8a044 */ *(f32*)(rbx + 0x10D4) = xmm0;
    /* 8a04c */ *(f32*)(rbx + 0x10B0) = xmm0;
    /* 8a054 */ rsp += 0x10;
    /* 8a058 */ pop(rbx);
    /* 8a059 */ return rax;
}
