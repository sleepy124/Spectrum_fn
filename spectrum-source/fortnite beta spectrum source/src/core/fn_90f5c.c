// fn_90f5c
// address 0x90f5c  size 0x2  instructions 19
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90f5c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90f5c */ if (/* e */ flags) goto L_ext_90fae; /* outside */
    /* 90f5e */ rax = *(u64*)(rbp);
    /* 90f62 */ xmm0 = *(f32*)(rax + 0x10AC);
    /* 90f6a */ /* asm: xmm0, dword ptr [rbp + 0x2b0] */
    /* 90f72 */ /* asm: xmm0, dword ptr [rbp + 0x2b4] */
    /* 90f7a */ rax = *(u64*)(rbx + 0x10A0);
    /* 90f81 */ *(f32*)(rbx + 0x10D0) = xmm0;
    /* 90f89 */ *(f32*)(rbx + 0x10A8) = xmm0;
    /* 90f91 */ /* asm: xmm0, dword ptr [rax + 0x14] */
    /* 90f96 */ *(f32*)(rbx + 0x10D4) = xmm0;
    /* 90f9e */ *(f32*)(rbx + 0x10B0) = xmm0;
    /* 90fa6 */ pop(rdx);
    /* 90fa7 */ pop(rbx);
    /* 90fa8 */ pop(rbp);
    /* 90fa9 */ goto L_ext_8cd10;
    /* 90fae */ pop(rax);
    /* 90faf */ pop(rbx);
    /* 90fb0 */ pop(rbp);
    /* 90fb1 */ return rax;
}
