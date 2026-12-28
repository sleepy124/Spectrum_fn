// fn_84f50
// address 0x84f50  size 0x5c  instructions 24
// callers: fn_94770, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84f50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84f50 */ xmm0 = *(f32*)(rdi + 0x2C);
    /* 84f55 */ xmm1 = *(f32*)(rdi + 0x28);
    /* 84f5a */ edx ^= edx;
    /* 84f5c */ r8 = -0x100000000;
    /* 84f66 */ eax = xmm1;
    /* 84f6a */ esi = xmm0;
    /* 84f6e */ /* asm: xmm1, dword ptr [rdi + 0x38] */
    /* 84f73 */ rsi <<= 0x20;
    /* 84f77 */ ecx = eax;
    /* 84f79 */ /* asm: xmm0, dword ptr [rdi + 0x68] */
    /* 84f7e */ rcx |= rsi;
    /* 84f81 */ rsi = rdx;
    /* 84f84 */ /* asm: rcx, rax */
    /* 84f86 */ rsi &= r8;
    /* 84f89 */ ecx = xmm1;
    /* 84f8d */ rcx |= rsi;
    /* 84f90 */ rdx = rcx;
    /* 84f93 */ rcx = xmm0;
    /* 84f98 */ xmm0 = rax;
    /* 84f9d */ rcx <<= 0x20;
    /* 84fa1 */ esi = edx;
    /* 84fa3 */ rcx |= rsi;
    /* 84fa6 */ xmm1 = rcx;
    /* 84fab */ return rax;
}
